#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"

#define UNITYENGINE_SYSTEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x215DA040)
#define UNITYENGINE_SYSTEMINFO_GET_BATTERYLEVEL_OFFSET UNITYSDK_OFFSET(0x215D9240)
#define UNITYENGINE_SYSTEMINFO_GET_BATTERYSTATUS_OFFSET UNITYSDK_OFFSET(0x215D9260)
#define UNITYENGINE_SYSTEMINFO_GET_OPERATINGSYSTEM_OFFSET UNITYSDK_OFFSET(0x215D9280)
#define UNITYENGINE_SYSTEMINFO_GET_OPERATINGSYSTEMFAMILY_OFFSET UNITYSDK_OFFSET(0x215D92A0)
#define UNITYENGINE_SYSTEMINFO_GET_PROCESSORTYPE_OFFSET UNITYSDK_OFFSET(0x215D4490)
#define UNITYENGINE_SYSTEMINFO_GET_PROCESSORFREQUENCY_OFFSET UNITYSDK_OFFSET(0x215D92D0)
#define UNITYENGINE_SYSTEMINFO_GET_PROCESSORCOUNT_OFFSET UNITYSDK_OFFSET(0x215D92F0)
#define UNITYENGINE_SYSTEMINFO_GET_SYSTEMMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x215D9310)
#define UNITYENGINE_SYSTEMINFO_GET_DEVICEUNIQUEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x215D9330)
#define UNITYENGINE_SYSTEMINFO_GET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0x215D9350)
#define UNITYENGINE_SYSTEMINFO_GET_DEVICEMODEL_OFFSET UNITYSDK_OFFSET(0x215D9370)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSACCELEROMETER_OFFSET UNITYSDK_OFFSET(0x215D9390)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSGYROSCOPE_OFFSET UNITYSDK_OFFSET(0x215D93B0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSLOCATIONSERVICE_OFFSET UNITYSDK_OFFSET(0x215D93D0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSVIBRATION_OFFSET UNITYSDK_OFFSET(0x215D93F0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSAUDIO_OFFSET UNITYSDK_OFFSET(0x215D9410)
#define UNITYENGINE_SYSTEMINFO_GET_DEVICETYPE_OFFSET UNITYSDK_OFFSET(0x215D9430)
#define UNITYENGINE_SYSTEMINFO_GET_GRAPHICSMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x215D9450)
#define UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICENAME_OFFSET UNITYSDK_OFFSET(0x215D9470)
#define UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICEVENDOR_OFFSET UNITYSDK_OFFSET(0x215D9490)
#define UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICEID_OFFSET UNITYSDK_OFFSET(0x215D94B0)
#define UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICEVENDORID_OFFSET UNITYSDK_OFFSET(0x215D94D0)
#define UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICETYPE_OFFSET UNITYSDK_OFFSET(0x215D94F0)
#define UNITYENGINE_SYSTEMINFO_GET_GRAPHICSUVSTARTSATTOP_OFFSET UNITYSDK_OFFSET(0x215D9510)
#define UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICEVERSION_OFFSET UNITYSDK_OFFSET(0x215D9530)
#define UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDRIVERVERSION_OFFSET UNITYSDK_OFFSET(0x215D9550)
#define UNITYENGINE_SYSTEMINFO_GET_GRAPHICSSHADERLEVEL_OFFSET UNITYSDK_OFFSET(0x215D9570)
#define UNITYENGINE_SYSTEMINFO_GET_GRAPHICSMULTITHREADED_OFFSET UNITYSDK_OFFSET(0x215D9590)
#define UNITYENGINE_SYSTEMINFO_GET_RENDERINGTHREADINGMODE_OFFSET UNITYSDK_OFFSET(0x215D95B0)
#define UNITYENGINE_SYSTEMINFO_GET_HASHIDDENSURFACEREMOVALONGPU_OFFSET UNITYSDK_OFFSET(0x215D95D0)
#define UNITYENGINE_SYSTEMINFO_GET_HASDYNAMICUNIFORMARRAYINDEXINGINFRAGMENTSHADERS_OFFSET UNITYSDK_OFFSET(0x215D95F0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSHADOWS_OFFSET UNITYSDK_OFFSET(0x215D9610)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSRAWSHADOWDEPTHSAMPLING_OFFSET UNITYSDK_OFFSET(0x215D9630)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSRENDERTEXTURES_OFFSET UNITYSDK_OFFSET(0x215D9650)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSMOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x215D9660)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSRENDERTOCUBEMAP_OFFSET UNITYSDK_OFFSET(0x215D9680)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSIMAGEEFFECTS_OFFSET UNITYSDK_OFFSET(0x215D9690)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTS3DTEXTURES_OFFSET UNITYSDK_OFFSET(0x215D96A0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTS2DARRAYTEXTURES_OFFSET UNITYSDK_OFFSET(0x215D96C0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTS3DRENDERTEXTURES_OFFSET UNITYSDK_OFFSET(0x215D96E0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSCUBEMAPARRAYTEXTURES_OFFSET UNITYSDK_OFFSET(0x215D9700)
#define UNITYENGINE_SYSTEMINFO_GET_COPYTEXTURESUPPORT_OFFSET UNITYSDK_OFFSET(0x215D9720)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSCOMPUTESHADERS_OFFSET UNITYSDK_OFFSET(0x215D9740)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSGEOMETRYSHADERS_OFFSET UNITYSDK_OFFSET(0x215D9760)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSTESSELLATIONSHADERS_OFFSET UNITYSDK_OFFSET(0x215D9780)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSINSTANCING_OFFSET UNITYSDK_OFFSET(0x215D97A0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSHARDWAREQUADTOPOLOGY_OFFSET UNITYSDK_OFFSET(0x215D97C0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTS32BITSINDEXBUFFER_OFFSET UNITYSDK_OFFSET(0x215D97E0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSPARSETEXTURES_OFFSET UNITYSDK_OFFSET(0x215D9800)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTEDRENDERTARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x215D9820)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSEPARATEDRENDERTARGETSBLEND_OFFSET UNITYSDK_OFFSET(0x215D9840)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTEDRANDOMWRITETARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x215D9860)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSMULTISAMPLEDTEXTURES_OFFSET UNITYSDK_OFFSET(0x215D9880)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSMULTISAMPLEAUTORESOLVE_OFFSET UNITYSDK_OFFSET(0x215D98A0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSTEXTUREWRAPMIRRORONCE_OFFSET UNITYSDK_OFFSET(0x215D98C0)
#define UNITYENGINE_SYSTEMINFO_GET_USESREVERSEDZBUFFER_OFFSET UNITYSDK_OFFSET(0x215D98E0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSTENCIL_OFFSET UNITYSDK_OFFSET(0x215D9900)
#define UNITYENGINE_SYSTEMINFO_ISVALIDENUMVALUE_OFFSET UNITYSDK_OFFSET(0x215D9910)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSRENDERTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x215D9940)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSBLENDINGONRENDERTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x215D99F0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSTEXTUREFORMAT_OFFSET UNITYSDK_OFFSET(0x215D9AA0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSVERTEXATTRIBUTEFORMAT_OFFSET UNITYSDK_OFFSET(0x215D9B40)
#define UNITYENGINE_SYSTEMINFO_GET_NPOTSUPPORT_OFFSET UNITYSDK_OFFSET(0x215D9C30)
#define UNITYENGINE_SYSTEMINFO_GET_MAXTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x215D9C50)
#define UNITYENGINE_SYSTEMINFO_GET_MAXCUBEMAPSIZE_OFFSET UNITYSDK_OFFSET(0x215D9C70)
#define UNITYENGINE_SYSTEMINFO_GET_MAXRENDERTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x215D9C90)
#define UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSVERTEX_OFFSET UNITYSDK_OFFSET(0x215D9CB0)
#define UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSFRAGMENT_OFFSET UNITYSDK_OFFSET(0x215D9CD0)
#define UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSGEOMETRY_OFFSET UNITYSDK_OFFSET(0x215D9CF0)
#define UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSDOMAIN_OFFSET UNITYSDK_OFFSET(0x215D9D10)
#define UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSHULL_OFFSET UNITYSDK_OFFSET(0x215D9D30)
#define UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSCOMPUTE_OFFSET UNITYSDK_OFFSET(0x215D9D50)
#define UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEWORKGROUPSIZE_OFFSET UNITYSDK_OFFSET(0x215D9D70)
#define UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEWORKGROUPSIZEX_OFFSET UNITYSDK_OFFSET(0x215D9D90)
#define UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEWORKGROUPSIZEY_OFFSET UNITYSDK_OFFSET(0x215D9DB0)
#define UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEWORKGROUPSIZEZ_OFFSET UNITYSDK_OFFSET(0x215D9DD0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSASYNCCOMPUTE_OFFSET UNITYSDK_OFFSET(0x215D9DF0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSGRAPHICSFENCE_OFFSET UNITYSDK_OFFSET(0x215D9E10)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSASYNCGPUREADBACK_OFFSET UNITYSDK_OFFSET(0x215D9E30)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSRAYTRACING_OFFSET UNITYSDK_OFFSET(0x215D9E50)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSETCONSTANTBUFFER_OFFSET UNITYSDK_OFFSET(0x215D9E70)
#define UNITYENGINE_SYSTEMINFO_GET_MINCONSTANTBUFFEROFFSETALIGNMENT_OFFSET UNITYSDK_OFFSET(0x215D9E90)
#define UNITYENGINE_SYSTEMINFO_GET_HASMIPMAXLEVEL_OFFSET UNITYSDK_OFFSET(0x215D9EB0)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSMIPSTREAMING_OFFSET UNITYSDK_OFFSET(0x215D9ED0)
#define UNITYENGINE_SYSTEMINFO_GET_GRAPHICSPIXELFILLRATE_OFFSET UNITYSDK_OFFSET(0x215D9EF0)
#define UNITYENGINE_SYSTEMINFO_GET_USESLOADSTOREACTIONS_OFFSET UNITYSDK_OFFSET(0x215D9F00)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSTOREANDRESOLVEACTION_OFFSET UNITYSDK_OFFSET(0x215D9F20)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSVERTEXPROGRAMS_OFFSET UNITYSDK_OFFSET(0x215D9F40)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTMETALFX_OFFSET UNITYSDK_OFFSET(0x215D9F50)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSCONSERVATIVERASTER_OFFSET UNITYSDK_OFFSET(0x215D9F70)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSKINBATCHING_OFFSET UNITYSDK_OFFSET(0x215D9F90)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSDRAWBASEDVRS_OFFSET UNITYSDK_OFFSET(0x215D9FB0)
#define UNITYENGINE_SYSTEMINFO_GETBATTERYLEVEL_OFFSET UNITYSDK_OFFSET(0x215D9250)
#define UNITYENGINE_SYSTEMINFO_GETBATTERYSTATUS_OFFSET UNITYSDK_OFFSET(0x215D9270)
#define UNITYENGINE_SYSTEMINFO_GETOPERATINGSYSTEM_OFFSET UNITYSDK_OFFSET(0x215D9290)
#define UNITYENGINE_SYSTEMINFO_GETOPERATINGSYSTEMFAMILY_OFFSET UNITYSDK_OFFSET(0x215D92B0)
#define UNITYENGINE_SYSTEMINFO_GETPROCESSORTYPE_OFFSET UNITYSDK_OFFSET(0x215D92C0)
#define UNITYENGINE_SYSTEMINFO_GETPROCESSORFREQUENCYMHZ_OFFSET UNITYSDK_OFFSET(0x215D92E0)
#define UNITYENGINE_SYSTEMINFO_GETPROCESSORCOUNT_OFFSET UNITYSDK_OFFSET(0x215D9300)
#define UNITYENGINE_SYSTEMINFO_GETPHYSICALMEMORYMB_OFFSET UNITYSDK_OFFSET(0x215D9320)
#define UNITYENGINE_SYSTEMINFO_GETDEVICEUNIQUEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x215D9340)
#define UNITYENGINE_SYSTEMINFO_GETDEVICENAME_OFFSET UNITYSDK_OFFSET(0x215D9360)
#define UNITYENGINE_SYSTEMINFO_GETDEVICEMODEL_OFFSET UNITYSDK_OFFSET(0x215D9380)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSACCELEROMETER_OFFSET UNITYSDK_OFFSET(0x215D93A0)
#define UNITYENGINE_SYSTEMINFO_ISGYROAVAILABLE_OFFSET UNITYSDK_OFFSET(0x215D93C0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSLOCATIONSERVICE_OFFSET UNITYSDK_OFFSET(0x215D93E0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSVIBRATION_OFFSET UNITYSDK_OFFSET(0x215D9400)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSAUDIO_OFFSET UNITYSDK_OFFSET(0x215D9420)
#define UNITYENGINE_SYSTEMINFO_GETDEVICETYPE_OFFSET UNITYSDK_OFFSET(0x215D9440)
#define UNITYENGINE_SYSTEMINFO_GETGRAPHICSMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x215D9460)
#define UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICENAME_OFFSET UNITYSDK_OFFSET(0x215D9480)
#define UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICEVENDOR_OFFSET UNITYSDK_OFFSET(0x215D94A0)
#define UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICEID_OFFSET UNITYSDK_OFFSET(0x215D94C0)
#define UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICEVENDORID_OFFSET UNITYSDK_OFFSET(0x215D94E0)
#define UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICETYPE_OFFSET UNITYSDK_OFFSET(0x215D9500)
#define UNITYENGINE_SYSTEMINFO_GETGRAPHICSUVSTARTSATTOP_OFFSET UNITYSDK_OFFSET(0x215D9520)
#define UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICEVERSION_OFFSET UNITYSDK_OFFSET(0x215D9540)
#define UNITYENGINE_SYSTEMINFO_GETDISPLAYDRIVERVERSION_OFFSET UNITYSDK_OFFSET(0x215D9560)
#define UNITYENGINE_SYSTEMINFO_GETGRAPHICSSHADERLEVEL_OFFSET UNITYSDK_OFFSET(0x215D9580)
#define UNITYENGINE_SYSTEMINFO_GETGRAPHICSMULTITHREADED_OFFSET UNITYSDK_OFFSET(0x215D95A0)
#define UNITYENGINE_SYSTEMINFO_GETRENDERINGTHREADINGMODE_OFFSET UNITYSDK_OFFSET(0x215D95C0)
#define UNITYENGINE_SYSTEMINFO_HASHIDDENSURFACEREMOVALONGPU_OFFSET UNITYSDK_OFFSET(0x215D95E0)
#define UNITYENGINE_SYSTEMINFO_HASDYNAMICUNIFORMARRAYINDEXINGINFRAGMENTSHADERS_OFFSET UNITYSDK_OFFSET(0x215D9600)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSSHADOWS_OFFSET UNITYSDK_OFFSET(0x215D9620)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSRAWSHADOWDEPTHSAMPLING_OFFSET UNITYSDK_OFFSET(0x215D9640)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSMOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x215D9670)
#define UNITYENGINE_SYSTEMINFO_SUPPORTS3DTEXTURES_OFFSET UNITYSDK_OFFSET(0x215D96B0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTS2DARRAYTEXTURES_OFFSET UNITYSDK_OFFSET(0x215D96D0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTS3DRENDERTEXTURES_OFFSET UNITYSDK_OFFSET(0x215D96F0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSCUBEMAPARRAYTEXTURES_OFFSET UNITYSDK_OFFSET(0x215D9710)
#define UNITYENGINE_SYSTEMINFO_GETCOPYTEXTURESUPPORT_OFFSET UNITYSDK_OFFSET(0x215D9730)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSCOMPUTESHADERS_OFFSET UNITYSDK_OFFSET(0x215D9750)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSGEOMETRYSHADERS_OFFSET UNITYSDK_OFFSET(0x215D9770)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSTESSELLATIONSHADERS_OFFSET UNITYSDK_OFFSET(0x215D9790)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSINSTANCING_OFFSET UNITYSDK_OFFSET(0x215D97B0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSHARDWAREQUADTOPOLOGY_OFFSET UNITYSDK_OFFSET(0x215D97D0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTS32BITSINDEXBUFFER_OFFSET UNITYSDK_OFFSET(0x215D97F0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSSPARSETEXTURES_OFFSET UNITYSDK_OFFSET(0x215D9810)
#define UNITYENGINE_SYSTEMINFO_SUPPORTEDRENDERTARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x215D9830)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSSEPARATEDRENDERTARGETSBLEND_OFFSET UNITYSDK_OFFSET(0x215D9850)
#define UNITYENGINE_SYSTEMINFO_SUPPORTEDRANDOMWRITETARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x215D9870)
#define UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSVERTEX_OFFSET UNITYSDK_OFFSET(0x215D9CC0)
#define UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSFRAGMENT_OFFSET UNITYSDK_OFFSET(0x215D9CE0)
#define UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSGEOMETRY_OFFSET UNITYSDK_OFFSET(0x215D9D00)
#define UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSDOMAIN_OFFSET UNITYSDK_OFFSET(0x215D9D20)
#define UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSHULL_OFFSET UNITYSDK_OFFSET(0x215D9D40)
#define UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSCOMPUTE_OFFSET UNITYSDK_OFFSET(0x215D9D60)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSMULTISAMPLEDTEXTURES_OFFSET UNITYSDK_OFFSET(0x215D9890)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSMULTISAMPLEAUTORESOLVE_OFFSET UNITYSDK_OFFSET(0x215D98B0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSTEXTUREWRAPMIRRORONCE_OFFSET UNITYSDK_OFFSET(0x215D98D0)
#define UNITYENGINE_SYSTEMINFO_USESREVERSEDZBUFFER_OFFSET UNITYSDK_OFFSET(0x215D98F0)
#define UNITYENGINE_SYSTEMINFO_HASRENDERTEXTURENATIVE_OFFSET UNITYSDK_OFFSET(0x215D99E0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSBLENDINGONRENDERTEXTUREFORMATNATIVE_OFFSET UNITYSDK_OFFSET(0x215D9A90)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSTEXTUREFORMATNATIVE_OFFSET UNITYSDK_OFFSET(0x215D9B30)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSVERTEXATTRIBUTEFORMATNATIVE_OFFSET UNITYSDK_OFFSET(0x215D9C20)
#define UNITYENGINE_SYSTEMINFO_GETNPOTSUPPORT_OFFSET UNITYSDK_OFFSET(0x215D9C40)
#define UNITYENGINE_SYSTEMINFO_GETMAXTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x215D9C60)
#define UNITYENGINE_SYSTEMINFO_GETMAXCUBEMAPSIZE_OFFSET UNITYSDK_OFFSET(0x215D9C80)
#define UNITYENGINE_SYSTEMINFO_GETMAXRENDERTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x215D9CA0)
#define UNITYENGINE_SYSTEMINFO_GETMAXCOMPUTEWORKGROUPSIZE_OFFSET UNITYSDK_OFFSET(0x215D9D80)
#define UNITYENGINE_SYSTEMINFO_GETMAXCOMPUTEWORKGROUPSIZEX_OFFSET UNITYSDK_OFFSET(0x215D9DA0)
#define UNITYENGINE_SYSTEMINFO_GETMAXCOMPUTEWORKGROUPSIZEY_OFFSET UNITYSDK_OFFSET(0x215D9DC0)
#define UNITYENGINE_SYSTEMINFO_GETMAXCOMPUTEWORKGROUPSIZEZ_OFFSET UNITYSDK_OFFSET(0x215D9DE0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSASYNCCOMPUTE_OFFSET UNITYSDK_OFFSET(0x215D9E00)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSGPUFENCE_OFFSET UNITYSDK_OFFSET(0x215D9E20)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSASYNCGPUREADBACK_OFFSET UNITYSDK_OFFSET(0x215D9E40)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSRAYTRACING_OFFSET UNITYSDK_OFFSET(0x215D9E60)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSSETCONSTANTBUFFER_OFFSET UNITYSDK_OFFSET(0x215D9E80)
#define UNITYENGINE_SYSTEMINFO_MINCONSTANTBUFFEROFFSETALIGNMENT_OFFSET UNITYSDK_OFFSET(0x215D9EA0)
#define UNITYENGINE_SYSTEMINFO_HASMIPMAXLEVEL_OFFSET UNITYSDK_OFFSET(0x215D9EC0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSMIPSTREAMING_OFFSET UNITYSDK_OFFSET(0x215D9EE0)
#define UNITYENGINE_SYSTEMINFO_ISFORMATSUPPORTED_OFFSET UNITYSDK_OFFSET(0x215D9FD0)
#define UNITYENGINE_SYSTEMINFO_GETCOMPATIBLEFORMAT_OFFSET UNITYSDK_OFFSET(0x215D9FE0)
#define UNITYENGINE_SYSTEMINFO_GETGRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x215D9FF0)
#define UNITYENGINE_SYSTEMINFO_GETRENDERTEXTURESUPPORTEDMSAASAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x215DA000)
#define UNITYENGINE_SYSTEMINFO_USESLOADSTOREACTIONS_OFFSET UNITYSDK_OFFSET(0x215D9F10)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSSTOREANDRESOLVEACTION_OFFSET UNITYSDK_OFFSET(0x215D9F30)
#define UNITYENGINE_SYSTEMINFO_SUPPORTMETALFX_OFFSET UNITYSDK_OFFSET(0x215D9F60)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSCONSERVATIVERASTER_OFFSET UNITYSDK_OFFSET(0x215D9F80)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSSKINBATCHING_OFFSET UNITYSDK_OFFSET(0x215D9FA0)
#define UNITYENGINE_SYSTEMINFO_SUPPORTSDRAWBASEDVRS_OFFSET UNITYSDK_OFFSET(0x215D9FC0)
#define UNITYENGINE_SYSTEMINFO_ISADRENODRIVERVERSIONMATCH_OFFSET UNITYSDK_OFFSET(0x215DA020)
#define UNITYENGINE_SYSTEMINFO_GET_SUPPORTSGPUFENCE_OFFSET UNITYSDK_OFFSET(0x215DA030)
#define UNITYENGINE_SYSTEMINFO_GETRENDERTEXTURESUPPORTEDMSAASAMPLECOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DA010)

