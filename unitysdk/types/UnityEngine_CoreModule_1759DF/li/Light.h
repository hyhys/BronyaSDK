#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/li/LightBakingOutput.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_LIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0x2159D240)
#define UNITYENGINE_LIGHT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x2159C680)
#define UNITYENGINE_LIGHT_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x2159C690)
#define UNITYENGINE_LIGHT_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x2159C6A0)
#define UNITYENGINE_LIGHT_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0x2159C6B0)
#define UNITYENGINE_LIGHT_GET_SPOTANGLE_OFFSET UNITYSDK_OFFSET(0x2159C6C0)
#define UNITYENGINE_LIGHT_SET_SPOTANGLE_OFFSET UNITYSDK_OFFSET(0x2159C6D0)
#define UNITYENGINE_LIGHT_GET_INNERSPOTANGLE_OFFSET UNITYSDK_OFFSET(0x2159C6E0)
#define UNITYENGINE_LIGHT_SET_INNERSPOTANGLE_OFFSET UNITYSDK_OFFSET(0x2159C6F0)
#define UNITYENGINE_LIGHT_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x2159C700)
#define UNITYENGINE_LIGHT_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x2159C750)
#define UNITYENGINE_LIGHT_GET_COLORTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x2159C770)
#define UNITYENGINE_LIGHT_SET_COLORTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x2159C780)
#define UNITYENGINE_LIGHT_GET_USECOLORTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x2159C790)
#define UNITYENGINE_LIGHT_SET_USECOLORTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x2159C7A0)
#define UNITYENGINE_LIGHT_GET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x2159C7B0)
#define UNITYENGINE_LIGHT_SET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x2159C7C0)
#define UNITYENGINE_LIGHT_GET_BOUNCEINTENSITY_OFFSET UNITYSDK_OFFSET(0x2159C7D0)
#define UNITYENGINE_LIGHT_SET_BOUNCEINTENSITY_OFFSET UNITYSDK_OFFSET(0x2159C7E0)
#define UNITYENGINE_LIGHT_GET_USEBOUNDINGSPHEREOVERRIDE_OFFSET UNITYSDK_OFFSET(0x2159C7F0)
#define UNITYENGINE_LIGHT_SET_USEBOUNDINGSPHEREOVERRIDE_OFFSET UNITYSDK_OFFSET(0x2159C800)
#define UNITYENGINE_LIGHT_GET_BOUNDINGSPHEREOVERRIDE_OFFSET UNITYSDK_OFFSET(0x2159C810)
#define UNITYENGINE_LIGHT_SET_BOUNDINGSPHEREOVERRIDE_OFFSET UNITYSDK_OFFSET(0x2159C860)
#define UNITYENGINE_LIGHT_GET_SHADOWCUSTOMRESOLUTION_OFFSET UNITYSDK_OFFSET(0x2159C880)
#define UNITYENGINE_LIGHT_SET_SHADOWCUSTOMRESOLUTION_OFFSET UNITYSDK_OFFSET(0x2159C890)
#define UNITYENGINE_LIGHT_GET_SHADOWBIAS_OFFSET UNITYSDK_OFFSET(0x2159C8A0)
#define UNITYENGINE_LIGHT_SET_SHADOWBIAS_OFFSET UNITYSDK_OFFSET(0x2159C8B0)
#define UNITYENGINE_LIGHT_GET_SHADOWNORMALBIAS_OFFSET UNITYSDK_OFFSET(0x2159C8C0)
#define UNITYENGINE_LIGHT_SET_SHADOWNORMALBIAS_OFFSET UNITYSDK_OFFSET(0x2159C8D0)
#define UNITYENGINE_LIGHT_GET_SHADOWNEARPLANE_OFFSET UNITYSDK_OFFSET(0x2159C8E0)
#define UNITYENGINE_LIGHT_SET_SHADOWNEARPLANE_OFFSET UNITYSDK_OFFSET(0x2159C8F0)
#define UNITYENGINE_LIGHT_GET_USESHADOWMATRIXOVERRIDE_OFFSET UNITYSDK_OFFSET(0x2159C900)
#define UNITYENGINE_LIGHT_SET_USESHADOWMATRIXOVERRIDE_OFFSET UNITYSDK_OFFSET(0x2159C910)
#define UNITYENGINE_LIGHT_GET_SHADOWMATRIXOVERRIDE_OFFSET UNITYSDK_OFFSET(0x2159C920)
#define UNITYENGINE_LIGHT_SET_SHADOWMATRIXOVERRIDE_OFFSET UNITYSDK_OFFSET(0x2159C990)
#define UNITYENGINE_LIGHT_GET_RANGE_OFFSET UNITYSDK_OFFSET(0x2159C9B0)
#define UNITYENGINE_LIGHT_SET_RANGE_OFFSET UNITYSDK_OFFSET(0x2159C9C0)
#define UNITYENGINE_LIGHT_GET_FLARE_OFFSET UNITYSDK_OFFSET(0x2159C9D0)
#define UNITYENGINE_LIGHT_SET_FLARE_OFFSET UNITYSDK_OFFSET(0x2159C9E0)
#define UNITYENGINE_LIGHT_GET_BAKINGOUTPUT_OFFSET UNITYSDK_OFFSET(0x2159C9F0)
#define UNITYENGINE_LIGHT_SET_BAKINGOUTPUT_OFFSET UNITYSDK_OFFSET(0x2159CA50)
#define UNITYENGINE_LIGHT_GET_CULLINGMASK_OFFSET UNITYSDK_OFFSET(0x2159CA70)
#define UNITYENGINE_LIGHT_SET_CULLINGMASK_OFFSET UNITYSDK_OFFSET(0x2159CA80)
#define UNITYENGINE_LIGHT_GET_RENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x2159CA90)
#define UNITYENGINE_LIGHT_SET_RENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x2159CAA0)
#define UNITYENGINE_LIGHT_GET_LIGHTSHADOWCASTERMODE_OFFSET UNITYSDK_OFFSET(0x2159CAB0)
#define UNITYENGINE_LIGHT_SET_LIGHTSHADOWCASTERMODE_OFFSET UNITYSDK_OFFSET(0x2159CAC0)
#define UNITYENGINE_LIGHT_RESET_OFFSET UNITYSDK_OFFSET(0x2159CAD0)
#define UNITYENGINE_LIGHT_GET_SHADOWS_OFFSET UNITYSDK_OFFSET(0x2159CAE0)
#define UNITYENGINE_LIGHT_SET_SHADOWS_OFFSET UNITYSDK_OFFSET(0x2159CAF0)
#define UNITYENGINE_LIGHT_GET_SHADOWSTRENGTH_OFFSET UNITYSDK_OFFSET(0x2159CB00)
#define UNITYENGINE_LIGHT_SET_SHADOWSTRENGTH_OFFSET UNITYSDK_OFFSET(0x2159CB10)
#define UNITYENGINE_LIGHT_GET_SHADOWRESOLUTION_OFFSET UNITYSDK_OFFSET(0x2159CB20)
#define UNITYENGINE_LIGHT_SET_SHADOWRESOLUTION_OFFSET UNITYSDK_OFFSET(0x2159CB30)
#define UNITYENGINE_LIGHT_GET_SHADOWSOFTNESS_OFFSET UNITYSDK_OFFSET(0x2159CB40)
#define UNITYENGINE_LIGHT_SET_SHADOWSOFTNESS_OFFSET UNITYSDK_OFFSET(0x2159CB50)
#define UNITYENGINE_LIGHT_GET_SHADOWSOFTNESSFADE_OFFSET UNITYSDK_OFFSET(0x2159CB60)
#define UNITYENGINE_LIGHT_SET_SHADOWSOFTNESSFADE_OFFSET UNITYSDK_OFFSET(0x2159CB70)
#define UNITYENGINE_LIGHT_GET_LAYERSHADOWCULLDISTANCES_OFFSET UNITYSDK_OFFSET(0x2159CB80)
#define UNITYENGINE_LIGHT_SET_LAYERSHADOWCULLDISTANCES_OFFSET UNITYSDK_OFFSET(0x2159CB90)
#define UNITYENGINE_LIGHT_GET_COOKIESIZE_OFFSET UNITYSDK_OFFSET(0x2159CBA0)
#define UNITYENGINE_LIGHT_SET_COOKIESIZE_OFFSET UNITYSDK_OFFSET(0x2159CBB0)
#define UNITYENGINE_LIGHT_GET_COOKIE_OFFSET UNITYSDK_OFFSET(0x2159CBC0)
#define UNITYENGINE_LIGHT_SET_COOKIE_OFFSET UNITYSDK_OFFSET(0x2159CBD0)
#define UNITYENGINE_LIGHT_GET_SPOTIESTEX_OFFSET UNITYSDK_OFFSET(0x2159CBE0)
#define UNITYENGINE_LIGHT_SET_SPOTIESTEX_OFFSET UNITYSDK_OFFSET(0x2159CBF0)
#define UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAP_OFFSET UNITYSDK_OFFSET(0x2159CC00)
#define UNITYENGINE_LIGHT_SET_BAKEDSHADOWMAP_OFFSET UNITYSDK_OFFSET(0x2159CC10)
#define UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAPENABLED_OFFSET UNITYSDK_OFFSET(0x2159CC20)
#define UNITYENGINE_LIGHT_SET_BAKEDSHADOWMAPENABLED_OFFSET UNITYSDK_OFFSET(0x2159CC30)
#define UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAPHIGHQUALITY_OFFSET UNITYSDK_OFFSET(0x2159CC40)
#define UNITYENGINE_LIGHT_SET_BAKEDSHADOWMAPHIGHQUALITY_OFFSET UNITYSDK_OFFSET(0x2159CC50)
#define UNITYENGINE_LIGHT_GET_BAKEDHYBIRDDYNAMICSHADOW_OFFSET UNITYSDK_OFFSET(0x2159CC60)
#define UNITYENGINE_LIGHT_SET_BAKEDHYBIRDDYNAMICSHADOW_OFFSET UNITYSDK_OFFSET(0x2159CC70)
#define UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x2159CC80)
#define UNITYENGINE_LIGHT_GET_CURRENTSHADOWMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x2159CC90)
#define UNITYENGINE_LIGHT_GET_BAKEDDESIREDSHADOWMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x2159CCA0)
#define UNITYENGINE_LIGHT_SET_BAKEDDESIREDSHADOWMAPRESOLUTION_OFFSET UNITYSDK_OFFSET(0x2159CCB0)
#define UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAPRESOLUTIONBIAS_OFFSET UNITYSDK_OFFSET(0x2159CCC0)
#define UNITYENGINE_LIGHT_SET_BAKEDSHADOWMAPRESOLUTIONBIAS_OFFSET UNITYSDK_OFFSET(0x2159CCD0)
#define UNITYENGINE_LIGHT_GET_RENDERMODE_OFFSET UNITYSDK_OFFSET(0x2159CCE0)
#define UNITYENGINE_LIGHT_SET_RENDERMODE_OFFSET UNITYSDK_OFFSET(0x2159CCF0)
#define UNITYENGINE_LIGHT_GET_BAKEDINDEX_OFFSET UNITYSDK_OFFSET(0x2159CD00)
#define UNITYENGINE_LIGHT_SET_BAKEDINDEX_OFFSET UNITYSDK_OFFSET(0x2159CD10)
#define UNITYENGINE_LIGHT_GET_AREASIZE_OFFSET UNITYSDK_OFFSET(0x2159CD20)
#define UNITYENGINE_LIGHT_SET_AREASIZE_OFFSET UNITYSDK_OFFSET(0x2159CD60)
#define UNITYENGINE_LIGHT_GET_RUNTIMEAREALIGHTSHAPE_OFFSET UNITYSDK_OFFSET(0x2159CD90)
#define UNITYENGINE_LIGHT_SET_RUNTIMEAREALIGHTSHAPE_OFFSET UNITYSDK_OFFSET(0x2159CDA0)
#define UNITYENGINE_LIGHT_GET_AREALIGHTTEX_OFFSET UNITYSDK_OFFSET(0x2159CDB0)
#define UNITYENGINE_LIGHT_SET_AREALIGHTTEX_OFFSET UNITYSDK_OFFSET(0x2159CDC0)
#define UNITYENGINE_LIGHT_GET_ENABLEAREALIGHTFALLOFF_OFFSET UNITYSDK_OFFSET(0x2159CDD0)
#define UNITYENGINE_LIGHT_SET_ENABLEAREALIGHTFALLOFF_OFFSET UNITYSDK_OFFSET(0x2159CDE0)
#define UNITYENGINE_LIGHT_GET_AREAATTENFACTOR_OFFSET UNITYSDK_OFFSET(0x2159CDF0)
#define UNITYENGINE_LIGHT_SET_AREAATTENFACTOR_OFFSET UNITYSDK_OFFSET(0x2159CE00)
#define UNITYENGINE_LIGHT_GET_LINERADIUS_OFFSET UNITYSDK_OFFSET(0x2159CE10)
#define UNITYENGINE_LIGHT_SET_LINERADIUS_OFFSET UNITYSDK_OFFSET(0x2159CE20)
#define UNITYENGINE_LIGHT_GET_NUMLINEPOINTS_OFFSET UNITYSDK_OFFSET(0x2159CE30)
#define UNITYENGINE_LIGHT_SET_NUMLINEPOINTS_OFFSET UNITYSDK_OFFSET(0x2159CE40)
#define UNITYENGINE_LIGHT_GETNUMLINEPOINTS_OFFSET UNITYSDK_OFFSET(0x2159CE50)
#define UNITYENGINE_LIGHT_GETLINEPOINT_OFFSET UNITYSDK_OFFSET(0x2159CE60)
#define UNITYENGINE_LIGHT_SETLINEPOINT_OFFSET UNITYSDK_OFFSET(0x2159CEC0)
#define UNITYENGINE_LIGHT_GETLINEDIRECTION_OFFSET UNITYSDK_OFFSET(0x2159CEE0)
#define UNITYENGINE_LIGHT_SETLINEDIRECTION_OFFSET UNITYSDK_OFFSET(0x2159CF40)
#define UNITYENGINE_LIGHT_GETVISRATIO_OFFSET UNITYSDK_OFFSET(0x2159CF60)
#define UNITYENGINE_LIGHT_SETVISRATIO_OFFSET UNITYSDK_OFFSET(0x2159CF70)
#define UNITYENGINE_LIGHT_ADDCOMMANDBUFFER_OFFSET UNITYSDK_OFFSET(0x2159CF80)
#define UNITYENGINE_LIGHT_ADDCOMMANDBUFFER_OFFSET_2 UNITYSDK_OFFSET(0x2159CF90)
#define UNITYENGINE_LIGHT_ADDCOMMANDBUFFERASYNC_OFFSET UNITYSDK_OFFSET(0x2159CFA0)
#define UNITYENGINE_LIGHT_ADDCOMMANDBUFFERASYNC_OFFSET_2 UNITYSDK_OFFSET(0x2159CFC0)
#define UNITYENGINE_LIGHT_REMOVECOMMANDBUFFER_OFFSET UNITYSDK_OFFSET(0x2159CFD0)
#define UNITYENGINE_LIGHT_REMOVECOMMANDBUFFERS_OFFSET UNITYSDK_OFFSET(0x2159CFE0)
#define UNITYENGINE_LIGHT_REMOVEALLCOMMANDBUFFERS_OFFSET UNITYSDK_OFFSET(0x2159CFF0)
#define UNITYENGINE_LIGHT_GETCOMMANDBUFFERS_OFFSET UNITYSDK_OFFSET(0x2159D000)
#define UNITYENGINE_LIGHT_GET_COMMANDBUFFERCOUNT_OFFSET UNITYSDK_OFFSET(0x2159D010)
#define UNITYENGINE_LIGHT_GET_PIXELLIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x2159D020)
#define UNITYENGINE_LIGHT_SET_PIXELLIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x2159D030)
#define UNITYENGINE_LIGHT_GETLIGHTS_OFFSET UNITYSDK_OFFSET(0x2159D040)
#define UNITYENGINE_LIGHT_GET_SHADOWCONSTANTBIAS_OFFSET UNITYSDK_OFFSET(0x2159D050)
#define UNITYENGINE_LIGHT_SET_SHADOWCONSTANTBIAS_OFFSET UNITYSDK_OFFSET(0x2159D060)
#define UNITYENGINE_LIGHT_GET_SHADOWOBJECTSIZEBIAS_OFFSET UNITYSDK_OFFSET(0x2159D070)
#define UNITYENGINE_LIGHT_SET_SHADOWOBJECTSIZEBIAS_OFFSET UNITYSDK_OFFSET(0x2159D080)
#define UNITYENGINE_LIGHT_GET_ATTENUATE_OFFSET UNITYSDK_OFFSET(0x2159D090)
#define UNITYENGINE_LIGHT_SET_ATTENUATE_OFFSET UNITYSDK_OFFSET(0x2159D0A0)
#define UNITYENGINE_LIGHT_GET_VCMASK_OFFSET UNITYSDK_OFFSET(0x2159D0B0)
#define UNITYENGINE_LIGHT_SET_VCMASK_OFFSET UNITYSDK_OFFSET(0x2159D0C0)
#define UNITYENGINE_LIGHT_UPDATELIGHTDATA_OFFSET UNITYSDK_OFFSET(0x2159D0D0)
#define UNITYENGINE_LIGHT_RESETLIGHTDATA_OFFSET UNITYSDK_OFFSET(0x2159D0E0)
#define UNITYENGINE_LIGHT_UPDATELIGHTDATACOMMON_OFFSET UNITYSDK_OFFSET(0x2159D0F0)
#define UNITYENGINE_LIGHT_UPDATELIGHTMESHSTENCIL_OFFSET UNITYSDK_OFFSET(0x2159D100)
#define UNITYENGINE_LIGHT_UPDATELIGHTDATASPOT_OFFSET UNITYSDK_OFFSET(0x2159D110)
#define UNITYENGINE_LIGHT_UPDATELIGHTDATALOCAL_OFFSET UNITYSDK_OFFSET(0x2159D120)
#define UNITYENGINE_LIGHT_UPDATELIGHTDATALOCAL2_OFFSET UNITYSDK_OFFSET(0x2159D130)
#define UNITYENGINE_LIGHT_UPDATELIGHTDATALOCALSPOT_OFFSET UNITYSDK_OFFSET(0x2159D140)
#define UNITYENGINE_LIGHT_UPDATELIGHTDATAAREA_OFFSET UNITYSDK_OFFSET(0x2159D150)
#define UNITYENGINE_LIGHT_UPDATELIGHTDATADEBUG_OFFSET UNITYSDK_OFFSET(0x2159D160)
#define UNITYENGINE_LIGHT_UPDATELIGHTDATAFADE_OFFSET UNITYSDK_OFFSET(0x2159D170)
#define UNITYENGINE_LIGHT_SETLIGHTDISTANCEFADECURVE_OFFSET UNITYSDK_OFFSET(0x2159D180)
#define UNITYENGINE_LIGHT_SETNUMLIGHTCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x2159D190)
#define UNITYENGINE_LIGHT_SETLIGHTCLIPPLANEDATA_OFFSET UNITYSDK_OFFSET(0x2159D1A0)
#define UNITYENGINE_LIGHT_SETLIGHTCLIPPLANEFADEDISTANCE_OFFSET UNITYSDK_OFFSET(0x2159D1C0)
#define UNITYENGINE_LIGHT_UPDATELIGHTASYNCLOADEDDATA_OFFSET UNITYSDK_OFFSET(0x2159D1D0)
#define UNITYENGINE_LIGHT_SETGEOMETRYSHADOW_OFFSET UNITYSDK_OFFSET(0x2159D1E0)
#define UNITYENGINE_LIGHT_SETGEOMETRYAABB_OFFSET UNITYSDK_OFFSET(0x2159D1F0)
#define UNITYENGINE_LIGHT_DOPARTICLELIGHTEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2159D200)
#define UNITYENGINE_LIGHT_GET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159C740)
#define UNITYENGINE_LIGHT_SET_COLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159C760)
#define UNITYENGINE_LIGHT_GET_BOUNDINGSPHEREOVERRIDE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159C850)
#define UNITYENGINE_LIGHT_SET_BOUNDINGSPHEREOVERRIDE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159C870)
#define UNITYENGINE_LIGHT_GET_SHADOWMATRIXOVERRIDE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159C980)
#define UNITYENGINE_LIGHT_SET_SHADOWMATRIXOVERRIDE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159C9A0)
#define UNITYENGINE_LIGHT_GET_BAKINGOUTPUT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159CA40)
#define UNITYENGINE_LIGHT_SET_BAKINGOUTPUT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159CA60)
#define UNITYENGINE_LIGHT_GET_AREASIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159CD50)
#define UNITYENGINE_LIGHT_SET_AREASIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159CD80)
#define UNITYENGINE_LIGHT_GETLINEPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159CEB0)
#define UNITYENGINE_LIGHT_SETLINEPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159CED0)
#define UNITYENGINE_LIGHT_GETLINEDIRECTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159CF30)
#define UNITYENGINE_LIGHT_SETLINEDIRECTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159CF50)
#define UNITYENGINE_LIGHT_SETLIGHTCLIPPLANEDATA_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159D1B0)

