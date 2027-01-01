#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ca/Camera__GateFitParameters.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderBuffer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/Scene.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_CAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x21580170)
#define UNITYENGINE_CAMERA_GET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x2157E590)
#define UNITYENGINE_CAMERA_SET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x2157E5A0)
#define UNITYENGINE_CAMERA_GET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x2157E5B0)
#define UNITYENGINE_CAMERA_SET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x2157E5C0)
#define UNITYENGINE_CAMERA_GET_FIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x2157E5D0)
#define UNITYENGINE_CAMERA_SET_FIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x2157E5E0)
#define UNITYENGINE_CAMERA_GET_RENDERINGPATH_OFFSET UNITYSDK_OFFSET(0x2157E5F0)
#define UNITYENGINE_CAMERA_SET_RENDERINGPATH_OFFSET UNITYSDK_OFFSET(0x2157E600)
#define UNITYENGINE_CAMERA_GET_ACTUALRENDERINGPATH_OFFSET UNITYSDK_OFFSET(0x2157E610)
#define UNITYENGINE_CAMERA_RESET_OFFSET UNITYSDK_OFFSET(0x2157E620)
#define UNITYENGINE_CAMERA_GET_ALLOWHDR_OFFSET UNITYSDK_OFFSET(0x2157E630)
#define UNITYENGINE_CAMERA_SET_ALLOWHDR_OFFSET UNITYSDK_OFFSET(0x2157E640)
#define UNITYENGINE_CAMERA_GET_ALLOWMSAA_OFFSET UNITYSDK_OFFSET(0x2157E650)
#define UNITYENGINE_CAMERA_SET_ALLOWMSAA_OFFSET UNITYSDK_OFFSET(0x2157E660)
#define UNITYENGINE_CAMERA_GET_ALLOWDYNAMICRESOLUTION_OFFSET UNITYSDK_OFFSET(0x2157E670)
#define UNITYENGINE_CAMERA_SET_ALLOWDYNAMICRESOLUTION_OFFSET UNITYSDK_OFFSET(0x2157E680)
#define UNITYENGINE_CAMERA_GET_FORCEINTORENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x2157E690)
#define UNITYENGINE_CAMERA_SET_FORCEINTORENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x2157E6A0)
#define UNITYENGINE_CAMERA_GET_ORTHOGRAPHICSIZE_OFFSET UNITYSDK_OFFSET(0x2157E6B0)
#define UNITYENGINE_CAMERA_SET_ORTHOGRAPHICSIZE_OFFSET UNITYSDK_OFFSET(0x2157E6C0)
#define UNITYENGINE_CAMERA_GET_ORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x2157E6D0)
#define UNITYENGINE_CAMERA_SET_ORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x2157E6E0)
#define UNITYENGINE_CAMERA_GET_OPAQUESORTMODE_OFFSET UNITYSDK_OFFSET(0x2157E6F0)
#define UNITYENGINE_CAMERA_SET_OPAQUESORTMODE_OFFSET UNITYSDK_OFFSET(0x2157E700)
#define UNITYENGINE_CAMERA_GET_TRANSPARENCYSORTMODE_OFFSET UNITYSDK_OFFSET(0x2157E710)
#define UNITYENGINE_CAMERA_SET_TRANSPARENCYSORTMODE_OFFSET UNITYSDK_OFFSET(0x2157E720)
#define UNITYENGINE_CAMERA_GET_TRANSPARENCYSORTAXIS_OFFSET UNITYSDK_OFFSET(0x2157E730)
#define UNITYENGINE_CAMERA_SET_TRANSPARENCYSORTAXIS_OFFSET UNITYSDK_OFFSET(0x2157E780)
#define UNITYENGINE_CAMERA_RESETTRANSPARENCYSORTSETTINGS_OFFSET UNITYSDK_OFFSET(0x2157E790)
#define UNITYENGINE_CAMERA_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x2157E7A0)
#define UNITYENGINE_CAMERA_SET_DEPTH_OFFSET UNITYSDK_OFFSET(0x2157E7B0)
#define UNITYENGINE_CAMERA_GET_ASPECT_OFFSET UNITYSDK_OFFSET(0x2157E7C0)
#define UNITYENGINE_CAMERA_SET_ASPECT_OFFSET UNITYSDK_OFFSET(0x2157E7D0)
#define UNITYENGINE_CAMERA_RESETASPECT_OFFSET UNITYSDK_OFFSET(0x2157E7E0)
#define UNITYENGINE_CAMERA_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x2157E7F0)
#define UNITYENGINE_CAMERA_GET_CULLINGMASK_OFFSET UNITYSDK_OFFSET(0x2157E840)
#define UNITYENGINE_CAMERA_SET_CULLINGMASK_OFFSET UNITYSDK_OFFSET(0x2157E850)
#define UNITYENGINE_CAMERA_GET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0x2157E860)
#define UNITYENGINE_CAMERA_SET_EVENTMASK_OFFSET UNITYSDK_OFFSET(0x2157E870)
#define UNITYENGINE_CAMERA_GET_LAYERCULLSPHERICAL_OFFSET UNITYSDK_OFFSET(0x2157E880)
#define UNITYENGINE_CAMERA_SET_LAYERCULLSPHERICAL_OFFSET UNITYSDK_OFFSET(0x2157E890)
#define UNITYENGINE_CAMERA_GET_CAMERATYPE_OFFSET UNITYSDK_OFFSET(0x2157E8A0)
#define UNITYENGINE_CAMERA_SET_CAMERATYPE_OFFSET UNITYSDK_OFFSET(0x2157E8B0)
#define UNITYENGINE_CAMERA_GET_OVERRIDESCENECULLINGMASK_OFFSET UNITYSDK_OFFSET(0x2157E8C0)
#define UNITYENGINE_CAMERA_SET_OVERRIDESCENECULLINGMASK_OFFSET UNITYSDK_OFFSET(0x2157E8D0)
#define UNITYENGINE_CAMERA_GETLAYERCULLDISTANCES_OFFSET UNITYSDK_OFFSET(0x2157E8E0)
#define UNITYENGINE_CAMERA_SETLAYERCULLDISTANCES_OFFSET UNITYSDK_OFFSET(0x2157E8F0)
#define UNITYENGINE_CAMERA_GET_LAYERCULLDISTANCES_OFFSET UNITYSDK_OFFSET(0x2157E900)
#define UNITYENGINE_CAMERA_SET_LAYERCULLDISTANCES_OFFSET UNITYSDK_OFFSET(0x2157E910)
#define UNITYENGINE_CAMERA_GET_PREVIEWCULLINGLAYER_OFFSET UNITYSDK_OFFSET(0x2157E990)
#define UNITYENGINE_CAMERA_GET_USEOCCLUSIONCULLING_OFFSET UNITYSDK_OFFSET(0x2157E9A0)
#define UNITYENGINE_CAMERA_SET_USEOCCLUSIONCULLING_OFFSET UNITYSDK_OFFSET(0x2157E9B0)
#define UNITYENGINE_CAMERA_GET_CULLINGMATRIX_OFFSET UNITYSDK_OFFSET(0x2157E9C0)
#define UNITYENGINE_CAMERA_SET_CULLINGMATRIX_OFFSET UNITYSDK_OFFSET(0x2157EA20)
#define UNITYENGINE_CAMERA_RESETCULLINGMATRIX_OFFSET UNITYSDK_OFFSET(0x2157EA30)
#define UNITYENGINE_CAMERA_GET_DEFORMATIONENABLED_OFFSET UNITYSDK_OFFSET(0x2157EA40)
#define UNITYENGINE_CAMERA_SET_DEFORMATIONENABLED_OFFSET UNITYSDK_OFFSET(0x2157EA50)
#define UNITYENGINE_CAMERA_GET_BACKGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x2157EA60)
#define UNITYENGINE_CAMERA_SET_BACKGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x2157EAA0)
#define UNITYENGINE_CAMERA_GET_CLEARFLAGS_OFFSET UNITYSDK_OFFSET(0x2157EAB0)
#define UNITYENGINE_CAMERA_SET_CLEARFLAGS_OFFSET UNITYSDK_OFFSET(0x2157EAC0)
#define UNITYENGINE_CAMERA_GET_DEPTHTEXTUREMODE_OFFSET UNITYSDK_OFFSET(0x2157EAD0)
#define UNITYENGINE_CAMERA_SET_DEPTHTEXTUREMODE_OFFSET UNITYSDK_OFFSET(0x2157EAE0)
#define UNITYENGINE_CAMERA_GET_CLEARSTENCILAFTERLIGHTINGPASS_OFFSET UNITYSDK_OFFSET(0x2157EAF0)
#define UNITYENGINE_CAMERA_SET_CLEARSTENCILAFTERLIGHTINGPASS_OFFSET UNITYSDK_OFFSET(0x2157EB00)
#define UNITYENGINE_CAMERA_SETREPLACEMENTSHADER_OFFSET UNITYSDK_OFFSET(0x2157EB10)
#define UNITYENGINE_CAMERA_RESETREPLACEMENTSHADER_OFFSET UNITYSDK_OFFSET(0x2157EB20)
#define UNITYENGINE_CAMERA_GET_PROJECTIONMATRIXMODE_OFFSET UNITYSDK_OFFSET(0x2157EB30)
#define UNITYENGINE_CAMERA_GET_USEPHYSICALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x2157EB40)
#define UNITYENGINE_CAMERA_SET_USEPHYSICALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x2157EB50)
#define UNITYENGINE_CAMERA_GET_SENSORSIZE_OFFSET UNITYSDK_OFFSET(0x2157EB60)
#define UNITYENGINE_CAMERA_SET_SENSORSIZE_OFFSET UNITYSDK_OFFSET(0x2157EB90)
#define UNITYENGINE_CAMERA_GET_LENSSHIFT_OFFSET UNITYSDK_OFFSET(0x2157EBB0)
#define UNITYENGINE_CAMERA_SET_LENSSHIFT_OFFSET UNITYSDK_OFFSET(0x2157EBE0)
#define UNITYENGINE_CAMERA_GET_FOCALLENGTH_OFFSET UNITYSDK_OFFSET(0x2157EC00)
#define UNITYENGINE_CAMERA_SET_FOCALLENGTH_OFFSET UNITYSDK_OFFSET(0x2157EC10)
#define UNITYENGINE_CAMERA_GET_GATEFIT_OFFSET UNITYSDK_OFFSET(0x2157EC20)
#define UNITYENGINE_CAMERA_SET_GATEFIT_OFFSET UNITYSDK_OFFSET(0x2157EC30)
#define UNITYENGINE_CAMERA_GETGATEFITTEDFIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x2157EC40)
#define UNITYENGINE_CAMERA_GETGATEFITTEDLENSSHIFT_OFFSET UNITYSDK_OFFSET(0x2157EC50)
#define UNITYENGINE_CAMERA_GETLOCALSPACEAIM_OFFSET UNITYSDK_OFFSET(0x2157EC80)
#define UNITYENGINE_CAMERA_GET_RECT_OFFSET UNITYSDK_OFFSET(0x2157ECD0)
#define UNITYENGINE_CAMERA_SET_RECT_OFFSET UNITYSDK_OFFSET(0x2157ED10)
#define UNITYENGINE_CAMERA_GET_PIXELRECT_OFFSET UNITYSDK_OFFSET(0x2157ED20)
#define UNITYENGINE_CAMERA_SET_PIXELRECT_OFFSET UNITYSDK_OFFSET(0x2157ED60)
#define UNITYENGINE_CAMERA_GET_PIXELWIDTH_OFFSET UNITYSDK_OFFSET(0x2157ED70)
#define UNITYENGINE_CAMERA_GET_PIXELHEIGHT_OFFSET UNITYSDK_OFFSET(0x2157ED80)
#define UNITYENGINE_CAMERA_GET_SCALEDPIXELWIDTH_OFFSET UNITYSDK_OFFSET(0x2157ED90)
#define UNITYENGINE_CAMERA_GET_SCALEDPIXELHEIGHT_OFFSET UNITYSDK_OFFSET(0x2157EDA0)
#define UNITYENGINE_CAMERA_GET_TARGETTEXTURE_OFFSET UNITYSDK_OFFSET(0x2157EDB0)
#define UNITYENGINE_CAMERA_SET_TARGETTEXTURE_OFFSET UNITYSDK_OFFSET(0x2157EDC0)
#define UNITYENGINE_CAMERA_GET_ACTIVETEXTURE_OFFSET UNITYSDK_OFFSET(0x2157EDD0)
#define UNITYENGINE_CAMERA_GET_TARGETDISPLAY_OFFSET UNITYSDK_OFFSET(0x2157EDE0)
#define UNITYENGINE_CAMERA_SET_TARGETDISPLAY_OFFSET UNITYSDK_OFFSET(0x2157EDF0)
#define UNITYENGINE_CAMERA_SETTARGETBUFFERSIMPL_OFFSET UNITYSDK_OFFSET(0x2157EE00)
#define UNITYENGINE_CAMERA_SETTARGETBUFFERS_OFFSET UNITYSDK_OFFSET(0x2157EE10)
#define UNITYENGINE_CAMERA_SETTARGETBUFFERSMRTIMPL_OFFSET UNITYSDK_OFFSET(0x2157EE40)
#define UNITYENGINE_CAMERA_SETTARGETBUFFERS_OFFSET_2 UNITYSDK_OFFSET(0x2157EE50)
#define UNITYENGINE_CAMERA_GETCAMERABUFFERWARNINGS_OFFSET UNITYSDK_OFFSET(0x2157EE70)
#define UNITYENGINE_CAMERA_GET_CAMERATOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0x2157EE80)
#define UNITYENGINE_CAMERA_GET_WORLDTOCAMERAMATRIX_OFFSET UNITYSDK_OFFSET(0x2157EEE0)
#define UNITYENGINE_CAMERA_SET_WORLDTOCAMERAMATRIX_OFFSET UNITYSDK_OFFSET(0x2157EF40)
#define UNITYENGINE_CAMERA_GET_PROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x2157EF50)
#define UNITYENGINE_CAMERA_SET_PROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x2157EFB0)
#define UNITYENGINE_CAMERA_GET_NONJITTEREDPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x2157EFC0)
#define UNITYENGINE_CAMERA_SET_NONJITTEREDPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x2157F020)
#define UNITYENGINE_CAMERA_GET_USEJITTEREDPROJECTIONMATRIXFORTRANSPARENTRENDERING_OFFSET UNITYSDK_OFFSET(0x2157F030)
#define UNITYENGINE_CAMERA_SET_USEJITTEREDPROJECTIONMATRIXFORTRANSPARENTRENDERING_OFFSET UNITYSDK_OFFSET(0x2157F040)
#define UNITYENGINE_CAMERA_GET_PREVIOUSVIEWPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x2157F050)
#define UNITYENGINE_CAMERA_RESETWORLDTOCAMERAMATRIX_OFFSET UNITYSDK_OFFSET(0x2157F0B0)
#define UNITYENGINE_CAMERA_RESETPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x2157F0C0)
#define UNITYENGINE_CAMERA_CALCULATEOBLIQUEMATRIX_OFFSET UNITYSDK_OFFSET(0x2157F0D0)
#define UNITYENGINE_CAMERA_WORLDTOSCREENPOINT_OFFSET UNITYSDK_OFFSET(0x2157F130)
#define UNITYENGINE_CAMERA_WORLDTOVIEWPORTPOINT_OFFSET UNITYSDK_OFFSET(0x2157F180)
#define UNITYENGINE_CAMERA_VIEWPORTTOWORLDPOINT_OFFSET UNITYSDK_OFFSET(0x2157F1D0)
#define UNITYENGINE_CAMERA_SCREENTOWORLDPOINT_OFFSET UNITYSDK_OFFSET(0x2157F220)
#define UNITYENGINE_CAMERA_WORLDTOSCREENPOINT_OFFSET_2 UNITYSDK_OFFSET(0x2157F270)
#define UNITYENGINE_CAMERA_WORLDTOVIEWPORTPOINT_OFFSET_2 UNITYSDK_OFFSET(0x2157F2D0)
#define UNITYENGINE_CAMERA_VIEWPORTTOWORLDPOINT_OFFSET_2 UNITYSDK_OFFSET(0x2157F330)
#define UNITYENGINE_CAMERA_SCREENTOWORLDPOINT_OFFSET_2 UNITYSDK_OFFSET(0x2157F390)
#define UNITYENGINE_CAMERA_SCREENTOVIEWPORTPOINT_OFFSET UNITYSDK_OFFSET(0x2157F3F0)
#define UNITYENGINE_CAMERA_VIEWPORTTOSCREENPOINT_OFFSET UNITYSDK_OFFSET(0x2157F440)
#define UNITYENGINE_CAMERA_GETFRUSTUMPLANESIZEAT_OFFSET UNITYSDK_OFFSET(0x2157F490)
#define UNITYENGINE_CAMERA_VIEWPORTPOINTTORAY_OFFSET UNITYSDK_OFFSET(0x2157F4C0)
#define UNITYENGINE_CAMERA_VIEWPORTPOINTTORAY_OFFSET_2 UNITYSDK_OFFSET(0x2157F520)
#define UNITYENGINE_CAMERA_VIEWPORTPOINTTORAY_OFFSET_3 UNITYSDK_OFFSET(0x2157F580)
#define UNITYENGINE_CAMERA_SCREENPOINTTORAY_OFFSET UNITYSDK_OFFSET(0x2157F5E0)
#define UNITYENGINE_CAMERA_SCREENPOINTTORAY_OFFSET_2 UNITYSDK_OFFSET(0x2157F640)
#define UNITYENGINE_CAMERA_SCREENPOINTTORAY_OFFSET_3 UNITYSDK_OFFSET(0x2157F6A0)
#define UNITYENGINE_CAMERA_CALCULATEFRUSTUMCORNERSINTERNAL_OFFSET UNITYSDK_OFFSET(0x2157F700)
#define UNITYENGINE_CAMERA_CALCULATEFRUSTUMCORNERS_OFFSET UNITYSDK_OFFSET(0x2157F710)
#define UNITYENGINE_CAMERA_CALCULATEPROJECTIONMATRIXFROMPHYSICALPROPERTIESINTERNAL_OFFSET UNITYSDK_OFFSET(0x2157F7F0)
#define UNITYENGINE_CAMERA_CALCULATEPROJECTIONMATRIXFROMPHYSICALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x2157F850)
#define UNITYENGINE_CAMERA_FOCALLENGTHTOFIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x2157F8B0)
#define UNITYENGINE_CAMERA_FIELDOFVIEWTOFOCALLENGTH_OFFSET UNITYSDK_OFFSET(0x2157F8C0)
#define UNITYENGINE_CAMERA_HORIZONTALTOVERTICALFIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x2157F8D0)
#define UNITYENGINE_CAMERA_VERTICALTOHORIZONTALFIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x2157F8E0)
#define UNITYENGINE_CAMERA_GET_MAIN_OFFSET UNITYSDK_OFFSET(0x2157F8F0)
#define UNITYENGINE_CAMERA_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x2157F900)
#define UNITYENGINE_CAMERA_GET_SCENE_OFFSET UNITYSDK_OFFSET(0x2157F910)
#define UNITYENGINE_CAMERA_SET_SCENE_OFFSET UNITYSDK_OFFSET(0x2157F930)
#define UNITYENGINE_CAMERA_GET_STEREOENABLED_OFFSET UNITYSDK_OFFSET(0x2157F950)
#define UNITYENGINE_CAMERA_GET_STEREOSEPARATION_OFFSET UNITYSDK_OFFSET(0x2157F960)
#define UNITYENGINE_CAMERA_SET_STEREOSEPARATION_OFFSET UNITYSDK_OFFSET(0x2157F970)
#define UNITYENGINE_CAMERA_GET_STEREOCONVERGENCE_OFFSET UNITYSDK_OFFSET(0x2157F980)
#define UNITYENGINE_CAMERA_SET_STEREOCONVERGENCE_OFFSET UNITYSDK_OFFSET(0x2157F990)
#define UNITYENGINE_CAMERA_GET_AREVRSTEREOVIEWMATRICESWITHINSINGLECULLTOLERANCE_OFFSET UNITYSDK_OFFSET(0x2157F9A0)
#define UNITYENGINE_CAMERA_GET_STEREOTARGETEYE_OFFSET UNITYSDK_OFFSET(0x2157F9B0)
#define UNITYENGINE_CAMERA_SET_STEREOTARGETEYE_OFFSET UNITYSDK_OFFSET(0x2157F9C0)
#define UNITYENGINE_CAMERA_GET_STEREOACTIVEEYE_OFFSET UNITYSDK_OFFSET(0x2157F9D0)
#define UNITYENGINE_CAMERA_GETSTEREONONJITTEREDPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x2157F9E0)
#define UNITYENGINE_CAMERA_GETSTEREOVIEWMATRIX_OFFSET UNITYSDK_OFFSET(0x2157FA40)
#define UNITYENGINE_CAMERA_COPYSTEREODEVICEPROJECTIONMATRIXTONONJITTERED_OFFSET UNITYSDK_OFFSET(0x2157FAA0)
#define UNITYENGINE_CAMERA_GETSTEREOPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x2157FAB0)
#define UNITYENGINE_CAMERA_SETSTEREOPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x2157FB10)
#define UNITYENGINE_CAMERA_RESETSTEREOPROJECTIONMATRICES_OFFSET UNITYSDK_OFFSET(0x2157FB20)
#define UNITYENGINE_CAMERA_SETSTEREOVIEWMATRIX_OFFSET UNITYSDK_OFFSET(0x2157FB30)
#define UNITYENGINE_CAMERA_RESETSTEREOVIEWMATRICES_OFFSET UNITYSDK_OFFSET(0x2157FB40)
#define UNITYENGINE_CAMERA_GETALLCAMERASCOUNT_OFFSET UNITYSDK_OFFSET(0x2157FB50)
#define UNITYENGINE_CAMERA_GETALLCAMERASIMPL_OFFSET UNITYSDK_OFFSET(0x2157FB60)
#define UNITYENGINE_CAMERA_GET_ALLCAMERASCOUNT_OFFSET UNITYSDK_OFFSET(0x2157FB70)
#define UNITYENGINE_CAMERA_GET_ALLCAMERAS_OFFSET UNITYSDK_OFFSET(0x2157FB80)
#define UNITYENGINE_CAMERA_GETALLCAMERAS_OFFSET UNITYSDK_OFFSET(0x2157FBB0)
#define UNITYENGINE_CAMERA_RENDERTOCUBEMAPIMPL_OFFSET UNITYSDK_OFFSET(0x2157FC30)
#define UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET UNITYSDK_OFFSET(0x2157FC40)
#define UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET_2 UNITYSDK_OFFSET(0x2157FC50)
#define UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET_3 UNITYSDK_OFFSET(0x2157FC60)
#define UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET_4 UNITYSDK_OFFSET(0x2157FC70)
#define UNITYENGINE_CAMERA_RENDERTOCUBEMAPEYEIMPL_OFFSET UNITYSDK_OFFSET(0x2157FC80)
#define UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET_5 UNITYSDK_OFFSET(0x2157FC90)
#define UNITYENGINE_CAMERA_RENDER_OFFSET UNITYSDK_OFFSET(0x2157FCA0)
#define UNITYENGINE_CAMERA_RENDERWITHSHADER_OFFSET UNITYSDK_OFFSET(0x2157FCB0)
#define UNITYENGINE_CAMERA_RENDERDONTRESTORE_OFFSET UNITYSDK_OFFSET(0x2157FCC0)
#define UNITYENGINE_CAMERA_SETUPCURRENT_OFFSET UNITYSDK_OFFSET(0x2157FCD0)
#define UNITYENGINE_CAMERA_COPYFROM_OFFSET UNITYSDK_OFFSET(0x2157FCE0)
#define UNITYENGINE_CAMERA_GET_COMMANDBUFFERCOUNT_OFFSET UNITYSDK_OFFSET(0x2157FCF0)
#define UNITYENGINE_CAMERA_REMOVECOMMANDBUFFERS_OFFSET UNITYSDK_OFFSET(0x2157FD00)
#define UNITYENGINE_CAMERA_REMOVEALLCOMMANDBUFFERS_OFFSET UNITYSDK_OFFSET(0x2157FD10)
#define UNITYENGINE_CAMERA_ADDCOMMANDBUFFERIMPL_OFFSET UNITYSDK_OFFSET(0x2157FD20)
#define UNITYENGINE_CAMERA_ADDCOMMANDBUFFERASYNCIMPL_OFFSET UNITYSDK_OFFSET(0x2157FD30)
#define UNITYENGINE_CAMERA_REMOVECOMMANDBUFFERIMPL_OFFSET UNITYSDK_OFFSET(0x2157FD40)
#define UNITYENGINE_CAMERA_ADDCOMMANDBUFFER_OFFSET UNITYSDK_OFFSET(0x2157FD50)
#define UNITYENGINE_CAMERA_ADDCOMMANDBUFFERASYNC_OFFSET UNITYSDK_OFFSET(0x2157FE30)
#define UNITYENGINE_CAMERA_REMOVECOMMANDBUFFER_OFFSET UNITYSDK_OFFSET(0x2157FF20)
#define UNITYENGINE_CAMERA_GETCOMMANDBUFFERS_OFFSET UNITYSDK_OFFSET(0x21580000)
#define UNITYENGINE_CAMERA_FIREONPRECULL_OFFSET UNITYSDK_OFFSET(0x21580010)
#define UNITYENGINE_CAMERA_FIREONPRERENDER_OFFSET UNITYSDK_OFFSET(0x21580050)
#define UNITYENGINE_CAMERA_FIREONPOSTRENDER_OFFSET UNITYSDK_OFFSET(0x21580080)
#define UNITYENGINE_CAMERA_ONLYUSEDFORTESTING1_OFFSET UNITYSDK_OFFSET(0x215800B0)
#define UNITYENGINE_CAMERA_ONLYUSEDFORTESTING2_OFFSET UNITYSDK_OFFSET(0x215800C0)
#define UNITYENGINE_CAMERA_TRYGETCULLINGPARAMETERS_OFFSET UNITYSDK_OFFSET(0x215800D0)
#define UNITYENGINE_CAMERA_TRYGETCULLINGPARAMETERS_OFFSET_2 UNITYSDK_OFFSET(0x21580100)
#define UNITYENGINE_CAMERA_GETCULLINGPARAMETERS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215800F0)
#define UNITYENGINE_CAMERA_SET_ALLOWPP_OFFSET UNITYSDK_OFFSET(0x21580110)
#define UNITYENGINE_CAMERA_UPDATECAMERADATA_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21580120)
#define UNITYENGINE_CAMERA_UPDATECAMERADATA_OFFSET UNITYSDK_OFFSET(0x21580130)
#define UNITYENGINE_CAMERA_UPDATECAMERADATA_WITHCONFIG_OFFSET UNITYSDK_OFFSET(0x21580140)
#define UNITYENGINE_CAMERA_UPDATECAMERADATA_OFFSET_2 UNITYSDK_OFFSET(0x21580150)
#define UNITYENGINE_CAMERA_UPDATECAMERADEVCONFIG_OFFSET UNITYSDK_OFFSET(0x21580160)
#define UNITYENGINE_CAMERA_GET_TRANSPARENCYSORTAXIS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580180)
#define UNITYENGINE_CAMERA_SET_TRANSPARENCYSORTAXIS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580190)
#define UNITYENGINE_CAMERA_GET_VELOCITY_INJECTED_OFFSET UNITYSDK_OFFSET(0x215801A0)
#define UNITYENGINE_CAMERA_GET_CULLINGMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215801B0)
#define UNITYENGINE_CAMERA_SET_CULLINGMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215801C0)
#define UNITYENGINE_CAMERA_GET_BACKGROUNDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215801D0)
#define UNITYENGINE_CAMERA_SET_BACKGROUNDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215801E0)
#define UNITYENGINE_CAMERA_GET_SENSORSIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215801F0)
#define UNITYENGINE_CAMERA_SET_SENSORSIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580200)
#define UNITYENGINE_CAMERA_GET_LENSSHIFT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580210)
#define UNITYENGINE_CAMERA_SET_LENSSHIFT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580220)
#define UNITYENGINE_CAMERA_GETGATEFITTEDLENSSHIFT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580230)
#define UNITYENGINE_CAMERA_GETLOCALSPACEAIM_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580240)
#define UNITYENGINE_CAMERA_GET_RECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580250)
#define UNITYENGINE_CAMERA_SET_RECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580260)
#define UNITYENGINE_CAMERA_GET_PIXELRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580270)
#define UNITYENGINE_CAMERA_SET_PIXELRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580280)
#define UNITYENGINE_CAMERA_SETTARGETBUFFERSIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580290)
#define UNITYENGINE_CAMERA_SETTARGETBUFFERSMRTIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215802A0)
#define UNITYENGINE_CAMERA_GET_CAMERATOWORLDMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215802B0)
#define UNITYENGINE_CAMERA_GET_WORLDTOCAMERAMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215802C0)
#define UNITYENGINE_CAMERA_SET_WORLDTOCAMERAMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215802D0)
#define UNITYENGINE_CAMERA_GET_PROJECTIONMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215802E0)
#define UNITYENGINE_CAMERA_SET_PROJECTIONMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215802F0)
#define UNITYENGINE_CAMERA_GET_NONJITTEREDPROJECTIONMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580300)
#define UNITYENGINE_CAMERA_SET_NONJITTEREDPROJECTIONMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580310)
#define UNITYENGINE_CAMERA_GET_PREVIOUSVIEWPROJECTIONMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580320)
#define UNITYENGINE_CAMERA_CALCULATEOBLIQUEMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580330)
#define UNITYENGINE_CAMERA_WORLDTOSCREENPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580340)
#define UNITYENGINE_CAMERA_WORLDTOVIEWPORTPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580350)
#define UNITYENGINE_CAMERA_VIEWPORTTOWORLDPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580360)
#define UNITYENGINE_CAMERA_SCREENTOWORLDPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580370)
#define UNITYENGINE_CAMERA_SCREENTOVIEWPORTPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580380)
#define UNITYENGINE_CAMERA_VIEWPORTTOSCREENPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580390)
#define UNITYENGINE_CAMERA_GETFRUSTUMPLANESIZEAT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215803A0)
#define UNITYENGINE_CAMERA_VIEWPORTPOINTTORAY_INJECTED_OFFSET UNITYSDK_OFFSET(0x215803B0)
#define UNITYENGINE_CAMERA_SCREENPOINTTORAY_INJECTED_OFFSET UNITYSDK_OFFSET(0x215803C0)
#define UNITYENGINE_CAMERA_CALCULATEFRUSTUMCORNERSINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215803D0)
#define UNITYENGINE_CAMERA_CALCULATEPROJECTIONMATRIXFROMPHYSICALPROPERTIESINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215803E0)
#define UNITYENGINE_CAMERA_GET_SCENE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215803F0)
#define UNITYENGINE_CAMERA_SET_SCENE_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580400)
#define UNITYENGINE_CAMERA_GETSTEREONONJITTEREDPROJECTIONMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580410)
#define UNITYENGINE_CAMERA_GETSTEREOVIEWMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580420)
#define UNITYENGINE_CAMERA_GETSTEREOPROJECTIONMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580430)
#define UNITYENGINE_CAMERA_SETSTEREOPROJECTIONMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580440)
#define UNITYENGINE_CAMERA_SETSTEREOVIEWMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21580450)

