//-------------------------------------
//
//Wayland client script
//
//-------------------------------------

#include "../include/w.h" // Header file

//-------------------------------------

#include <wayland-client.h> //Wayland client header file
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#include <string.h>
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>

#include <unistd.h>
#include "../include/utils.h"
#include "../include/xdg-shell-client-protocol.h"

int32_t alcSharedMemory(uint64_t size);
void resize();
void draw();
void xrfc_conf(void *data, struct xdg_surface *xrfc, uint32_t serial);
void reg_global(void *data, struct wl_registry* reg, uint32_t name, const char *intf, uint32_t version);
void reg_global_remove(void *data, struct wl_registry *reg, uint32_t name);

struct wl_registry_listener reg_list = {
    .global = reg_global,
    .global_remove = reg_global_remove
};

struct wl_compositor *comp;
struct wl_surface *srfc;
struct wl_buffer *buffer;
struct wl_shm *shm;
struct xdg_wm_base *shell;
struct xdg_toplevel *toplvl;
struct xdg_surface_listener xrfc_list = {
    .configure = xrfc_conf
};

uint8_t *pixel;
uint16_t w = 200;
uint16_t h = 100;

int window(){
    struct wl_display* disp = wl_display_connect(NULL);
    struct wl_registry* reg = wl_display_get_registry(disp);
    wl_registry_add_listener(reg, &reg_list,0);
    wl_display_roundtrip(disp);

    srfc = wl_compositor_create_surface(comp);

    struct xdg_surface *xrfc = xdg_wm_base_get_xdg_surface(shell, srfc);

    if(buffer){
        wl_buffer_destroy(buffer);
    }
    wl_surface_destroy(srfc);
    wl_display_disconnect(disp);
    return 0;
}

void reg_global(void *data, struct wl_registry* reg, uint32_t name, const char *intf, uint32_t version){
    if(!strcmp(intf, wl_compositor_interface.name)) {
        comp = wl_registry_bind(reg,name, &wl_compositor_interface,4);
        
    }
}

void reg_global_remove(void *data, struct wl_registry *reg, uint32_t name){
    
}

void resize() {
    int32_t fileDescriptor = alcSharedMemory(w * h * 4);

    pixel = mmap(0, w * h * 4, PROT_READ | PROT_WRITE, MAP_SHARED, fileDescriptor,0);

    struct wl_shm_pool *pool = wl_shm_create_pool(shm, fileDescriptor, w * h * 4);
    buffer = wl_shm_pool_create_buffer(pool, 0, w, h, w*4, WL_SHM_FORMAT_RGBA8888);
    wl_shm_pool_destroy(pool);
    close(fileDescriptor);
}

int32_t alcSharedMemory(uint64_t size){
    int8_t name[8];
    name[0] = '/';
    name[7] = 0;
    for(uint8_t i = 1; i < 6; i++){
        name[i] = (rand() & 23) + 97;
    }

    int32_t fileDescriptor = shm_open(name, O_RDWR | O_CREAT | O_EXCL, S_IWUSR | S_IRUSR | S_IWOTH | S_IROTH);
    shm_unlink(name);
    ftruncate(fileDescriptor, size);

    return fileDescriptor;
}

void xrfc_conf(void *data, struct xdg_surface *xrfc, uint32_t serial){
    xdg_surface_ack_configure(xrfc, serial);
    if (!pixel){
        resize();
    }
    draw();
    wl_surface_attach(srfc, buffer,0,0);
    //wl_surface_damage();
}

void draw(){

}