namespace UnityEngine {
namespace offsets {
struct Light_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4145u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BakedIndex = 0x18u;
    static constexpr ::std::uint32_t kStatic_psLightCb = 0x4880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2159D240u;
    static constexpr ::std::uintptr_t kRva_get_type = 0x2159C680u;
    static constexpr ::std::uintptr_t kRva_set_type = 0x2159C690u;
    static constexpr ::std::uintptr_t kRva_get_shape = 0x2159C6A0u;
    static constexpr ::std::uintptr_t kRva_set_shape = 0x2159C6B0u;
    static constexpr ::std::uintptr_t kRva_get_spotAngle = 0x2159C6C0u;
    static constexpr ::std::uintptr_t kRva_set_spotAngle = 0x2159C6D0u;
    static constexpr ::std::uintptr_t kRva_get_innerSpotAngle = 0x2159C6E0u;
    static constexpr ::std::uintptr_t kRva_set_innerSpotAngle = 0x2159C6F0u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x2159C700u;
    static constexpr ::std::uintptr_t kRva_set_color = 0x2159C750u;
    static constexpr ::std::uintptr_t kRva_get_colorTemperature = 0x2159C770u;
    static constexpr ::std::uintptr_t kRva_set_colorTemperature = 0x2159C780u;
    static constexpr ::std::uintptr_t kRva_get_useColorTemperature = 0x2159C790u;
    static constexpr ::std::uintptr_t kRva_set_useColorTemperature = 0x2159C7A0u;
    static constexpr ::std::uintptr_t kRva_get_intensity = 0x2159C7B0u;
    static constexpr ::std::uintptr_t kRva_set_intensity = 0x2159C7C0u;
    static constexpr ::std::uintptr_t kRva_get_bounceIntensity = 0x2159C7D0u;
    static constexpr ::std::uintptr_t kRva_set_bounceIntensity = 0x2159C7E0u;
    static constexpr ::std::uintptr_t kRva_get_useBoundingSphereOverride = 0x2159C7F0u;
    static constexpr ::std::uintptr_t kRva_set_useBoundingSphereOverride = 0x2159C800u;
    static constexpr ::std::uintptr_t kRva_get_boundingSphereOverride = 0x2159C810u;
    static constexpr ::std::uintptr_t kRva_set_boundingSphereOverride = 0x2159C860u;
    static constexpr ::std::uintptr_t kRva_get_shadowCustomResolution = 0x2159C880u;
    static constexpr ::std::uintptr_t kRva_set_shadowCustomResolution = 0x2159C890u;
    static constexpr ::std::uintptr_t kRva_get_shadowBias = 0x2159C8A0u;
    static constexpr ::std::uintptr_t kRva_set_shadowBias = 0x2159C8B0u;
    static constexpr ::std::uintptr_t kRva_get_shadowNormalBias = 0x2159C8C0u;
    static constexpr ::std::uintptr_t kRva_set_shadowNormalBias = 0x2159C8D0u;
    static constexpr ::std::uintptr_t kRva_get_shadowNearPlane = 0x2159C8E0u;
    static constexpr ::std::uintptr_t kRva_set_shadowNearPlane = 0x2159C8F0u;
    static constexpr ::std::uintptr_t kRva_get_useShadowMatrixOverride = 0x2159C900u;
    static constexpr ::std::uintptr_t kRva_set_useShadowMatrixOverride = 0x2159C910u;
    static constexpr ::std::uintptr_t kRva_get_shadowMatrixOverride = 0x2159C920u;
    static constexpr ::std::uintptr_t kRva_set_shadowMatrixOverride = 0x2159C990u;
    static constexpr ::std::uintptr_t kRva_get_range = 0x2159C9B0u;
    static constexpr ::std::uintptr_t kRva_set_range = 0x2159C9C0u;
    static constexpr ::std::uintptr_t kRva_get_flare = 0x2159C9D0u;
    static constexpr ::std::uintptr_t kRva_set_flare = 0x2159C9E0u;
    static constexpr ::std::uintptr_t kRva_get_bakingOutput = 0x2159C9F0u;
    static constexpr ::std::uintptr_t kRva_set_bakingOutput = 0x2159CA50u;
    static constexpr ::std::uintptr_t kRva_get_cullingMask = 0x2159CA70u;
    static constexpr ::std::uintptr_t kRva_set_cullingMask = 0x2159CA80u;
    static constexpr ::std::uintptr_t kRva_get_renderingLayerMask = 0x2159CA90u;
    static constexpr ::std::uintptr_t kRva_set_renderingLayerMask = 0x2159CAA0u;
    static constexpr ::std::uintptr_t kRva_get_lightShadowCasterMode = 0x2159CAB0u;
    static constexpr ::std::uintptr_t kRva_set_lightShadowCasterMode = 0x2159CAC0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x2159CAD0u;
    static constexpr ::std::uintptr_t kRva_get_shadows = 0x2159CAE0u;
    static constexpr ::std::uintptr_t kRva_set_shadows = 0x2159CAF0u;
    static constexpr ::std::uintptr_t kRva_get_shadowStrength = 0x2159CB00u;
    static constexpr ::std::uintptr_t kRva_set_shadowStrength = 0x2159CB10u;
    static constexpr ::std::uintptr_t kRva_get_shadowResolution = 0x2159CB20u;
    static constexpr ::std::uintptr_t kRva_set_shadowResolution = 0x2159CB30u;
    static constexpr ::std::uintptr_t kRva_get_shadowSoftness = 0x2159CB40u;
    static constexpr ::std::uintptr_t kRva_set_shadowSoftness = 0x2159CB50u;
    static constexpr ::std::uintptr_t kRva_get_shadowSoftnessFade = 0x2159CB60u;
    static constexpr ::std::uintptr_t kRva_set_shadowSoftnessFade = 0x2159CB70u;
    static constexpr ::std::uintptr_t kRva_get_layerShadowCullDistances = 0x2159CB80u;
    static constexpr ::std::uintptr_t kRva_set_layerShadowCullDistances = 0x2159CB90u;
    static constexpr ::std::uintptr_t kRva_get_cookieSize = 0x2159CBA0u;
    static constexpr ::std::uintptr_t kRva_set_cookieSize = 0x2159CBB0u;
    static constexpr ::std::uintptr_t kRva_get_cookie = 0x2159CBC0u;
    static constexpr ::std::uintptr_t kRva_set_cookie = 0x2159CBD0u;
    static constexpr ::std::uintptr_t kRva_get_spotIESTex = 0x2159CBE0u;
    static constexpr ::std::uintptr_t kRva_set_spotIESTex = 0x2159CBF0u;
    static constexpr ::std::uintptr_t kRva_get_bakedShadowMap = 0x2159CC00u;
    static constexpr ::std::uintptr_t kRva_set_bakedShadowMap = 0x2159CC10u;
    static constexpr ::std::uintptr_t kRva_get_bakedShadowMapEnabled = 0x2159CC20u;
    static constexpr ::std::uintptr_t kRva_set_bakedShadowMapEnabled = 0x2159CC30u;
    static constexpr ::std::uintptr_t kRva_get_bakedShadowMapHighQuality = 0x2159CC40u;
    static constexpr ::std::uintptr_t kRva_set_bakedShadowMapHighQuality = 0x2159CC50u;
    static constexpr ::std::uintptr_t kRva_get_bakedHybirdDynamicShadow = 0x2159CC60u;
    static constexpr ::std::uintptr_t kRva_set_bakedHybirdDynamicShadow = 0x2159CC70u;
    static constexpr ::std::uintptr_t kRva_get_bakedShadowmapResolution = 0x2159CC80u;
    static constexpr ::std::uintptr_t kRva_get_currentShadowmapResolution = 0x2159CC90u;
    static constexpr ::std::uintptr_t kRva_get_bakedDesiredShadowmapResolution = 0x2159CCA0u;
    static constexpr ::std::uintptr_t kRva_set_bakedDesiredShadowmapResolution = 0x2159CCB0u;
    static constexpr ::std::uintptr_t kRva_get_bakedShadowmapResolutionBias = 0x2159CCC0u;
    static constexpr ::std::uintptr_t kRva_set_bakedShadowmapResolutionBias = 0x2159CCD0u;
    static constexpr ::std::uintptr_t kRva_get_renderMode = 0x2159CCE0u;
    static constexpr ::std::uintptr_t kRva_set_renderMode = 0x2159CCF0u;
    static constexpr ::std::uintptr_t kRva_get_bakedIndex = 0x2159CD00u;
    static constexpr ::std::uintptr_t kRva_set_bakedIndex = 0x2159CD10u;
    static constexpr ::std::uintptr_t kRva_get_areaSize = 0x2159CD20u;
    static constexpr ::std::uintptr_t kRva_set_areaSize = 0x2159CD60u;
    static constexpr ::std::uintptr_t kRva_get_runtimeAreaLightShape = 0x2159CD90u;
    static constexpr ::std::uintptr_t kRva_set_runtimeAreaLightShape = 0x2159CDA0u;
    static constexpr ::std::uintptr_t kRva_get_areaLightTex = 0x2159CDB0u;
    static constexpr ::std::uintptr_t kRva_set_areaLightTex = 0x2159CDC0u;
    static constexpr ::std::uintptr_t kRva_get_enableAreaLightFalloff = 0x2159CDD0u;
    static constexpr ::std::uintptr_t kRva_set_enableAreaLightFalloff = 0x2159CDE0u;
    static constexpr ::std::uintptr_t kRva_get_areaAttenFactor = 0x2159CDF0u;
    static constexpr ::std::uintptr_t kRva_set_areaAttenFactor = 0x2159CE00u;
    static constexpr ::std::uintptr_t kRva_get_lineRadius = 0x2159CE10u;
    static constexpr ::std::uintptr_t kRva_set_lineRadius = 0x2159CE20u;
    static constexpr ::std::uintptr_t kRva_get_numLinePoints = 0x2159CE30u;
    static constexpr ::std::uintptr_t kRva_set_numLinePoints = 0x2159CE40u;
    static constexpr ::std::uintptr_t kRva_GetNumLinePoints = 0x2159CE50u;
    static constexpr ::std::uintptr_t kRva_GetLinePoint = 0x2159CE60u;
    static constexpr ::std::uintptr_t kRva_SetLinePoint = 0x2159CEC0u;
    static constexpr ::std::uintptr_t kRva_GetLineDirection = 0x2159CEE0u;
    static constexpr ::std::uintptr_t kRva_SetLineDirection = 0x2159CF40u;
    static constexpr ::std::uintptr_t kRva_GetVisRatio = 0x2159CF60u;
    static constexpr ::std::uintptr_t kRva_SetVisRatio = 0x2159CF70u;
    static constexpr ::std::uintptr_t kRva_AddCommandBuffer = 0x2159CF80u;
    static constexpr ::std::uintptr_t kRva_AddCommandBuffer_2 = 0x2159CF90u;
    static constexpr ::std::uintptr_t kRva_AddCommandBufferAsync = 0x2159CFA0u;
    static constexpr ::std::uintptr_t kRva_AddCommandBufferAsync_2 = 0x2159CFC0u;
    static constexpr ::std::uintptr_t kRva_RemoveCommandBuffer = 0x2159CFD0u;
    static constexpr ::std::uintptr_t kRva_RemoveCommandBuffers = 0x2159CFE0u;
    static constexpr ::std::uintptr_t kRva_RemoveAllCommandBuffers = 0x2159CFF0u;
    static constexpr ::std::uintptr_t kRva_GetCommandBuffers = 0x2159D000u;
    static constexpr ::std::uintptr_t kRva_get_commandBufferCount = 0x2159D010u;
    static constexpr ::std::uintptr_t kRva_get_pixelLightCount = 0x2159D020u;
    static constexpr ::std::uintptr_t kRva_set_pixelLightCount = 0x2159D030u;
    static constexpr ::std::uintptr_t kRva_GetLights = 0x2159D040u;
    static constexpr ::std::uintptr_t kRva_get_shadowConstantBias = 0x2159D050u;
    static constexpr ::std::uintptr_t kRva_set_shadowConstantBias = 0x2159D060u;
    static constexpr ::std::uintptr_t kRva_get_shadowObjectSizeBias = 0x2159D070u;
    static constexpr ::std::uintptr_t kRva_set_shadowObjectSizeBias = 0x2159D080u;
    static constexpr ::std::uintptr_t kRva_get_attenuate = 0x2159D090u;
    static constexpr ::std::uintptr_t kRva_set_attenuate = 0x2159D0A0u;
    static constexpr ::std::uintptr_t kRva_get_vCMask = 0x2159D0B0u;
    static constexpr ::std::uintptr_t kRva_set_vCMask = 0x2159D0C0u;
    static constexpr ::std::uintptr_t kRva_UpdateLightData = 0x2159D0D0u;
    static constexpr ::std::uintptr_t kRva_ResetLightData = 0x2159D0E0u;
    static constexpr ::std::uintptr_t kRva_UpdateLightDataCommon = 0x2159D0F0u;
    static constexpr ::std::uintptr_t kRva_UpdateLightMeshStencil = 0x2159D100u;
    static constexpr ::std::uintptr_t kRva_UpdateLightDataSpot = 0x2159D110u;
    static constexpr ::std::uintptr_t kRva_UpdateLightDataLocal = 0x2159D120u;
    static constexpr ::std::uintptr_t kRva_UpdateLightDataLocal2 = 0x2159D130u;
    static constexpr ::std::uintptr_t kRva_UpdateLightDataLocalSpot = 0x2159D140u;
    static constexpr ::std::uintptr_t kRva_UpdateLightDataArea = 0x2159D150u;
    static constexpr ::std::uintptr_t kRva_UpdateLightDataDebug = 0x2159D160u;
    static constexpr ::std::uintptr_t kRva_UpdateLightDataFade = 0x2159D170u;
    static constexpr ::std::uintptr_t kRva_SetLightDistanceFadeCurve = 0x2159D180u;
    static constexpr ::std::uintptr_t kRva_SetNumLightClipPlane = 0x2159D190u;
    static constexpr ::std::uintptr_t kRva_SetLightClipPlaneData = 0x2159D1A0u;
    static constexpr ::std::uintptr_t kRva_SetLightClipPlaneFadeDistance = 0x2159D1C0u;
    static constexpr ::std::uintptr_t kRva_UpdateLightAsyncLoadedData = 0x2159D1D0u;
    static constexpr ::std::uintptr_t kRva_SetGeometryShadow = 0x2159D1E0u;
    static constexpr ::std::uintptr_t kRva_SetGeometryAABB = 0x2159D1F0u;
    static constexpr ::std::uintptr_t kRva_DoParticleLightEvent_Internal = 0x2159D200u;
    static constexpr ::std::uintptr_t kRva_get_color_Injected = 0x2159C740u;
    static constexpr ::std::uintptr_t kRva_set_color_Injected = 0x2159C760u;
    static constexpr ::std::uintptr_t kRva_get_boundingSphereOverride_Injected = 0x2159C850u;
    static constexpr ::std::uintptr_t kRva_set_boundingSphereOverride_Injected = 0x2159C870u;
    static constexpr ::std::uintptr_t kRva_get_shadowMatrixOverride_Injected = 0x2159C980u;
    static constexpr ::std::uintptr_t kRva_set_shadowMatrixOverride_Injected = 0x2159C9A0u;
    static constexpr ::std::uintptr_t kRva_get_bakingOutput_Injected = 0x2159CA40u;
    static constexpr ::std::uintptr_t kRva_set_bakingOutput_Injected = 0x2159CA60u;
    static constexpr ::std::uintptr_t kRva_get_areaSize_Injected = 0x2159CD50u;
    static constexpr ::std::uintptr_t kRva_set_areaSize_Injected = 0x2159CD80u;
    static constexpr ::std::uintptr_t kRva_GetLinePoint_Injected = 0x2159CEB0u;
    static constexpr ::std::uintptr_t kRva_SetLinePoint_Injected = 0x2159CED0u;
    static constexpr ::std::uintptr_t kRva_GetLineDirection_Injected = 0x2159CF30u;
    static constexpr ::std::uintptr_t kRva_SetLineDirection_Injected = 0x2159CF50u;
    static constexpr ::std::uintptr_t kRva_SetLightClipPlaneData_Injected = 0x2159D1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Light_TypeDefinitionIndex = 4145u;
#pragma pack(push, 1)
class Light : public ::UnityEngine::Behaviour {
public:
    using EParticleLightEvent = ::UnityEngine::Light__EParticleLightEvent;
    using OnParticleLightEvent = ::UnityEngine::Light__OnParticleLightEvent;
    ::System::Int32 m_BakedIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Light__OnParticleLightEvent** StaticGet_psLightCb() noexcept {
        return reinterpret_cast<::UnityEngine::Light__OnParticleLightEvent**>(::Il2CppClass::GetStaticFieldFromIndex(Light_TypeDefinitionIndex, 0x4880u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2159D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_type = ::UnityEngine::LightType (*)(void*, const ::MethodInfo*);
    struct Hook_get_type { static constexpr ::std::uintptr_t rva = 0x2159C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_type"; using Fn = Fn_get_type; };
    ::UnityEngine::LightType get_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LightType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_type = ::System::Void (*)(void*, ::UnityEngine::LightType, const ::MethodInfo*);
    struct Hook_set_type { static constexpr ::std::uintptr_t rva = 0x2159C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_type"; using Fn = Fn_set_type; };
    ::System::Void set_type(::UnityEngine::LightType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LightType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shape = ::UnityEngine::LightShape (*)(void*, const ::MethodInfo*);
    struct Hook_get_shape { static constexpr ::std::uintptr_t rva = 0x2159C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shape"; using Fn = Fn_get_shape; };
    ::UnityEngine::LightShape get_shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LightShape (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shape = ::System::Void (*)(void*, ::UnityEngine::LightShape, const ::MethodInfo*);
    struct Hook_set_shape { static constexpr ::std::uintptr_t rva = 0x2159C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shape"; using Fn = Fn_set_shape; };
    ::System::Void set_shape(::UnityEngine::LightShape a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LightShape, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_spotAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_spotAngle { static constexpr ::std::uintptr_t rva = 0x2159C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spotAngle"; using Fn = Fn_get_spotAngle; };
    ::System::Single get_spotAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SPOTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SPOTANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spotAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_spotAngle { static constexpr ::std::uintptr_t rva = 0x2159C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spotAngle"; using Fn = Fn_set_spotAngle; };
    ::System::Void set_spotAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SPOTANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SPOTANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_innerSpotAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_innerSpotAngle { static constexpr ::std::uintptr_t rva = 0x2159C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_innerSpotAngle"; using Fn = Fn_get_innerSpotAngle; };
    ::System::Single get_innerSpotAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_INNERSPOTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_INNERSPOTANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_innerSpotAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_innerSpotAngle { static constexpr ::std::uintptr_t rva = 0x2159C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_innerSpotAngle"; using Fn = Fn_set_innerSpotAngle; };
    ::System::Void set_innerSpotAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_INNERSPOTANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_INNERSPOTANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x2159C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_color = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x2159C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorTemperature = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorTemperature { static constexpr ::std::uintptr_t rva = 0x2159C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorTemperature"; using Fn = Fn_get_colorTemperature; };
    ::System::Single get_colorTemperature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_COLORTEMPERATURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_COLORTEMPERATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorTemperature = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_colorTemperature { static constexpr ::std::uintptr_t rva = 0x2159C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorTemperature"; using Fn = Fn_set_colorTemperature; };
    ::System::Void set_colorTemperature(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_COLORTEMPERATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_COLORTEMPERATURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useColorTemperature = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useColorTemperature { static constexpr ::std::uintptr_t rva = 0x2159C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useColorTemperature"; using Fn = Fn_get_useColorTemperature; };
    ::System::Boolean get_useColorTemperature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_USECOLORTEMPERATURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_USECOLORTEMPERATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useColorTemperature = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useColorTemperature { static constexpr ::std::uintptr_t rva = 0x2159C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useColorTemperature"; using Fn = Fn_set_useColorTemperature; };
    ::System::Void set_useColorTemperature(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_USECOLORTEMPERATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_USECOLORTEMPERATURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_intensity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_intensity { static constexpr ::std::uintptr_t rva = 0x2159C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_intensity"; using Fn = Fn_get_intensity; };
    ::System::Single get_intensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_INTENSITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_INTENSITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_intensity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_intensity { static constexpr ::std::uintptr_t rva = 0x2159C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_intensity"; using Fn = Fn_set_intensity; };
    ::System::Void set_intensity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_INTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_INTENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bounceIntensity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounceIntensity { static constexpr ::std::uintptr_t rva = 0x2159C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounceIntensity"; using Fn = Fn_get_bounceIntensity; };
    ::System::Single get_bounceIntensity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BOUNCEINTENSITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BOUNCEINTENSITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bounceIntensity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_bounceIntensity { static constexpr ::std::uintptr_t rva = 0x2159C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bounceIntensity"; using Fn = Fn_set_bounceIntensity; };
    ::System::Void set_bounceIntensity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_BOUNCEINTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_BOUNCEINTENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useBoundingSphereOverride = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useBoundingSphereOverride { static constexpr ::std::uintptr_t rva = 0x2159C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useBoundingSphereOverride"; using Fn = Fn_get_useBoundingSphereOverride; };
    ::System::Boolean get_useBoundingSphereOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_USEBOUNDINGSPHEREOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_USEBOUNDINGSPHEREOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useBoundingSphereOverride = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useBoundingSphereOverride { static constexpr ::std::uintptr_t rva = 0x2159C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useBoundingSphereOverride"; using Fn = Fn_set_useBoundingSphereOverride; };
    ::System::Void set_useBoundingSphereOverride(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_USEBOUNDINGSPHEREOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_USEBOUNDINGSPHEREOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_boundingSphereOverride = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_boundingSphereOverride { static constexpr ::std::uintptr_t rva = 0x2159C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boundingSphereOverride"; using Fn = Fn_get_boundingSphereOverride; };
    ::UnityEngine::Vector4 get_boundingSphereOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BOUNDINGSPHEREOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BOUNDINGSPHEREOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_boundingSphereOverride = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_boundingSphereOverride { static constexpr ::std::uintptr_t rva = 0x2159C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_boundingSphereOverride"; using Fn = Fn_set_boundingSphereOverride; };
    ::System::Void set_boundingSphereOverride(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_BOUNDINGSPHEREOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_BOUNDINGSPHEREOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowCustomResolution = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowCustomResolution { static constexpr ::std::uintptr_t rva = 0x2159C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowCustomResolution"; using Fn = Fn_get_shadowCustomResolution; };
    ::System::Int32 get_shadowCustomResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWCUSTOMRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWCUSTOMRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowCustomResolution = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_shadowCustomResolution { static constexpr ::std::uintptr_t rva = 0x2159C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowCustomResolution"; using Fn = Fn_set_shadowCustomResolution; };
    ::System::Void set_shadowCustomResolution(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWCUSTOMRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWCUSTOMRESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowBias = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowBias { static constexpr ::std::uintptr_t rva = 0x2159C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowBias"; using Fn = Fn_get_shadowBias; };
    ::System::Single get_shadowBias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWBIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWBIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowBias = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowBias { static constexpr ::std::uintptr_t rva = 0x2159C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowBias"; using Fn = Fn_set_shadowBias; };
    ::System::Void set_shadowBias(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWBIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWBIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowNormalBias = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowNormalBias { static constexpr ::std::uintptr_t rva = 0x2159C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowNormalBias"; using Fn = Fn_get_shadowNormalBias; };
    ::System::Single get_shadowNormalBias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWNORMALBIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWNORMALBIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowNormalBias = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowNormalBias { static constexpr ::std::uintptr_t rva = 0x2159C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowNormalBias"; using Fn = Fn_set_shadowNormalBias; };
    ::System::Void set_shadowNormalBias(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWNORMALBIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWNORMALBIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowNearPlane = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowNearPlane { static constexpr ::std::uintptr_t rva = 0x2159C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowNearPlane"; using Fn = Fn_get_shadowNearPlane; };
    ::System::Single get_shadowNearPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWNEARPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWNEARPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowNearPlane = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowNearPlane { static constexpr ::std::uintptr_t rva = 0x2159C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowNearPlane"; using Fn = Fn_set_shadowNearPlane; };
    ::System::Void set_shadowNearPlane(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWNEARPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWNEARPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useShadowMatrixOverride = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useShadowMatrixOverride { static constexpr ::std::uintptr_t rva = 0x2159C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useShadowMatrixOverride"; using Fn = Fn_get_useShadowMatrixOverride; };
    ::System::Boolean get_useShadowMatrixOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_USESHADOWMATRIXOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_USESHADOWMATRIXOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useShadowMatrixOverride = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useShadowMatrixOverride { static constexpr ::std::uintptr_t rva = 0x2159C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useShadowMatrixOverride"; using Fn = Fn_set_useShadowMatrixOverride; };
    ::System::Void set_useShadowMatrixOverride(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_USESHADOWMATRIXOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_USESHADOWMATRIXOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowMatrixOverride = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowMatrixOverride { static constexpr ::std::uintptr_t rva = 0x2159C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowMatrixOverride"; using Fn = Fn_get_shadowMatrixOverride; };
    ::UnityEngine::Matrix4x4 get_shadowMatrixOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWMATRIXOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWMATRIXOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowMatrixOverride = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_shadowMatrixOverride { static constexpr ::std::uintptr_t rva = 0x2159C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowMatrixOverride"; using Fn = Fn_set_shadowMatrixOverride; };
    ::System::Void set_shadowMatrixOverride(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWMATRIXOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWMATRIXOVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_range = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_range { static constexpr ::std::uintptr_t rva = 0x2159C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_range"; using Fn = Fn_get_range; };
    ::System::Single get_range(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_RANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_RANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_range = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_range { static constexpr ::std::uintptr_t rva = 0x2159C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_range"; using Fn = Fn_set_range; };
    ::System::Void set_range(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_RANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_RANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flare = ::UnityEngine::Flare* (*)(void*, const ::MethodInfo*);
    struct Hook_get_flare { static constexpr ::std::uintptr_t rva = 0x2159C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_flare"; using Fn = Fn_get_flare; };
    ::UnityEngine::Flare* get_flare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_FLARE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Flare* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_FLARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_flare = ::System::Void (*)(void*, ::UnityEngine::Flare*, const ::MethodInfo*);
    struct Hook_set_flare { static constexpr ::std::uintptr_t rva = 0x2159C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_flare"; using Fn = Fn_set_flare; };
    ::System::Void set_flare(::UnityEngine::Flare* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_FLARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Flare*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_FLARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bakingOutput = ::UnityEngine::LightBakingOutput (*)(void*, const ::MethodInfo*);
    struct Hook_get_bakingOutput { static constexpr ::std::uintptr_t rva = 0x2159C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bakingOutput"; using Fn = Fn_get_bakingOutput; };
    ::UnityEngine::LightBakingOutput get_bakingOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BAKINGOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LightBakingOutput (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BAKINGOUTPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bakingOutput = ::System::Void (*)(void*, ::UnityEngine::LightBakingOutput, const ::MethodInfo*);
    struct Hook_set_bakingOutput { static constexpr ::std::uintptr_t rva = 0x2159CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bakingOutput"; using Fn = Fn_set_bakingOutput; };
    ::System::Void set_bakingOutput(::UnityEngine::LightBakingOutput a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_BAKINGOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LightBakingOutput, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_BAKINGOUTPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cullingMask = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cullingMask { static constexpr ::std::uintptr_t rva = 0x2159CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cullingMask"; using Fn = Fn_get_cullingMask; };
    ::System::Int32 get_cullingMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_CULLINGMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_CULLINGMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cullingMask = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_cullingMask { static constexpr ::std::uintptr_t rva = 0x2159CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cullingMask"; using Fn = Fn_set_cullingMask; };
    ::System::Void set_cullingMask(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_CULLINGMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_CULLINGMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderingLayerMask = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderingLayerMask { static constexpr ::std::uintptr_t rva = 0x2159CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderingLayerMask"; using Fn = Fn_get_renderingLayerMask; };
    ::System::Int32 get_renderingLayerMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_RENDERINGLAYERMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_RENDERINGLAYERMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderingLayerMask = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_renderingLayerMask { static constexpr ::std::uintptr_t rva = 0x2159CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderingLayerMask"; using Fn = Fn_set_renderingLayerMask; };
    ::System::Void set_renderingLayerMask(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_RENDERINGLAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_RENDERINGLAYERMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lightShadowCasterMode = ::UnityEngine::LightShadowCasterMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_lightShadowCasterMode { static constexpr ::std::uintptr_t rva = 0x2159CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lightShadowCasterMode"; using Fn = Fn_get_lightShadowCasterMode; };
    ::UnityEngine::LightShadowCasterMode get_lightShadowCasterMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_LIGHTSHADOWCASTERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LightShadowCasterMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_LIGHTSHADOWCASTERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lightShadowCasterMode = ::System::Void (*)(void*, ::UnityEngine::LightShadowCasterMode, const ::MethodInfo*);
    struct Hook_set_lightShadowCasterMode { static constexpr ::std::uintptr_t rva = 0x2159CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lightShadowCasterMode"; using Fn = Fn_set_lightShadowCasterMode; };
    ::System::Void set_lightShadowCasterMode(::UnityEngine::LightShadowCasterMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_LIGHTSHADOWCASTERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LightShadowCasterMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_LIGHTSHADOWCASTERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x2159CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shadows = ::UnityEngine::LightShadows (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadows { static constexpr ::std::uintptr_t rva = 0x2159CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadows"; using Fn = Fn_get_shadows; };
    ::UnityEngine::LightShadows get_shadows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LightShadows (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadows = ::System::Void (*)(void*, ::UnityEngine::LightShadows, const ::MethodInfo*);
    struct Hook_set_shadows { static constexpr ::std::uintptr_t rva = 0x2159CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadows"; using Fn = Fn_set_shadows; };
    ::System::Void set_shadows(::UnityEngine::LightShadows a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LightShadows, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowStrength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowStrength { static constexpr ::std::uintptr_t rva = 0x2159CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowStrength"; using Fn = Fn_get_shadowStrength; };
    ::System::Single get_shadowStrength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWSTRENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWSTRENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowStrength = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowStrength { static constexpr ::std::uintptr_t rva = 0x2159CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowStrength"; using Fn = Fn_set_shadowStrength; };
    ::System::Void set_shadowStrength(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWSTRENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWSTRENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowResolution = ::UnityEngine::Rendering::LightShadowResolution (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowResolution { static constexpr ::std::uintptr_t rva = 0x2159CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowResolution"; using Fn = Fn_get_shadowResolution; };
    ::UnityEngine::Rendering::LightShadowResolution get_shadowResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::LightShadowResolution (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowResolution = ::System::Void (*)(void*, ::UnityEngine::Rendering::LightShadowResolution, const ::MethodInfo*);
    struct Hook_set_shadowResolution { static constexpr ::std::uintptr_t rva = 0x2159CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowResolution"; using Fn = Fn_set_shadowResolution; };
    ::System::Void set_shadowResolution(::UnityEngine::Rendering::LightShadowResolution a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::LightShadowResolution, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWRESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowSoftness = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowSoftness { static constexpr ::std::uintptr_t rva = 0x2159CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowSoftness"; using Fn = Fn_get_shadowSoftness; };
    ::System::Single get_shadowSoftness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWSOFTNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWSOFTNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowSoftness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowSoftness { static constexpr ::std::uintptr_t rva = 0x2159CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowSoftness"; using Fn = Fn_set_shadowSoftness; };
    ::System::Void set_shadowSoftness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWSOFTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWSOFTNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowSoftnessFade = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowSoftnessFade { static constexpr ::std::uintptr_t rva = 0x2159CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowSoftnessFade"; using Fn = Fn_get_shadowSoftnessFade; };
    ::System::Single get_shadowSoftnessFade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWSOFTNESSFADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWSOFTNESSFADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowSoftnessFade = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowSoftnessFade { static constexpr ::std::uintptr_t rva = 0x2159CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowSoftnessFade"; using Fn = Fn_set_shadowSoftnessFade; };
    ::System::Void set_shadowSoftnessFade(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWSOFTNESSFADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWSOFTNESSFADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_layerShadowCullDistances = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_layerShadowCullDistances { static constexpr ::std::uintptr_t rva = 0x2159CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layerShadowCullDistances"; using Fn = Fn_get_layerShadowCullDistances; };
    ::Il2CppArray<::System::Single>* get_layerShadowCullDistances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_LAYERSHADOWCULLDISTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_LAYERSHADOWCULLDISTANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_layerShadowCullDistances = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_set_layerShadowCullDistances { static constexpr ::std::uintptr_t rva = 0x2159CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_layerShadowCullDistances"; using Fn = Fn_set_layerShadowCullDistances; };
    ::System::Void set_layerShadowCullDistances(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_LAYERSHADOWCULLDISTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_LAYERSHADOWCULLDISTANCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cookieSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_cookieSize { static constexpr ::std::uintptr_t rva = 0x2159CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cookieSize"; using Fn = Fn_get_cookieSize; };
    ::System::Single get_cookieSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_COOKIESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_COOKIESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cookieSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_cookieSize { static constexpr ::std::uintptr_t rva = 0x2159CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cookieSize"; using Fn = Fn_set_cookieSize; };
    ::System::Void set_cookieSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_COOKIESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_COOKIESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cookie = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_cookie { static constexpr ::std::uintptr_t rva = 0x2159CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cookie"; using Fn = Fn_get_cookie; };
    ::UnityEngine::Texture* get_cookie(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_COOKIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_COOKIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cookie = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_cookie { static constexpr ::std::uintptr_t rva = 0x2159CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cookie"; using Fn = Fn_set_cookie; };
    ::System::Void set_cookie(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_COOKIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_COOKIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_spotIESTex = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_spotIESTex { static constexpr ::std::uintptr_t rva = 0x2159CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spotIESTex"; using Fn = Fn_get_spotIESTex; };
    ::UnityEngine::Texture* get_spotIESTex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SPOTIESTEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SPOTIESTEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spotIESTex = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_spotIESTex { static constexpr ::std::uintptr_t rva = 0x2159CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spotIESTex"; using Fn = Fn_set_spotIESTex; };
    ::System::Void set_spotIESTex(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SPOTIESTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SPOTIESTEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bakedShadowMap = ::UnityEngine::TextAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bakedShadowMap { static constexpr ::std::uintptr_t rva = 0x2159CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bakedShadowMap"; using Fn = Fn_get_bakedShadowMap; };
    ::UnityEngine::TextAsset* get_bakedShadowMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bakedShadowMap = ::System::Void (*)(void*, ::UnityEngine::TextAsset*, const ::MethodInfo*);
    struct Hook_set_bakedShadowMap { static constexpr ::std::uintptr_t rva = 0x2159CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bakedShadowMap"; using Fn = Fn_set_bakedShadowMap; };
    ::System::Void set_bakedShadowMap(::UnityEngine::TextAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_BAKEDSHADOWMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_BAKEDSHADOWMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bakedShadowMapEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bakedShadowMapEnabled { static constexpr ::std::uintptr_t rva = 0x2159CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bakedShadowMapEnabled"; using Fn = Fn_get_bakedShadowMapEnabled; };
    ::System::Boolean get_bakedShadowMapEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAPENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAPENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bakedShadowMapEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bakedShadowMapEnabled { static constexpr ::std::uintptr_t rva = 0x2159CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bakedShadowMapEnabled"; using Fn = Fn_set_bakedShadowMapEnabled; };
    ::System::Void set_bakedShadowMapEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_BAKEDSHADOWMAPENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_BAKEDSHADOWMAPENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bakedShadowMapHighQuality = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bakedShadowMapHighQuality { static constexpr ::std::uintptr_t rva = 0x2159CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bakedShadowMapHighQuality"; using Fn = Fn_get_bakedShadowMapHighQuality; };
    ::System::Boolean get_bakedShadowMapHighQuality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAPHIGHQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAPHIGHQUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bakedShadowMapHighQuality = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bakedShadowMapHighQuality { static constexpr ::std::uintptr_t rva = 0x2159CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bakedShadowMapHighQuality"; using Fn = Fn_set_bakedShadowMapHighQuality; };
    ::System::Void set_bakedShadowMapHighQuality(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_BAKEDSHADOWMAPHIGHQUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_BAKEDSHADOWMAPHIGHQUALITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bakedHybirdDynamicShadow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bakedHybirdDynamicShadow { static constexpr ::std::uintptr_t rva = 0x2159CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bakedHybirdDynamicShadow"; using Fn = Fn_get_bakedHybirdDynamicShadow; };
    ::System::Boolean get_bakedHybirdDynamicShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BAKEDHYBIRDDYNAMICSHADOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BAKEDHYBIRDDYNAMICSHADOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bakedHybirdDynamicShadow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bakedHybirdDynamicShadow { static constexpr ::std::uintptr_t rva = 0x2159CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bakedHybirdDynamicShadow"; using Fn = Fn_set_bakedHybirdDynamicShadow; };
    ::System::Void set_bakedHybirdDynamicShadow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_BAKEDHYBIRDDYNAMICSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_BAKEDHYBIRDDYNAMICSHADOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bakedShadowmapResolution = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_bakedShadowmapResolution { static constexpr ::std::uintptr_t rva = 0x2159CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bakedShadowmapResolution"; using Fn = Fn_get_bakedShadowmapResolution; };
    ::System::Int32 get_bakedShadowmapResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAPRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAPRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_currentShadowmapResolution = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentShadowmapResolution { static constexpr ::std::uintptr_t rva = 0x2159CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentShadowmapResolution"; using Fn = Fn_get_currentShadowmapResolution; };
    ::System::Int32 get_currentShadowmapResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_CURRENTSHADOWMAPRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_CURRENTSHADOWMAPRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bakedDesiredShadowmapResolution = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_bakedDesiredShadowmapResolution { static constexpr ::std::uintptr_t rva = 0x2159CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bakedDesiredShadowmapResolution"; using Fn = Fn_get_bakedDesiredShadowmapResolution; };
    ::System::Int32 get_bakedDesiredShadowmapResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BAKEDDESIREDSHADOWMAPRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BAKEDDESIREDSHADOWMAPRESOLUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bakedDesiredShadowmapResolution = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_bakedDesiredShadowmapResolution { static constexpr ::std::uintptr_t rva = 0x2159CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bakedDesiredShadowmapResolution"; using Fn = Fn_set_bakedDesiredShadowmapResolution; };
    ::System::Void set_bakedDesiredShadowmapResolution(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_BAKEDDESIREDSHADOWMAPRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_BAKEDDESIREDSHADOWMAPRESOLUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bakedShadowmapResolutionBias = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_bakedShadowmapResolutionBias { static constexpr ::std::uintptr_t rva = 0x2159CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bakedShadowmapResolutionBias"; using Fn = Fn_get_bakedShadowmapResolutionBias; };
    ::System::Int32 get_bakedShadowmapResolutionBias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAPRESOLUTIONBIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BAKEDSHADOWMAPRESOLUTIONBIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bakedShadowmapResolutionBias = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_bakedShadowmapResolutionBias { static constexpr ::std::uintptr_t rva = 0x2159CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bakedShadowmapResolutionBias"; using Fn = Fn_set_bakedShadowmapResolutionBias; };
    ::System::Void set_bakedShadowmapResolutionBias(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_BAKEDSHADOWMAPRESOLUTIONBIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_BAKEDSHADOWMAPRESOLUTIONBIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderMode = ::UnityEngine::LightRenderMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderMode { static constexpr ::std::uintptr_t rva = 0x2159CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderMode"; using Fn = Fn_get_renderMode; };
    ::UnityEngine::LightRenderMode get_renderMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_RENDERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LightRenderMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_RENDERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderMode = ::System::Void (*)(void*, ::UnityEngine::LightRenderMode, const ::MethodInfo*);
    struct Hook_set_renderMode { static constexpr ::std::uintptr_t rva = 0x2159CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderMode"; using Fn = Fn_set_renderMode; };
    ::System::Void set_renderMode(::UnityEngine::LightRenderMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_RENDERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LightRenderMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_RENDERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bakedIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_bakedIndex { static constexpr ::std::uintptr_t rva = 0x2159CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bakedIndex"; using Fn = Fn_get_bakedIndex; };
    ::System::Int32 get_bakedIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BAKEDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BAKEDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bakedIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_bakedIndex { static constexpr ::std::uintptr_t rva = 0x2159CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bakedIndex"; using Fn = Fn_set_bakedIndex; };
    ::System::Void set_bakedIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_BAKEDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_BAKEDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_areaSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_areaSize { static constexpr ::std::uintptr_t rva = 0x2159CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_areaSize"; using Fn = Fn_get_areaSize; };
    ::UnityEngine::Vector2 get_areaSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_AREASIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_AREASIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_areaSize = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_areaSize { static constexpr ::std::uintptr_t rva = 0x2159CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_areaSize"; using Fn = Fn_set_areaSize; };
    ::System::Void set_areaSize(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_AREASIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_AREASIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_runtimeAreaLightShape = ::UnityEngine::RuntimeAreaLightShapeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_runtimeAreaLightShape { static constexpr ::std::uintptr_t rva = 0x2159CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_runtimeAreaLightShape"; using Fn = Fn_get_runtimeAreaLightShape; };
    ::UnityEngine::RuntimeAreaLightShapeType get_runtimeAreaLightShape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_RUNTIMEAREALIGHTSHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RuntimeAreaLightShapeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_RUNTIMEAREALIGHTSHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_runtimeAreaLightShape = ::System::Void (*)(void*, ::UnityEngine::RuntimeAreaLightShapeType, const ::MethodInfo*);
    struct Hook_set_runtimeAreaLightShape { static constexpr ::std::uintptr_t rva = 0x2159CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_runtimeAreaLightShape"; using Fn = Fn_set_runtimeAreaLightShape; };
    ::System::Void set_runtimeAreaLightShape(::UnityEngine::RuntimeAreaLightShapeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_RUNTIMEAREALIGHTSHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RuntimeAreaLightShapeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_RUNTIMEAREALIGHTSHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_areaLightTex = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_areaLightTex { static constexpr ::std::uintptr_t rva = 0x2159CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_areaLightTex"; using Fn = Fn_get_areaLightTex; };
    ::UnityEngine::Texture* get_areaLightTex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_AREALIGHTTEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_AREALIGHTTEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_areaLightTex = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_areaLightTex { static constexpr ::std::uintptr_t rva = 0x2159CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_areaLightTex"; using Fn = Fn_set_areaLightTex; };
    ::System::Void set_areaLightTex(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_AREALIGHTTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_AREALIGHTTEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableAreaLightFalloff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableAreaLightFalloff { static constexpr ::std::uintptr_t rva = 0x2159CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableAreaLightFalloff"; using Fn = Fn_get_enableAreaLightFalloff; };
    ::System::Boolean get_enableAreaLightFalloff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_ENABLEAREALIGHTFALLOFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_ENABLEAREALIGHTFALLOFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableAreaLightFalloff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableAreaLightFalloff { static constexpr ::std::uintptr_t rva = 0x2159CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableAreaLightFalloff"; using Fn = Fn_set_enableAreaLightFalloff; };
    ::System::Void set_enableAreaLightFalloff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_ENABLEAREALIGHTFALLOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_ENABLEAREALIGHTFALLOFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_areaAttenFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_areaAttenFactor { static constexpr ::std::uintptr_t rva = 0x2159CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_areaAttenFactor"; using Fn = Fn_get_areaAttenFactor; };
    ::System::Single get_areaAttenFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_AREAATTENFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_AREAATTENFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_areaAttenFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_areaAttenFactor { static constexpr ::std::uintptr_t rva = 0x2159CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_areaAttenFactor"; using Fn = Fn_set_areaAttenFactor; };
    ::System::Void set_areaAttenFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_AREAATTENFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_AREAATTENFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lineRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_lineRadius { static constexpr ::std::uintptr_t rva = 0x2159CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lineRadius"; using Fn = Fn_get_lineRadius; };
    ::System::Single get_lineRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_LINERADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_LINERADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lineRadius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_lineRadius { static constexpr ::std::uintptr_t rva = 0x2159CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lineRadius"; using Fn = Fn_set_lineRadius; };
    ::System::Void set_lineRadius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_LINERADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_LINERADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_numLinePoints = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_numLinePoints { static constexpr ::std::uintptr_t rva = 0x2159CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_numLinePoints"; using Fn = Fn_get_numLinePoints; };
    ::System::Int32 get_numLinePoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_NUMLINEPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_NUMLINEPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_numLinePoints = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_numLinePoints { static constexpr ::std::uintptr_t rva = 0x2159CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_numLinePoints"; using Fn = Fn_set_numLinePoints; };
    ::System::Void set_numLinePoints(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_NUMLINEPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_NUMLINEPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNumLinePoints = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumLinePoints { static constexpr ::std::uintptr_t rva = 0x2159CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumLinePoints"; using Fn = Fn_GetNumLinePoints; };
    ::System::Int32 GetNumLinePoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GETNUMLINEPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GETNUMLINEPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLinePoint = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLinePoint { static constexpr ::std::uintptr_t rva = 0x2159CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLinePoint"; using Fn = Fn_GetLinePoint; };
    ::UnityEngine::Vector3 GetLinePoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GETLINEPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GETLINEPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLinePoint = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLinePoint { static constexpr ::std::uintptr_t rva = 0x2159CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLinePoint"; using Fn = Fn_SetLinePoint; };
    ::System::Void SetLinePoint(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SETLINEPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SETLINEPOINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLineDirection = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLineDirection { static constexpr ::std::uintptr_t rva = 0x2159CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineDirection"; using Fn = Fn_GetLineDirection; };
    ::UnityEngine::Vector3 GetLineDirection(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GETLINEDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GETLINEDIRECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLineDirection = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLineDirection { static constexpr ::std::uintptr_t rva = 0x2159CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLineDirection"; using Fn = Fn_SetLineDirection; };
    ::System::Void SetLineDirection(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SETLINEDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SETLINEDIRECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetVisRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetVisRatio { static constexpr ::std::uintptr_t rva = 0x2159CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisRatio"; using Fn = Fn_GetVisRatio; };
    ::System::Single GetVisRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GETVISRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GETVISRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVisRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVisRatio { static constexpr ::std::uintptr_t rva = 0x2159CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisRatio"; using Fn = Fn_SetVisRatio; };
    ::System::Void SetVisRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SETVISRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SETVISRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCommandBuffer = ::System::Void (*)(void*, ::UnityEngine::Rendering::LightEvent, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_AddCommandBuffer { static constexpr ::std::uintptr_t rva = 0x2159CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCommandBuffer"; using Fn = Fn_AddCommandBuffer; };
    ::System::Void AddCommandBuffer(::UnityEngine::Rendering::LightEvent a1, ::UnityEngine::Rendering::CommandBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_ADDCOMMANDBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::LightEvent, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_ADDCOMMANDBUFFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddCommandBuffer_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::LightEvent, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ShadowMapPass, const ::MethodInfo*);
    struct Hook_AddCommandBuffer_2 { static constexpr ::std::uintptr_t rva = 0x2159CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCommandBuffer"; using Fn = Fn_AddCommandBuffer_2; };
    ::System::Void AddCommandBuffer_2(::UnityEngine::Rendering::LightEvent a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::UnityEngine::Rendering::ShadowMapPass a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_ADDCOMMANDBUFFER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::LightEvent, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ShadowMapPass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_ADDCOMMANDBUFFER_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddCommandBufferAsync = ::System::Void (*)(void*, ::UnityEngine::Rendering::LightEvent, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ComputeQueueType, const ::MethodInfo*);
    struct Hook_AddCommandBufferAsync { static constexpr ::std::uintptr_t rva = 0x2159CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCommandBufferAsync"; using Fn = Fn_AddCommandBufferAsync; };
    ::System::Void AddCommandBufferAsync(::UnityEngine::Rendering::LightEvent a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::UnityEngine::Rendering::ComputeQueueType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_ADDCOMMANDBUFFERASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::LightEvent, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ComputeQueueType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_ADDCOMMANDBUFFERASYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddCommandBufferAsync_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::LightEvent, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ShadowMapPass, ::UnityEngine::Rendering::ComputeQueueType, const ::MethodInfo*);
    struct Hook_AddCommandBufferAsync_2 { static constexpr ::std::uintptr_t rva = 0x2159CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCommandBufferAsync"; using Fn = Fn_AddCommandBufferAsync_2; };
    ::System::Void AddCommandBufferAsync_2(::UnityEngine::Rendering::LightEvent a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::UnityEngine::Rendering::ShadowMapPass a3, ::UnityEngine::Rendering::ComputeQueueType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_ADDCOMMANDBUFFERASYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::LightEvent, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ShadowMapPass, ::UnityEngine::Rendering::ComputeQueueType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_ADDCOMMANDBUFFERASYNC_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveCommandBuffer = ::System::Void (*)(void*, ::UnityEngine::Rendering::LightEvent, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_RemoveCommandBuffer { static constexpr ::std::uintptr_t rva = 0x2159CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCommandBuffer"; using Fn = Fn_RemoveCommandBuffer; };
    ::System::Void RemoveCommandBuffer(::UnityEngine::Rendering::LightEvent a1, ::UnityEngine::Rendering::CommandBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_REMOVECOMMANDBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::LightEvent, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_REMOVECOMMANDBUFFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveCommandBuffers = ::System::Void (*)(void*, ::UnityEngine::Rendering::LightEvent, const ::MethodInfo*);
    struct Hook_RemoveCommandBuffers { static constexpr ::std::uintptr_t rva = 0x2159CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCommandBuffers"; using Fn = Fn_RemoveCommandBuffers; };
    ::System::Void RemoveCommandBuffers(::UnityEngine::Rendering::LightEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_REMOVECOMMANDBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::LightEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_REMOVECOMMANDBUFFERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAllCommandBuffers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllCommandBuffers { static constexpr ::std::uintptr_t rva = 0x2159CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllCommandBuffers"; using Fn = Fn_RemoveAllCommandBuffers; };
    ::System::Void RemoveAllCommandBuffers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_REMOVEALLCOMMANDBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_REMOVEALLCOMMANDBUFFERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCommandBuffers = ::Il2CppArray<::UnityEngine::Rendering::CommandBuffer*>* (*)(void*, ::UnityEngine::Rendering::LightEvent, const ::MethodInfo*);
    struct Hook_GetCommandBuffers { static constexpr ::std::uintptr_t rva = 0x2159D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCommandBuffers"; using Fn = Fn_GetCommandBuffers; };
    ::Il2CppArray<::UnityEngine::Rendering::CommandBuffer*>* GetCommandBuffers(::UnityEngine::Rendering::LightEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GETCOMMANDBUFFERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rendering::CommandBuffer*>* (*)(void*, ::UnityEngine::Rendering::LightEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GETCOMMANDBUFFERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_commandBufferCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_commandBufferCount { static constexpr ::std::uintptr_t rva = 0x2159D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_commandBufferCount"; using Fn = Fn_get_commandBufferCount; };
    ::System::Int32 get_commandBufferCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_COMMANDBUFFERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_COMMANDBUFFERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pixelLightCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_pixelLightCount { static constexpr ::std::uintptr_t rva = 0x2159D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelLightCount"; using Fn = Fn_get_pixelLightCount; };
    static ::System::Int32 get_pixelLightCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_PIXELLIGHTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_PIXELLIGHTCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_pixelLightCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_pixelLightCount { static constexpr ::std::uintptr_t rva = 0x2159D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pixelLightCount"; using Fn = Fn_set_pixelLightCount; };
    static ::System::Void set_pixelLightCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_PIXELLIGHTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_PIXELLIGHTCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLights = ::Il2CppArray<::UnityEngine::Light*>* (*)(::UnityEngine::LightType, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLights { static constexpr ::std::uintptr_t rva = 0x2159D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLights"; using Fn = Fn_GetLights; };
    static ::Il2CppArray<::UnityEngine::Light*>* GetLights(::UnityEngine::LightType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GETLIGHTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Light*>* (*)(::UnityEngine::LightType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GETLIGHTS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_shadowConstantBias = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowConstantBias { static constexpr ::std::uintptr_t rva = 0x2159D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowConstantBias"; using Fn = Fn_get_shadowConstantBias; };
    ::System::Single get_shadowConstantBias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWCONSTANTBIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWCONSTANTBIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowConstantBias = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowConstantBias { static constexpr ::std::uintptr_t rva = 0x2159D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowConstantBias"; using Fn = Fn_set_shadowConstantBias; };
    ::System::Void set_shadowConstantBias(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWCONSTANTBIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWCONSTANTBIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowObjectSizeBias = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowObjectSizeBias { static constexpr ::std::uintptr_t rva = 0x2159D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowObjectSizeBias"; using Fn = Fn_get_shadowObjectSizeBias; };
    ::System::Single get_shadowObjectSizeBias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWOBJECTSIZEBIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWOBJECTSIZEBIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowObjectSizeBias = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowObjectSizeBias { static constexpr ::std::uintptr_t rva = 0x2159D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowObjectSizeBias"; using Fn = Fn_set_shadowObjectSizeBias; };
    ::System::Void set_shadowObjectSizeBias(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWOBJECTSIZEBIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWOBJECTSIZEBIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_attenuate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_attenuate { static constexpr ::std::uintptr_t rva = 0x2159D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_attenuate"; using Fn = Fn_get_attenuate; };
    ::System::Boolean get_attenuate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_ATTENUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_ATTENUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_attenuate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_attenuate { static constexpr ::std::uintptr_t rva = 0x2159D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_attenuate"; using Fn = Fn_set_attenuate; };
    ::System::Void set_attenuate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_ATTENUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_ATTENUATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vCMask = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_vCMask { static constexpr ::std::uintptr_t rva = 0x2159D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vCMask"; using Fn = Fn_get_vCMask; };
    ::System::Byte get_vCMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_VCMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_VCMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vCMask = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_set_vCMask { static constexpr ::std::uintptr_t rva = 0x2159D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vCMask"; using Fn = Fn_set_vCMask; };
    ::System::Void set_vCMask(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_VCMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_VCMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLightData = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfo*, const ::MethodInfo*);
    struct Hook_UpdateLightData { static constexpr ::std::uintptr_t rva = 0x2159D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightData"; using Fn = Fn_UpdateLightData; };
    ::System::Void UpdateLightData(::UnityEngine::Rendering::CRPLightInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_UPDATELIGHTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_UPDATELIGHTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetLightData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLightData { static constexpr ::std::uintptr_t rva = 0x2159D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLightData"; using Fn = Fn_ResetLightData; };
    ::System::Void ResetLightData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_RESETLIGHTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_RESETLIGHTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLightDataCommon = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoCommon*, const ::MethodInfo*);
    struct Hook_UpdateLightDataCommon { static constexpr ::std::uintptr_t rva = 0x2159D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightDataCommon"; using Fn = Fn_UpdateLightDataCommon; };
    ::System::Void UpdateLightDataCommon(::UnityEngine::Rendering::CRPLightInfoCommon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_UPDATELIGHTDATACOMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoCommon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_UPDATELIGHTDATACOMMON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLightMeshStencil = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightMeshStencil*, const ::MethodInfo*);
    struct Hook_UpdateLightMeshStencil { static constexpr ::std::uintptr_t rva = 0x2159D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightMeshStencil"; using Fn = Fn_UpdateLightMeshStencil; };
    ::System::Void UpdateLightMeshStencil(::UnityEngine::Rendering::CRPLightMeshStencil* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_UPDATELIGHTMESHSTENCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightMeshStencil*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_UPDATELIGHTMESHSTENCIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLightDataSpot = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoCommon*, ::UnityEngine::Rendering::CRPLightInfoSpot*, const ::MethodInfo*);
    struct Hook_UpdateLightDataSpot { static constexpr ::std::uintptr_t rva = 0x2159D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightDataSpot"; using Fn = Fn_UpdateLightDataSpot; };
    ::System::Void UpdateLightDataSpot(::UnityEngine::Rendering::CRPLightInfoCommon* a1, ::UnityEngine::Rendering::CRPLightInfoSpot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_UPDATELIGHTDATASPOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoCommon*, ::UnityEngine::Rendering::CRPLightInfoSpot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_UPDATELIGHTDATASPOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateLightDataLocal = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoCommon*, ::UnityEngine::Rendering::CRPLightInfoLocal*, const ::MethodInfo*);
    struct Hook_UpdateLightDataLocal { static constexpr ::std::uintptr_t rva = 0x2159D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightDataLocal"; using Fn = Fn_UpdateLightDataLocal; };
    ::System::Void UpdateLightDataLocal(::UnityEngine::Rendering::CRPLightInfoCommon* a1, ::UnityEngine::Rendering::CRPLightInfoLocal* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_UPDATELIGHTDATALOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoCommon*, ::UnityEngine::Rendering::CRPLightInfoLocal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_UPDATELIGHTDATALOCAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateLightDataLocal2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoLocal*, const ::MethodInfo*);
    struct Hook_UpdateLightDataLocal2 { static constexpr ::std::uintptr_t rva = 0x2159D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightDataLocal2"; using Fn = Fn_UpdateLightDataLocal2; };
    ::System::Void UpdateLightDataLocal2(::UnityEngine::Rendering::CRPLightInfoLocal* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_UPDATELIGHTDATALOCAL2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoLocal*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_UPDATELIGHTDATALOCAL2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLightDataLocalSpot = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoCommon*, ::UnityEngine::Rendering::CRPLightInfoLocal*, ::UnityEngine::Rendering::CRPLightInfoSpot*, const ::MethodInfo*);
    struct Hook_UpdateLightDataLocalSpot { static constexpr ::std::uintptr_t rva = 0x2159D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightDataLocalSpot"; using Fn = Fn_UpdateLightDataLocalSpot; };
    ::System::Void UpdateLightDataLocalSpot(::UnityEngine::Rendering::CRPLightInfoCommon* a1, ::UnityEngine::Rendering::CRPLightInfoLocal* a2, ::UnityEngine::Rendering::CRPLightInfoSpot* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_UPDATELIGHTDATALOCALSPOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoCommon*, ::UnityEngine::Rendering::CRPLightInfoLocal*, ::UnityEngine::Rendering::CRPLightInfoSpot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_UPDATELIGHTDATALOCALSPOT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateLightDataArea = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoCommon*, ::UnityEngine::Rendering::CRPLightInfoArea*, const ::MethodInfo*);
    struct Hook_UpdateLightDataArea { static constexpr ::std::uintptr_t rva = 0x2159D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightDataArea"; using Fn = Fn_UpdateLightDataArea; };
    ::System::Void UpdateLightDataArea(::UnityEngine::Rendering::CRPLightInfoCommon* a1, ::UnityEngine::Rendering::CRPLightInfoArea* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_UPDATELIGHTDATAAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoCommon*, ::UnityEngine::Rendering::CRPLightInfoArea*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_UPDATELIGHTDATAAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateLightDataDebug = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightDebugInfo*, const ::MethodInfo*);
    struct Hook_UpdateLightDataDebug { static constexpr ::std::uintptr_t rva = 0x2159D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightDataDebug"; using Fn = Fn_UpdateLightDataDebug; };
    ::System::Void UpdateLightDataDebug(::UnityEngine::Rendering::CRPLightDebugInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_UPDATELIGHTDATADEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightDebugInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_UPDATELIGHTDATADEBUG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLightDataFade = ::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoFade*, const ::MethodInfo*);
    struct Hook_UpdateLightDataFade { static constexpr ::std::uintptr_t rva = 0x2159D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightDataFade"; using Fn = Fn_UpdateLightDataFade; };
    ::System::Void UpdateLightDataFade(::UnityEngine::Rendering::CRPLightInfoFade* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_UPDATELIGHTDATAFADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CRPLightInfoFade*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_UPDATELIGHTDATAFADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLightDistanceFadeCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_SetLightDistanceFadeCurve { static constexpr ::std::uintptr_t rva = 0x2159D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightDistanceFadeCurve"; using Fn = Fn_SetLightDistanceFadeCurve; };
    ::System::Void SetLightDistanceFadeCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SETLIGHTDISTANCEFADECURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SETLIGHTDISTANCEFADECURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNumLightClipPlane = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNumLightClipPlane { static constexpr ::std::uintptr_t rva = 0x2159D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNumLightClipPlane"; using Fn = Fn_SetNumLightClipPlane; };
    ::System::Void SetNumLightClipPlane(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SETNUMLIGHTCLIPPLANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SETNUMLIGHTCLIPPLANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLightClipPlaneData = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_SetLightClipPlaneData { static constexpr ::std::uintptr_t rva = 0x2159D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightClipPlaneData"; using Fn = Fn_SetLightClipPlaneData; };
    ::System::Void SetLightClipPlaneData(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SETLIGHTCLIPPLANEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SETLIGHTCLIPPLANEDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetLightClipPlaneFadeDistance = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLightClipPlaneFadeDistance { static constexpr ::std::uintptr_t rva = 0x2159D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightClipPlaneFadeDistance"; using Fn = Fn_SetLightClipPlaneFadeDistance; };
    ::System::Void SetLightClipPlaneFadeDistance(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SETLIGHTCLIPPLANEFADEDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SETLIGHTCLIPPLANEFADEDISTANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateLightAsyncLoadedData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLightAsyncLoadedData { static constexpr ::std::uintptr_t rva = 0x2159D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLightAsyncLoadedData"; using Fn = Fn_UpdateLightAsyncLoadedData; };
    ::System::Void UpdateLightAsyncLoadedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_UPDATELIGHTASYNCLOADEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_UPDATELIGHTASYNCLOADEDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGeometryShadow = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::CRPRectShadowSerialize>*, const ::MethodInfo*);
    struct Hook_SetGeometryShadow { static constexpr ::std::uintptr_t rva = 0x2159D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGeometryShadow"; using Fn = Fn_SetGeometryShadow; };
    ::System::Void SetGeometryShadow(::Il2CppList<::UnityEngine::CRPRectShadowSerialize>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SETGEOMETRYSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::CRPRectShadowSerialize>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SETGEOMETRYSHADOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGeometryAABB = ::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_SetGeometryAABB { static constexpr ::std::uintptr_t rva = 0x2159D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGeometryAABB"; using Fn = Fn_SetGeometryAABB; };
    ::System::Void SetGeometryAABB(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SETGEOMETRYAABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SETGEOMETRYAABB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoParticleLightEvent_Internal = ::System::Void (*)(::UnityEngine::Light*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DoParticleLightEvent_Internal { static constexpr ::std::uintptr_t rva = 0x2159D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoParticleLightEvent_Internal"; using Fn = Fn_DoParticleLightEvent_Internal; };
    static ::System::Void DoParticleLightEvent_Internal(::UnityEngine::Light* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_DOPARTICLELIGHTEVENT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Light*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_DOPARTICLELIGHTEVENT_INTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_color_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_get_color_Injected { static constexpr ::std::uintptr_t rva = 0x2159C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color_Injected"; using Fn = Fn_get_color_Injected; };
    ::System::Void get_color_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_COLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_COLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_color_Injected = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_set_color_Injected { static constexpr ::std::uintptr_t rva = 0x2159C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color_Injected"; using Fn = Fn_set_color_Injected; };
    ::System::Void set_color_Injected(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_COLOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_COLOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_boundingSphereOverride_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_get_boundingSphereOverride_Injected { static constexpr ::std::uintptr_t rva = 0x2159C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boundingSphereOverride_Injected"; using Fn = Fn_get_boundingSphereOverride_Injected; };
    ::System::Void get_boundingSphereOverride_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BOUNDINGSPHEREOVERRIDE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BOUNDINGSPHEREOVERRIDE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_boundingSphereOverride_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_set_boundingSphereOverride_Injected { static constexpr ::std::uintptr_t rva = 0x2159C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_boundingSphereOverride_Injected"; using Fn = Fn_set_boundingSphereOverride_Injected; };
    ::System::Void set_boundingSphereOverride_Injected(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_BOUNDINGSPHEREOVERRIDE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_BOUNDINGSPHEREOVERRIDE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowMatrixOverride_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_shadowMatrixOverride_Injected { static constexpr ::std::uintptr_t rva = 0x2159C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowMatrixOverride_Injected"; using Fn = Fn_get_shadowMatrixOverride_Injected; };
    ::System::Void get_shadowMatrixOverride_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_SHADOWMATRIXOVERRIDE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_SHADOWMATRIXOVERRIDE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_shadowMatrixOverride_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_set_shadowMatrixOverride_Injected { static constexpr ::std::uintptr_t rva = 0x2159C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowMatrixOverride_Injected"; using Fn = Fn_set_shadowMatrixOverride_Injected; };
    ::System::Void set_shadowMatrixOverride_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_SHADOWMATRIXOVERRIDE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_SHADOWMATRIXOVERRIDE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bakingOutput_Injected = ::System::Void (*)(void*, ::UnityEngine::LightBakingOutput*, const ::MethodInfo*);
    struct Hook_get_bakingOutput_Injected { static constexpr ::std::uintptr_t rva = 0x2159CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bakingOutput_Injected"; using Fn = Fn_get_bakingOutput_Injected; };
    ::System::Void get_bakingOutput_Injected(::UnityEngine::LightBakingOutput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_BAKINGOUTPUT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LightBakingOutput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_BAKINGOUTPUT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_bakingOutput_Injected = ::System::Void (*)(void*, ::UnityEngine::LightBakingOutput*, const ::MethodInfo*);
    struct Hook_set_bakingOutput_Injected { static constexpr ::std::uintptr_t rva = 0x2159CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bakingOutput_Injected"; using Fn = Fn_set_bakingOutput_Injected; };
    ::System::Void set_bakingOutput_Injected(::UnityEngine::LightBakingOutput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_BAKINGOUTPUT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LightBakingOutput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_BAKINGOUTPUT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_areaSize_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_areaSize_Injected { static constexpr ::std::uintptr_t rva = 0x2159CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_areaSize_Injected"; using Fn = Fn_get_areaSize_Injected; };
    ::System::Void get_areaSize_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GET_AREASIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GET_AREASIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_areaSize_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_areaSize_Injected { static constexpr ::std::uintptr_t rva = 0x2159CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_areaSize_Injected"; using Fn = Fn_set_areaSize_Injected; };
    ::System::Void set_areaSize_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SET_AREASIZE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SET_AREASIZE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLinePoint_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetLinePoint_Injected { static constexpr ::std::uintptr_t rva = 0x2159CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLinePoint_Injected"; using Fn = Fn_GetLinePoint_Injected; };
    ::System::Void GetLinePoint_Injected(::System::Int32 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GETLINEPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GETLINEPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLinePoint_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SetLinePoint_Injected { static constexpr ::std::uintptr_t rva = 0x2159CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLinePoint_Injected"; using Fn = Fn_SetLinePoint_Injected; };
    ::System::Void SetLinePoint_Injected(::System::Int32 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SETLINEPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SETLINEPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLineDirection_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetLineDirection_Injected { static constexpr ::std::uintptr_t rva = 0x2159CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLineDirection_Injected"; using Fn = Fn_GetLineDirection_Injected; };
    ::System::Void GetLineDirection_Injected(::System::Int32 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_GETLINEDIRECTION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_GETLINEDIRECTION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLineDirection_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_SetLineDirection_Injected { static constexpr ::std::uintptr_t rva = 0x2159CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLineDirection_Injected"; using Fn = Fn_SetLineDirection_Injected; };
    ::System::Void SetLineDirection_Injected(::System::Int32 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SETLINEDIRECTION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SETLINEDIRECTION_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLightClipPlaneData_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_SetLightClipPlaneData_Injected { static constexpr ::std::uintptr_t rva = 0x2159D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightClipPlaneData_Injected"; using Fn = Fn_SetLightClipPlaneData_Injected; };
    ::System::Void SetLightClipPlaneData_Injected(::System::Int32 a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LIGHT_SETLIGHTCLIPPLANEDATA_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LIGHT_SETLIGHTCLIPPLANEDATA_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Light) == 0x20, "Light size mismatch");
static_assert(offsetof(Light, m_BakedIndex) == 0x18, "Light.m_BakedIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
