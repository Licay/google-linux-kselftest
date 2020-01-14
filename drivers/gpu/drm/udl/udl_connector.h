<<<<<<< HEAD   (1fd93d Merge "kselftest_x86_tests: require libdl.a explicitly" am: )
=======
#ifndef __UDL_CONNECTOR_H__
#define __UDL_CONNECTOR_H__

#include <drm/drm_crtc.h>

struct edid;

struct udl_drm_connector {
	struct drm_connector connector;
	/* last udl_detect edid */
	struct edid *edid;
};


#endif //__UDL_CONNECTOR_H__
>>>>>>> BRANCH (219d54 Linux 5.4)