namespace UnityEngine {
namespace offsets {
struct Camera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4039u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_onPreRender = 0x1250u;
    static constexpr ::std::uint32_t kStatic_onPreCull = 0x1258u;
    static constexpr ::std::uint32_t kStatic_onPostRender = 0x1260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21580170u;
    static constexpr ::std::uintptr_t kRva_get_nearClipPlane = 0x2157E590u;
    static constexpr ::std::uintptr_t kRva_set_nearClipPlane = 0x2157E5A0u;
    static constexpr ::std::uintptr_t kRva_get_farClipPlane = 0x2157E5B0u;
    static constexpr ::std::uintptr_t kRva_set_farClipPlane = 0x2157E5C0u;
    static constexpr ::std::uintptr_t kRva_get_fieldOfView = 0x2157E5D0u;
    static constexpr ::std::uintptr_t kRva_set_fieldOfView = 0x2157E5E0u;
    static constexpr ::std::uintptr_t kRva_get_renderingPath = 0x2157E5F0u;
    static constexpr ::std::uintptr_t kRva_set_renderingPath = 0x2157E600u;
    static constexpr ::std::uintptr_t kRva_get_actualRenderingPath = 0x2157E610u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x2157E620u;
    static constexpr ::std::uintptr_t kRva_get_allowHDR = 0x2157E630u;
    static constexpr ::std::uintptr_t kRva_set_allowHDR = 0x2157E640u;
    static constexpr ::std::uintptr_t kRva_get_allowMSAA = 0x2157E650u;
    static constexpr ::std::uintptr_t kRva_set_allowMSAA = 0x2157E660u;
    static constexpr ::std::uintptr_t kRva_get_allowDynamicResolution = 0x2157E670u;
    static constexpr ::std::uintptr_t kRva_set_allowDynamicResolution = 0x2157E680u;
    static constexpr ::std::uintptr_t kRva_get_forceIntoRenderTexture = 0x2157E690u;
    static constexpr ::std::uintptr_t kRva_set_forceIntoRenderTexture = 0x2157E6A0u;
    static constexpr ::std::uintptr_t kRva_get_orthographicSize = 0x2157E6B0u;
    static constexpr ::std::uintptr_t kRva_set_orthographicSize = 0x2157E6C0u;
    static constexpr ::std::uintptr_t kRva_get_orthographic = 0x2157E6D0u;
    static constexpr ::std::uintptr_t kRva_set_orthographic = 0x2157E6E0u;
    static constexpr ::std::uintptr_t kRva_get_opaqueSortMode = 0x2157E6F0u;
    static constexpr ::std::uintptr_t kRva_set_opaqueSortMode = 0x2157E700u;
    static constexpr ::std::uintptr_t kRva_get_transparencySortMode = 0x2157E710u;
    static constexpr ::std::uintptr_t kRva_set_transparencySortMode = 0x2157E720u;
    static constexpr ::std::uintptr_t kRva_get_transparencySortAxis = 0x2157E730u;
    static constexpr ::std::uintptr_t kRva_set_transparencySortAxis = 0x2157E780u;
    static constexpr ::std::uintptr_t kRva_ResetTransparencySortSettings = 0x2157E790u;
    static constexpr ::std::uintptr_t kRva_get_depth = 0x2157E7A0u;
    static constexpr ::std::uintptr_t kRva_set_depth = 0x2157E7B0u;
    static constexpr ::std::uintptr_t kRva_get_aspect = 0x2157E7C0u;
    static constexpr ::std::uintptr_t kRva_set_aspect = 0x2157E7D0u;
    static constexpr ::std::uintptr_t kRva_ResetAspect = 0x2157E7E0u;
    static constexpr ::std::uintptr_t kRva_get_velocity = 0x2157E7F0u;
    static constexpr ::std::uintptr_t kRva_get_cullingMask = 0x2157E840u;
    static constexpr ::std::uintptr_t kRva_set_cullingMask = 0x2157E850u;
    static constexpr ::std::uintptr_t kRva_get_eventMask = 0x2157E860u;
    static constexpr ::std::uintptr_t kRva_set_eventMask = 0x2157E870u;
    static constexpr ::std::uintptr_t kRva_get_layerCullSpherical = 0x2157E880u;
    static constexpr ::std::uintptr_t kRva_set_layerCullSpherical = 0x2157E890u;
    static constexpr ::std::uintptr_t kRva_get_cameraType = 0x2157E8A0u;
    static constexpr ::std::uintptr_t kRva_set_cameraType = 0x2157E8B0u;
    static constexpr ::std::uintptr_t kRva_get_overrideSceneCullingMask = 0x2157E8C0u;
    static constexpr ::std::uintptr_t kRva_set_overrideSceneCullingMask = 0x2157E8D0u;
    static constexpr ::std::uintptr_t kRva_GetLayerCullDistances = 0x2157E8E0u;
    static constexpr ::std::uintptr_t kRva_SetLayerCullDistances = 0x2157E8F0u;
    static constexpr ::std::uintptr_t kRva_get_layerCullDistances = 0x2157E900u;
    static constexpr ::std::uintptr_t kRva_set_layerCullDistances = 0x2157E910u;
    static constexpr ::std::uintptr_t kRva_get_PreviewCullingLayer = 0x2157E990u;
    static constexpr ::std::uintptr_t kRva_get_useOcclusionCulling = 0x2157E9A0u;
    static constexpr ::std::uintptr_t kRva_set_useOcclusionCulling = 0x2157E9B0u;
    static constexpr ::std::uintptr_t kRva_get_cullingMatrix = 0x2157E9C0u;
    static constexpr ::std::uintptr_t kRva_set_cullingMatrix = 0x2157EA20u;
    static constexpr ::std::uintptr_t kRva_ResetCullingMatrix = 0x2157EA30u;
    static constexpr ::std::uintptr_t kRva_get_deformationEnabled = 0x2157EA40u;
    static constexpr ::std::uintptr_t kRva_set_deformationEnabled = 0x2157EA50u;
    static constexpr ::std::uintptr_t kRva_get_backgroundColor = 0x2157EA60u;
    static constexpr ::std::uintptr_t kRva_set_backgroundColor = 0x2157EAA0u;
    static constexpr ::std::uintptr_t kRva_get_clearFlags = 0x2157EAB0u;
    static constexpr ::std::uintptr_t kRva_set_clearFlags = 0x2157EAC0u;
    static constexpr ::std::uintptr_t kRva_get_depthTextureMode = 0x2157EAD0u;
    static constexpr ::std::uintptr_t kRva_set_depthTextureMode = 0x2157EAE0u;
    static constexpr ::std::uintptr_t kRva_get_clearStencilAfterLightingPass = 0x2157EAF0u;
    static constexpr ::std::uintptr_t kRva_set_clearStencilAfterLightingPass = 0x2157EB00u;
    static constexpr ::std::uintptr_t kRva_SetReplacementShader = 0x2157EB10u;
    static constexpr ::std::uintptr_t kRva_ResetReplacementShader = 0x2157EB20u;
    static constexpr ::std::uintptr_t kRva_get_projectionMatrixMode = 0x2157EB30u;
    static constexpr ::std::uintptr_t kRva_get_usePhysicalProperties = 0x2157EB40u;
    static constexpr ::std::uintptr_t kRva_set_usePhysicalProperties = 0x2157EB50u;
    static constexpr ::std::uintptr_t kRva_get_sensorSize = 0x2157EB60u;
    static constexpr ::std::uintptr_t kRva_set_sensorSize = 0x2157EB90u;
    static constexpr ::std::uintptr_t kRva_get_lensShift = 0x2157EBB0u;
    static constexpr ::std::uintptr_t kRva_set_lensShift = 0x2157EBE0u;
    static constexpr ::std::uintptr_t kRva_get_focalLength = 0x2157EC00u;
    static constexpr ::std::uintptr_t kRva_set_focalLength = 0x2157EC10u;
    static constexpr ::std::uintptr_t kRva_get_gateFit = 0x2157EC20u;
    static constexpr ::std::uintptr_t kRva_set_gateFit = 0x2157EC30u;
    static constexpr ::std::uintptr_t kRva_GetGateFittedFieldOfView = 0x2157EC40u;
    static constexpr ::std::uintptr_t kRva_GetGateFittedLensShift = 0x2157EC50u;
    static constexpr ::std::uintptr_t kRva_GetLocalSpaceAim = 0x2157EC80u;
    static constexpr ::std::uintptr_t kRva_get_rect = 0x2157ECD0u;
    static constexpr ::std::uintptr_t kRva_set_rect = 0x2157ED10u;
    static constexpr ::std::uintptr_t kRva_get_pixelRect = 0x2157ED20u;
    static constexpr ::std::uintptr_t kRva_set_pixelRect = 0x2157ED60u;
    static constexpr ::std::uintptr_t kRva_get_pixelWidth = 0x2157ED70u;
    static constexpr ::std::uintptr_t kRva_get_pixelHeight = 0x2157ED80u;
    static constexpr ::std::uintptr_t kRva_get_scaledPixelWidth = 0x2157ED90u;
    static constexpr ::std::uintptr_t kRva_get_scaledPixelHeight = 0x2157EDA0u;
    static constexpr ::std::uintptr_t kRva_get_targetTexture = 0x2157EDB0u;
    static constexpr ::std::uintptr_t kRva_set_targetTexture = 0x2157EDC0u;
    static constexpr ::std::uintptr_t kRva_get_activeTexture = 0x2157EDD0u;
    static constexpr ::std::uintptr_t kRva_get_targetDisplay = 0x2157EDE0u;
    static constexpr ::std::uintptr_t kRva_set_targetDisplay = 0x2157EDF0u;
    static constexpr ::std::uintptr_t kRva_SetTargetBuffersImpl = 0x2157EE00u;
    static constexpr ::std::uintptr_t kRva_SetTargetBuffers = 0x2157EE10u;
    static constexpr ::std::uintptr_t kRva_SetTargetBuffersMRTImpl = 0x2157EE40u;
    static constexpr ::std::uintptr_t kRva_SetTargetBuffers_2 = 0x2157EE50u;
    static constexpr ::std::uintptr_t kRva_GetCameraBufferWarnings = 0x2157EE70u;
    static constexpr ::std::uintptr_t kRva_get_cameraToWorldMatrix = 0x2157EE80u;
    static constexpr ::std::uintptr_t kRva_get_worldToCameraMatrix = 0x2157EEE0u;
    static constexpr ::std::uintptr_t kRva_set_worldToCameraMatrix = 0x2157EF40u;
    static constexpr ::std::uintptr_t kRva_get_projectionMatrix = 0x2157EF50u;
    static constexpr ::std::uintptr_t kRva_set_projectionMatrix = 0x2157EFB0u;
    static constexpr ::std::uintptr_t kRva_get_nonJitteredProjectionMatrix = 0x2157EFC0u;
    static constexpr ::std::uintptr_t kRva_set_nonJitteredProjectionMatrix = 0x2157F020u;
    static constexpr ::std::uintptr_t kRva_get_useJitteredProjectionMatrixForTransparentRendering = 0x2157F030u;
    static constexpr ::std::uintptr_t kRva_set_useJitteredProjectionMatrixForTransparentRendering = 0x2157F040u;
    static constexpr ::std::uintptr_t kRva_get_previousViewProjectionMatrix = 0x2157F050u;
    static constexpr ::std::uintptr_t kRva_ResetWorldToCameraMatrix = 0x2157F0B0u;
    static constexpr ::std::uintptr_t kRva_ResetProjectionMatrix = 0x2157F0C0u;
    static constexpr ::std::uintptr_t kRva_CalculateObliqueMatrix = 0x2157F0D0u;
    static constexpr ::std::uintptr_t kRva_WorldToScreenPoint = 0x2157F130u;
    static constexpr ::std::uintptr_t kRva_WorldToViewportPoint = 0x2157F180u;
    static constexpr ::std::uintptr_t kRva_ViewportToWorldPoint = 0x2157F1D0u;
    static constexpr ::std::uintptr_t kRva_ScreenToWorldPoint = 0x2157F220u;
    static constexpr ::std::uintptr_t kRva_WorldToScreenPoint_2 = 0x2157F270u;
    static constexpr ::std::uintptr_t kRva_WorldToViewportPoint_2 = 0x2157F2D0u;
    static constexpr ::std::uintptr_t kRva_ViewportToWorldPoint_2 = 0x2157F330u;
    static constexpr ::std::uintptr_t kRva_ScreenToWorldPoint_2 = 0x2157F390u;
    static constexpr ::std::uintptr_t kRva_ScreenToViewportPoint = 0x2157F3F0u;
    static constexpr ::std::uintptr_t kRva_ViewportToScreenPoint = 0x2157F440u;
    static constexpr ::std::uintptr_t kRva_GetFrustumPlaneSizeAt = 0x2157F490u;
    static constexpr ::std::uintptr_t kRva_ViewportPointToRay = 0x2157F4C0u;
    static constexpr ::std::uintptr_t kRva_ViewportPointToRay_2 = 0x2157F520u;
    static constexpr ::std::uintptr_t kRva_ViewportPointToRay_3 = 0x2157F580u;
    static constexpr ::std::uintptr_t kRva_ScreenPointToRay = 0x2157F5E0u;
    static constexpr ::std::uintptr_t kRva_ScreenPointToRay_2 = 0x2157F640u;
    static constexpr ::std::uintptr_t kRva_ScreenPointToRay_3 = 0x2157F6A0u;
    static constexpr ::std::uintptr_t kRva_CalculateFrustumCornersInternal = 0x2157F700u;
    static constexpr ::std::uintptr_t kRva_CalculateFrustumCorners = 0x2157F710u;
    static constexpr ::std::uintptr_t kRva_CalculateProjectionMatrixFromPhysicalPropertiesInternal = 0x2157F7F0u;
    static constexpr ::std::uintptr_t kRva_CalculateProjectionMatrixFromPhysicalProperties = 0x2157F850u;
    static constexpr ::std::uintptr_t kRva_FocalLengthToFieldOfView = 0x2157F8B0u;
    static constexpr ::std::uintptr_t kRva_FieldOfViewToFocalLength = 0x2157F8C0u;
    static constexpr ::std::uintptr_t kRva_HorizontalToVerticalFieldOfView = 0x2157F8D0u;
    static constexpr ::std::uintptr_t kRva_VerticalToHorizontalFieldOfView = 0x2157F8E0u;
    static constexpr ::std::uintptr_t kRva_get_main = 0x2157F8F0u;
    static constexpr ::std::uintptr_t kRva_get_current = 0x2157F900u;
    static constexpr ::std::uintptr_t kRva_get_scene = 0x2157F910u;
    static constexpr ::std::uintptr_t kRva_set_scene = 0x2157F930u;
    static constexpr ::std::uintptr_t kRva_get_stereoEnabled = 0x2157F950u;
    static constexpr ::std::uintptr_t kRva_get_stereoSeparation = 0x2157F960u;
    static constexpr ::std::uintptr_t kRva_set_stereoSeparation = 0x2157F970u;
    static constexpr ::std::uintptr_t kRva_get_stereoConvergence = 0x2157F980u;
    static constexpr ::std::uintptr_t kRva_set_stereoConvergence = 0x2157F990u;
    static constexpr ::std::uintptr_t kRva_get_areVRStereoViewMatricesWithinSingleCullTolerance = 0x2157F9A0u;
    static constexpr ::std::uintptr_t kRva_get_stereoTargetEye = 0x2157F9B0u;
    static constexpr ::std::uintptr_t kRva_set_stereoTargetEye = 0x2157F9C0u;
    static constexpr ::std::uintptr_t kRva_get_stereoActiveEye = 0x2157F9D0u;
    static constexpr ::std::uintptr_t kRva_GetStereoNonJitteredProjectionMatrix = 0x2157F9E0u;
    static constexpr ::std::uintptr_t kRva_GetStereoViewMatrix = 0x2157FA40u;
    static constexpr ::std::uintptr_t kRva_CopyStereoDeviceProjectionMatrixToNonJittered = 0x2157FAA0u;
    static constexpr ::std::uintptr_t kRva_GetStereoProjectionMatrix = 0x2157FAB0u;
    static constexpr ::std::uintptr_t kRva_SetStereoProjectionMatrix = 0x2157FB10u;
    static constexpr ::std::uintptr_t kRva_ResetStereoProjectionMatrices = 0x2157FB20u;
    static constexpr ::std::uintptr_t kRva_SetStereoViewMatrix = 0x2157FB30u;
    static constexpr ::std::uintptr_t kRva_ResetStereoViewMatrices = 0x2157FB40u;
    static constexpr ::std::uintptr_t kRva_GetAllCamerasCount = 0x2157FB50u;
    static constexpr ::std::uintptr_t kRva_GetAllCamerasImpl = 0x2157FB60u;
    static constexpr ::std::uintptr_t kRva_get_allCamerasCount = 0x2157FB70u;
    static constexpr ::std::uintptr_t kRva_get_allCameras = 0x2157FB80u;
    static constexpr ::std::uintptr_t kRva_GetAllCameras = 0x2157FBB0u;
    static constexpr ::std::uintptr_t kRva_RenderToCubemapImpl = 0x2157FC30u;
    static constexpr ::std::uintptr_t kRva_RenderToCubemap = 0x2157FC40u;
    static constexpr ::std::uintptr_t kRva_RenderToCubemap_2 = 0x2157FC50u;
    static constexpr ::std::uintptr_t kRva_RenderToCubemap_3 = 0x2157FC60u;
    static constexpr ::std::uintptr_t kRva_RenderToCubemap_4 = 0x2157FC70u;
    static constexpr ::std::uintptr_t kRva_RenderToCubemapEyeImpl = 0x2157FC80u;
    static constexpr ::std::uintptr_t kRva_RenderToCubemap_5 = 0x2157FC90u;
    static constexpr ::std::uintptr_t kRva_Render = 0x2157FCA0u;
    static constexpr ::std::uintptr_t kRva_RenderWithShader = 0x2157FCB0u;
    static constexpr ::std::uintptr_t kRva_RenderDontRestore = 0x2157FCC0u;
    static constexpr ::std::uintptr_t kRva_SetupCurrent = 0x2157FCD0u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x2157FCE0u;
    static constexpr ::std::uintptr_t kRva_get_commandBufferCount = 0x2157FCF0u;
    static constexpr ::std::uintptr_t kRva_RemoveCommandBuffers = 0x2157FD00u;
    static constexpr ::std::uintptr_t kRva_RemoveAllCommandBuffers = 0x2157FD10u;
    static constexpr ::std::uintptr_t kRva_AddCommandBufferImpl = 0x2157FD20u;
    static constexpr ::std::uintptr_t kRva_AddCommandBufferAsyncImpl = 0x2157FD30u;
    static constexpr ::std::uintptr_t kRva_RemoveCommandBufferImpl = 0x2157FD40u;
    static constexpr ::std::uintptr_t kRva_AddCommandBuffer = 0x2157FD50u;
    static constexpr ::std::uintptr_t kRva_AddCommandBufferAsync = 0x2157FE30u;
    static constexpr ::std::uintptr_t kRva_RemoveCommandBuffer = 0x2157FF20u;
    static constexpr ::std::uintptr_t kRva_GetCommandBuffers = 0x21580000u;
    static constexpr ::std::uintptr_t kRva_FireOnPreCull = 0x21580010u;
    static constexpr ::std::uintptr_t kRva_FireOnPreRender = 0x21580050u;
    static constexpr ::std::uintptr_t kRva_FireOnPostRender = 0x21580080u;
    static constexpr ::std::uintptr_t kRva_OnlyUsedForTesting1 = 0x215800B0u;
    static constexpr ::std::uintptr_t kRva_OnlyUsedForTesting2 = 0x215800C0u;
    static constexpr ::std::uintptr_t kRva_TryGetCullingParameters = 0x215800D0u;
    static constexpr ::std::uintptr_t kRva_TryGetCullingParameters_2 = 0x21580100u;
    static constexpr ::std::uintptr_t kRva_GetCullingParameters_Internal = 0x215800F0u;
    static constexpr ::std::uintptr_t kRva_set_allowPP = 0x21580110u;
    static constexpr ::std::uintptr_t kRva_UpdateCameraData_Internal = 0x21580120u;
    static constexpr ::std::uintptr_t kRva_UpdateCameraData = 0x21580130u;
    static constexpr ::std::uintptr_t kRva_UpdateCameraData_WithConfig = 0x21580140u;
    static constexpr ::std::uintptr_t kRva_UpdateCameraData_2 = 0x21580150u;
    static constexpr ::std::uintptr_t kRva_UpdateCameraDevConfig = 0x21580160u;
    static constexpr ::std::uintptr_t kRva_get_transparencySortAxis_Injected = 0x21580180u;
    static constexpr ::std::uintptr_t kRva_set_transparencySortAxis_Injected = 0x21580190u;
    static constexpr ::std::uintptr_t kRva_get_velocity_Injected = 0x215801A0u;
    static constexpr ::std::uintptr_t kRva_get_cullingMatrix_Injected = 0x215801B0u;
    static constexpr ::std::uintptr_t kRva_set_cullingMatrix_Injected = 0x215801C0u;
    static constexpr ::std::uintptr_t kRva_get_backgroundColor_Injected = 0x215801D0u;
    static constexpr ::std::uintptr_t kRva_set_backgroundColor_Injected = 0x215801E0u;
    static constexpr ::std::uintptr_t kRva_get_sensorSize_Injected = 0x215801F0u;
    static constexpr ::std::uintptr_t kRva_set_sensorSize_Injected = 0x21580200u;
    static constexpr ::std::uintptr_t kRva_get_lensShift_Injected = 0x21580210u;
    static constexpr ::std::uintptr_t kRva_set_lensShift_Injected = 0x21580220u;
    static constexpr ::std::uintptr_t kRva_GetGateFittedLensShift_Injected = 0x21580230u;
    static constexpr ::std::uintptr_t kRva_GetLocalSpaceAim_Injected = 0x21580240u;
    static constexpr ::std::uintptr_t kRva_get_rect_Injected = 0x21580250u;
    static constexpr ::std::uintptr_t kRva_set_rect_Injected = 0x21580260u;
    static constexpr ::std::uintptr_t kRva_get_pixelRect_Injected = 0x21580270u;
    static constexpr ::std::uintptr_t kRva_set_pixelRect_Injected = 0x21580280u;
    static constexpr ::std::uintptr_t kRva_SetTargetBuffersImpl_Injected = 0x21580290u;
    static constexpr ::std::uintptr_t kRva_SetTargetBuffersMRTImpl_Injected = 0x215802A0u;
    static constexpr ::std::uintptr_t kRva_get_cameraToWorldMatrix_Injected = 0x215802B0u;
    static constexpr ::std::uintptr_t kRva_get_worldToCameraMatrix_Injected = 0x215802C0u;
    static constexpr ::std::uintptr_t kRva_set_worldToCameraMatrix_Injected = 0x215802D0u;
    static constexpr ::std::uintptr_t kRva_get_projectionMatrix_Injected = 0x215802E0u;
    static constexpr ::std::uintptr_t kRva_set_projectionMatrix_Injected = 0x215802F0u;
    static constexpr ::std::uintptr_t kRva_get_nonJitteredProjectionMatrix_Injected = 0x21580300u;
    static constexpr ::std::uintptr_t kRva_set_nonJitteredProjectionMatrix_Injected = 0x21580310u;
    static constexpr ::std::uintptr_t kRva_get_previousViewProjectionMatrix_Injected = 0x21580320u;
    static constexpr ::std::uintptr_t kRva_CalculateObliqueMatrix_Injected = 0x21580330u;
    static constexpr ::std::uintptr_t kRva_WorldToScreenPoint_Injected = 0x21580340u;
    static constexpr ::std::uintptr_t kRva_WorldToViewportPoint_Injected = 0x21580350u;
    static constexpr ::std::uintptr_t kRva_ViewportToWorldPoint_Injected = 0x21580360u;
    static constexpr ::std::uintptr_t kRva_ScreenToWorldPoint_Injected = 0x21580370u;
    static constexpr ::std::uintptr_t kRva_ScreenToViewportPoint_Injected = 0x21580380u;
    static constexpr ::std::uintptr_t kRva_ViewportToScreenPoint_Injected = 0x21580390u;
    static constexpr ::std::uintptr_t kRva_GetFrustumPlaneSizeAt_Injected = 0x215803A0u;
    static constexpr ::std::uintptr_t kRva_ViewportPointToRay_Injected = 0x215803B0u;
    static constexpr ::std::uintptr_t kRva_ScreenPointToRay_Injected = 0x215803C0u;
    static constexpr ::std::uintptr_t kRva_CalculateFrustumCornersInternal_Injected = 0x215803D0u;
    static constexpr ::std::uintptr_t kRva_CalculateProjectionMatrixFromPhysicalPropertiesInternal_Injected = 0x215803E0u;
    static constexpr ::std::uintptr_t kRva_get_scene_Injected = 0x215803F0u;
    static constexpr ::std::uintptr_t kRva_set_scene_Injected = 0x21580400u;
    static constexpr ::std::uintptr_t kRva_GetStereoNonJitteredProjectionMatrix_Injected = 0x21580410u;
    static constexpr ::std::uintptr_t kRva_GetStereoViewMatrix_Injected = 0x21580420u;
    static constexpr ::std::uintptr_t kRva_GetStereoProjectionMatrix_Injected = 0x21580430u;
    static constexpr ::std::uintptr_t kRva_SetStereoProjectionMatrix_Injected = 0x21580440u;
    static constexpr ::std::uintptr_t kRva_SetStereoViewMatrix_Injected = 0x21580450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Camera_TypeDefinitionIndex = 4039u;
#pragma pack(push, 1)
class Camera : public ::UnityEngine::Behaviour {
public:
    using ProjectionMatrixMode = ::UnityEngine::Camera__ProjectionMatrixMode;
    using GateFitMode = ::UnityEngine::Camera__GateFitMode;
    using FieldOfViewAxis = ::UnityEngine::Camera__FieldOfViewAxis;
    using GateFitParameters = ::UnityEngine::Camera__GateFitParameters;
    using StereoscopicEye = ::UnityEngine::Camera__StereoscopicEye;
    using MonoOrStereoscopicEye = ::UnityEngine::Camera__MonoOrStereoscopicEye;
    using CameraCallback = ::UnityEngine::Camera__CameraCallback;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Camera__CameraCallback** StaticGet_onPreRender() noexcept {
        return reinterpret_cast<::UnityEngine::Camera__CameraCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Camera_TypeDefinitionIndex, 0x1250u));
    }
    [[nodiscard]] static ::UnityEngine::Camera__CameraCallback** StaticGet_onPreCull() noexcept {
        return reinterpret_cast<::UnityEngine::Camera__CameraCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Camera_TypeDefinitionIndex, 0x1258u));
    }
    [[nodiscard]] static ::UnityEngine::Camera__CameraCallback** StaticGet_onPostRender() noexcept {
        return reinterpret_cast<::UnityEngine::Camera__CameraCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Camera_TypeDefinitionIndex, 0x1260u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21580170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_nearClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_nearClipPlane { static constexpr ::std::uintptr_t rva = 0x2157E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nearClipPlane"; using Fn = Fn_get_nearClipPlane; };
    ::System::Single get_nearClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_NEARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_NEARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_nearClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_nearClipPlane { static constexpr ::std::uintptr_t rva = 0x2157E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nearClipPlane"; using Fn = Fn_set_nearClipPlane; };
    ::System::Void set_nearClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_NEARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_NEARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_farClipPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_farClipPlane { static constexpr ::std::uintptr_t rva = 0x2157E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_farClipPlane"; using Fn = Fn_get_farClipPlane; };
    ::System::Single get_farClipPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_FARCLIPPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_FARCLIPPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_farClipPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_farClipPlane { static constexpr ::std::uintptr_t rva = 0x2157E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_farClipPlane"; using Fn = Fn_set_farClipPlane; };
    ::System::Void set_farClipPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_FARCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_FARCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fieldOfView = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fieldOfView { static constexpr ::std::uintptr_t rva = 0x2157E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fieldOfView"; using Fn = Fn_get_fieldOfView; };
    ::System::Single get_fieldOfView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_FIELDOFVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_FIELDOFVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fieldOfView = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fieldOfView { static constexpr ::std::uintptr_t rva = 0x2157E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fieldOfView"; using Fn = Fn_set_fieldOfView; };
    ::System::Void set_fieldOfView(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_FIELDOFVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_FIELDOFVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderingPath = ::UnityEngine::RenderingPath (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderingPath { static constexpr ::std::uintptr_t rva = 0x2157E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderingPath"; using Fn = Fn_get_renderingPath; };
    ::UnityEngine::RenderingPath get_renderingPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_RENDERINGPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderingPath (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_RENDERINGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderingPath = ::System::Void (*)(void*, ::UnityEngine::RenderingPath, const ::MethodInfo*);
    struct Hook_set_renderingPath { static constexpr ::std::uintptr_t rva = 0x2157E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderingPath"; using Fn = Fn_set_renderingPath; };
    ::System::Void set_renderingPath(::UnityEngine::RenderingPath a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_RENDERINGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderingPath, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_RENDERINGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_actualRenderingPath = ::UnityEngine::RenderingPath (*)(void*, const ::MethodInfo*);
    struct Hook_get_actualRenderingPath { static constexpr ::std::uintptr_t rva = 0x2157E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_actualRenderingPath"; using Fn = Fn_get_actualRenderingPath; };
    ::UnityEngine::RenderingPath get_actualRenderingPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_ACTUALRENDERINGPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderingPath (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_ACTUALRENDERINGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x2157E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_allowHDR = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allowHDR { static constexpr ::std::uintptr_t rva = 0x2157E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowHDR"; using Fn = Fn_get_allowHDR; };
    ::System::Boolean get_allowHDR(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_ALLOWHDR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_ALLOWHDR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_allowHDR = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowHDR { static constexpr ::std::uintptr_t rva = 0x2157E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowHDR"; using Fn = Fn_set_allowHDR; };
    ::System::Void set_allowHDR(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_ALLOWHDR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_ALLOWHDR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_allowMSAA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allowMSAA { static constexpr ::std::uintptr_t rva = 0x2157E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowMSAA"; using Fn = Fn_get_allowMSAA; };
    ::System::Boolean get_allowMSAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_ALLOWMSAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_ALLOWMSAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_allowMSAA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowMSAA { static constexpr ::std::uintptr_t rva = 0x2157E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowMSAA"; using Fn = Fn_set_allowMSAA; };
    ::System::Void set_allowMSAA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_ALLOWMSAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_ALLOWMSAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_allowDynamicResolution = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allowDynamicResolution { static constexpr ::std::uintptr_t rva = 0x2157E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowDynamicResolution"; using Fn = Fn_get_allowDynamicResolution; };
    ::System::Boolean get_allowDynamicResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_ALLOWDYNAMICRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_ALLOWDYNAMICRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_allowDynamicResolution = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowDynamicResolution { static constexpr ::std::uintptr_t rva = 0x2157E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowDynamicResolution"; using Fn = Fn_set_allowDynamicResolution; };
    ::System::Void set_allowDynamicResolution(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_ALLOWDYNAMICRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_ALLOWDYNAMICRESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_forceIntoRenderTexture = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_forceIntoRenderTexture { static constexpr ::std::uintptr_t rva = 0x2157E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forceIntoRenderTexture"; using Fn = Fn_get_forceIntoRenderTexture; };
    ::System::Boolean get_forceIntoRenderTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_FORCEINTORENDERTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_FORCEINTORENDERTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_forceIntoRenderTexture = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_forceIntoRenderTexture { static constexpr ::std::uintptr_t rva = 0x2157E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_forceIntoRenderTexture"; using Fn = Fn_set_forceIntoRenderTexture; };
    ::System::Void set_forceIntoRenderTexture(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_FORCEINTORENDERTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_FORCEINTORENDERTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_orthographicSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_orthographicSize { static constexpr ::std::uintptr_t rva = 0x2157E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_orthographicSize"; using Fn = Fn_get_orthographicSize; };
    ::System::Single get_orthographicSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_ORTHOGRAPHICSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_ORTHOGRAPHICSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_orthographicSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_orthographicSize { static constexpr ::std::uintptr_t rva = 0x2157E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_orthographicSize"; using Fn = Fn_set_orthographicSize; };
    ::System::Void set_orthographicSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_ORTHOGRAPHICSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_ORTHOGRAPHICSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_orthographic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_orthographic { static constexpr ::std::uintptr_t rva = 0x2157E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_orthographic"; using Fn = Fn_get_orthographic; };
    ::System::Boolean get_orthographic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_ORTHOGRAPHIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_ORTHOGRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_orthographic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_orthographic { static constexpr ::std::uintptr_t rva = 0x2157E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_orthographic"; using Fn = Fn_set_orthographic; };
    ::System::Void set_orthographic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_ORTHOGRAPHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_ORTHOGRAPHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_opaqueSortMode = ::UnityEngine::Rendering::OpaqueSortMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_opaqueSortMode { static constexpr ::std::uintptr_t rva = 0x2157E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_opaqueSortMode"; using Fn = Fn_get_opaqueSortMode; };
    ::UnityEngine::Rendering::OpaqueSortMode get_opaqueSortMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_OPAQUESORTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::OpaqueSortMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_OPAQUESORTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_opaqueSortMode = ::System::Void (*)(void*, ::UnityEngine::Rendering::OpaqueSortMode, const ::MethodInfo*);
    struct Hook_set_opaqueSortMode { static constexpr ::std::uintptr_t rva = 0x2157E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_opaqueSortMode"; using Fn = Fn_set_opaqueSortMode; };
    ::System::Void set_opaqueSortMode(::UnityEngine::Rendering::OpaqueSortMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_OPAQUESORTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::OpaqueSortMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_OPAQUESORTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_transparencySortMode = ::UnityEngine::TransparencySortMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_transparencySortMode { static constexpr ::std::uintptr_t rva = 0x2157E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transparencySortMode"; using Fn = Fn_get_transparencySortMode; };
    ::UnityEngine::TransparencySortMode get_transparencySortMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_TRANSPARENCYSORTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TransparencySortMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_TRANSPARENCYSORTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_transparencySortMode = ::System::Void (*)(void*, ::UnityEngine::TransparencySortMode, const ::MethodInfo*);
    struct Hook_set_transparencySortMode { static constexpr ::std::uintptr_t rva = 0x2157E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_transparencySortMode"; using Fn = Fn_set_transparencySortMode; };
    ::System::Void set_transparencySortMode(::UnityEngine::TransparencySortMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_TRANSPARENCYSORTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TransparencySortMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_TRANSPARENCYSORTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_transparencySortAxis = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_transparencySortAxis { static constexpr ::std::uintptr_t rva = 0x2157E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transparencySortAxis"; using Fn = Fn_get_transparencySortAxis; };
    ::UnityEngine::Vector3 get_transparencySortAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_TRANSPARENCYSORTAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_TRANSPARENCYSORTAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_transparencySortAxis = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_transparencySortAxis { static constexpr ::std::uintptr_t rva = 0x2157E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_transparencySortAxis"; using Fn = Fn_set_transparencySortAxis; };
    ::System::Void set_transparencySortAxis(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_TRANSPARENCYSORTAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_TRANSPARENCYSORTAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetTransparencySortSettings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTransparencySortSettings { static constexpr ::std::uintptr_t rva = 0x2157E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTransparencySortSettings"; using Fn = Fn_ResetTransparencySortSettings; };
    ::System::Void ResetTransparencySortSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RESETTRANSPARENCYSORTSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RESETTRANSPARENCYSORTSETTINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_depth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_depth { static constexpr ::std::uintptr_t rva = 0x2157E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depth"; using Fn = Fn_get_depth; };
    ::System::Single get_depth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_DEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_DEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_depth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_depth { static constexpr ::std::uintptr_t rva = 0x2157E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_depth"; using Fn = Fn_set_depth; };
    ::System::Void set_depth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_DEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_DEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_aspect = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_aspect { static constexpr ::std::uintptr_t rva = 0x2157E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_aspect"; using Fn = Fn_get_aspect; };
    ::System::Single get_aspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_ASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_ASPECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_aspect = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_aspect { static constexpr ::std::uintptr_t rva = 0x2157E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_aspect"; using Fn = Fn_set_aspect; };
    ::System::Void set_aspect(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_ASPECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_ASPECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetAspect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAspect { static constexpr ::std::uintptr_t rva = 0x2157E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAspect"; using Fn = Fn_ResetAspect; };
    ::System::Void ResetAspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RESETASPECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RESETASPECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_velocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocity { static constexpr ::std::uintptr_t rva = 0x2157E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity"; using Fn = Fn_get_velocity; };
    ::UnityEngine::Vector3 get_velocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_VELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_VELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cullingMask = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cullingMask { static constexpr ::std::uintptr_t rva = 0x2157E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cullingMask"; using Fn = Fn_get_cullingMask; };
    ::System::Int32 get_cullingMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_CULLINGMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_CULLINGMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cullingMask = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_cullingMask { static constexpr ::std::uintptr_t rva = 0x2157E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cullingMask"; using Fn = Fn_set_cullingMask; };
    ::System::Void set_cullingMask(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_CULLINGMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_CULLINGMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_eventMask = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventMask { static constexpr ::std::uintptr_t rva = 0x2157E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eventMask"; using Fn = Fn_get_eventMask; };
    ::System::Int32 get_eventMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_EVENTMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_EVENTMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eventMask = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_eventMask { static constexpr ::std::uintptr_t rva = 0x2157E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eventMask"; using Fn = Fn_set_eventMask; };
    ::System::Void set_eventMask(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_EVENTMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_EVENTMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_layerCullSpherical = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_layerCullSpherical { static constexpr ::std::uintptr_t rva = 0x2157E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layerCullSpherical"; using Fn = Fn_get_layerCullSpherical; };
    ::System::Boolean get_layerCullSpherical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_LAYERCULLSPHERICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_LAYERCULLSPHERICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_layerCullSpherical = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_layerCullSpherical { static constexpr ::std::uintptr_t rva = 0x2157E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_layerCullSpherical"; using Fn = Fn_set_layerCullSpherical; };
    ::System::Void set_layerCullSpherical(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_LAYERCULLSPHERICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_LAYERCULLSPHERICAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cameraType = ::UnityEngine::CameraType (*)(void*, const ::MethodInfo*);
    struct Hook_get_cameraType { static constexpr ::std::uintptr_t rva = 0x2157E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cameraType"; using Fn = Fn_get_cameraType; };
    ::UnityEngine::CameraType get_cameraType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_CAMERATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CameraType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_CAMERATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cameraType = ::System::Void (*)(void*, ::UnityEngine::CameraType, const ::MethodInfo*);
    struct Hook_set_cameraType { static constexpr ::std::uintptr_t rva = 0x2157E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cameraType"; using Fn = Fn_set_cameraType; };
    ::System::Void set_cameraType(::UnityEngine::CameraType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_CAMERATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CameraType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_CAMERATYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overrideSceneCullingMask = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideSceneCullingMask { static constexpr ::std::uintptr_t rva = 0x2157E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideSceneCullingMask"; using Fn = Fn_get_overrideSceneCullingMask; };
    ::System::UInt64 get_overrideSceneCullingMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_OVERRIDESCENECULLINGMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_OVERRIDESCENECULLINGMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideSceneCullingMask = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_overrideSceneCullingMask { static constexpr ::std::uintptr_t rva = 0x2157E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideSceneCullingMask"; using Fn = Fn_set_overrideSceneCullingMask; };
    ::System::Void set_overrideSceneCullingMask(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_OVERRIDESCENECULLINGMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_OVERRIDESCENECULLINGMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayerCullDistances = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLayerCullDistances { static constexpr ::std::uintptr_t rva = 0x2157E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerCullDistances"; using Fn = Fn_GetLayerCullDistances; };
    ::Il2CppArray<::System::Single>* GetLayerCullDistances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETLAYERCULLDISTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETLAYERCULLDISTANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLayerCullDistances = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetLayerCullDistances { static constexpr ::std::uintptr_t rva = 0x2157E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerCullDistances"; using Fn = Fn_SetLayerCullDistances; };
    ::System::Void SetLayerCullDistances(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETLAYERCULLDISTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETLAYERCULLDISTANCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_layerCullDistances = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_layerCullDistances { static constexpr ::std::uintptr_t rva = 0x2157E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layerCullDistances"; using Fn = Fn_get_layerCullDistances; };
    ::Il2CppArray<::System::Single>* get_layerCullDistances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_LAYERCULLDISTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_LAYERCULLDISTANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_layerCullDistances = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_set_layerCullDistances { static constexpr ::std::uintptr_t rva = 0x2157E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_layerCullDistances"; using Fn = Fn_set_layerCullDistances; };
    ::System::Void set_layerCullDistances(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_LAYERCULLDISTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_LAYERCULLDISTANCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviewCullingLayer = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_PreviewCullingLayer { static constexpr ::std::uintptr_t rva = 0x2157E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewCullingLayer"; using Fn = Fn_get_PreviewCullingLayer; };
    static ::System::Int32 get_PreviewCullingLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_PREVIEWCULLINGLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_PREVIEWCULLINGLAYER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_useOcclusionCulling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useOcclusionCulling { static constexpr ::std::uintptr_t rva = 0x2157E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useOcclusionCulling"; using Fn = Fn_get_useOcclusionCulling; };
    ::System::Boolean get_useOcclusionCulling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_USEOCCLUSIONCULLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_USEOCCLUSIONCULLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useOcclusionCulling = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useOcclusionCulling { static constexpr ::std::uintptr_t rva = 0x2157E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useOcclusionCulling"; using Fn = Fn_set_useOcclusionCulling; };
    ::System::Void set_useOcclusionCulling(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_USEOCCLUSIONCULLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_USEOCCLUSIONCULLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cullingMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cullingMatrix { static constexpr ::std::uintptr_t rva = 0x2157E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cullingMatrix"; using Fn = Fn_get_cullingMatrix; };
    ::UnityEngine::Matrix4x4 get_cullingMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_CULLINGMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_CULLINGMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cullingMatrix = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_cullingMatrix { static constexpr ::std::uintptr_t rva = 0x2157EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cullingMatrix"; using Fn = Fn_set_cullingMatrix; };
    ::System::Void set_cullingMatrix(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_CULLINGMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_CULLINGMATRIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCullingMatrix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCullingMatrix { static constexpr ::std::uintptr_t rva = 0x2157EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCullingMatrix"; using Fn = Fn_ResetCullingMatrix; };
    ::System::Void ResetCullingMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RESETCULLINGMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RESETCULLINGMATRIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_deformationEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_deformationEnabled { static constexpr ::std::uintptr_t rva = 0x2157EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deformationEnabled"; using Fn = Fn_get_deformationEnabled; };
    ::System::Boolean get_deformationEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_DEFORMATIONENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_DEFORMATIONENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_deformationEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_deformationEnabled { static constexpr ::std::uintptr_t rva = 0x2157EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_deformationEnabled"; using Fn = Fn_set_deformationEnabled; };
    ::System::Void set_deformationEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_DEFORMATIONENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_DEFORMATIONENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_backgroundColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_backgroundColor { static constexpr ::std::uintptr_t rva = 0x2157EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_backgroundColor"; using Fn = Fn_get_backgroundColor; };
    ::UnityEngine::Color get_backgroundColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_BACKGROUNDCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_BACKGROUNDCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_backgroundColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_backgroundColor { static constexpr ::std::uintptr_t rva = 0x2157EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_backgroundColor"; using Fn = Fn_set_backgroundColor; };
    ::System::Void set_backgroundColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_BACKGROUNDCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_BACKGROUNDCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clearFlags = ::UnityEngine::CameraClearFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_clearFlags { static constexpr ::std::uintptr_t rva = 0x2157EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clearFlags"; using Fn = Fn_get_clearFlags; };
    ::UnityEngine::CameraClearFlags get_clearFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_CLEARFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CameraClearFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_CLEARFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_clearFlags = ::System::Void (*)(void*, ::UnityEngine::CameraClearFlags, const ::MethodInfo*);
    struct Hook_set_clearFlags { static constexpr ::std::uintptr_t rva = 0x2157EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clearFlags"; using Fn = Fn_set_clearFlags; };
    ::System::Void set_clearFlags(::UnityEngine::CameraClearFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_CLEARFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CameraClearFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_CLEARFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_depthTextureMode = ::UnityEngine::DepthTextureMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_depthTextureMode { static constexpr ::std::uintptr_t rva = 0x2157EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depthTextureMode"; using Fn = Fn_get_depthTextureMode; };
    ::UnityEngine::DepthTextureMode get_depthTextureMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_DEPTHTEXTUREMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::DepthTextureMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_DEPTHTEXTUREMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_depthTextureMode = ::System::Void (*)(void*, ::UnityEngine::DepthTextureMode, const ::MethodInfo*);
    struct Hook_set_depthTextureMode { static constexpr ::std::uintptr_t rva = 0x2157EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_depthTextureMode"; using Fn = Fn_set_depthTextureMode; };
    ::System::Void set_depthTextureMode(::UnityEngine::DepthTextureMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_DEPTHTEXTUREMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::DepthTextureMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_DEPTHTEXTUREMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clearStencilAfterLightingPass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_clearStencilAfterLightingPass { static constexpr ::std::uintptr_t rva = 0x2157EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clearStencilAfterLightingPass"; using Fn = Fn_get_clearStencilAfterLightingPass; };
    ::System::Boolean get_clearStencilAfterLightingPass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_CLEARSTENCILAFTERLIGHTINGPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_CLEARSTENCILAFTERLIGHTINGPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_clearStencilAfterLightingPass = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_clearStencilAfterLightingPass { static constexpr ::std::uintptr_t rva = 0x2157EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clearStencilAfterLightingPass"; using Fn = Fn_set_clearStencilAfterLightingPass; };
    ::System::Void set_clearStencilAfterLightingPass(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_CLEARSTENCILAFTERLIGHTINGPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_CLEARSTENCILAFTERLIGHTINGPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetReplacementShader = ::System::Void (*)(void*, ::UnityEngine::Shader*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetReplacementShader { static constexpr ::std::uintptr_t rva = 0x2157EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReplacementShader"; using Fn = Fn_SetReplacementShader; };
    ::System::Void SetReplacementShader(::UnityEngine::Shader* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETREPLACEMENTSHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Shader*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETREPLACEMENTSHADER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetReplacementShader = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetReplacementShader { static constexpr ::std::uintptr_t rva = 0x2157EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetReplacementShader"; using Fn = Fn_ResetReplacementShader; };
    ::System::Void ResetReplacementShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RESETREPLACEMENTSHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RESETREPLACEMENTSHADER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_projectionMatrixMode = ::UnityEngine::Camera__ProjectionMatrixMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_projectionMatrixMode { static constexpr ::std::uintptr_t rva = 0x2157EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_projectionMatrixMode"; using Fn = Fn_get_projectionMatrixMode; };
    ::UnityEngine::Camera__ProjectionMatrixMode get_projectionMatrixMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_PROJECTIONMATRIXMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera__ProjectionMatrixMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_PROJECTIONMATRIXMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_usePhysicalProperties = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_usePhysicalProperties { static constexpr ::std::uintptr_t rva = 0x2157EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_usePhysicalProperties"; using Fn = Fn_get_usePhysicalProperties; };
    ::System::Boolean get_usePhysicalProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_USEPHYSICALPROPERTIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_USEPHYSICALPROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_usePhysicalProperties = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_usePhysicalProperties { static constexpr ::std::uintptr_t rva = 0x2157EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_usePhysicalProperties"; using Fn = Fn_set_usePhysicalProperties; };
    ::System::Void set_usePhysicalProperties(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_USEPHYSICALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_USEPHYSICALPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sensorSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sensorSize { static constexpr ::std::uintptr_t rva = 0x2157EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sensorSize"; using Fn = Fn_get_sensorSize; };
    ::UnityEngine::Vector2 get_sensorSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_SENSORSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_SENSORSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sensorSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_sensorSize { static constexpr ::std::uintptr_t rva = 0x2157EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sensorSize"; using Fn = Fn_set_sensorSize; };
    ::System::Void set_sensorSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_SENSORSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_SENSORSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lensShift = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lensShift { static constexpr ::std::uintptr_t rva = 0x2157EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lensShift"; using Fn = Fn_get_lensShift; };
    ::UnityEngine::Vector2 get_lensShift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_LENSSHIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_LENSSHIFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lensShift = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_lensShift { static constexpr ::std::uintptr_t rva = 0x2157EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lensShift"; using Fn = Fn_set_lensShift; };
    ::System::Void set_lensShift(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_LENSSHIFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_LENSSHIFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_focalLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_focalLength { static constexpr ::std::uintptr_t rva = 0x2157EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_focalLength"; using Fn = Fn_get_focalLength; };
    ::System::Single get_focalLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_FOCALLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_FOCALLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_focalLength = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_focalLength { static constexpr ::std::uintptr_t rva = 0x2157EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_focalLength"; using Fn = Fn_set_focalLength; };
    ::System::Void set_focalLength(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_FOCALLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_FOCALLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gateFit = ::UnityEngine::Camera__GateFitMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_gateFit { static constexpr ::std::uintptr_t rva = 0x2157EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gateFit"; using Fn = Fn_get_gateFit; };
    ::UnityEngine::Camera__GateFitMode get_gateFit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_GATEFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera__GateFitMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_GATEFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gateFit = ::System::Void (*)(void*, ::UnityEngine::Camera__GateFitMode, const ::MethodInfo*);
    struct Hook_set_gateFit { static constexpr ::std::uintptr_t rva = 0x2157EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gateFit"; using Fn = Fn_set_gateFit; };
    ::System::Void set_gateFit(::UnityEngine::Camera__GateFitMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_GATEFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera__GateFitMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_GATEFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGateFittedFieldOfView = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetGateFittedFieldOfView { static constexpr ::std::uintptr_t rva = 0x2157EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGateFittedFieldOfView"; using Fn = Fn_GetGateFittedFieldOfView; };
    ::System::Single GetGateFittedFieldOfView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETGATEFITTEDFIELDOFVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETGATEFITTEDFIELDOFVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGateFittedLensShift = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGateFittedLensShift { static constexpr ::std::uintptr_t rva = 0x2157EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGateFittedLensShift"; using Fn = Fn_GetGateFittedLensShift; };
    ::UnityEngine::Vector2 GetGateFittedLensShift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETGATEFITTEDLENSSHIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETGATEFITTEDLENSSHIFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLocalSpaceAim = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLocalSpaceAim { static constexpr ::std::uintptr_t rva = 0x2157EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalSpaceAim"; using Fn = Fn_GetLocalSpaceAim; };
    ::UnityEngine::Vector3 GetLocalSpaceAim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETLOCALSPACEAIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETLOCALSPACEAIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_rect { static constexpr ::std::uintptr_t rva = 0x2157ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rect"; using Fn = Fn_get_rect; };
    ::UnityEngine::Rect get_rect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_RECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_RECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_rect { static constexpr ::std::uintptr_t rva = 0x2157ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rect"; using Fn = Fn_set_rect; };
    ::System::Void set_rect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_RECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_RECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pixelRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelRect { static constexpr ::std::uintptr_t rva = 0x2157ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelRect"; using Fn = Fn_get_pixelRect; };
    ::UnityEngine::Rect get_pixelRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_PIXELRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_PIXELRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pixelRect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_pixelRect { static constexpr ::std::uintptr_t rva = 0x2157ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pixelRect"; using Fn = Fn_set_pixelRect; };
    ::System::Void set_pixelRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_PIXELRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_PIXELRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pixelWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelWidth { static constexpr ::std::uintptr_t rva = 0x2157ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelWidth"; using Fn = Fn_get_pixelWidth; };
    ::System::Int32 get_pixelWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_PIXELWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_PIXELWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pixelHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelHeight { static constexpr ::std::uintptr_t rva = 0x2157ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelHeight"; using Fn = Fn_get_pixelHeight; };
    ::System::Int32 get_pixelHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_PIXELHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_PIXELHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_scaledPixelWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_scaledPixelWidth { static constexpr ::std::uintptr_t rva = 0x2157ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scaledPixelWidth"; using Fn = Fn_get_scaledPixelWidth; };
    ::System::Int32 get_scaledPixelWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_SCALEDPIXELWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_SCALEDPIXELWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_scaledPixelHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_scaledPixelHeight { static constexpr ::std::uintptr_t rva = 0x2157EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scaledPixelHeight"; using Fn = Fn_get_scaledPixelHeight; };
    ::System::Int32 get_scaledPixelHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_SCALEDPIXELHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_SCALEDPIXELHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_targetTexture = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_targetTexture { static constexpr ::std::uintptr_t rva = 0x2157EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_targetTexture"; using Fn = Fn_get_targetTexture; };
    ::UnityEngine::RenderTexture* get_targetTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_TARGETTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_TARGETTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_targetTexture = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_set_targetTexture { static constexpr ::std::uintptr_t rva = 0x2157EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_targetTexture"; using Fn = Fn_set_targetTexture; };
    ::System::Void set_targetTexture(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_TARGETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_TARGETTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_activeTexture = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_activeTexture { static constexpr ::std::uintptr_t rva = 0x2157EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_activeTexture"; using Fn = Fn_get_activeTexture; };
    ::UnityEngine::RenderTexture* get_activeTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_ACTIVETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_ACTIVETEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_targetDisplay = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_targetDisplay { static constexpr ::std::uintptr_t rva = 0x2157EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_targetDisplay"; using Fn = Fn_get_targetDisplay; };
    ::System::Int32 get_targetDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_TARGETDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_TARGETDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_targetDisplay = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_targetDisplay { static constexpr ::std::uintptr_t rva = 0x2157EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_targetDisplay"; using Fn = Fn_set_targetDisplay; };
    ::System::Void set_targetDisplay(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_TARGETDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_TARGETDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTargetBuffersImpl = ::System::Void (*)(void*, ::UnityEngine::RenderBuffer, ::UnityEngine::RenderBuffer, const ::MethodInfo*);
    struct Hook_SetTargetBuffersImpl { static constexpr ::std::uintptr_t rva = 0x2157EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetBuffersImpl"; using Fn = Fn_SetTargetBuffersImpl; };
    ::System::Void SetTargetBuffersImpl(::UnityEngine::RenderBuffer a1, ::UnityEngine::RenderBuffer a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETTARGETBUFFERSIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderBuffer, ::UnityEngine::RenderBuffer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETTARGETBUFFERSIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTargetBuffers = ::System::Void (*)(void*, ::UnityEngine::RenderBuffer, ::UnityEngine::RenderBuffer, const ::MethodInfo*);
    struct Hook_SetTargetBuffers { static constexpr ::std::uintptr_t rva = 0x2157EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetBuffers"; using Fn = Fn_SetTargetBuffers; };
    ::System::Void SetTargetBuffers(::UnityEngine::RenderBuffer a1, ::UnityEngine::RenderBuffer a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETTARGETBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderBuffer, ::UnityEngine::RenderBuffer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETTARGETBUFFERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTargetBuffersMRTImpl = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::RenderBuffer>*, ::UnityEngine::RenderBuffer, const ::MethodInfo*);
    struct Hook_SetTargetBuffersMRTImpl { static constexpr ::std::uintptr_t rva = 0x2157EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetBuffersMRTImpl"; using Fn = Fn_SetTargetBuffersMRTImpl; };
    ::System::Void SetTargetBuffersMRTImpl(::Il2CppArray<::UnityEngine::RenderBuffer>* a1, ::UnityEngine::RenderBuffer a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETTARGETBUFFERSMRTIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::RenderBuffer>*, ::UnityEngine::RenderBuffer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETTARGETBUFFERSMRTIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTargetBuffers_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::RenderBuffer>*, ::UnityEngine::RenderBuffer, const ::MethodInfo*);
    struct Hook_SetTargetBuffers_2 { static constexpr ::std::uintptr_t rva = 0x2157EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetBuffers"; using Fn = Fn_SetTargetBuffers_2; };
    ::System::Void SetTargetBuffers_2(::Il2CppArray<::UnityEngine::RenderBuffer>* a1, ::UnityEngine::RenderBuffer a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETTARGETBUFFERS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::RenderBuffer>*, ::UnityEngine::RenderBuffer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETTARGETBUFFERS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCameraBufferWarnings = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraBufferWarnings { static constexpr ::std::uintptr_t rva = 0x2157EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraBufferWarnings"; using Fn = Fn_GetCameraBufferWarnings; };
    ::Il2CppArray<::System::String*>* GetCameraBufferWarnings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETCAMERABUFFERWARNINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETCAMERABUFFERWARNINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cameraToWorldMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cameraToWorldMatrix { static constexpr ::std::uintptr_t rva = 0x2157EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cameraToWorldMatrix"; using Fn = Fn_get_cameraToWorldMatrix; };
    ::UnityEngine::Matrix4x4 get_cameraToWorldMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_CAMERATOWORLDMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_CAMERATOWORLDMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_worldToCameraMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_worldToCameraMatrix { static constexpr ::std::uintptr_t rva = 0x2157EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldToCameraMatrix"; using Fn = Fn_get_worldToCameraMatrix; };
    ::UnityEngine::Matrix4x4 get_worldToCameraMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_WORLDTOCAMERAMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_WORLDTOCAMERAMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_worldToCameraMatrix = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_worldToCameraMatrix { static constexpr ::std::uintptr_t rva = 0x2157EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_worldToCameraMatrix"; using Fn = Fn_set_worldToCameraMatrix; };
    ::System::Void set_worldToCameraMatrix(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_WORLDTOCAMERAMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_WORLDTOCAMERAMATRIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_projectionMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_projectionMatrix { static constexpr ::std::uintptr_t rva = 0x2157EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_projectionMatrix"; using Fn = Fn_get_projectionMatrix; };
    ::UnityEngine::Matrix4x4 get_projectionMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_PROJECTIONMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_PROJECTIONMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_projectionMatrix = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_projectionMatrix { static constexpr ::std::uintptr_t rva = 0x2157EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_projectionMatrix"; using Fn = Fn_set_projectionMatrix; };
    ::System::Void set_projectionMatrix(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_PROJECTIONMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_PROJECTIONMATRIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nonJitteredProjectionMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_nonJitteredProjectionMatrix { static constexpr ::std::uintptr_t rva = 0x2157EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nonJitteredProjectionMatrix"; using Fn = Fn_get_nonJitteredProjectionMatrix; };
    ::UnityEngine::Matrix4x4 get_nonJitteredProjectionMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_NONJITTEREDPROJECTIONMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_NONJITTEREDPROJECTIONMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_nonJitteredProjectionMatrix = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_nonJitteredProjectionMatrix { static constexpr ::std::uintptr_t rva = 0x2157F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nonJitteredProjectionMatrix"; using Fn = Fn_set_nonJitteredProjectionMatrix; };
    ::System::Void set_nonJitteredProjectionMatrix(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_NONJITTEREDPROJECTIONMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_NONJITTEREDPROJECTIONMATRIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useJitteredProjectionMatrixForTransparentRendering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useJitteredProjectionMatrixForTransparentRendering { static constexpr ::std::uintptr_t rva = 0x2157F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useJitteredProjectionMatrixForTransparentRendering"; using Fn = Fn_get_useJitteredProjectionMatrixForTransparentRendering; };
    ::System::Boolean get_useJitteredProjectionMatrixForTransparentRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_USEJITTEREDPROJECTIONMATRIXFORTRANSPARENTRENDERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_USEJITTEREDPROJECTIONMATRIXFORTRANSPARENTRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useJitteredProjectionMatrixForTransparentRendering = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useJitteredProjectionMatrixForTransparentRendering { static constexpr ::std::uintptr_t rva = 0x2157F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useJitteredProjectionMatrixForTransparentRendering"; using Fn = Fn_set_useJitteredProjectionMatrixForTransparentRendering; };
    ::System::Void set_useJitteredProjectionMatrixForTransparentRendering(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_USEJITTEREDPROJECTIONMATRIXFORTRANSPARENTRENDERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_USEJITTEREDPROJECTIONMATRIXFORTRANSPARENTRENDERING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_previousViewProjectionMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_previousViewProjectionMatrix { static constexpr ::std::uintptr_t rva = 0x2157F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_previousViewProjectionMatrix"; using Fn = Fn_get_previousViewProjectionMatrix; };
    ::UnityEngine::Matrix4x4 get_previousViewProjectionMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_PREVIOUSVIEWPROJECTIONMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_PREVIOUSVIEWPROJECTIONMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetWorldToCameraMatrix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetWorldToCameraMatrix { static constexpr ::std::uintptr_t rva = 0x2157F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetWorldToCameraMatrix"; using Fn = Fn_ResetWorldToCameraMatrix; };
    ::System::Void ResetWorldToCameraMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RESETWORLDTOCAMERAMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RESETWORLDTOCAMERAMATRIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetProjectionMatrix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetProjectionMatrix { static constexpr ::std::uintptr_t rva = 0x2157F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetProjectionMatrix"; using Fn = Fn_ResetProjectionMatrix; };
    ::System::Void ResetProjectionMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RESETPROJECTIONMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RESETPROJECTIONMATRIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateObliqueMatrix = ::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_CalculateObliqueMatrix { static constexpr ::std::uintptr_t rva = 0x2157F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateObliqueMatrix"; using Fn = Fn_CalculateObliqueMatrix; };
    ::UnityEngine::Matrix4x4 CalculateObliqueMatrix(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_CALCULATEOBLIQUEMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_CALCULATEOBLIQUEMATRIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WorldToScreenPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*);
    struct Hook_WorldToScreenPoint { static constexpr ::std::uintptr_t rva = 0x2157F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToScreenPoint"; using Fn = Fn_WorldToScreenPoint; };
    ::UnityEngine::Vector3 WorldToScreenPoint(::UnityEngine::Vector3 a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_WORLDTOSCREENPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_WORLDTOSCREENPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WorldToViewportPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*);
    struct Hook_WorldToViewportPoint { static constexpr ::std::uintptr_t rva = 0x2157F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToViewportPoint"; using Fn = Fn_WorldToViewportPoint; };
    ::UnityEngine::Vector3 WorldToViewportPoint(::UnityEngine::Vector3 a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_WORLDTOVIEWPORTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_WORLDTOVIEWPORTPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ViewportToWorldPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*);
    struct Hook_ViewportToWorldPoint { static constexpr ::std::uintptr_t rva = 0x2157F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ViewportToWorldPoint"; using Fn = Fn_ViewportToWorldPoint; };
    ::UnityEngine::Vector3 ViewportToWorldPoint(::UnityEngine::Vector3 a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_VIEWPORTTOWORLDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_VIEWPORTTOWORLDPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ScreenToWorldPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*);
    struct Hook_ScreenToWorldPoint { static constexpr ::std::uintptr_t rva = 0x2157F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenToWorldPoint"; using Fn = Fn_ScreenToWorldPoint; };
    ::UnityEngine::Vector3 ScreenToWorldPoint(::UnityEngine::Vector3 a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SCREENTOWORLDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SCREENTOWORLDPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WorldToScreenPoint_2 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldToScreenPoint_2 { static constexpr ::std::uintptr_t rva = 0x2157F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToScreenPoint"; using Fn = Fn_WorldToScreenPoint_2; };
    ::UnityEngine::Vector3 WorldToScreenPoint_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_WORLDTOSCREENPOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_WORLDTOSCREENPOINT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WorldToViewportPoint_2 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldToViewportPoint_2 { static constexpr ::std::uintptr_t rva = 0x2157F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToViewportPoint"; using Fn = Fn_WorldToViewportPoint_2; };
    ::UnityEngine::Vector3 WorldToViewportPoint_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_WORLDTOVIEWPORTPOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_WORLDTOVIEWPORTPOINT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ViewportToWorldPoint_2 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ViewportToWorldPoint_2 { static constexpr ::std::uintptr_t rva = 0x2157F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ViewportToWorldPoint"; using Fn = Fn_ViewportToWorldPoint_2; };
    ::UnityEngine::Vector3 ViewportToWorldPoint_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_VIEWPORTTOWORLDPOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_VIEWPORTTOWORLDPOINT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScreenToWorldPoint_2 = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ScreenToWorldPoint_2 { static constexpr ::std::uintptr_t rva = 0x2157F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenToWorldPoint"; using Fn = Fn_ScreenToWorldPoint_2; };
    ::UnityEngine::Vector3 ScreenToWorldPoint_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SCREENTOWORLDPOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SCREENTOWORLDPOINT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScreenToViewportPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ScreenToViewportPoint { static constexpr ::std::uintptr_t rva = 0x2157F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenToViewportPoint"; using Fn = Fn_ScreenToViewportPoint; };
    ::UnityEngine::Vector3 ScreenToViewportPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SCREENTOVIEWPORTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SCREENTOVIEWPORTPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ViewportToScreenPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ViewportToScreenPoint { static constexpr ::std::uintptr_t rva = 0x2157F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ViewportToScreenPoint"; using Fn = Fn_ViewportToScreenPoint; };
    ::UnityEngine::Vector3 ViewportToScreenPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_VIEWPORTTOSCREENPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_VIEWPORTTOSCREENPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFrustumPlaneSizeAt = ::UnityEngine::Vector2 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetFrustumPlaneSizeAt { static constexpr ::std::uintptr_t rva = 0x2157F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrustumPlaneSizeAt"; using Fn = Fn_GetFrustumPlaneSizeAt; };
    ::UnityEngine::Vector2 GetFrustumPlaneSizeAt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETFRUSTUMPLANESIZEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETFRUSTUMPLANESIZEAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ViewportPointToRay = ::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*);
    struct Hook_ViewportPointToRay { static constexpr ::std::uintptr_t rva = 0x2157F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ViewportPointToRay"; using Fn = Fn_ViewportPointToRay; };
    ::UnityEngine::Ray ViewportPointToRay(::UnityEngine::Vector2 a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_VIEWPORTPOINTTORAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_VIEWPORTPOINTTORAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ViewportPointToRay_2 = ::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*);
    struct Hook_ViewportPointToRay_2 { static constexpr ::std::uintptr_t rva = 0x2157F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ViewportPointToRay"; using Fn = Fn_ViewportPointToRay_2; };
    ::UnityEngine::Ray ViewportPointToRay_2(::UnityEngine::Vector3 a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_VIEWPORTPOINTTORAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_VIEWPORTPOINTTORAY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ViewportPointToRay_3 = ::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ViewportPointToRay_3 { static constexpr ::std::uintptr_t rva = 0x2157F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ViewportPointToRay"; using Fn = Fn_ViewportPointToRay_3; };
    ::UnityEngine::Ray ViewportPointToRay_3(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_VIEWPORTPOINTTORAY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_VIEWPORTPOINTTORAY_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScreenPointToRay = ::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*);
    struct Hook_ScreenPointToRay { static constexpr ::std::uintptr_t rva = 0x2157F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenPointToRay"; using Fn = Fn_ScreenPointToRay; };
    ::UnityEngine::Ray ScreenPointToRay(::UnityEngine::Vector2 a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SCREENPOINTTORAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SCREENPOINTTORAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ScreenPointToRay_2 = ::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*);
    struct Hook_ScreenPointToRay_2 { static constexpr ::std::uintptr_t rva = 0x2157F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenPointToRay"; using Fn = Fn_ScreenPointToRay_2; };
    ::UnityEngine::Ray ScreenPointToRay_2(::UnityEngine::Vector3 a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SCREENPOINTTORAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SCREENPOINTTORAY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ScreenPointToRay_3 = ::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ScreenPointToRay_3 { static constexpr ::std::uintptr_t rva = 0x2157F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenPointToRay"; using Fn = Fn_ScreenPointToRay_3; };
    ::UnityEngine::Ray ScreenPointToRay_3(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SCREENPOINTTORAY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SCREENPOINTTORAY_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateFrustumCornersInternal = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Single, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_CalculateFrustumCornersInternal { static constexpr ::std::uintptr_t rva = 0x2157F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateFrustumCornersInternal"; using Fn = Fn_CalculateFrustumCornersInternal; };
    ::System::Void CalculateFrustumCornersInternal(::UnityEngine::Rect a1, ::System::Single a2, ::UnityEngine::Camera__MonoOrStereoscopicEye a3, ::Il2CppArray<::UnityEngine::Vector3>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_CALCULATEFRUSTUMCORNERSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Single, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_CALCULATEFRUSTUMCORNERSINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalculateFrustumCorners = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Single, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_CalculateFrustumCorners { static constexpr ::std::uintptr_t rva = 0x2157F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateFrustumCorners"; using Fn = Fn_CalculateFrustumCorners; };
    ::System::Void CalculateFrustumCorners(::UnityEngine::Rect a1, ::System::Single a2, ::UnityEngine::Camera__MonoOrStereoscopicEye a3, ::Il2CppArray<::UnityEngine::Vector3>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_CALCULATEFRUSTUMCORNERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Single, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_CALCULATEFRUSTUMCORNERS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalculateProjectionMatrixFromPhysicalPropertiesInternal = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Camera__GateFitMode, const ::MethodInfo*);
    struct Hook_CalculateProjectionMatrixFromPhysicalPropertiesInternal { static constexpr ::std::uintptr_t rva = 0x2157F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateProjectionMatrixFromPhysicalPropertiesInternal"; using Fn = Fn_CalculateProjectionMatrixFromPhysicalPropertiesInternal; };
    static ::System::Void CalculateProjectionMatrixFromPhysicalPropertiesInternal(::UnityEngine::Matrix4x4* a1, ::System::Single a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::UnityEngine::Camera__GateFitMode a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_CALCULATEPROJECTIONMATRIXFROMPHYSICALPROPERTIESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Camera__GateFitMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_CALCULATEPROJECTIONMATRIXFROMPHYSICALPROPERTIESINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_CalculateProjectionMatrixFromPhysicalProperties = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::UnityEngine::Camera__GateFitParameters, const ::MethodInfo*);
    struct Hook_CalculateProjectionMatrixFromPhysicalProperties { static constexpr ::std::uintptr_t rva = 0x2157F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateProjectionMatrixFromPhysicalProperties"; using Fn = Fn_CalculateProjectionMatrixFromPhysicalProperties; };
    static ::System::Void CalculateProjectionMatrixFromPhysicalProperties(::UnityEngine::Matrix4x4* a1, ::System::Single a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::System::Single a5, ::System::Single a6, ::UnityEngine::Camera__GateFitParameters a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_CALCULATEPROJECTIONMATRIXFROMPHYSICALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::UnityEngine::Camera__GateFitParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_CALCULATEPROJECTIONMATRIXFROMPHYSICALPROPERTIES_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FocalLengthToFieldOfView = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FocalLengthToFieldOfView { static constexpr ::std::uintptr_t rva = 0x2157F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FocalLengthToFieldOfView"; using Fn = Fn_FocalLengthToFieldOfView; };
    static ::System::Single FocalLengthToFieldOfView(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_FOCALLENGTHTOFIELDOFVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_FOCALLENGTHTOFIELDOFVIEW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FieldOfViewToFocalLength = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FieldOfViewToFocalLength { static constexpr ::std::uintptr_t rva = 0x2157F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FieldOfViewToFocalLength"; using Fn = Fn_FieldOfViewToFocalLength; };
    static ::System::Single FieldOfViewToFocalLength(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_FIELDOFVIEWTOFOCALLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_FIELDOFVIEWTOFOCALLENGTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HorizontalToVerticalFieldOfView = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HorizontalToVerticalFieldOfView { static constexpr ::std::uintptr_t rva = 0x2157F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HorizontalToVerticalFieldOfView"; using Fn = Fn_HorizontalToVerticalFieldOfView; };
    static ::System::Single HorizontalToVerticalFieldOfView(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_HORIZONTALTOVERTICALFIELDOFVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_HORIZONTALTOVERTICALFIELDOFVIEW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_VerticalToHorizontalFieldOfView = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_VerticalToHorizontalFieldOfView { static constexpr ::std::uintptr_t rva = 0x2157F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerticalToHorizontalFieldOfView"; using Fn = Fn_VerticalToHorizontalFieldOfView; };
    static ::System::Single VerticalToHorizontalFieldOfView(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_VERTICALTOHORIZONTALFIELDOFVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_VERTICALTOHORIZONTALFIELDOFVIEW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_main = ::UnityEngine::Camera* (*)(const ::MethodInfo*);
    struct Hook_get_main { static constexpr ::std::uintptr_t rva = 0x2157F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_main"; using Fn = Fn_get_main; };
    static ::UnityEngine::Camera* get_main(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_MAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_MAIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_current = ::UnityEngine::Camera* (*)(const ::MethodInfo*);
    struct Hook_get_current { static constexpr ::std::uintptr_t rva = 0x2157F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_current"; using Fn = Fn_get_current; };
    static ::UnityEngine::Camera* get_current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_CURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_scene = ::UnityEngine::SceneManagement::Scene (*)(void*, const ::MethodInfo*);
    struct Hook_get_scene { static constexpr ::std::uintptr_t rva = 0x2157F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scene"; using Fn = Fn_get_scene; };
    ::UnityEngine::SceneManagement::Scene get_scene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_SCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SceneManagement::Scene (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_SCENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_scene = ::System::Void (*)(void*, ::UnityEngine::SceneManagement::Scene, const ::MethodInfo*);
    struct Hook_set_scene { static constexpr ::std::uintptr_t rva = 0x2157F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scene"; using Fn = Fn_set_scene; };
    ::System::Void set_scene(::UnityEngine::SceneManagement::Scene a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_SCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SceneManagement::Scene, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_SCENE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stereoEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_stereoEnabled { static constexpr ::std::uintptr_t rva = 0x2157F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stereoEnabled"; using Fn = Fn_get_stereoEnabled; };
    ::System::Boolean get_stereoEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_STEREOENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_STEREOENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_stereoSeparation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_stereoSeparation { static constexpr ::std::uintptr_t rva = 0x2157F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stereoSeparation"; using Fn = Fn_get_stereoSeparation; };
    ::System::Single get_stereoSeparation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_STEREOSEPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_STEREOSEPARATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stereoSeparation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_stereoSeparation { static constexpr ::std::uintptr_t rva = 0x2157F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stereoSeparation"; using Fn = Fn_set_stereoSeparation; };
    ::System::Void set_stereoSeparation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_STEREOSEPARATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_STEREOSEPARATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stereoConvergence = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_stereoConvergence { static constexpr ::std::uintptr_t rva = 0x2157F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stereoConvergence"; using Fn = Fn_get_stereoConvergence; };
    ::System::Single get_stereoConvergence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_STEREOCONVERGENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_STEREOCONVERGENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stereoConvergence = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_stereoConvergence { static constexpr ::std::uintptr_t rva = 0x2157F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stereoConvergence"; using Fn = Fn_set_stereoConvergence; };
    ::System::Void set_stereoConvergence(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_STEREOCONVERGENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_STEREOCONVERGENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_areVRStereoViewMatricesWithinSingleCullTolerance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_areVRStereoViewMatricesWithinSingleCullTolerance { static constexpr ::std::uintptr_t rva = 0x2157F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_areVRStereoViewMatricesWithinSingleCullTolerance"; using Fn = Fn_get_areVRStereoViewMatricesWithinSingleCullTolerance; };
    ::System::Boolean get_areVRStereoViewMatricesWithinSingleCullTolerance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_AREVRSTEREOVIEWMATRICESWITHINSINGLECULLTOLERANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_AREVRSTEREOVIEWMATRICESWITHINSINGLECULLTOLERANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_stereoTargetEye = ::UnityEngine::StereoTargetEyeMask (*)(void*, const ::MethodInfo*);
    struct Hook_get_stereoTargetEye { static constexpr ::std::uintptr_t rva = 0x2157F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stereoTargetEye"; using Fn = Fn_get_stereoTargetEye; };
    ::UnityEngine::StereoTargetEyeMask get_stereoTargetEye(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_STEREOTARGETEYE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::StereoTargetEyeMask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_STEREOTARGETEYE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stereoTargetEye = ::System::Void (*)(void*, ::UnityEngine::StereoTargetEyeMask, const ::MethodInfo*);
    struct Hook_set_stereoTargetEye { static constexpr ::std::uintptr_t rva = 0x2157F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stereoTargetEye"; using Fn = Fn_set_stereoTargetEye; };
    ::System::Void set_stereoTargetEye(::UnityEngine::StereoTargetEyeMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_STEREOTARGETEYE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::StereoTargetEyeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_STEREOTARGETEYE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stereoActiveEye = ::UnityEngine::Camera__MonoOrStereoscopicEye (*)(void*, const ::MethodInfo*);
    struct Hook_get_stereoActiveEye { static constexpr ::std::uintptr_t rva = 0x2157F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stereoActiveEye"; using Fn = Fn_get_stereoActiveEye; };
    ::UnityEngine::Camera__MonoOrStereoscopicEye get_stereoActiveEye(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_STEREOACTIVEEYE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera__MonoOrStereoscopicEye (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_STEREOACTIVEEYE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStereoNonJitteredProjectionMatrix = ::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Camera__StereoscopicEye, const ::MethodInfo*);
    struct Hook_GetStereoNonJitteredProjectionMatrix { static constexpr ::std::uintptr_t rva = 0x2157F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStereoNonJitteredProjectionMatrix"; using Fn = Fn_GetStereoNonJitteredProjectionMatrix; };
    ::UnityEngine::Matrix4x4 GetStereoNonJitteredProjectionMatrix(::UnityEngine::Camera__StereoscopicEye a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETSTEREONONJITTEREDPROJECTIONMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Camera__StereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETSTEREONONJITTEREDPROJECTIONMATRIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStereoViewMatrix = ::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Camera__StereoscopicEye, const ::MethodInfo*);
    struct Hook_GetStereoViewMatrix { static constexpr ::std::uintptr_t rva = 0x2157FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStereoViewMatrix"; using Fn = Fn_GetStereoViewMatrix; };
    ::UnityEngine::Matrix4x4 GetStereoViewMatrix(::UnityEngine::Camera__StereoscopicEye a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETSTEREOVIEWMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Camera__StereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETSTEREOVIEWMATRIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyStereoDeviceProjectionMatrixToNonJittered = ::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, const ::MethodInfo*);
    struct Hook_CopyStereoDeviceProjectionMatrixToNonJittered { static constexpr ::std::uintptr_t rva = 0x2157FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyStereoDeviceProjectionMatrixToNonJittered"; using Fn = Fn_CopyStereoDeviceProjectionMatrixToNonJittered; };
    ::System::Void CopyStereoDeviceProjectionMatrixToNonJittered(::UnityEngine::Camera__StereoscopicEye a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_COPYSTEREODEVICEPROJECTIONMATRIXTONONJITTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_COPYSTEREODEVICEPROJECTIONMATRIXTONONJITTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStereoProjectionMatrix = ::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Camera__StereoscopicEye, const ::MethodInfo*);
    struct Hook_GetStereoProjectionMatrix { static constexpr ::std::uintptr_t rva = 0x2157FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStereoProjectionMatrix"; using Fn = Fn_GetStereoProjectionMatrix; };
    ::UnityEngine::Matrix4x4 GetStereoProjectionMatrix(::UnityEngine::Camera__StereoscopicEye a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETSTEREOPROJECTIONMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Camera__StereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETSTEREOPROJECTIONMATRIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStereoProjectionMatrix = ::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetStereoProjectionMatrix { static constexpr ::std::uintptr_t rva = 0x2157FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStereoProjectionMatrix"; using Fn = Fn_SetStereoProjectionMatrix; };
    ::System::Void SetStereoProjectionMatrix(::UnityEngine::Camera__StereoscopicEye a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETSTEREOPROJECTIONMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETSTEREOPROJECTIONMATRIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetStereoProjectionMatrices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetStereoProjectionMatrices { static constexpr ::std::uintptr_t rva = 0x2157FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetStereoProjectionMatrices"; using Fn = Fn_ResetStereoProjectionMatrices; };
    ::System::Void ResetStereoProjectionMatrices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RESETSTEREOPROJECTIONMATRICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RESETSTEREOPROJECTIONMATRICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStereoViewMatrix = ::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetStereoViewMatrix { static constexpr ::std::uintptr_t rva = 0x2157FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStereoViewMatrix"; using Fn = Fn_SetStereoViewMatrix; };
    ::System::Void SetStereoViewMatrix(::UnityEngine::Camera__StereoscopicEye a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETSTEREOVIEWMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETSTEREOVIEWMATRIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetStereoViewMatrices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetStereoViewMatrices { static constexpr ::std::uintptr_t rva = 0x2157FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetStereoViewMatrices"; using Fn = Fn_ResetStereoViewMatrices; };
    ::System::Void ResetStereoViewMatrices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RESETSTEREOVIEWMATRICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RESETSTEREOVIEWMATRICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllCamerasCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetAllCamerasCount { static constexpr ::std::uintptr_t rva = 0x2157FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllCamerasCount"; using Fn = Fn_GetAllCamerasCount; };
    static ::System::Int32 GetAllCamerasCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETALLCAMERASCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETALLCAMERASCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAllCamerasImpl = ::System::Int32 (*)(::Il2CppArray<::UnityEngine::Camera*>*, const ::MethodInfo*);
    struct Hook_GetAllCamerasImpl { static constexpr ::std::uintptr_t rva = 0x2157FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllCamerasImpl"; using Fn = Fn_GetAllCamerasImpl; };
    static ::System::Int32 GetAllCamerasImpl(::Il2CppArray<::UnityEngine::Camera*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETALLCAMERASIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::UnityEngine::Camera*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETALLCAMERASIMPL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_allCamerasCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_allCamerasCount { static constexpr ::std::uintptr_t rva = 0x2157FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allCamerasCount"; using Fn = Fn_get_allCamerasCount; };
    static ::System::Int32 get_allCamerasCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_ALLCAMERASCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_ALLCAMERASCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_allCameras = ::Il2CppArray<::UnityEngine::Camera*>* (*)(const ::MethodInfo*);
    struct Hook_get_allCameras { static constexpr ::std::uintptr_t rva = 0x2157FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allCameras"; using Fn = Fn_get_allCameras; };
    static ::Il2CppArray<::UnityEngine::Camera*>* get_allCameras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_ALLCAMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Camera*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_ALLCAMERAS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAllCameras = ::System::Int32 (*)(::Il2CppArray<::UnityEngine::Camera*>*, const ::MethodInfo*);
    struct Hook_GetAllCameras { static constexpr ::std::uintptr_t rva = 0x2157FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllCameras"; using Fn = Fn_GetAllCameras; };
    static ::System::Int32 GetAllCameras(::Il2CppArray<::UnityEngine::Camera*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETALLCAMERAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::UnityEngine::Camera*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETALLCAMERAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RenderToCubemapImpl = ::System::Boolean (*)(void*, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RenderToCubemapImpl { static constexpr ::std::uintptr_t rva = 0x2157FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderToCubemapImpl"; using Fn = Fn_RenderToCubemapImpl; };
    ::System::Boolean RenderToCubemapImpl(::UnityEngine::Texture* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RENDERTOCUBEMAPIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RENDERTOCUBEMAPIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RenderToCubemap = ::System::Boolean (*)(void*, ::UnityEngine::Cubemap*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RenderToCubemap { static constexpr ::std::uintptr_t rva = 0x2157FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderToCubemap"; using Fn = Fn_RenderToCubemap; };
    ::System::Boolean RenderToCubemap(::UnityEngine::Cubemap* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Cubemap*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RenderToCubemap_2 = ::System::Boolean (*)(void*, ::UnityEngine::Cubemap*, const ::MethodInfo*);
    struct Hook_RenderToCubemap_2 { static constexpr ::std::uintptr_t rva = 0x2157FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderToCubemap"; using Fn = Fn_RenderToCubemap_2; };
    ::System::Boolean RenderToCubemap_2(::UnityEngine::Cubemap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Cubemap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RenderToCubemap_3 = ::System::Boolean (*)(void*, ::UnityEngine::RenderTexture*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RenderToCubemap_3 { static constexpr ::std::uintptr_t rva = 0x2157FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderToCubemap"; using Fn = Fn_RenderToCubemap_3; };
    ::System::Boolean RenderToCubemap_3(::UnityEngine::RenderTexture* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RenderTexture*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RenderToCubemap_4 = ::System::Boolean (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_RenderToCubemap_4 { static constexpr ::std::uintptr_t rva = 0x2157FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderToCubemap"; using Fn = Fn_RenderToCubemap_4; };
    ::System::Boolean RenderToCubemap_4(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RenderToCubemapEyeImpl = ::System::Boolean (*)(void*, ::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*);
    struct Hook_RenderToCubemapEyeImpl { static constexpr ::std::uintptr_t rva = 0x2157FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderToCubemapEyeImpl"; using Fn = Fn_RenderToCubemapEyeImpl; };
    ::System::Boolean RenderToCubemapEyeImpl(::UnityEngine::RenderTexture* a1, ::System::Int32 a2, ::UnityEngine::Camera__MonoOrStereoscopicEye a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RENDERTOCUBEMAPEYEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RENDERTOCUBEMAPEYEIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RenderToCubemap_5 = ::System::Boolean (*)(void*, ::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*);
    struct Hook_RenderToCubemap_5 { static constexpr ::std::uintptr_t rva = 0x2157FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderToCubemap"; using Fn = Fn_RenderToCubemap_5; };
    ::System::Boolean RenderToCubemap_5(::UnityEngine::RenderTexture* a1, ::System::Int32 a2, ::UnityEngine::Camera__MonoOrStereoscopicEye a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RENDERTOCUBEMAP_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Render = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Render { static constexpr ::std::uintptr_t rva = 0x2157FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Render"; using Fn = Fn_Render; };
    ::System::Void Render(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RENDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RenderWithShader = ::System::Void (*)(void*, ::UnityEngine::Shader*, ::System::String*, const ::MethodInfo*);
    struct Hook_RenderWithShader { static constexpr ::std::uintptr_t rva = 0x2157FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderWithShader"; using Fn = Fn_RenderWithShader; };
    ::System::Void RenderWithShader(::UnityEngine::Shader* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RENDERWITHSHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Shader*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RENDERWITHSHADER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RenderDontRestore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RenderDontRestore { static constexpr ::std::uintptr_t rva = 0x2157FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderDontRestore"; using Fn = Fn_RenderDontRestore; };
    ::System::Void RenderDontRestore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_RENDERDONTRESTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_RENDERDONTRESTORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupCurrent = ::System::Void (*)(::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_SetupCurrent { static constexpr ::std::uintptr_t rva = 0x2157FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupCurrent"; using Fn = Fn_SetupCurrent; };
    static ::System::Void SetupCurrent(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETUPCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETUPCURRENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x2157FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_commandBufferCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_commandBufferCount { static constexpr ::std::uintptr_t rva = 0x2157FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_commandBufferCount"; using Fn = Fn_get_commandBufferCount; };
    ::System::Int32 get_commandBufferCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_COMMANDBUFFERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_COMMANDBUFFERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveCommandBuffers = ::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, const ::MethodInfo*);
    struct Hook_RemoveCommandBuffers { static constexpr ::std::uintptr_t rva = 0x2157FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCommandBuffers"; using Fn = Fn_RemoveCommandBuffers; };
    ::System::Void RemoveCommandBuffers(::UnityEngine::Rendering::CameraEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_REMOVECOMMANDBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_REMOVECOMMANDBUFFERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAllCommandBuffers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllCommandBuffers { static constexpr ::std::uintptr_t rva = 0x2157FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllCommandBuffers"; using Fn = Fn_RemoveAllCommandBuffers; };
    ::System::Void RemoveAllCommandBuffers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_REMOVEALLCOMMANDBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_REMOVEALLCOMMANDBUFFERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddCommandBufferImpl = ::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_AddCommandBufferImpl { static constexpr ::std::uintptr_t rva = 0x2157FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCommandBufferImpl"; using Fn = Fn_AddCommandBufferImpl; };
    ::System::Void AddCommandBufferImpl(::UnityEngine::Rendering::CameraEvent a1, ::UnityEngine::Rendering::CommandBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_ADDCOMMANDBUFFERIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_ADDCOMMANDBUFFERIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddCommandBufferAsyncImpl = ::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ComputeQueueType, const ::MethodInfo*);
    struct Hook_AddCommandBufferAsyncImpl { static constexpr ::std::uintptr_t rva = 0x2157FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCommandBufferAsyncImpl"; using Fn = Fn_AddCommandBufferAsyncImpl; };
    ::System::Void AddCommandBufferAsyncImpl(::UnityEngine::Rendering::CameraEvent a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::UnityEngine::Rendering::ComputeQueueType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_ADDCOMMANDBUFFERASYNCIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ComputeQueueType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_ADDCOMMANDBUFFERASYNCIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveCommandBufferImpl = ::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_RemoveCommandBufferImpl { static constexpr ::std::uintptr_t rva = 0x2157FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCommandBufferImpl"; using Fn = Fn_RemoveCommandBufferImpl; };
    ::System::Void RemoveCommandBufferImpl(::UnityEngine::Rendering::CameraEvent a1, ::UnityEngine::Rendering::CommandBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_REMOVECOMMANDBUFFERIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_REMOVECOMMANDBUFFERIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddCommandBuffer = ::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_AddCommandBuffer { static constexpr ::std::uintptr_t rva = 0x2157FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCommandBuffer"; using Fn = Fn_AddCommandBuffer; };
    ::System::Void AddCommandBuffer(::UnityEngine::Rendering::CameraEvent a1, ::UnityEngine::Rendering::CommandBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_ADDCOMMANDBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_ADDCOMMANDBUFFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddCommandBufferAsync = ::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ComputeQueueType, const ::MethodInfo*);
    struct Hook_AddCommandBufferAsync { static constexpr ::std::uintptr_t rva = 0x2157FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCommandBufferAsync"; using Fn = Fn_AddCommandBufferAsync; };
    ::System::Void AddCommandBufferAsync(::UnityEngine::Rendering::CameraEvent a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::UnityEngine::Rendering::ComputeQueueType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_ADDCOMMANDBUFFERASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ComputeQueueType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_ADDCOMMANDBUFFERASYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveCommandBuffer = ::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_RemoveCommandBuffer { static constexpr ::std::uintptr_t rva = 0x2157FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCommandBuffer"; using Fn = Fn_RemoveCommandBuffer; };
    ::System::Void RemoveCommandBuffer(::UnityEngine::Rendering::CameraEvent a1, ::UnityEngine::Rendering::CommandBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_REMOVECOMMANDBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CameraEvent, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_REMOVECOMMANDBUFFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCommandBuffers = ::Il2CppArray<::UnityEngine::Rendering::CommandBuffer*>* (*)(void*, ::UnityEngine::Rendering::CameraEvent, const ::MethodInfo*);
    struct Hook_GetCommandBuffers { static constexpr ::std::uintptr_t rva = 0x21580000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommandBuffers"; using Fn = Fn_GetCommandBuffers; };
    ::Il2CppArray<::UnityEngine::Rendering::CommandBuffer*>* GetCommandBuffers(::UnityEngine::Rendering::CameraEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETCOMMANDBUFFERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rendering::CommandBuffer*>* (*)(void*, ::UnityEngine::Rendering::CameraEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETCOMMANDBUFFERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FireOnPreCull = ::System::Void (*)(::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_FireOnPreCull { static constexpr ::std::uintptr_t rva = 0x21580010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireOnPreCull"; using Fn = Fn_FireOnPreCull; };
    static ::System::Void FireOnPreCull(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_FIREONPRECULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_FIREONPRECULL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FireOnPreRender = ::System::Void (*)(::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_FireOnPreRender { static constexpr ::std::uintptr_t rva = 0x21580050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireOnPreRender"; using Fn = Fn_FireOnPreRender; };
    static ::System::Void FireOnPreRender(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_FIREONPRERENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_FIREONPRERENDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FireOnPostRender = ::System::Void (*)(::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_FireOnPostRender { static constexpr ::std::uintptr_t rva = 0x21580080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireOnPostRender"; using Fn = Fn_FireOnPostRender; };
    static ::System::Void FireOnPostRender(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_FIREONPOSTRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_FIREONPOSTRENDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnlyUsedForTesting1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnlyUsedForTesting1 { static constexpr ::std::uintptr_t rva = 0x215800B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnlyUsedForTesting1"; using Fn = Fn_OnlyUsedForTesting1; };
    ::System::Void OnlyUsedForTesting1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_ONLYUSEDFORTESTING1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_ONLYUSEDFORTESTING1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnlyUsedForTesting2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnlyUsedForTesting2 { static constexpr ::std::uintptr_t rva = 0x215800C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnlyUsedForTesting2"; using Fn = Fn_OnlyUsedForTesting2; };
    ::System::Void OnlyUsedForTesting2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_ONLYUSEDFORTESTING2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_ONLYUSEDFORTESTING2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetCullingParameters = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::ScriptableCullingParameters*, const ::MethodInfo*);
    struct Hook_TryGetCullingParameters { static constexpr ::std::uintptr_t rva = 0x215800D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCullingParameters"; using Fn = Fn_TryGetCullingParameters; };
    ::System::Boolean TryGetCullingParameters(::UnityEngine::Rendering::ScriptableCullingParameters* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_TRYGETCULLINGPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::ScriptableCullingParameters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_TRYGETCULLINGPARAMETERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetCullingParameters_2 = ::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::ScriptableCullingParameters*, const ::MethodInfo*);
    struct Hook_TryGetCullingParameters_2 { static constexpr ::std::uintptr_t rva = 0x21580100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCullingParameters"; using Fn = Fn_TryGetCullingParameters_2; };
    ::System::Boolean TryGetCullingParameters_2(::System::Boolean a1, ::UnityEngine::Rendering::ScriptableCullingParameters* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_TRYGETCULLINGPARAMETERS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::UnityEngine::Rendering::ScriptableCullingParameters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_TRYGETCULLINGPARAMETERS_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCullingParameters_Internal = ::System::Boolean (*)(::UnityEngine::Camera*, ::System::Boolean, ::UnityEngine::Rendering::ScriptableCullingParameters*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCullingParameters_Internal { static constexpr ::std::uintptr_t rva = 0x215800F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCullingParameters_Internal"; using Fn = Fn_GetCullingParameters_Internal; };
    static ::System::Boolean GetCullingParameters_Internal(::UnityEngine::Camera* a1, ::System::Boolean a2, ::UnityEngine::Rendering::ScriptableCullingParameters* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETCULLINGPARAMETERS_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Camera*, ::System::Boolean, ::UnityEngine::Rendering::ScriptableCullingParameters*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETCULLINGPARAMETERS_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_set_allowPP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowPP { static constexpr ::std::uintptr_t rva = 0x21580110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowPP"; using Fn = Fn_set_allowPP; };
    ::System::Void set_allowPP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_ALLOWPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_ALLOWPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCameraData_Internal = ::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_UpdateCameraData_Internal { static constexpr ::std::uintptr_t rva = 0x21580120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCameraData_Internal"; using Fn = Fn_UpdateCameraData_Internal; };
    static ::System::Void UpdateCameraData_Internal(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPCameraInfo* a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_UPDATECAMERADATA_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_UPDATECAMERADATA_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateCameraData = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_UpdateCameraData { static constexpr ::std::uintptr_t rva = 0x21580130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCameraData"; using Fn = Fn_UpdateCameraData; };
    ::System::Void UpdateCameraData(::UnityEngine::Rendering::CRPCameraInfo* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_UPDATECAMERADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_UPDATECAMERADATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateCameraData_WithConfig = ::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPPreConfig*, const ::MethodInfo*);
    struct Hook_UpdateCameraData_WithConfig { static constexpr ::std::uintptr_t rva = 0x21580140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCameraData_WithConfig"; using Fn = Fn_UpdateCameraData_WithConfig; };
    static ::System::Void UpdateCameraData_WithConfig(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPCameraInfo* a2, ::UnityEngine::Camera* a3, ::UnityEngine::Rendering::CRPPreConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_UPDATECAMERADATA_WITHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPPreConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_UPDATECAMERADATA_WITHCONFIG_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateCameraData_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPPreConfig*, const ::MethodInfo*);
    struct Hook_UpdateCameraData_2 { static constexpr ::std::uintptr_t rva = 0x21580150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCameraData"; using Fn = Fn_UpdateCameraData_2; };
    ::System::Void UpdateCameraData_2(::UnityEngine::Rendering::CRPCameraInfo* a1, ::UnityEngine::Camera* a2, ::UnityEngine::Rendering::CRPPreConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_UPDATECAMERADATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPCameraInfo*, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPPreConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_UPDATECAMERADATA_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateCameraDevConfig = ::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPPreDevConfig*, const ::MethodInfo*);
    struct Hook_UpdateCameraDevConfig { static constexpr ::std::uintptr_t rva = 0x21580160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCameraDevConfig"; using Fn = Fn_UpdateCameraDevConfig; };
    static ::System::Void UpdateCameraDevConfig(::UnityEngine::Camera* a1, ::UnityEngine::Rendering::CRPPreDevConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_UPDATECAMERADEVCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::CRPPreDevConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_UPDATECAMERADEVCONFIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_transparencySortAxis_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_transparencySortAxis_Injected { static constexpr ::std::uintptr_t rva = 0x21580180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transparencySortAxis_Injected"; using Fn = Fn_get_transparencySortAxis_Injected; };
    ::System::Void get_transparencySortAxis_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_TRANSPARENCYSORTAXIS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_TRANSPARENCYSORTAXIS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_transparencySortAxis_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_set_transparencySortAxis_Injected { static constexpr ::std::uintptr_t rva = 0x21580190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_transparencySortAxis_Injected"; using Fn = Fn_set_transparencySortAxis_Injected; };
    ::System::Void set_transparencySortAxis_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_TRANSPARENCYSORTAXIS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_TRANSPARENCYSORTAXIS_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocity_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_get_velocity_Injected { static constexpr ::std::uintptr_t rva = 0x215801A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocity_Injected"; using Fn = Fn_get_velocity_Injected; };
    ::System::Void get_velocity_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_VELOCITY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_VELOCITY_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cullingMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_cullingMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215801B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cullingMatrix_Injected"; using Fn = Fn_get_cullingMatrix_Injected; };
    ::System::Void get_cullingMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_CULLINGMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_CULLINGMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_cullingMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_set_cullingMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215801C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cullingMatrix_Injected"; using Fn = Fn_set_cullingMatrix_Injected; };
    ::System::Void set_cullingMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_CULLINGMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_CULLINGMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_backgroundColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_get_backgroundColor_Injected { static constexpr ::std::uintptr_t rva = 0x215801D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_backgroundColor_Injected"; using Fn = Fn_get_backgroundColor_Injected; };
    ::System::Void get_backgroundColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_BACKGROUNDCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_BACKGROUNDCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_backgroundColor_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_backgroundColor_Injected { static constexpr ::std::uintptr_t rva = 0x215801E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_backgroundColor_Injected"; using Fn = Fn_set_backgroundColor_Injected; };
    ::System::Void set_backgroundColor_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_BACKGROUNDCOLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_BACKGROUNDCOLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sensorSize_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_sensorSize_Injected { static constexpr ::std::uintptr_t rva = 0x215801F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sensorSize_Injected"; using Fn = Fn_get_sensorSize_Injected; };
    ::System::Void get_sensorSize_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_SENSORSIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_SENSORSIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_sensorSize_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_sensorSize_Injected { static constexpr ::std::uintptr_t rva = 0x21580200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sensorSize_Injected"; using Fn = Fn_set_sensorSize_Injected; };
    ::System::Void set_sensorSize_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_SENSORSIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_SENSORSIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lensShift_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_lensShift_Injected { static constexpr ::std::uintptr_t rva = 0x21580210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lensShift_Injected"; using Fn = Fn_get_lensShift_Injected; };
    ::System::Void get_lensShift_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_LENSSHIFT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_LENSSHIFT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_lensShift_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_lensShift_Injected { static constexpr ::std::uintptr_t rva = 0x21580220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lensShift_Injected"; using Fn = Fn_set_lensShift_Injected; };
    ::System::Void set_lensShift_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_LENSSHIFT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_LENSSHIFT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGateFittedLensShift_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetGateFittedLensShift_Injected { static constexpr ::std::uintptr_t rva = 0x21580230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGateFittedLensShift_Injected"; using Fn = Fn_GetGateFittedLensShift_Injected; };
    ::System::Void GetGateFittedLensShift_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETGATEFITTEDLENSSHIFT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETGATEFITTEDLENSSHIFT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLocalSpaceAim_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetLocalSpaceAim_Injected { static constexpr ::std::uintptr_t rva = 0x21580240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalSpaceAim_Injected"; using Fn = Fn_GetLocalSpaceAim_Injected; };
    ::System::Void GetLocalSpaceAim_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETLOCALSPACEAIM_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETLOCALSPACEAIM_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_get_rect_Injected { static constexpr ::std::uintptr_t rva = 0x21580250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rect_Injected"; using Fn = Fn_get_rect_Injected; };
    ::System::Void get_rect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_RECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_RECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_rect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_set_rect_Injected { static constexpr ::std::uintptr_t rva = 0x21580260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rect_Injected"; using Fn = Fn_set_rect_Injected; };
    ::System::Void set_rect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_RECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_RECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pixelRect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_get_pixelRect_Injected { static constexpr ::std::uintptr_t rva = 0x21580270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelRect_Injected"; using Fn = Fn_get_pixelRect_Injected; };
    ::System::Void get_pixelRect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_PIXELRECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_PIXELRECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_pixelRect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_set_pixelRect_Injected { static constexpr ::std::uintptr_t rva = 0x21580280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pixelRect_Injected"; using Fn = Fn_set_pixelRect_Injected; };
    ::System::Void set_pixelRect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_PIXELRECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_PIXELRECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTargetBuffersImpl_Injected = ::System::Void (*)(void*, ::UnityEngine::RenderBuffer*, ::UnityEngine::RenderBuffer*, const ::MethodInfo*);
    struct Hook_SetTargetBuffersImpl_Injected { static constexpr ::std::uintptr_t rva = 0x21580290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetBuffersImpl_Injected"; using Fn = Fn_SetTargetBuffersImpl_Injected; };
    ::System::Void SetTargetBuffersImpl_Injected(::UnityEngine::RenderBuffer* a1, ::UnityEngine::RenderBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETTARGETBUFFERSIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderBuffer*, ::UnityEngine::RenderBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETTARGETBUFFERSIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTargetBuffersMRTImpl_Injected = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::RenderBuffer>*, ::UnityEngine::RenderBuffer*, const ::MethodInfo*);
    struct Hook_SetTargetBuffersMRTImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215802A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetBuffersMRTImpl_Injected"; using Fn = Fn_SetTargetBuffersMRTImpl_Injected; };
    ::System::Void SetTargetBuffersMRTImpl_Injected(::Il2CppArray<::UnityEngine::RenderBuffer>* a1, ::UnityEngine::RenderBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETTARGETBUFFERSMRTIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::RenderBuffer>*, ::UnityEngine::RenderBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETTARGETBUFFERSMRTIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_cameraToWorldMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_cameraToWorldMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215802B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cameraToWorldMatrix_Injected"; using Fn = Fn_get_cameraToWorldMatrix_Injected; };
    ::System::Void get_cameraToWorldMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_CAMERATOWORLDMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_CAMERATOWORLDMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_worldToCameraMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_worldToCameraMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215802C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_worldToCameraMatrix_Injected"; using Fn = Fn_get_worldToCameraMatrix_Injected; };
    ::System::Void get_worldToCameraMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_WORLDTOCAMERAMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_WORLDTOCAMERAMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_worldToCameraMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_set_worldToCameraMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215802D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_worldToCameraMatrix_Injected"; using Fn = Fn_set_worldToCameraMatrix_Injected; };
    ::System::Void set_worldToCameraMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_WORLDTOCAMERAMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_WORLDTOCAMERAMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_projectionMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_projectionMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215802E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_projectionMatrix_Injected"; using Fn = Fn_get_projectionMatrix_Injected; };
    ::System::Void get_projectionMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_PROJECTIONMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_PROJECTIONMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_projectionMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_set_projectionMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215802F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_projectionMatrix_Injected"; using Fn = Fn_set_projectionMatrix_Injected; };
    ::System::Void set_projectionMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_PROJECTIONMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_PROJECTIONMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nonJitteredProjectionMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_nonJitteredProjectionMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x21580300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nonJitteredProjectionMatrix_Injected"; using Fn = Fn_get_nonJitteredProjectionMatrix_Injected; };
    ::System::Void get_nonJitteredProjectionMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_NONJITTEREDPROJECTIONMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_NONJITTEREDPROJECTIONMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_nonJitteredProjectionMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_set_nonJitteredProjectionMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x21580310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nonJitteredProjectionMatrix_Injected"; using Fn = Fn_set_nonJitteredProjectionMatrix_Injected; };
    ::System::Void set_nonJitteredProjectionMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_NONJITTEREDPROJECTIONMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_NONJITTEREDPROJECTIONMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_previousViewProjectionMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_previousViewProjectionMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x21580320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_previousViewProjectionMatrix_Injected"; using Fn = Fn_get_previousViewProjectionMatrix_Injected; };
    ::System::Void get_previousViewProjectionMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_PREVIOUSVIEWPROJECTIONMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_PREVIOUSVIEWPROJECTIONMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateObliqueMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_CalculateObliqueMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x21580330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateObliqueMatrix_Injected"; using Fn = Fn_CalculateObliqueMatrix_Injected; };
    ::System::Void CalculateObliqueMatrix_Injected(::UnityEngine::Vector4* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_CALCULATEOBLIQUEMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_CALCULATEOBLIQUEMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WorldToScreenPoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_WorldToScreenPoint_Injected { static constexpr ::std::uintptr_t rva = 0x21580340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToScreenPoint_Injected"; using Fn = Fn_WorldToScreenPoint_Injected; };
    ::System::Void WorldToScreenPoint_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_WORLDTOSCREENPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_WORLDTOSCREENPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WorldToViewportPoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_WorldToViewportPoint_Injected { static constexpr ::std::uintptr_t rva = 0x21580350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToViewportPoint_Injected"; using Fn = Fn_WorldToViewportPoint_Injected; };
    ::System::Void WorldToViewportPoint_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_WORLDTOVIEWPORTPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_WORLDTOVIEWPORTPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ViewportToWorldPoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ViewportToWorldPoint_Injected { static constexpr ::std::uintptr_t rva = 0x21580360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ViewportToWorldPoint_Injected"; using Fn = Fn_ViewportToWorldPoint_Injected; };
    ::System::Void ViewportToWorldPoint_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_VIEWPORTTOWORLDPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_VIEWPORTTOWORLDPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ScreenToWorldPoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ScreenToWorldPoint_Injected { static constexpr ::std::uintptr_t rva = 0x21580370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenToWorldPoint_Injected"; using Fn = Fn_ScreenToWorldPoint_Injected; };
    ::System::Void ScreenToWorldPoint_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SCREENTOWORLDPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SCREENTOWORLDPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ScreenToViewportPoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ScreenToViewportPoint_Injected { static constexpr ::std::uintptr_t rva = 0x21580380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenToViewportPoint_Injected"; using Fn = Fn_ScreenToViewportPoint_Injected; };
    ::System::Void ScreenToViewportPoint_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SCREENTOVIEWPORTPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SCREENTOVIEWPORTPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ViewportToScreenPoint_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_ViewportToScreenPoint_Injected { static constexpr ::std::uintptr_t rva = 0x21580390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ViewportToScreenPoint_Injected"; using Fn = Fn_ViewportToScreenPoint_Injected; };
    ::System::Void ViewportToScreenPoint_Injected(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_VIEWPORTTOSCREENPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_VIEWPORTTOSCREENPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFrustumPlaneSizeAt_Injected = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetFrustumPlaneSizeAt_Injected { static constexpr ::std::uintptr_t rva = 0x215803A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrustumPlaneSizeAt_Injected"; using Fn = Fn_GetFrustumPlaneSizeAt_Injected; };
    ::System::Void GetFrustumPlaneSizeAt_Injected(::System::Single a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETFRUSTUMPLANESIZEAT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETFRUSTUMPLANESIZEAT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ViewportPointToRay_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Ray*, const ::MethodInfo*);
    struct Hook_ViewportPointToRay_Injected { static constexpr ::std::uintptr_t rva = 0x215803B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ViewportPointToRay_Injected"; using Fn = Fn_ViewportPointToRay_Injected; };
    ::System::Void ViewportPointToRay_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, ::UnityEngine::Ray* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_VIEWPORTPOINTTORAY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Ray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_VIEWPORTPOINTTORAY_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ScreenPointToRay_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Ray*, const ::MethodInfo*);
    struct Hook_ScreenPointToRay_Injected { static constexpr ::std::uintptr_t rva = 0x215803C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenPointToRay_Injected"; using Fn = Fn_ScreenPointToRay_Injected; };
    ::System::Void ScreenPointToRay_Injected(::UnityEngine::Vector2* a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, ::UnityEngine::Ray* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SCREENPOINTTORAY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::UnityEngine::Ray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SCREENPOINTTORAY_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CalculateFrustumCornersInternal_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, ::System::Single, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_CalculateFrustumCornersInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215803D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateFrustumCornersInternal_Injected"; using Fn = Fn_CalculateFrustumCornersInternal_Injected; };
    ::System::Void CalculateFrustumCornersInternal_Injected(::UnityEngine::Rect* a1, ::System::Single a2, ::UnityEngine::Camera__MonoOrStereoscopicEye a3, ::Il2CppArray<::UnityEngine::Vector3>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_CALCULATEFRUSTUMCORNERSINTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, ::System::Single, ::UnityEngine::Camera__MonoOrStereoscopicEye, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_CALCULATEFRUSTUMCORNERSINTERNAL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CalculateProjectionMatrixFromPhysicalPropertiesInternal_Injected = ::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Single, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Camera__GateFitMode, const ::MethodInfo*);
    struct Hook_CalculateProjectionMatrixFromPhysicalPropertiesInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215803E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateProjectionMatrixFromPhysicalPropertiesInternal_Injected"; using Fn = Fn_CalculateProjectionMatrixFromPhysicalPropertiesInternal_Injected; };
    static ::System::Void CalculateProjectionMatrixFromPhysicalPropertiesInternal_Injected(::UnityEngine::Matrix4x4* a1, ::System::Single a2, ::UnityEngine::Vector2* a3, ::UnityEngine::Vector2* a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::UnityEngine::Camera__GateFitMode a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_CALCULATEPROJECTIONMATRIXFROMPHYSICALPROPERTIESINTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, ::System::Single, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Camera__GateFitMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_CALCULATEPROJECTIONMATRIXFROMPHYSICALPROPERTIESINTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_scene_Injected = ::System::Void (*)(void*, ::UnityEngine::SceneManagement::Scene*, const ::MethodInfo*);
    struct Hook_get_scene_Injected { static constexpr ::std::uintptr_t rva = 0x215803F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_scene_Injected"; using Fn = Fn_get_scene_Injected; };
    ::System::Void get_scene_Injected(::UnityEngine::SceneManagement::Scene* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GET_SCENE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SceneManagement::Scene*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GET_SCENE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_scene_Injected = ::System::Void (*)(void*, ::UnityEngine::SceneManagement::Scene*, const ::MethodInfo*);
    struct Hook_set_scene_Injected { static constexpr ::std::uintptr_t rva = 0x21580400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_scene_Injected"; using Fn = Fn_set_scene_Injected; };
    ::System::Void set_scene_Injected(::UnityEngine::SceneManagement::Scene* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SET_SCENE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SceneManagement::Scene*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SET_SCENE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStereoNonJitteredProjectionMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetStereoNonJitteredProjectionMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x21580410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStereoNonJitteredProjectionMatrix_Injected"; using Fn = Fn_GetStereoNonJitteredProjectionMatrix_Injected; };
    ::System::Void GetStereoNonJitteredProjectionMatrix_Injected(::UnityEngine::Camera__StereoscopicEye a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETSTEREONONJITTEREDPROJECTIONMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETSTEREONONJITTEREDPROJECTIONMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStereoViewMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetStereoViewMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x21580420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStereoViewMatrix_Injected"; using Fn = Fn_GetStereoViewMatrix_Injected; };
    ::System::Void GetStereoViewMatrix_Injected(::UnityEngine::Camera__StereoscopicEye a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETSTEREOVIEWMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETSTEREOVIEWMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStereoProjectionMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetStereoProjectionMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x21580430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStereoProjectionMatrix_Injected"; using Fn = Fn_GetStereoProjectionMatrix_Injected; };
    ::System::Void GetStereoProjectionMatrix_Injected(::UnityEngine::Camera__StereoscopicEye a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_GETSTEREOPROJECTIONMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_GETSTEREOPROJECTIONMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetStereoProjectionMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetStereoProjectionMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x21580440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStereoProjectionMatrix_Injected"; using Fn = Fn_SetStereoProjectionMatrix_Injected; };
    ::System::Void SetStereoProjectionMatrix_Injected(::UnityEngine::Camera__StereoscopicEye a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETSTEREOPROJECTIONMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETSTEREOPROJECTIONMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetStereoViewMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetStereoViewMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x21580450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStereoViewMatrix_Injected"; using Fn = Fn_SetStereoViewMatrix_Injected; };
    ::System::Void SetStereoViewMatrix_Injected(::UnityEngine::Camera__StereoscopicEye a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERA_SETSTEREOVIEWMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera__StereoscopicEye, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERA_SETSTEREOVIEWMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Camera) == 0x18, "Camera size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