namespace UnityEngine {
namespace offsets {
struct SystemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4393u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215DA040u;
    static constexpr ::std::uintptr_t kRva_get_batteryLevel = 0x215D9240u;
    static constexpr ::std::uintptr_t kRva_get_batteryStatus = 0x215D9260u;
    static constexpr ::std::uintptr_t kRva_get_operatingSystem = 0x215D9280u;
    static constexpr ::std::uintptr_t kRva_get_operatingSystemFamily = 0x215D92A0u;
    static constexpr ::std::uintptr_t kRva_get_processorType = 0x215D4490u;
    static constexpr ::std::uintptr_t kRva_get_processorFrequency = 0x215D92D0u;
    static constexpr ::std::uintptr_t kRva_get_processorCount = 0x215D92F0u;
    static constexpr ::std::uintptr_t kRva_get_systemMemorySize = 0x215D9310u;
    static constexpr ::std::uintptr_t kRva_get_deviceUniqueIdentifier = 0x215D9330u;
    static constexpr ::std::uintptr_t kRva_get_deviceName = 0x215D9350u;
    static constexpr ::std::uintptr_t kRva_get_deviceModel = 0x215D9370u;
    static constexpr ::std::uintptr_t kRva_get_supportsAccelerometer = 0x215D9390u;
    static constexpr ::std::uintptr_t kRva_get_supportsGyroscope = 0x215D93B0u;
    static constexpr ::std::uintptr_t kRva_get_supportsLocationService = 0x215D93D0u;
    static constexpr ::std::uintptr_t kRva_get_supportsVibration = 0x215D93F0u;
    static constexpr ::std::uintptr_t kRva_get_supportsAudio = 0x215D9410u;
    static constexpr ::std::uintptr_t kRva_get_deviceType = 0x215D9430u;
    static constexpr ::std::uintptr_t kRva_get_graphicsMemorySize = 0x215D9450u;
    static constexpr ::std::uintptr_t kRva_get_graphicsDeviceName = 0x215D9470u;
    static constexpr ::std::uintptr_t kRva_get_graphicsDeviceVendor = 0x215D9490u;
    static constexpr ::std::uintptr_t kRva_get_graphicsDeviceID = 0x215D94B0u;
    static constexpr ::std::uintptr_t kRva_get_graphicsDeviceVendorID = 0x215D94D0u;
    static constexpr ::std::uintptr_t kRva_get_graphicsDeviceType = 0x215D94F0u;
    static constexpr ::std::uintptr_t kRva_get_graphicsUVStartsAtTop = 0x215D9510u;
    static constexpr ::std::uintptr_t kRva_get_graphicsDeviceVersion = 0x215D9530u;
    static constexpr ::std::uintptr_t kRva_get_graphicsDriverVersion = 0x215D9550u;
    static constexpr ::std::uintptr_t kRva_get_graphicsShaderLevel = 0x215D9570u;
    static constexpr ::std::uintptr_t kRva_get_graphicsMultiThreaded = 0x215D9590u;
    static constexpr ::std::uintptr_t kRva_get_renderingThreadingMode = 0x215D95B0u;
    static constexpr ::std::uintptr_t kRva_get_hasHiddenSurfaceRemovalOnGPU = 0x215D95D0u;
    static constexpr ::std::uintptr_t kRva_get_hasDynamicUniformArrayIndexingInFragmentShaders = 0x215D95F0u;
    static constexpr ::std::uintptr_t kRva_get_supportsShadows = 0x215D9610u;
    static constexpr ::std::uintptr_t kRva_get_supportsRawShadowDepthSampling = 0x215D9630u;
    static constexpr ::std::uintptr_t kRva_get_supportsRenderTextures = 0x215D9650u;
    static constexpr ::std::uintptr_t kRva_get_supportsMotionVectors = 0x215D9660u;
    static constexpr ::std::uintptr_t kRva_get_supportsRenderToCubemap = 0x215D9680u;
    static constexpr ::std::uintptr_t kRva_get_supportsImageEffects = 0x215D9690u;
    static constexpr ::std::uintptr_t kRva_get_supports3DTextures = 0x215D96A0u;
    static constexpr ::std::uintptr_t kRva_get_supports2DArrayTextures = 0x215D96C0u;
    static constexpr ::std::uintptr_t kRva_get_supports3DRenderTextures = 0x215D96E0u;
    static constexpr ::std::uintptr_t kRva_get_supportsCubemapArrayTextures = 0x215D9700u;
    static constexpr ::std::uintptr_t kRva_get_copyTextureSupport = 0x215D9720u;
    static constexpr ::std::uintptr_t kRva_get_supportsComputeShaders = 0x215D9740u;
    static constexpr ::std::uintptr_t kRva_get_supportsGeometryShaders = 0x215D9760u;
    static constexpr ::std::uintptr_t kRva_get_supportsTessellationShaders = 0x215D9780u;
    static constexpr ::std::uintptr_t kRva_get_supportsInstancing = 0x215D97A0u;
    static constexpr ::std::uintptr_t kRva_get_supportsHardwareQuadTopology = 0x215D97C0u;
    static constexpr ::std::uintptr_t kRva_get_supports32bitsIndexBuffer = 0x215D97E0u;
    static constexpr ::std::uintptr_t kRva_get_supportsSparseTextures = 0x215D9800u;
    static constexpr ::std::uintptr_t kRva_get_supportedRenderTargetCount = 0x215D9820u;
    static constexpr ::std::uintptr_t kRva_get_supportsSeparatedRenderTargetsBlend = 0x215D9840u;
    static constexpr ::std::uintptr_t kRva_get_supportedRandomWriteTargetCount = 0x215D9860u;
    static constexpr ::std::uintptr_t kRva_get_supportsMultisampledTextures = 0x215D9880u;
    static constexpr ::std::uintptr_t kRva_get_supportsMultisampleAutoResolve = 0x215D98A0u;
    static constexpr ::std::uintptr_t kRva_get_supportsTextureWrapMirrorOnce = 0x215D98C0u;
    static constexpr ::std::uintptr_t kRva_get_usesReversedZBuffer = 0x215D98E0u;
    static constexpr ::std::uintptr_t kRva_get_supportsStencil = 0x215D9900u;
    static constexpr ::std::uintptr_t kRva_IsValidEnumValue = 0x215D9910u;
    static constexpr ::std::uintptr_t kRva_SupportsRenderTextureFormat = 0x215D9940u;
    static constexpr ::std::uintptr_t kRva_SupportsBlendingOnRenderTextureFormat = 0x215D99F0u;
    static constexpr ::std::uintptr_t kRva_SupportsTextureFormat = 0x215D9AA0u;
    static constexpr ::std::uintptr_t kRva_SupportsVertexAttributeFormat = 0x215D9B40u;
    static constexpr ::std::uintptr_t kRva_get_npotSupport = 0x215D9C30u;
    static constexpr ::std::uintptr_t kRva_get_maxTextureSize = 0x215D9C50u;
    static constexpr ::std::uintptr_t kRva_get_maxCubemapSize = 0x215D9C70u;
    static constexpr ::std::uintptr_t kRva_get_maxRenderTextureSize = 0x215D9C90u;
    static constexpr ::std::uintptr_t kRva_get_maxComputeBufferInputsVertex = 0x215D9CB0u;
    static constexpr ::std::uintptr_t kRva_get_maxComputeBufferInputsFragment = 0x215D9CD0u;
    static constexpr ::std::uintptr_t kRva_get_maxComputeBufferInputsGeometry = 0x215D9CF0u;
    static constexpr ::std::uintptr_t kRva_get_maxComputeBufferInputsDomain = 0x215D9D10u;
    static constexpr ::std::uintptr_t kRva_get_maxComputeBufferInputsHull = 0x215D9D30u;
    static constexpr ::std::uintptr_t kRva_get_maxComputeBufferInputsCompute = 0x215D9D50u;
    static constexpr ::std::uintptr_t kRva_get_maxComputeWorkGroupSize = 0x215D9D70u;
    static constexpr ::std::uintptr_t kRva_get_maxComputeWorkGroupSizeX = 0x215D9D90u;
    static constexpr ::std::uintptr_t kRva_get_maxComputeWorkGroupSizeY = 0x215D9DB0u;
    static constexpr ::std::uintptr_t kRva_get_maxComputeWorkGroupSizeZ = 0x215D9DD0u;
    static constexpr ::std::uintptr_t kRva_get_supportsAsyncCompute = 0x215D9DF0u;
    static constexpr ::std::uintptr_t kRva_get_supportsGraphicsFence = 0x215D9E10u;
    static constexpr ::std::uintptr_t kRva_get_supportsAsyncGPUReadback = 0x215D9E30u;
    static constexpr ::std::uintptr_t kRva_get_supportsRayTracing = 0x215D9E50u;
    static constexpr ::std::uintptr_t kRva_get_supportsSetConstantBuffer = 0x215D9E70u;
    static constexpr ::std::uintptr_t kRva_get_minConstantBufferOffsetAlignment = 0x215D9E90u;
    static constexpr ::std::uintptr_t kRva_get_hasMipMaxLevel = 0x215D9EB0u;
    static constexpr ::std::uintptr_t kRva_get_supportsMipStreaming = 0x215D9ED0u;
    static constexpr ::std::uintptr_t kRva_get_graphicsPixelFillrate = 0x215D9EF0u;
    static constexpr ::std::uintptr_t kRva_get_usesLoadStoreActions = 0x215D9F00u;
    static constexpr ::std::uintptr_t kRva_get_supportsStoreAndResolveAction = 0x215D9F20u;
    static constexpr ::std::uintptr_t kRva_get_supportsVertexPrograms = 0x215D9F40u;
    static constexpr ::std::uintptr_t kRva_get_supportMetalFX = 0x215D9F50u;
    static constexpr ::std::uintptr_t kRva_get_supportsConservativeRaster = 0x215D9F70u;
    static constexpr ::std::uintptr_t kRva_get_supportsSkinBatching = 0x215D9F90u;
    static constexpr ::std::uintptr_t kRva_get_supportsDrawBasedVRS = 0x215D9FB0u;
    static constexpr ::std::uintptr_t kRva_GetBatteryLevel = 0x215D9250u;
    static constexpr ::std::uintptr_t kRva_GetBatteryStatus = 0x215D9270u;
    static constexpr ::std::uintptr_t kRva_GetOperatingSystem = 0x215D9290u;
    static constexpr ::std::uintptr_t kRva_GetOperatingSystemFamily = 0x215D92B0u;
    static constexpr ::std::uintptr_t kRva_GetProcessorType = 0x215D92C0u;
    static constexpr ::std::uintptr_t kRva_GetProcessorFrequencyMHz = 0x215D92E0u;
    static constexpr ::std::uintptr_t kRva_GetProcessorCount = 0x215D9300u;
    static constexpr ::std::uintptr_t kRva_GetPhysicalMemoryMB = 0x215D9320u;
    static constexpr ::std::uintptr_t kRva_GetDeviceUniqueIdentifier = 0x215D9340u;
    static constexpr ::std::uintptr_t kRva_GetDeviceName = 0x215D9360u;
    static constexpr ::std::uintptr_t kRva_GetDeviceModel = 0x215D9380u;
    static constexpr ::std::uintptr_t kRva_SupportsAccelerometer = 0x215D93A0u;
    static constexpr ::std::uintptr_t kRva_IsGyroAvailable = 0x215D93C0u;
    static constexpr ::std::uintptr_t kRva_SupportsLocationService = 0x215D93E0u;
    static constexpr ::std::uintptr_t kRva_SupportsVibration = 0x215D9400u;
    static constexpr ::std::uintptr_t kRva_SupportsAudio = 0x215D9420u;
    static constexpr ::std::uintptr_t kRva_GetDeviceType = 0x215D9440u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsMemorySize = 0x215D9460u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsDeviceName = 0x215D9480u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsDeviceVendor = 0x215D94A0u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsDeviceID = 0x215D94C0u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsDeviceVendorID = 0x215D94E0u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsDeviceType = 0x215D9500u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsUVStartsAtTop = 0x215D9520u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsDeviceVersion = 0x215D9540u;
    static constexpr ::std::uintptr_t kRva_GetDisplayDriverVersion = 0x215D9560u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsShaderLevel = 0x215D9580u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsMultiThreaded = 0x215D95A0u;
    static constexpr ::std::uintptr_t kRva_GetRenderingThreadingMode = 0x215D95C0u;
    static constexpr ::std::uintptr_t kRva_HasHiddenSurfaceRemovalOnGPU = 0x215D95E0u;
    static constexpr ::std::uintptr_t kRva_HasDynamicUniformArrayIndexingInFragmentShaders = 0x215D9600u;
    static constexpr ::std::uintptr_t kRva_SupportsShadows = 0x215D9620u;
    static constexpr ::std::uintptr_t kRva_SupportsRawShadowDepthSampling = 0x215D9640u;
    static constexpr ::std::uintptr_t kRva_SupportsMotionVectors = 0x215D9670u;
    static constexpr ::std::uintptr_t kRva_Supports3DTextures = 0x215D96B0u;
    static constexpr ::std::uintptr_t kRva_Supports2DArrayTextures = 0x215D96D0u;
    static constexpr ::std::uintptr_t kRva_Supports3DRenderTextures = 0x215D96F0u;
    static constexpr ::std::uintptr_t kRva_SupportsCubemapArrayTextures = 0x215D9710u;
    static constexpr ::std::uintptr_t kRva_GetCopyTextureSupport = 0x215D9730u;
    static constexpr ::std::uintptr_t kRva_SupportsComputeShaders = 0x215D9750u;
    static constexpr ::std::uintptr_t kRva_SupportsGeometryShaders = 0x215D9770u;
    static constexpr ::std::uintptr_t kRva_SupportsTessellationShaders = 0x215D9790u;
    static constexpr ::std::uintptr_t kRva_SupportsInstancing = 0x215D97B0u;
    static constexpr ::std::uintptr_t kRva_SupportsHardwareQuadTopology = 0x215D97D0u;
    static constexpr ::std::uintptr_t kRva_Supports32bitsIndexBuffer = 0x215D97F0u;
    static constexpr ::std::uintptr_t kRva_SupportsSparseTextures = 0x215D9810u;
    static constexpr ::std::uintptr_t kRva_SupportedRenderTargetCount = 0x215D9830u;
    static constexpr ::std::uintptr_t kRva_SupportsSeparatedRenderTargetsBlend = 0x215D9850u;
    static constexpr ::std::uintptr_t kRva_SupportedRandomWriteTargetCount = 0x215D9870u;
    static constexpr ::std::uintptr_t kRva_MaxComputeBufferInputsVertex = 0x215D9CC0u;
    static constexpr ::std::uintptr_t kRva_MaxComputeBufferInputsFragment = 0x215D9CE0u;
    static constexpr ::std::uintptr_t kRva_MaxComputeBufferInputsGeometry = 0x215D9D00u;
    static constexpr ::std::uintptr_t kRva_MaxComputeBufferInputsDomain = 0x215D9D20u;
    static constexpr ::std::uintptr_t kRva_MaxComputeBufferInputsHull = 0x215D9D40u;
    static constexpr ::std::uintptr_t kRva_MaxComputeBufferInputsCompute = 0x215D9D60u;
    static constexpr ::std::uintptr_t kRva_SupportsMultisampledTextures = 0x215D9890u;
    static constexpr ::std::uintptr_t kRva_SupportsMultisampleAutoResolve = 0x215D98B0u;
    static constexpr ::std::uintptr_t kRva_SupportsTextureWrapMirrorOnce = 0x215D98D0u;
    static constexpr ::std::uintptr_t kRva_UsesReversedZBuffer = 0x215D98F0u;
    static constexpr ::std::uintptr_t kRva_HasRenderTextureNative = 0x215D99E0u;
    static constexpr ::std::uintptr_t kRva_SupportsBlendingOnRenderTextureFormatNative = 0x215D9A90u;
    static constexpr ::std::uintptr_t kRva_SupportsTextureFormatNative = 0x215D9B30u;
    static constexpr ::std::uintptr_t kRva_SupportsVertexAttributeFormatNative = 0x215D9C20u;
    static constexpr ::std::uintptr_t kRva_GetNPOTSupport = 0x215D9C40u;
    static constexpr ::std::uintptr_t kRva_GetMaxTextureSize = 0x215D9C60u;
    static constexpr ::std::uintptr_t kRva_GetMaxCubemapSize = 0x215D9C80u;
    static constexpr ::std::uintptr_t kRva_GetMaxRenderTextureSize = 0x215D9CA0u;
    static constexpr ::std::uintptr_t kRva_GetMaxComputeWorkGroupSize = 0x215D9D80u;
    static constexpr ::std::uintptr_t kRva_GetMaxComputeWorkGroupSizeX = 0x215D9DA0u;
    static constexpr ::std::uintptr_t kRva_GetMaxComputeWorkGroupSizeY = 0x215D9DC0u;
    static constexpr ::std::uintptr_t kRva_GetMaxComputeWorkGroupSizeZ = 0x215D9DE0u;
    static constexpr ::std::uintptr_t kRva_SupportsAsyncCompute = 0x215D9E00u;
    static constexpr ::std::uintptr_t kRva_SupportsGPUFence = 0x215D9E20u;
    static constexpr ::std::uintptr_t kRva_SupportsAsyncGPUReadback = 0x215D9E40u;
    static constexpr ::std::uintptr_t kRva_SupportsRayTracing = 0x215D9E60u;
    static constexpr ::std::uintptr_t kRva_SupportsSetConstantBuffer = 0x215D9E80u;
    static constexpr ::std::uintptr_t kRva_MinConstantBufferOffsetAlignment = 0x215D9EA0u;
    static constexpr ::std::uintptr_t kRva_HasMipMaxLevel = 0x215D9EC0u;
    static constexpr ::std::uintptr_t kRva_SupportsMipStreaming = 0x215D9EE0u;
    static constexpr ::std::uintptr_t kRva_IsFormatSupported = 0x215D9FD0u;
    static constexpr ::std::uintptr_t kRva_GetCompatibleFormat = 0x215D9FE0u;
    static constexpr ::std::uintptr_t kRva_GetGraphicsFormat = 0x215D9FF0u;
    static constexpr ::std::uintptr_t kRva_GetRenderTextureSupportedMSAASampleCount = 0x215DA000u;
    static constexpr ::std::uintptr_t kRva_UsesLoadStoreActions = 0x215D9F10u;
    static constexpr ::std::uintptr_t kRva_SupportsStoreAndResolveAction = 0x215D9F30u;
    static constexpr ::std::uintptr_t kRva_SupportMetalFX = 0x215D9F60u;
    static constexpr ::std::uintptr_t kRva_SupportsConservativeRaster = 0x215D9F80u;
    static constexpr ::std::uintptr_t kRva_SupportsSkinBatching = 0x215D9FA0u;
    static constexpr ::std::uintptr_t kRva_SupportsDrawBasedVRS = 0x215D9FC0u;
    static constexpr ::std::uintptr_t kRva_IsAdrenoDriverVersionMatch = 0x215DA020u;
    static constexpr ::std::uintptr_t kRva_get_supportsGPUFence = 0x215DA030u;
    static constexpr ::std::uintptr_t kRva_GetRenderTextureSupportedMSAASampleCount_Injected = 0x215DA010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SystemInfo_TypeDefinitionIndex = 4393u;
#pragma pack(push, 1)
class SystemInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215DA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_batteryLevel = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_batteryLevel { static constexpr ::std::uintptr_t rva = 0x215D9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_batteryLevel"; using Fn = Fn_get_batteryLevel; };
    static ::System::Single get_batteryLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_BATTERYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_BATTERYLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_batteryStatus = ::UnityEngine::BatteryStatus (*)(const ::MethodInfo*);
    struct Hook_get_batteryStatus { static constexpr ::std::uintptr_t rva = 0x215D9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_batteryStatus"; using Fn = Fn_get_batteryStatus; };
    static ::UnityEngine::BatteryStatus get_batteryStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_BATTERYSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::BatteryStatus (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_BATTERYSTATUS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_operatingSystem = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_operatingSystem { static constexpr ::std::uintptr_t rva = 0x215D9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_operatingSystem"; using Fn = Fn_get_operatingSystem; };
    static ::System::String* get_operatingSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_OPERATINGSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_OPERATINGSYSTEM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_operatingSystemFamily = ::UnityEngine::OperatingSystemFamily (*)(const ::MethodInfo*);
    struct Hook_get_operatingSystemFamily { static constexpr ::std::uintptr_t rva = 0x215D92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_operatingSystemFamily"; using Fn = Fn_get_operatingSystemFamily; };
    static ::UnityEngine::OperatingSystemFamily get_operatingSystemFamily(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_OPERATINGSYSTEMFAMILY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::OperatingSystemFamily (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_OPERATINGSYSTEMFAMILY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_processorType = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_processorType { static constexpr ::std::uintptr_t rva = 0x215D4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_processorType"; using Fn = Fn_get_processorType; };
    static ::System::String* get_processorType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_PROCESSORTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_PROCESSORTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_processorFrequency = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_processorFrequency { static constexpr ::std::uintptr_t rva = 0x215D92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_processorFrequency"; using Fn = Fn_get_processorFrequency; };
    static ::System::Int32 get_processorFrequency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_PROCESSORFREQUENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_PROCESSORFREQUENCY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_processorCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_processorCount { static constexpr ::std::uintptr_t rva = 0x215D92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_processorCount"; using Fn = Fn_get_processorCount; };
    static ::System::Int32 get_processorCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_PROCESSORCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_PROCESSORCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_systemMemorySize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_systemMemorySize { static constexpr ::std::uintptr_t rva = 0x215D9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_systemMemorySize"; using Fn = Fn_get_systemMemorySize; };
    static ::System::Int32 get_systemMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SYSTEMMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SYSTEMMEMORYSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_deviceUniqueIdentifier = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_deviceUniqueIdentifier { static constexpr ::std::uintptr_t rva = 0x215D9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deviceUniqueIdentifier"; using Fn = Fn_get_deviceUniqueIdentifier; };
    static ::System::String* get_deviceUniqueIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_DEVICEUNIQUEIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_DEVICEUNIQUEIDENTIFIER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_deviceName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_deviceName { static constexpr ::std::uintptr_t rva = 0x215D9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deviceName"; using Fn = Fn_get_deviceName; };
    static ::System::String* get_deviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_DEVICENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_DEVICENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_deviceModel = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_deviceModel { static constexpr ::std::uintptr_t rva = 0x215D9370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deviceModel"; using Fn = Fn_get_deviceModel; };
    static ::System::String* get_deviceModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_DEVICEMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_DEVICEMODEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsAccelerometer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsAccelerometer { static constexpr ::std::uintptr_t rva = 0x215D9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsAccelerometer"; using Fn = Fn_get_supportsAccelerometer; };
    static ::System::Boolean get_supportsAccelerometer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSACCELEROMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSACCELEROMETER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsGyroscope = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsGyroscope { static constexpr ::std::uintptr_t rva = 0x215D93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsGyroscope"; using Fn = Fn_get_supportsGyroscope; };
    static ::System::Boolean get_supportsGyroscope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSGYROSCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSGYROSCOPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsLocationService = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsLocationService { static constexpr ::std::uintptr_t rva = 0x215D93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsLocationService"; using Fn = Fn_get_supportsLocationService; };
    static ::System::Boolean get_supportsLocationService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSLOCATIONSERVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSLOCATIONSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsVibration = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsVibration { static constexpr ::std::uintptr_t rva = 0x215D93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsVibration"; using Fn = Fn_get_supportsVibration; };
    static ::System::Boolean get_supportsVibration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSVIBRATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSVIBRATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsAudio = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsAudio { static constexpr ::std::uintptr_t rva = 0x215D9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsAudio"; using Fn = Fn_get_supportsAudio; };
    static ::System::Boolean get_supportsAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSAUDIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_deviceType = ::UnityEngine::DeviceType (*)(const ::MethodInfo*);
    struct Hook_get_deviceType { static constexpr ::std::uintptr_t rva = 0x215D9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deviceType"; using Fn = Fn_get_deviceType; };
    static ::UnityEngine::DeviceType get_deviceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_DEVICETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::DeviceType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_DEVICETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_graphicsMemorySize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_graphicsMemorySize { static constexpr ::std::uintptr_t rva = 0x215D9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsMemorySize"; using Fn = Fn_get_graphicsMemorySize; };
    static ::System::Int32 get_graphicsMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_GRAPHICSMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_GRAPHICSMEMORYSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_graphicsDeviceName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_graphicsDeviceName { static constexpr ::std::uintptr_t rva = 0x215D9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsDeviceName"; using Fn = Fn_get_graphicsDeviceName; };
    static ::System::String* get_graphicsDeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_graphicsDeviceVendor = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_graphicsDeviceVendor { static constexpr ::std::uintptr_t rva = 0x215D9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsDeviceVendor"; using Fn = Fn_get_graphicsDeviceVendor; };
    static ::System::String* get_graphicsDeviceVendor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICEVENDOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICEVENDOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_graphicsDeviceID = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_graphicsDeviceID { static constexpr ::std::uintptr_t rva = 0x215D94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsDeviceID"; using Fn = Fn_get_graphicsDeviceID; };
    static ::System::Int32 get_graphicsDeviceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_graphicsDeviceVendorID = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_graphicsDeviceVendorID { static constexpr ::std::uintptr_t rva = 0x215D94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsDeviceVendorID"; using Fn = Fn_get_graphicsDeviceVendorID; };
    static ::System::Int32 get_graphicsDeviceVendorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICEVENDORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICEVENDORID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_graphicsDeviceType = ::UnityEngine::Rendering::GraphicsDeviceType (*)(const ::MethodInfo*);
    struct Hook_get_graphicsDeviceType { static constexpr ::std::uintptr_t rva = 0x215D94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsDeviceType"; using Fn = Fn_get_graphicsDeviceType; };
    static ::UnityEngine::Rendering::GraphicsDeviceType get_graphicsDeviceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::GraphicsDeviceType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_graphicsUVStartsAtTop = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_graphicsUVStartsAtTop { static constexpr ::std::uintptr_t rva = 0x215D9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsUVStartsAtTop"; using Fn = Fn_get_graphicsUVStartsAtTop; };
    static ::System::Boolean get_graphicsUVStartsAtTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_GRAPHICSUVSTARTSATTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_GRAPHICSUVSTARTSATTOP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_graphicsDeviceVersion = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_graphicsDeviceVersion { static constexpr ::std::uintptr_t rva = 0x215D9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsDeviceVersion"; using Fn = Fn_get_graphicsDeviceVersion; };
    static ::System::String* get_graphicsDeviceVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICEVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDEVICEVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_graphicsDriverVersion = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_graphicsDriverVersion { static constexpr ::std::uintptr_t rva = 0x215D9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsDriverVersion"; using Fn = Fn_get_graphicsDriverVersion; };
    static ::System::String* get_graphicsDriverVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDRIVERVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_GRAPHICSDRIVERVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_graphicsShaderLevel = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_graphicsShaderLevel { static constexpr ::std::uintptr_t rva = 0x215D9570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsShaderLevel"; using Fn = Fn_get_graphicsShaderLevel; };
    static ::System::Int32 get_graphicsShaderLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_GRAPHICSSHADERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_GRAPHICSSHADERLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_graphicsMultiThreaded = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_graphicsMultiThreaded { static constexpr ::std::uintptr_t rva = 0x215D9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsMultiThreaded"; using Fn = Fn_get_graphicsMultiThreaded; };
    static ::System::Boolean get_graphicsMultiThreaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_GRAPHICSMULTITHREADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_GRAPHICSMULTITHREADED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_renderingThreadingMode = ::UnityEngine::Rendering::RenderingThreadingMode (*)(const ::MethodInfo*);
    struct Hook_get_renderingThreadingMode { static constexpr ::std::uintptr_t rva = 0x215D95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderingThreadingMode"; using Fn = Fn_get_renderingThreadingMode; };
    static ::UnityEngine::Rendering::RenderingThreadingMode get_renderingThreadingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_RENDERINGTHREADINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderingThreadingMode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_RENDERINGTHREADINGMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_hasHiddenSurfaceRemovalOnGPU = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_hasHiddenSurfaceRemovalOnGPU { static constexpr ::std::uintptr_t rva = 0x215D95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasHiddenSurfaceRemovalOnGPU"; using Fn = Fn_get_hasHiddenSurfaceRemovalOnGPU; };
    static ::System::Boolean get_hasHiddenSurfaceRemovalOnGPU(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_HASHIDDENSURFACEREMOVALONGPU_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_HASHIDDENSURFACEREMOVALONGPU_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_hasDynamicUniformArrayIndexingInFragmentShaders = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_hasDynamicUniformArrayIndexingInFragmentShaders { static constexpr ::std::uintptr_t rva = 0x215D95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasDynamicUniformArrayIndexingInFragmentShaders"; using Fn = Fn_get_hasDynamicUniformArrayIndexingInFragmentShaders; };
    static ::System::Boolean get_hasDynamicUniformArrayIndexingInFragmentShaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_HASDYNAMICUNIFORMARRAYINDEXINGINFRAGMENTSHADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_HASDYNAMICUNIFORMARRAYINDEXINGINFRAGMENTSHADERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsShadows = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsShadows { static constexpr ::std::uintptr_t rva = 0x215D9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsShadows"; using Fn = Fn_get_supportsShadows; };
    static ::System::Boolean get_supportsShadows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSHADOWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSHADOWS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsRawShadowDepthSampling = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsRawShadowDepthSampling { static constexpr ::std::uintptr_t rva = 0x215D9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsRawShadowDepthSampling"; using Fn = Fn_get_supportsRawShadowDepthSampling; };
    static ::System::Boolean get_supportsRawShadowDepthSampling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSRAWSHADOWDEPTHSAMPLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSRAWSHADOWDEPTHSAMPLING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsRenderTextures = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsRenderTextures { static constexpr ::std::uintptr_t rva = 0x215D9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsRenderTextures"; using Fn = Fn_get_supportsRenderTextures; };
    static ::System::Boolean get_supportsRenderTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSRENDERTEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSRENDERTEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsMotionVectors = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsMotionVectors { static constexpr ::std::uintptr_t rva = 0x215D9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsMotionVectors"; using Fn = Fn_get_supportsMotionVectors; };
    static ::System::Boolean get_supportsMotionVectors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSMOTIONVECTORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSMOTIONVECTORS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsRenderToCubemap = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsRenderToCubemap { static constexpr ::std::uintptr_t rva = 0x215D9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsRenderToCubemap"; using Fn = Fn_get_supportsRenderToCubemap; };
    static ::System::Boolean get_supportsRenderToCubemap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSRENDERTOCUBEMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSRENDERTOCUBEMAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsImageEffects = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsImageEffects { static constexpr ::std::uintptr_t rva = 0x215D9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsImageEffects"; using Fn = Fn_get_supportsImageEffects; };
    static ::System::Boolean get_supportsImageEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSIMAGEEFFECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSIMAGEEFFECTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supports3DTextures = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supports3DTextures { static constexpr ::std::uintptr_t rva = 0x215D96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supports3DTextures"; using Fn = Fn_get_supports3DTextures; };
    static ::System::Boolean get_supports3DTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTS3DTEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTS3DTEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supports2DArrayTextures = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supports2DArrayTextures { static constexpr ::std::uintptr_t rva = 0x215D96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supports2DArrayTextures"; using Fn = Fn_get_supports2DArrayTextures; };
    static ::System::Boolean get_supports2DArrayTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTS2DARRAYTEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTS2DARRAYTEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supports3DRenderTextures = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supports3DRenderTextures { static constexpr ::std::uintptr_t rva = 0x215D96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supports3DRenderTextures"; using Fn = Fn_get_supports3DRenderTextures; };
    static ::System::Boolean get_supports3DRenderTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTS3DRENDERTEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTS3DRENDERTEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsCubemapArrayTextures = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsCubemapArrayTextures { static constexpr ::std::uintptr_t rva = 0x215D9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsCubemapArrayTextures"; using Fn = Fn_get_supportsCubemapArrayTextures; };
    static ::System::Boolean get_supportsCubemapArrayTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSCUBEMAPARRAYTEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSCUBEMAPARRAYTEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_copyTextureSupport = ::UnityEngine::Rendering::CopyTextureSupport (*)(const ::MethodInfo*);
    struct Hook_get_copyTextureSupport { static constexpr ::std::uintptr_t rva = 0x215D9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_copyTextureSupport"; using Fn = Fn_get_copyTextureSupport; };
    static ::UnityEngine::Rendering::CopyTextureSupport get_copyTextureSupport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_COPYTEXTURESUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CopyTextureSupport (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_COPYTEXTURESUPPORT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsComputeShaders = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsComputeShaders { static constexpr ::std::uintptr_t rva = 0x215D9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsComputeShaders"; using Fn = Fn_get_supportsComputeShaders; };
    static ::System::Boolean get_supportsComputeShaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSCOMPUTESHADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSCOMPUTESHADERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsGeometryShaders = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsGeometryShaders { static constexpr ::std::uintptr_t rva = 0x215D9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsGeometryShaders"; using Fn = Fn_get_supportsGeometryShaders; };
    static ::System::Boolean get_supportsGeometryShaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSGEOMETRYSHADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSGEOMETRYSHADERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsTessellationShaders = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsTessellationShaders { static constexpr ::std::uintptr_t rva = 0x215D9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsTessellationShaders"; using Fn = Fn_get_supportsTessellationShaders; };
    static ::System::Boolean get_supportsTessellationShaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSTESSELLATIONSHADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSTESSELLATIONSHADERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsInstancing = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsInstancing { static constexpr ::std::uintptr_t rva = 0x215D97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsInstancing"; using Fn = Fn_get_supportsInstancing; };
    static ::System::Boolean get_supportsInstancing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSINSTANCING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSINSTANCING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsHardwareQuadTopology = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsHardwareQuadTopology { static constexpr ::std::uintptr_t rva = 0x215D97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsHardwareQuadTopology"; using Fn = Fn_get_supportsHardwareQuadTopology; };
    static ::System::Boolean get_supportsHardwareQuadTopology(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSHARDWAREQUADTOPOLOGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSHARDWAREQUADTOPOLOGY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supports32bitsIndexBuffer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supports32bitsIndexBuffer { static constexpr ::std::uintptr_t rva = 0x215D97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supports32bitsIndexBuffer"; using Fn = Fn_get_supports32bitsIndexBuffer; };
    static ::System::Boolean get_supports32bitsIndexBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTS32BITSINDEXBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTS32BITSINDEXBUFFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsSparseTextures = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsSparseTextures { static constexpr ::std::uintptr_t rva = 0x215D9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsSparseTextures"; using Fn = Fn_get_supportsSparseTextures; };
    static ::System::Boolean get_supportsSparseTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSPARSETEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSPARSETEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportedRenderTargetCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_supportedRenderTargetCount { static constexpr ::std::uintptr_t rva = 0x215D9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportedRenderTargetCount"; using Fn = Fn_get_supportedRenderTargetCount; };
    static ::System::Int32 get_supportedRenderTargetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTEDRENDERTARGETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTEDRENDERTARGETCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsSeparatedRenderTargetsBlend = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsSeparatedRenderTargetsBlend { static constexpr ::std::uintptr_t rva = 0x215D9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsSeparatedRenderTargetsBlend"; using Fn = Fn_get_supportsSeparatedRenderTargetsBlend; };
    static ::System::Boolean get_supportsSeparatedRenderTargetsBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSEPARATEDRENDERTARGETSBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSEPARATEDRENDERTARGETSBLEND_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportedRandomWriteTargetCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_supportedRandomWriteTargetCount { static constexpr ::std::uintptr_t rva = 0x215D9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportedRandomWriteTargetCount"; using Fn = Fn_get_supportedRandomWriteTargetCount; };
    static ::System::Int32 get_supportedRandomWriteTargetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTEDRANDOMWRITETARGETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTEDRANDOMWRITETARGETCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsMultisampledTextures = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_supportsMultisampledTextures { static constexpr ::std::uintptr_t rva = 0x215D9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsMultisampledTextures"; using Fn = Fn_get_supportsMultisampledTextures; };
    static ::System::Int32 get_supportsMultisampledTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSMULTISAMPLEDTEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSMULTISAMPLEDTEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsMultisampleAutoResolve = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsMultisampleAutoResolve { static constexpr ::std::uintptr_t rva = 0x215D98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsMultisampleAutoResolve"; using Fn = Fn_get_supportsMultisampleAutoResolve; };
    static ::System::Boolean get_supportsMultisampleAutoResolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSMULTISAMPLEAUTORESOLVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSMULTISAMPLEAUTORESOLVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsTextureWrapMirrorOnce = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_supportsTextureWrapMirrorOnce { static constexpr ::std::uintptr_t rva = 0x215D98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsTextureWrapMirrorOnce"; using Fn = Fn_get_supportsTextureWrapMirrorOnce; };
    static ::System::Int32 get_supportsTextureWrapMirrorOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSTEXTUREWRAPMIRRORONCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSTEXTUREWRAPMIRRORONCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_usesReversedZBuffer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_usesReversedZBuffer { static constexpr ::std::uintptr_t rva = 0x215D98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_usesReversedZBuffer"; using Fn = Fn_get_usesReversedZBuffer; };
    static ::System::Boolean get_usesReversedZBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_USESREVERSEDZBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_USESREVERSEDZBUFFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsStencil = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_supportsStencil { static constexpr ::std::uintptr_t rva = 0x215D9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsStencil"; using Fn = Fn_get_supportsStencil; };
    static ::System::Int32 get_supportsStencil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSTENCIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSTENCIL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsValidEnumValue = ::System::Boolean (*)(::System::Enum*, const ::MethodInfo*);
    struct Hook_IsValidEnumValue { static constexpr ::std::uintptr_t rva = 0x215D9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidEnumValue"; using Fn = Fn_IsValidEnumValue; };
    static ::System::Boolean IsValidEnumValue(::System::Enum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_ISVALIDENUMVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Enum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_ISVALIDENUMVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SupportsRenderTextureFormat = ::System::Boolean (*)(::UnityEngine::RenderTextureFormat, const ::MethodInfo*);
    struct Hook_SupportsRenderTextureFormat { static constexpr ::std::uintptr_t rva = 0x215D9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsRenderTextureFormat"; using Fn = Fn_SupportsRenderTextureFormat; };
    static ::System::Boolean SupportsRenderTextureFormat(::UnityEngine::RenderTextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSRENDERTEXTUREFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RenderTextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSRENDERTEXTUREFORMAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SupportsBlendingOnRenderTextureFormat = ::System::Boolean (*)(::UnityEngine::RenderTextureFormat, const ::MethodInfo*);
    struct Hook_SupportsBlendingOnRenderTextureFormat { static constexpr ::std::uintptr_t rva = 0x215D99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsBlendingOnRenderTextureFormat"; using Fn = Fn_SupportsBlendingOnRenderTextureFormat; };
    static ::System::Boolean SupportsBlendingOnRenderTextureFormat(::UnityEngine::RenderTextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSBLENDINGONRENDERTEXTUREFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RenderTextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSBLENDINGONRENDERTEXTUREFORMAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SupportsTextureFormat = ::System::Boolean (*)(::UnityEngine::TextureFormat, const ::MethodInfo*);
    struct Hook_SupportsTextureFormat { static constexpr ::std::uintptr_t rva = 0x215D9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsTextureFormat"; using Fn = Fn_SupportsTextureFormat; };
    static ::System::Boolean SupportsTextureFormat(::UnityEngine::TextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSTEXTUREFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::TextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSTEXTUREFORMAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SupportsVertexAttributeFormat = ::System::Boolean (*)(::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, const ::MethodInfo*);
    struct Hook_SupportsVertexAttributeFormat { static constexpr ::std::uintptr_t rva = 0x215D9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsVertexAttributeFormat"; using Fn = Fn_SupportsVertexAttributeFormat; };
    static ::System::Boolean SupportsVertexAttributeFormat(::UnityEngine::Rendering::VertexAttributeFormat a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSVERTEXATTRIBUTEFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSVERTEXATTRIBUTEFORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_npotSupport = ::UnityEngine::NPOTSupport (*)(const ::MethodInfo*);
    struct Hook_get_npotSupport { static constexpr ::std::uintptr_t rva = 0x215D9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_npotSupport"; using Fn = Fn_get_npotSupport; };
    static ::UnityEngine::NPOTSupport get_npotSupport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_NPOTSUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NPOTSupport (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_NPOTSUPPORT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxTextureSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxTextureSize { static constexpr ::std::uintptr_t rva = 0x215D9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxTextureSize"; using Fn = Fn_get_maxTextureSize; };
    static ::System::Int32 get_maxTextureSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXTEXTURESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXTEXTURESIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxCubemapSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxCubemapSize { static constexpr ::std::uintptr_t rva = 0x215D9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxCubemapSize"; using Fn = Fn_get_maxCubemapSize; };
    static ::System::Int32 get_maxCubemapSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXCUBEMAPSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXCUBEMAPSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxRenderTextureSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxRenderTextureSize { static constexpr ::std::uintptr_t rva = 0x215D9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxRenderTextureSize"; using Fn = Fn_get_maxRenderTextureSize; };
    static ::System::Int32 get_maxRenderTextureSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXRENDERTEXTURESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXRENDERTEXTURESIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxComputeBufferInputsVertex = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxComputeBufferInputsVertex { static constexpr ::std::uintptr_t rva = 0x215D9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxComputeBufferInputsVertex"; using Fn = Fn_get_maxComputeBufferInputsVertex; };
    static ::System::Int32 get_maxComputeBufferInputsVertex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSVERTEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSVERTEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxComputeBufferInputsFragment = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxComputeBufferInputsFragment { static constexpr ::std::uintptr_t rva = 0x215D9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxComputeBufferInputsFragment"; using Fn = Fn_get_maxComputeBufferInputsFragment; };
    static ::System::Int32 get_maxComputeBufferInputsFragment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSFRAGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSFRAGMENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxComputeBufferInputsGeometry = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxComputeBufferInputsGeometry { static constexpr ::std::uintptr_t rva = 0x215D9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxComputeBufferInputsGeometry"; using Fn = Fn_get_maxComputeBufferInputsGeometry; };
    static ::System::Int32 get_maxComputeBufferInputsGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSGEOMETRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSGEOMETRY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxComputeBufferInputsDomain = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxComputeBufferInputsDomain { static constexpr ::std::uintptr_t rva = 0x215D9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxComputeBufferInputsDomain"; using Fn = Fn_get_maxComputeBufferInputsDomain; };
    static ::System::Int32 get_maxComputeBufferInputsDomain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSDOMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSDOMAIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxComputeBufferInputsHull = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxComputeBufferInputsHull { static constexpr ::std::uintptr_t rva = 0x215D9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxComputeBufferInputsHull"; using Fn = Fn_get_maxComputeBufferInputsHull; };
    static ::System::Int32 get_maxComputeBufferInputsHull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSHULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSHULL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxComputeBufferInputsCompute = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxComputeBufferInputsCompute { static constexpr ::std::uintptr_t rva = 0x215D9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxComputeBufferInputsCompute"; using Fn = Fn_get_maxComputeBufferInputsCompute; };
    static ::System::Int32 get_maxComputeBufferInputsCompute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSCOMPUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEBUFFERINPUTSCOMPUTE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxComputeWorkGroupSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxComputeWorkGroupSize { static constexpr ::std::uintptr_t rva = 0x215D9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxComputeWorkGroupSize"; using Fn = Fn_get_maxComputeWorkGroupSize; };
    static ::System::Int32 get_maxComputeWorkGroupSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEWORKGROUPSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEWORKGROUPSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxComputeWorkGroupSizeX = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxComputeWorkGroupSizeX { static constexpr ::std::uintptr_t rva = 0x215D9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxComputeWorkGroupSizeX"; using Fn = Fn_get_maxComputeWorkGroupSizeX; };
    static ::System::Int32 get_maxComputeWorkGroupSizeX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEWORKGROUPSIZEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEWORKGROUPSIZEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxComputeWorkGroupSizeY = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxComputeWorkGroupSizeY { static constexpr ::std::uintptr_t rva = 0x215D9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxComputeWorkGroupSizeY"; using Fn = Fn_get_maxComputeWorkGroupSizeY; };
    static ::System::Int32 get_maxComputeWorkGroupSizeY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEWORKGROUPSIZEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEWORKGROUPSIZEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maxComputeWorkGroupSizeZ = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_maxComputeWorkGroupSizeZ { static constexpr ::std::uintptr_t rva = 0x215D9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxComputeWorkGroupSizeZ"; using Fn = Fn_get_maxComputeWorkGroupSizeZ; };
    static ::System::Int32 get_maxComputeWorkGroupSizeZ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEWORKGROUPSIZEZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MAXCOMPUTEWORKGROUPSIZEZ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsAsyncCompute = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsAsyncCompute { static constexpr ::std::uintptr_t rva = 0x215D9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsAsyncCompute"; using Fn = Fn_get_supportsAsyncCompute; };
    static ::System::Boolean get_supportsAsyncCompute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSASYNCCOMPUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSASYNCCOMPUTE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsGraphicsFence = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsGraphicsFence { static constexpr ::std::uintptr_t rva = 0x215D9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsGraphicsFence"; using Fn = Fn_get_supportsGraphicsFence; };
    static ::System::Boolean get_supportsGraphicsFence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSGRAPHICSFENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSGRAPHICSFENCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsAsyncGPUReadback = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsAsyncGPUReadback { static constexpr ::std::uintptr_t rva = 0x215D9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsAsyncGPUReadback"; using Fn = Fn_get_supportsAsyncGPUReadback; };
    static ::System::Boolean get_supportsAsyncGPUReadback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSASYNCGPUREADBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSASYNCGPUREADBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsRayTracing = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsRayTracing { static constexpr ::std::uintptr_t rva = 0x215D9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsRayTracing"; using Fn = Fn_get_supportsRayTracing; };
    static ::System::Boolean get_supportsRayTracing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSRAYTRACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSRAYTRACING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsSetConstantBuffer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsSetConstantBuffer { static constexpr ::std::uintptr_t rva = 0x215D9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsSetConstantBuffer"; using Fn = Fn_get_supportsSetConstantBuffer; };
    static ::System::Boolean get_supportsSetConstantBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSETCONSTANTBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSETCONSTANTBUFFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_minConstantBufferOffsetAlignment = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_minConstantBufferOffsetAlignment { static constexpr ::std::uintptr_t rva = 0x215D9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minConstantBufferOffsetAlignment"; using Fn = Fn_get_minConstantBufferOffsetAlignment; };
    static ::System::Boolean get_minConstantBufferOffsetAlignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_MINCONSTANTBUFFEROFFSETALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_MINCONSTANTBUFFEROFFSETALIGNMENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_hasMipMaxLevel = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_hasMipMaxLevel { static constexpr ::std::uintptr_t rva = 0x215D9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasMipMaxLevel"; using Fn = Fn_get_hasMipMaxLevel; };
    static ::System::Boolean get_hasMipMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_HASMIPMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_HASMIPMAXLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsMipStreaming = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsMipStreaming { static constexpr ::std::uintptr_t rva = 0x215D9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsMipStreaming"; using Fn = Fn_get_supportsMipStreaming; };
    static ::System::Boolean get_supportsMipStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSMIPSTREAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSMIPSTREAMING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_graphicsPixelFillrate = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_graphicsPixelFillrate { static constexpr ::std::uintptr_t rva = 0x215D9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsPixelFillrate"; using Fn = Fn_get_graphicsPixelFillrate; };
    static ::System::Int32 get_graphicsPixelFillrate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_GRAPHICSPIXELFILLRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_GRAPHICSPIXELFILLRATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_usesLoadStoreActions = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_usesLoadStoreActions { static constexpr ::std::uintptr_t rva = 0x215D9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_usesLoadStoreActions"; using Fn = Fn_get_usesLoadStoreActions; };
    static ::System::Boolean get_usesLoadStoreActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_USESLOADSTOREACTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_USESLOADSTOREACTIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsStoreAndResolveAction = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsStoreAndResolveAction { static constexpr ::std::uintptr_t rva = 0x215D9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsStoreAndResolveAction"; using Fn = Fn_get_supportsStoreAndResolveAction; };
    static ::System::Boolean get_supportsStoreAndResolveAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSTOREANDRESOLVEACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSTOREANDRESOLVEACTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsVertexPrograms = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsVertexPrograms { static constexpr ::std::uintptr_t rva = 0x215D9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsVertexPrograms"; using Fn = Fn_get_supportsVertexPrograms; };
    static ::System::Boolean get_supportsVertexPrograms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSVERTEXPROGRAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSVERTEXPROGRAMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportMetalFX = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportMetalFX { static constexpr ::std::uintptr_t rva = 0x215D9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportMetalFX"; using Fn = Fn_get_supportMetalFX; };
    static ::System::Boolean get_supportMetalFX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTMETALFX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTMETALFX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsConservativeRaster = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsConservativeRaster { static constexpr ::std::uintptr_t rva = 0x215D9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsConservativeRaster"; using Fn = Fn_get_supportsConservativeRaster; };
    static ::System::Boolean get_supportsConservativeRaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSCONSERVATIVERASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSCONSERVATIVERASTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsSkinBatching = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsSkinBatching { static constexpr ::std::uintptr_t rva = 0x215D9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsSkinBatching"; using Fn = Fn_get_supportsSkinBatching; };
    static ::System::Boolean get_supportsSkinBatching(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSKINBATCHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSSKINBATCHING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_supportsDrawBasedVRS = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsDrawBasedVRS { static constexpr ::std::uintptr_t rva = 0x215D9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsDrawBasedVRS"; using Fn = Fn_get_supportsDrawBasedVRS; };
    static ::System::Boolean get_supportsDrawBasedVRS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSDRAWBASEDVRS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSDRAWBASEDVRS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBatteryLevel = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetBatteryLevel { static constexpr ::std::uintptr_t rva = 0x215D9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBatteryLevel"; using Fn = Fn_GetBatteryLevel; };
    static ::System::Single GetBatteryLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETBATTERYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETBATTERYLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBatteryStatus = ::UnityEngine::BatteryStatus (*)(const ::MethodInfo*);
    struct Hook_GetBatteryStatus { static constexpr ::std::uintptr_t rva = 0x215D9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBatteryStatus"; using Fn = Fn_GetBatteryStatus; };
    static ::UnityEngine::BatteryStatus GetBatteryStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETBATTERYSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::BatteryStatus (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETBATTERYSTATUS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOperatingSystem = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetOperatingSystem { static constexpr ::std::uintptr_t rva = 0x215D9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOperatingSystem"; using Fn = Fn_GetOperatingSystem; };
    static ::System::String* GetOperatingSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETOPERATINGSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETOPERATINGSYSTEM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOperatingSystemFamily = ::UnityEngine::OperatingSystemFamily (*)(const ::MethodInfo*);
    struct Hook_GetOperatingSystemFamily { static constexpr ::std::uintptr_t rva = 0x215D92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOperatingSystemFamily"; using Fn = Fn_GetOperatingSystemFamily; };
    static ::UnityEngine::OperatingSystemFamily GetOperatingSystemFamily(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETOPERATINGSYSTEMFAMILY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::OperatingSystemFamily (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETOPERATINGSYSTEMFAMILY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetProcessorType = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetProcessorType { static constexpr ::std::uintptr_t rva = 0x215D92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessorType"; using Fn = Fn_GetProcessorType; };
    static ::System::String* GetProcessorType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETPROCESSORTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETPROCESSORTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetProcessorFrequencyMHz = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetProcessorFrequencyMHz { static constexpr ::std::uintptr_t rva = 0x215D92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessorFrequencyMHz"; using Fn = Fn_GetProcessorFrequencyMHz; };
    static ::System::Int32 GetProcessorFrequencyMHz(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETPROCESSORFREQUENCYMHZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETPROCESSORFREQUENCYMHZ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetProcessorCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetProcessorCount { static constexpr ::std::uintptr_t rva = 0x215D9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessorCount"; using Fn = Fn_GetProcessorCount; };
    static ::System::Int32 GetProcessorCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETPROCESSORCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETPROCESSORCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPhysicalMemoryMB = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetPhysicalMemoryMB { static constexpr ::std::uintptr_t rva = 0x215D9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhysicalMemoryMB"; using Fn = Fn_GetPhysicalMemoryMB; };
    static ::System::Int32 GetPhysicalMemoryMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETPHYSICALMEMORYMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETPHYSICALMEMORYMB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDeviceUniqueIdentifier = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetDeviceUniqueIdentifier { static constexpr ::std::uintptr_t rva = 0x215D9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceUniqueIdentifier"; using Fn = Fn_GetDeviceUniqueIdentifier; };
    static ::System::String* GetDeviceUniqueIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETDEVICEUNIQUEIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETDEVICEUNIQUEIDENTIFIER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDeviceName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetDeviceName { static constexpr ::std::uintptr_t rva = 0x215D9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceName"; using Fn = Fn_GetDeviceName; };
    static ::System::String* GetDeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETDEVICENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETDEVICENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDeviceModel = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetDeviceModel { static constexpr ::std::uintptr_t rva = 0x215D9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceModel"; using Fn = Fn_GetDeviceModel; };
    static ::System::String* GetDeviceModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETDEVICEMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETDEVICEMODEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsAccelerometer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsAccelerometer { static constexpr ::std::uintptr_t rva = 0x215D93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsAccelerometer"; using Fn = Fn_SupportsAccelerometer; };
    static ::System::Boolean SupportsAccelerometer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSACCELEROMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSACCELEROMETER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsGyroAvailable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsGyroAvailable { static constexpr ::std::uintptr_t rva = 0x215D93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGyroAvailable"; using Fn = Fn_IsGyroAvailable; };
    static ::System::Boolean IsGyroAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_ISGYROAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_ISGYROAVAILABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsLocationService = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsLocationService { static constexpr ::std::uintptr_t rva = 0x215D93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsLocationService"; using Fn = Fn_SupportsLocationService; };
    static ::System::Boolean SupportsLocationService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSLOCATIONSERVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSLOCATIONSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsVibration = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsVibration { static constexpr ::std::uintptr_t rva = 0x215D9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsVibration"; using Fn = Fn_SupportsVibration; };
    static ::System::Boolean SupportsVibration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSVIBRATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSVIBRATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsAudio = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsAudio { static constexpr ::std::uintptr_t rva = 0x215D9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsAudio"; using Fn = Fn_SupportsAudio; };
    static ::System::Boolean SupportsAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSAUDIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDeviceType = ::UnityEngine::DeviceType (*)(const ::MethodInfo*);
    struct Hook_GetDeviceType { static constexpr ::std::uintptr_t rva = 0x215D9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceType"; using Fn = Fn_GetDeviceType; };
    static ::UnityEngine::DeviceType GetDeviceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETDEVICETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::DeviceType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETDEVICETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphicsMemorySize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetGraphicsMemorySize { static constexpr ::std::uintptr_t rva = 0x215D9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsMemorySize"; using Fn = Fn_GetGraphicsMemorySize; };
    static ::System::Int32 GetGraphicsMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETGRAPHICSMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETGRAPHICSMEMORYSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphicsDeviceName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetGraphicsDeviceName { static constexpr ::std::uintptr_t rva = 0x215D9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsDeviceName"; using Fn = Fn_GetGraphicsDeviceName; };
    static ::System::String* GetGraphicsDeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphicsDeviceVendor = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetGraphicsDeviceVendor { static constexpr ::std::uintptr_t rva = 0x215D94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsDeviceVendor"; using Fn = Fn_GetGraphicsDeviceVendor; };
    static ::System::String* GetGraphicsDeviceVendor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICEVENDOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICEVENDOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphicsDeviceID = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetGraphicsDeviceID { static constexpr ::std::uintptr_t rva = 0x215D94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsDeviceID"; using Fn = Fn_GetGraphicsDeviceID; };
    static ::System::Int32 GetGraphicsDeviceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphicsDeviceVendorID = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetGraphicsDeviceVendorID { static constexpr ::std::uintptr_t rva = 0x215D94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsDeviceVendorID"; using Fn = Fn_GetGraphicsDeviceVendorID; };
    static ::System::Int32 GetGraphicsDeviceVendorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICEVENDORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICEVENDORID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphicsDeviceType = ::UnityEngine::Rendering::GraphicsDeviceType (*)(const ::MethodInfo*);
    struct Hook_GetGraphicsDeviceType { static constexpr ::std::uintptr_t rva = 0x215D9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsDeviceType"; using Fn = Fn_GetGraphicsDeviceType; };
    static ::UnityEngine::Rendering::GraphicsDeviceType GetGraphicsDeviceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::GraphicsDeviceType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphicsUVStartsAtTop = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetGraphicsUVStartsAtTop { static constexpr ::std::uintptr_t rva = 0x215D9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsUVStartsAtTop"; using Fn = Fn_GetGraphicsUVStartsAtTop; };
    static ::System::Boolean GetGraphicsUVStartsAtTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETGRAPHICSUVSTARTSATTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETGRAPHICSUVSTARTSATTOP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphicsDeviceVersion = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetGraphicsDeviceVersion { static constexpr ::std::uintptr_t rva = 0x215D9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsDeviceVersion"; using Fn = Fn_GetGraphicsDeviceVersion; };
    static ::System::String* GetGraphicsDeviceVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICEVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETGRAPHICSDEVICEVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDisplayDriverVersion = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetDisplayDriverVersion { static constexpr ::std::uintptr_t rva = 0x215D9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayDriverVersion"; using Fn = Fn_GetDisplayDriverVersion; };
    static ::System::String* GetDisplayDriverVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETDISPLAYDRIVERVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETDISPLAYDRIVERVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphicsShaderLevel = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetGraphicsShaderLevel { static constexpr ::std::uintptr_t rva = 0x215D9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsShaderLevel"; using Fn = Fn_GetGraphicsShaderLevel; };
    static ::System::Int32 GetGraphicsShaderLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETGRAPHICSSHADERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETGRAPHICSSHADERLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGraphicsMultiThreaded = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GetGraphicsMultiThreaded { static constexpr ::std::uintptr_t rva = 0x215D95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsMultiThreaded"; using Fn = Fn_GetGraphicsMultiThreaded; };
    static ::System::Boolean GetGraphicsMultiThreaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETGRAPHICSMULTITHREADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETGRAPHICSMULTITHREADED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRenderingThreadingMode = ::UnityEngine::Rendering::RenderingThreadingMode (*)(const ::MethodInfo*);
    struct Hook_GetRenderingThreadingMode { static constexpr ::std::uintptr_t rva = 0x215D95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderingThreadingMode"; using Fn = Fn_GetRenderingThreadingMode; };
    static ::UnityEngine::Rendering::RenderingThreadingMode GetRenderingThreadingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETRENDERINGTHREADINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderingThreadingMode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETRENDERINGTHREADINGMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasHiddenSurfaceRemovalOnGPU = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasHiddenSurfaceRemovalOnGPU { static constexpr ::std::uintptr_t rva = 0x215D95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasHiddenSurfaceRemovalOnGPU"; using Fn = Fn_HasHiddenSurfaceRemovalOnGPU; };
    static ::System::Boolean HasHiddenSurfaceRemovalOnGPU(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_HASHIDDENSURFACEREMOVALONGPU_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_HASHIDDENSURFACEREMOVALONGPU_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasDynamicUniformArrayIndexingInFragmentShaders = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasDynamicUniformArrayIndexingInFragmentShaders { static constexpr ::std::uintptr_t rva = 0x215D9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDynamicUniformArrayIndexingInFragmentShaders"; using Fn = Fn_HasDynamicUniformArrayIndexingInFragmentShaders; };
    static ::System::Boolean HasDynamicUniformArrayIndexingInFragmentShaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_HASDYNAMICUNIFORMARRAYINDEXINGINFRAGMENTSHADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_HASDYNAMICUNIFORMARRAYINDEXINGINFRAGMENTSHADERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsShadows = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsShadows { static constexpr ::std::uintptr_t rva = 0x215D9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsShadows"; using Fn = Fn_SupportsShadows; };
    static ::System::Boolean SupportsShadows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSSHADOWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSSHADOWS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsRawShadowDepthSampling = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsRawShadowDepthSampling { static constexpr ::std::uintptr_t rva = 0x215D9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsRawShadowDepthSampling"; using Fn = Fn_SupportsRawShadowDepthSampling; };
    static ::System::Boolean SupportsRawShadowDepthSampling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSRAWSHADOWDEPTHSAMPLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSRAWSHADOWDEPTHSAMPLING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsMotionVectors = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsMotionVectors { static constexpr ::std::uintptr_t rva = 0x215D9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsMotionVectors"; using Fn = Fn_SupportsMotionVectors; };
    static ::System::Boolean SupportsMotionVectors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSMOTIONVECTORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSMOTIONVECTORS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Supports3DTextures = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_Supports3DTextures { static constexpr ::std::uintptr_t rva = 0x215D96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Supports3DTextures"; using Fn = Fn_Supports3DTextures; };
    static ::System::Boolean Supports3DTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTS3DTEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTS3DTEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Supports2DArrayTextures = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_Supports2DArrayTextures { static constexpr ::std::uintptr_t rva = 0x215D96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Supports2DArrayTextures"; using Fn = Fn_Supports2DArrayTextures; };
    static ::System::Boolean Supports2DArrayTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTS2DARRAYTEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTS2DARRAYTEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Supports3DRenderTextures = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_Supports3DRenderTextures { static constexpr ::std::uintptr_t rva = 0x215D96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Supports3DRenderTextures"; using Fn = Fn_Supports3DRenderTextures; };
    static ::System::Boolean Supports3DRenderTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTS3DRENDERTEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTS3DRENDERTEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsCubemapArrayTextures = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsCubemapArrayTextures { static constexpr ::std::uintptr_t rva = 0x215D9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsCubemapArrayTextures"; using Fn = Fn_SupportsCubemapArrayTextures; };
    static ::System::Boolean SupportsCubemapArrayTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSCUBEMAPARRAYTEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSCUBEMAPARRAYTEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCopyTextureSupport = ::UnityEngine::Rendering::CopyTextureSupport (*)(const ::MethodInfo*);
    struct Hook_GetCopyTextureSupport { static constexpr ::std::uintptr_t rva = 0x215D9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCopyTextureSupport"; using Fn = Fn_GetCopyTextureSupport; };
    static ::UnityEngine::Rendering::CopyTextureSupport GetCopyTextureSupport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETCOPYTEXTURESUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::CopyTextureSupport (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETCOPYTEXTURESUPPORT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsComputeShaders = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsComputeShaders { static constexpr ::std::uintptr_t rva = 0x215D9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsComputeShaders"; using Fn = Fn_SupportsComputeShaders; };
    static ::System::Boolean SupportsComputeShaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSCOMPUTESHADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSCOMPUTESHADERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsGeometryShaders = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsGeometryShaders { static constexpr ::std::uintptr_t rva = 0x215D9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsGeometryShaders"; using Fn = Fn_SupportsGeometryShaders; };
    static ::System::Boolean SupportsGeometryShaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSGEOMETRYSHADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSGEOMETRYSHADERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsTessellationShaders = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsTessellationShaders { static constexpr ::std::uintptr_t rva = 0x215D9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsTessellationShaders"; using Fn = Fn_SupportsTessellationShaders; };
    static ::System::Boolean SupportsTessellationShaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSTESSELLATIONSHADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSTESSELLATIONSHADERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsInstancing = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsInstancing { static constexpr ::std::uintptr_t rva = 0x215D97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsInstancing"; using Fn = Fn_SupportsInstancing; };
    static ::System::Boolean SupportsInstancing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSINSTANCING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSINSTANCING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsHardwareQuadTopology = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsHardwareQuadTopology { static constexpr ::std::uintptr_t rva = 0x215D97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsHardwareQuadTopology"; using Fn = Fn_SupportsHardwareQuadTopology; };
    static ::System::Boolean SupportsHardwareQuadTopology(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSHARDWAREQUADTOPOLOGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSHARDWAREQUADTOPOLOGY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Supports32bitsIndexBuffer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_Supports32bitsIndexBuffer { static constexpr ::std::uintptr_t rva = 0x215D97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Supports32bitsIndexBuffer"; using Fn = Fn_Supports32bitsIndexBuffer; };
    static ::System::Boolean Supports32bitsIndexBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTS32BITSINDEXBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTS32BITSINDEXBUFFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsSparseTextures = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsSparseTextures { static constexpr ::std::uintptr_t rva = 0x215D9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsSparseTextures"; using Fn = Fn_SupportsSparseTextures; };
    static ::System::Boolean SupportsSparseTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSSPARSETEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSSPARSETEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportedRenderTargetCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_SupportedRenderTargetCount { static constexpr ::std::uintptr_t rva = 0x215D9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportedRenderTargetCount"; using Fn = Fn_SupportedRenderTargetCount; };
    static ::System::Int32 SupportedRenderTargetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTEDRENDERTARGETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTEDRENDERTARGETCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsSeparatedRenderTargetsBlend = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsSeparatedRenderTargetsBlend { static constexpr ::std::uintptr_t rva = 0x215D9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsSeparatedRenderTargetsBlend"; using Fn = Fn_SupportsSeparatedRenderTargetsBlend; };
    static ::System::Boolean SupportsSeparatedRenderTargetsBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSSEPARATEDRENDERTARGETSBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSSEPARATEDRENDERTARGETSBLEND_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportedRandomWriteTargetCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_SupportedRandomWriteTargetCount { static constexpr ::std::uintptr_t rva = 0x215D9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportedRandomWriteTargetCount"; using Fn = Fn_SupportedRandomWriteTargetCount; };
    static ::System::Int32 SupportedRandomWriteTargetCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTEDRANDOMWRITETARGETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTEDRANDOMWRITETARGETCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MaxComputeBufferInputsVertex = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_MaxComputeBufferInputsVertex { static constexpr ::std::uintptr_t rva = 0x215D9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxComputeBufferInputsVertex"; using Fn = Fn_MaxComputeBufferInputsVertex; };
    static ::System::Int32 MaxComputeBufferInputsVertex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSVERTEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSVERTEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MaxComputeBufferInputsFragment = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_MaxComputeBufferInputsFragment { static constexpr ::std::uintptr_t rva = 0x215D9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxComputeBufferInputsFragment"; using Fn = Fn_MaxComputeBufferInputsFragment; };
    static ::System::Int32 MaxComputeBufferInputsFragment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSFRAGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSFRAGMENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MaxComputeBufferInputsGeometry = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_MaxComputeBufferInputsGeometry { static constexpr ::std::uintptr_t rva = 0x215D9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxComputeBufferInputsGeometry"; using Fn = Fn_MaxComputeBufferInputsGeometry; };
    static ::System::Int32 MaxComputeBufferInputsGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSGEOMETRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSGEOMETRY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MaxComputeBufferInputsDomain = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_MaxComputeBufferInputsDomain { static constexpr ::std::uintptr_t rva = 0x215D9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxComputeBufferInputsDomain"; using Fn = Fn_MaxComputeBufferInputsDomain; };
    static ::System::Int32 MaxComputeBufferInputsDomain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSDOMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSDOMAIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MaxComputeBufferInputsHull = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_MaxComputeBufferInputsHull { static constexpr ::std::uintptr_t rva = 0x215D9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxComputeBufferInputsHull"; using Fn = Fn_MaxComputeBufferInputsHull; };
    static ::System::Int32 MaxComputeBufferInputsHull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSHULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSHULL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MaxComputeBufferInputsCompute = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_MaxComputeBufferInputsCompute { static constexpr ::std::uintptr_t rva = 0x215D9D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaxComputeBufferInputsCompute"; using Fn = Fn_MaxComputeBufferInputsCompute; };
    static ::System::Int32 MaxComputeBufferInputsCompute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSCOMPUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_MAXCOMPUTEBUFFERINPUTSCOMPUTE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsMultisampledTextures = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_SupportsMultisampledTextures { static constexpr ::std::uintptr_t rva = 0x215D9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsMultisampledTextures"; using Fn = Fn_SupportsMultisampledTextures; };
    static ::System::Int32 SupportsMultisampledTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSMULTISAMPLEDTEXTURES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSMULTISAMPLEDTEXTURES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsMultisampleAutoResolve = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsMultisampleAutoResolve { static constexpr ::std::uintptr_t rva = 0x215D98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsMultisampleAutoResolve"; using Fn = Fn_SupportsMultisampleAutoResolve; };
    static ::System::Boolean SupportsMultisampleAutoResolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSMULTISAMPLEAUTORESOLVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSMULTISAMPLEAUTORESOLVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsTextureWrapMirrorOnce = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_SupportsTextureWrapMirrorOnce { static constexpr ::std::uintptr_t rva = 0x215D98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsTextureWrapMirrorOnce"; using Fn = Fn_SupportsTextureWrapMirrorOnce; };
    static ::System::Int32 SupportsTextureWrapMirrorOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSTEXTUREWRAPMIRRORONCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSTEXTUREWRAPMIRRORONCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UsesReversedZBuffer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_UsesReversedZBuffer { static constexpr ::std::uintptr_t rva = 0x215D98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UsesReversedZBuffer"; using Fn = Fn_UsesReversedZBuffer; };
    static ::System::Boolean UsesReversedZBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_USESREVERSEDZBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_USESREVERSEDZBUFFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasRenderTextureNative = ::System::Boolean (*)(::UnityEngine::RenderTextureFormat, const ::MethodInfo*);
    struct Hook_HasRenderTextureNative { static constexpr ::std::uintptr_t rva = 0x215D99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRenderTextureNative"; using Fn = Fn_HasRenderTextureNative; };
    static ::System::Boolean HasRenderTextureNative(::UnityEngine::RenderTextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_HASRENDERTEXTURENATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RenderTextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_HASRENDERTEXTURENATIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SupportsBlendingOnRenderTextureFormatNative = ::System::Boolean (*)(::UnityEngine::RenderTextureFormat, const ::MethodInfo*);
    struct Hook_SupportsBlendingOnRenderTextureFormatNative { static constexpr ::std::uintptr_t rva = 0x215D9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsBlendingOnRenderTextureFormatNative"; using Fn = Fn_SupportsBlendingOnRenderTextureFormatNative; };
    static ::System::Boolean SupportsBlendingOnRenderTextureFormatNative(::UnityEngine::RenderTextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSBLENDINGONRENDERTEXTUREFORMATNATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RenderTextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSBLENDINGONRENDERTEXTUREFORMATNATIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SupportsTextureFormatNative = ::System::Boolean (*)(::UnityEngine::TextureFormat, const ::MethodInfo*);
    struct Hook_SupportsTextureFormatNative { static constexpr ::std::uintptr_t rva = 0x215D9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsTextureFormatNative"; using Fn = Fn_SupportsTextureFormatNative; };
    static ::System::Boolean SupportsTextureFormatNative(::UnityEngine::TextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSTEXTUREFORMATNATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::TextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSTEXTUREFORMATNATIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SupportsVertexAttributeFormatNative = ::System::Boolean (*)(::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, const ::MethodInfo*);
    struct Hook_SupportsVertexAttributeFormatNative { static constexpr ::std::uintptr_t rva = 0x215D9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsVertexAttributeFormatNative"; using Fn = Fn_SupportsVertexAttributeFormatNative; };
    static ::System::Boolean SupportsVertexAttributeFormatNative(::UnityEngine::Rendering::VertexAttributeFormat a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSVERTEXATTRIBUTEFORMATNATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::VertexAttributeFormat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSVERTEXATTRIBUTEFORMATNATIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNPOTSupport = ::UnityEngine::NPOTSupport (*)(const ::MethodInfo*);
    struct Hook_GetNPOTSupport { static constexpr ::std::uintptr_t rva = 0x215D9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPOTSupport"; using Fn = Fn_GetNPOTSupport; };
    static ::UnityEngine::NPOTSupport GetNPOTSupport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETNPOTSUPPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NPOTSupport (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETNPOTSUPPORT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxTextureSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxTextureSize { static constexpr ::std::uintptr_t rva = 0x215D9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxTextureSize"; using Fn = Fn_GetMaxTextureSize; };
    static ::System::Int32 GetMaxTextureSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETMAXTEXTURESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETMAXTEXTURESIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxCubemapSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxCubemapSize { static constexpr ::std::uintptr_t rva = 0x215D9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxCubemapSize"; using Fn = Fn_GetMaxCubemapSize; };
    static ::System::Int32 GetMaxCubemapSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETMAXCUBEMAPSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETMAXCUBEMAPSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxRenderTextureSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxRenderTextureSize { static constexpr ::std::uintptr_t rva = 0x215D9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxRenderTextureSize"; using Fn = Fn_GetMaxRenderTextureSize; };
    static ::System::Int32 GetMaxRenderTextureSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETMAXRENDERTEXTURESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETMAXRENDERTEXTURESIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxComputeWorkGroupSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxComputeWorkGroupSize { static constexpr ::std::uintptr_t rva = 0x215D9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxComputeWorkGroupSize"; using Fn = Fn_GetMaxComputeWorkGroupSize; };
    static ::System::Int32 GetMaxComputeWorkGroupSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETMAXCOMPUTEWORKGROUPSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETMAXCOMPUTEWORKGROUPSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxComputeWorkGroupSizeX = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxComputeWorkGroupSizeX { static constexpr ::std::uintptr_t rva = 0x215D9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxComputeWorkGroupSizeX"; using Fn = Fn_GetMaxComputeWorkGroupSizeX; };
    static ::System::Int32 GetMaxComputeWorkGroupSizeX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETMAXCOMPUTEWORKGROUPSIZEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETMAXCOMPUTEWORKGROUPSIZEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxComputeWorkGroupSizeY = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxComputeWorkGroupSizeY { static constexpr ::std::uintptr_t rva = 0x215D9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxComputeWorkGroupSizeY"; using Fn = Fn_GetMaxComputeWorkGroupSizeY; };
    static ::System::Int32 GetMaxComputeWorkGroupSizeY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETMAXCOMPUTEWORKGROUPSIZEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETMAXCOMPUTEWORKGROUPSIZEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxComputeWorkGroupSizeZ = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxComputeWorkGroupSizeZ { static constexpr ::std::uintptr_t rva = 0x215D9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxComputeWorkGroupSizeZ"; using Fn = Fn_GetMaxComputeWorkGroupSizeZ; };
    static ::System::Int32 GetMaxComputeWorkGroupSizeZ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETMAXCOMPUTEWORKGROUPSIZEZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETMAXCOMPUTEWORKGROUPSIZEZ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsAsyncCompute = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsAsyncCompute { static constexpr ::std::uintptr_t rva = 0x215D9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsAsyncCompute"; using Fn = Fn_SupportsAsyncCompute; };
    static ::System::Boolean SupportsAsyncCompute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSASYNCCOMPUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSASYNCCOMPUTE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsGPUFence = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsGPUFence { static constexpr ::std::uintptr_t rva = 0x215D9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsGPUFence"; using Fn = Fn_SupportsGPUFence; };
    static ::System::Boolean SupportsGPUFence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSGPUFENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSGPUFENCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsAsyncGPUReadback = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsAsyncGPUReadback { static constexpr ::std::uintptr_t rva = 0x215D9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsAsyncGPUReadback"; using Fn = Fn_SupportsAsyncGPUReadback; };
    static ::System::Boolean SupportsAsyncGPUReadback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSASYNCGPUREADBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSASYNCGPUREADBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsRayTracing = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsRayTracing { static constexpr ::std::uintptr_t rva = 0x215D9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsRayTracing"; using Fn = Fn_SupportsRayTracing; };
    static ::System::Boolean SupportsRayTracing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSRAYTRACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSRAYTRACING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsSetConstantBuffer = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsSetConstantBuffer { static constexpr ::std::uintptr_t rva = 0x215D9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsSetConstantBuffer"; using Fn = Fn_SupportsSetConstantBuffer; };
    static ::System::Boolean SupportsSetConstantBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSSETCONSTANTBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSSETCONSTANTBUFFER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MinConstantBufferOffsetAlignment = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_MinConstantBufferOffsetAlignment { static constexpr ::std::uintptr_t rva = 0x215D9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MinConstantBufferOffsetAlignment"; using Fn = Fn_MinConstantBufferOffsetAlignment; };
    static ::System::Boolean MinConstantBufferOffsetAlignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_MINCONSTANTBUFFEROFFSETALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_MINCONSTANTBUFFEROFFSETALIGNMENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasMipMaxLevel = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasMipMaxLevel { static constexpr ::std::uintptr_t rva = 0x215D9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMipMaxLevel"; using Fn = Fn_HasMipMaxLevel; };
    static ::System::Boolean HasMipMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_HASMIPMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_HASMIPMAXLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsMipStreaming = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsMipStreaming { static constexpr ::std::uintptr_t rva = 0x215D9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsMipStreaming"; using Fn = Fn_SupportsMipStreaming; };
    static ::System::Boolean SupportsMipStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSMIPSTREAMING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSMIPSTREAMING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsFormatSupported = ::System::Boolean (*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::FormatUsage, const ::MethodInfo*);
    struct Hook_IsFormatSupported { static constexpr ::std::uintptr_t rva = 0x215D9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFormatSupported"; using Fn = Fn_IsFormatSupported; };
    static ::System::Boolean IsFormatSupported(::UnityEngine::Experimental::Rendering::GraphicsFormat a1, ::UnityEngine::Experimental::Rendering::FormatUsage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_ISFORMATSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::FormatUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_ISFORMATSUPPORTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCompatibleFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::FormatUsage, const ::MethodInfo*);
    struct Hook_GetCompatibleFormat { static constexpr ::std::uintptr_t rva = 0x215D9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCompatibleFormat"; using Fn = Fn_GetCompatibleFormat; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetCompatibleFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat a1, ::UnityEngine::Experimental::Rendering::FormatUsage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETCOMPATIBLEFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::FormatUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETCOMPATIBLEFORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGraphicsFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::Experimental::Rendering::DefaultFormat, const ::MethodInfo*);
    struct Hook_GetGraphicsFormat { static constexpr ::std::uintptr_t rva = 0x215D9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraphicsFormat"; using Fn = Fn_GetGraphicsFormat; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat(::UnityEngine::Experimental::Rendering::DefaultFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETGRAPHICSFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::Experimental::Rendering::DefaultFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETGRAPHICSFORMAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRenderTextureSupportedMSAASampleCount = ::System::Int32 (*)(::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*);
    struct Hook_GetRenderTextureSupportedMSAASampleCount { static constexpr ::std::uintptr_t rva = 0x215DA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderTextureSupportedMSAASampleCount"; using Fn = Fn_GetRenderTextureSupportedMSAASampleCount; };
    static ::System::Int32 GetRenderTextureSupportedMSAASampleCount(::UnityEngine::RenderTextureDescriptor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETRENDERTEXTURESUPPORTEDMSAASAMPLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETRENDERTEXTURESUPPORTEDMSAASAMPLECOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UsesLoadStoreActions = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_UsesLoadStoreActions { static constexpr ::std::uintptr_t rva = 0x215D9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UsesLoadStoreActions"; using Fn = Fn_UsesLoadStoreActions; };
    static ::System::Boolean UsesLoadStoreActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_USESLOADSTOREACTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_USESLOADSTOREACTIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsStoreAndResolveAction = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsStoreAndResolveAction { static constexpr ::std::uintptr_t rva = 0x215D9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsStoreAndResolveAction"; using Fn = Fn_SupportsStoreAndResolveAction; };
    static ::System::Boolean SupportsStoreAndResolveAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSSTOREANDRESOLVEACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSSTOREANDRESOLVEACTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportMetalFX = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportMetalFX { static constexpr ::std::uintptr_t rva = 0x215D9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportMetalFX"; using Fn = Fn_SupportMetalFX; };
    static ::System::Boolean SupportMetalFX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTMETALFX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTMETALFX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsConservativeRaster = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsConservativeRaster { static constexpr ::std::uintptr_t rva = 0x215D9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsConservativeRaster"; using Fn = Fn_SupportsConservativeRaster; };
    static ::System::Boolean SupportsConservativeRaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSCONSERVATIVERASTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSCONSERVATIVERASTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsSkinBatching = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsSkinBatching { static constexpr ::std::uintptr_t rva = 0x215D9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsSkinBatching"; using Fn = Fn_SupportsSkinBatching; };
    static ::System::Boolean SupportsSkinBatching(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSSKINBATCHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSSKINBATCHING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SupportsDrawBasedVRS = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SupportsDrawBasedVRS { static constexpr ::std::uintptr_t rva = 0x215D9FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsDrawBasedVRS"; using Fn = Fn_SupportsDrawBasedVRS; };
    static ::System::Boolean SupportsDrawBasedVRS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_SUPPORTSDRAWBASEDVRS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_SUPPORTSDRAWBASEDVRS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAdrenoDriverVersionMatch = ::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsAdrenoDriverVersionMatch { static constexpr ::std::uintptr_t rva = 0x215DA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAdrenoDriverVersionMatch"; using Fn = Fn_IsAdrenoDriverVersionMatch; };
    static ::System::Boolean IsAdrenoDriverVersionMatch(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_ISADRENODRIVERVERSIONMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_ISADRENODRIVERVERSIONMATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_supportsGPUFence = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supportsGPUFence { static constexpr ::std::uintptr_t rva = 0x215DA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportsGPUFence"; using Fn = Fn_get_supportsGPUFence; };
    static ::System::Boolean get_supportsGPUFence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GET_SUPPORTSGPUFENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GET_SUPPORTSGPUFENCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRenderTextureSupportedMSAASampleCount_Injected = ::System::Int32 (*)(::UnityEngine::RenderTextureDescriptor*, const ::MethodInfo*);
    struct Hook_GetRenderTextureSupportedMSAASampleCount_Injected { static constexpr ::std::uintptr_t rva = 0x215DA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderTextureSupportedMSAASampleCount_Injected"; using Fn = Fn_GetRenderTextureSupportedMSAASampleCount_Injected; };
    static ::System::Int32 GetRenderTextureSupportedMSAASampleCount_Injected(::UnityEngine::RenderTextureDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SYSTEMINFO_GETRENDERTEXTURESUPPORTEDMSAASAMPLECOUNT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::RenderTextureDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SYSTEMINFO_GETRENDERTEXTURESUPPORTEDMSAASAMPLECOUNT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SystemInfo) == 0x10, "SystemInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
