#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderBuffer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/te/Texture.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET UNITYSDK_OFFSET(0x215BFE20)
#define UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215BFE40)
#define UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x215C01D0)
#define UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x215C0390)
#define UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x215C0440)
#define UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x215C04F0)
#define UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x215C0790)
#define UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x215C0AB0)
#define UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_9 UNITYSDK_OFFSET(0x215C0B60)
#define UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_10 UNITYSDK_OFFSET(0x215C0C20)
#define UNITYENGINE_RENDERTEXTURE_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x215BF880)
#define UNITYENGINE_RENDERTEXTURE_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x215BF890)
#define UNITYENGINE_RENDERTEXTURE_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x215BF8A0)
#define UNITYENGINE_RENDERTEXTURE_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x215BF8B0)
#define UNITYENGINE_RENDERTEXTURE_GET_DIMENSION_OFFSET UNITYSDK_OFFSET(0x215BF8C0)
#define UNITYENGINE_RENDERTEXTURE_SET_DIMENSION_OFFSET UNITYSDK_OFFSET(0x215BF8D0)
#define UNITYENGINE_RENDERTEXTURE_GET_GRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x215BF8E0)
#define UNITYENGINE_RENDERTEXTURE_SET_GRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x215BF8F0)
#define UNITYENGINE_RENDERTEXTURE_GET_DEPTHFORMAT_OFFSET UNITYSDK_OFFSET(0x215BF900)
#define UNITYENGINE_RENDERTEXTURE_GET_USEMIPMAP_OFFSET UNITYSDK_OFFSET(0x215BF910)
#define UNITYENGINE_RENDERTEXTURE_SET_USEMIPMAP_OFFSET UNITYSDK_OFFSET(0x215BF920)
#define UNITYENGINE_RENDERTEXTURE_GET_SRGB_OFFSET UNITYSDK_OFFSET(0x215BF930)
#define UNITYENGINE_RENDERTEXTURE_GET_VRUSAGE_OFFSET UNITYSDK_OFFSET(0x215BF940)
#define UNITYENGINE_RENDERTEXTURE_SET_VRUSAGE_OFFSET UNITYSDK_OFFSET(0x215BF950)
#define UNITYENGINE_RENDERTEXTURE_GET_MEMORYLESSMODE_OFFSET UNITYSDK_OFFSET(0x215BF960)
#define UNITYENGINE_RENDERTEXTURE_SET_MEMORYLESSMODE_OFFSET UNITYSDK_OFFSET(0x215BF970)
#define UNITYENGINE_RENDERTEXTURE_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0x215BF980)
#define UNITYENGINE_RENDERTEXTURE_SET_FORMAT_OFFSET UNITYSDK_OFFSET(0x215BF9A0)
#define UNITYENGINE_RENDERTEXTURE_GET_STENCILFORMAT_OFFSET UNITYSDK_OFFSET(0x215BF9D0)
#define UNITYENGINE_RENDERTEXTURE_SET_STENCILFORMAT_OFFSET UNITYSDK_OFFSET(0x215BF9E0)
#define UNITYENGINE_RENDERTEXTURE_GET_AUTOGENERATEMIPS_OFFSET UNITYSDK_OFFSET(0x215BF9F0)
#define UNITYENGINE_RENDERTEXTURE_SET_AUTOGENERATEMIPS_OFFSET UNITYSDK_OFFSET(0x215BFA00)
#define UNITYENGINE_RENDERTEXTURE_GET_VOLUMEDEPTH_OFFSET UNITYSDK_OFFSET(0x215BFA10)
#define UNITYENGINE_RENDERTEXTURE_SET_VOLUMEDEPTH_OFFSET UNITYSDK_OFFSET(0x215BFA20)
#define UNITYENGINE_RENDERTEXTURE_GET_ANTIALIASING_OFFSET UNITYSDK_OFFSET(0x215BFA30)
#define UNITYENGINE_RENDERTEXTURE_SET_ANTIALIASING_OFFSET UNITYSDK_OFFSET(0x215BFA40)
#define UNITYENGINE_RENDERTEXTURE_GET_BINDTEXTUREMS_OFFSET UNITYSDK_OFFSET(0x215BFA50)
#define UNITYENGINE_RENDERTEXTURE_SET_BINDTEXTUREMS_OFFSET UNITYSDK_OFFSET(0x215BFA60)
#define UNITYENGINE_RENDERTEXTURE_GET_ENABLERANDOMWRITE_OFFSET UNITYSDK_OFFSET(0x215BFA70)
#define UNITYENGINE_RENDERTEXTURE_SET_ENABLERANDOMWRITE_OFFSET UNITYSDK_OFFSET(0x215BFA80)
#define UNITYENGINE_RENDERTEXTURE_GET_USEDYNAMICSCALE_OFFSET UNITYSDK_OFFSET(0x215BFA90)
#define UNITYENGINE_RENDERTEXTURE_SET_USEDYNAMICSCALE_OFFSET UNITYSDK_OFFSET(0x215BFAA0)
#define UNITYENGINE_RENDERTEXTURE_GETISPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x215BFAB0)
#define UNITYENGINE_RENDERTEXTURE_GET_ISPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x215BFAC0)
#define UNITYENGINE_RENDERTEXTURE_SET_ISPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x215BFAD0)
#define UNITYENGINE_RENDERTEXTURE_GETACTIVE_OFFSET UNITYSDK_OFFSET(0x215BFAE0)
#define UNITYENGINE_RENDERTEXTURE_SETACTIVE_OFFSET UNITYSDK_OFFSET(0x215BFAF0)
#define UNITYENGINE_RENDERTEXTURE_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x215BFB00)
#define UNITYENGINE_RENDERTEXTURE_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x215BFB10)
#define UNITYENGINE_RENDERTEXTURE_GETCOLORBUFFER_OFFSET UNITYSDK_OFFSET(0x215BFB20)
#define UNITYENGINE_RENDERTEXTURE_GETDEPTHBUFFER_OFFSET UNITYSDK_OFFSET(0x215BFB70)
#define UNITYENGINE_RENDERTEXTURE_GET_COLORBUFFER_OFFSET UNITYSDK_OFFSET(0x215BFBC0)
#define UNITYENGINE_RENDERTEXTURE_GET_DEPTHBUFFER_OFFSET UNITYSDK_OFFSET(0x215BFC00)
#define UNITYENGINE_RENDERTEXTURE_GETNATIVEDEPTHBUFFERPTR_OFFSET UNITYSDK_OFFSET(0x215BFC40)
#define UNITYENGINE_RENDERTEXTURE_DISCARDCONTENTS_OFFSET UNITYSDK_OFFSET(0x215BFC50)
#define UNITYENGINE_RENDERTEXTURE_MARKRESTOREEXPECTED_OFFSET UNITYSDK_OFFSET(0x215BFC60)
#define UNITYENGINE_RENDERTEXTURE_DISCARDCONTENTS_OFFSET_2 UNITYSDK_OFFSET(0x215BFC70)
#define UNITYENGINE_RENDERTEXTURE_RESOLVEAA_OFFSET UNITYSDK_OFFSET(0x215BFC80)
#define UNITYENGINE_RENDERTEXTURE_RESOLVEAATO_OFFSET UNITYSDK_OFFSET(0x215BFC90)
#define UNITYENGINE_RENDERTEXTURE_RESOLVEANTIALIASEDSURFACE_OFFSET UNITYSDK_OFFSET(0x215BFCA0)
#define UNITYENGINE_RENDERTEXTURE_RESOLVEANTIALIASEDSURFACE_OFFSET_2 UNITYSDK_OFFSET(0x215BFCB0)
#define UNITYENGINE_RENDERTEXTURE_SETGLOBALSHADERPROPERTY_OFFSET UNITYSDK_OFFSET(0x215BFCC0)
#define UNITYENGINE_RENDERTEXTURE_CREATE_OFFSET UNITYSDK_OFFSET(0x215BFCD0)
#define UNITYENGINE_RENDERTEXTURE_RELEASE_OFFSET UNITYSDK_OFFSET(0x215BFCE0)
#define UNITYENGINE_RENDERTEXTURE_ISCREATED_OFFSET UNITYSDK_OFFSET(0x215BFCF0)
#define UNITYENGINE_RENDERTEXTURE_GENERATEMIPS_OFFSET UNITYSDK_OFFSET(0x215BFD00)
#define UNITYENGINE_RENDERTEXTURE_CONVERTTOEQUIRECT_OFFSET UNITYSDK_OFFSET(0x215BFD10)
#define UNITYENGINE_RENDERTEXTURE_SETSRGBREADWRITE_OFFSET UNITYSDK_OFFSET(0x215BFD20)
#define UNITYENGINE_RENDERTEXTURE_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x215BFD30)
#define UNITYENGINE_RENDERTEXTURE_SUPPORTSSTENCIL_OFFSET UNITYSDK_OFFSET(0x215BFD40)
#define UNITYENGINE_RENDERTEXTURE_SETRENDERTEXTUREDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x215BFD50)
#define UNITYENGINE_RENDERTEXTURE_GETDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x215BFD70)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215BFDD0)
#define UNITYENGINE_RENDERTEXTURE_RELEASETEMPORARY_OFFSET UNITYSDK_OFFSET(0x215BFDF0)
#define UNITYENGINE_RENDERTEXTURE_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0x215BFE00)
#define UNITYENGINE_RENDERTEXTURE_SET_DEPTH_OFFSET UNITYSDK_OFFSET(0x215BFE10)
#define UNITYENGINE_RENDERTEXTURE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x215C0340)
#define UNITYENGINE_RENDERTEXTURE_SET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x215C0720)
#define UNITYENGINE_RENDERTEXTURE_VALIDATERENDERTEXTUREDESC_OFFSET UNITYSDK_OFFSET(0x215BFED0)
#define UNITYENGINE_RENDERTEXTURE_GETCOMPATIBLEFORMAT_OFFSET UNITYSDK_OFFSET(0x215C0850)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET UNITYSDK_OFFSET(0x215C0CF0)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARYIMPL_OFFSET UNITYSDK_OFFSET(0x215C0D80)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_2 UNITYSDK_OFFSET(0x215C0FC0)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_3 UNITYSDK_OFFSET(0x215C1110)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_4 UNITYSDK_OFFSET(0x215C1250)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_5 UNITYSDK_OFFSET(0x215C1390)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_6 UNITYSDK_OFFSET(0x215C14C0)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_7 UNITYSDK_OFFSET(0x215C15E0)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_8 UNITYSDK_OFFSET(0x215C1760)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_9 UNITYSDK_OFFSET(0x215C18B0)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_10 UNITYSDK_OFFSET(0x215C1A00)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_11 UNITYSDK_OFFSET(0x215C1B40)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_12 UNITYSDK_OFFSET(0x215C1C70)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_13 UNITYSDK_OFFSET(0x215C1DA0)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_14 UNITYSDK_OFFSET(0x215C1ED0)
#define UNITYENGINE_RENDERTEXTURE_GET_ISCUBEMAP_OFFSET UNITYSDK_OFFSET(0x215C1FD0)
#define UNITYENGINE_RENDERTEXTURE_SET_ISCUBEMAP_OFFSET UNITYSDK_OFFSET(0x215C1FF0)
#define UNITYENGINE_RENDERTEXTURE_GET_ISVOLUME_OFFSET UNITYSDK_OFFSET(0x215C2020)
#define UNITYENGINE_RENDERTEXTURE_SET_ISVOLUME_OFFSET UNITYSDK_OFFSET(0x215C2040)
#define UNITYENGINE_RENDERTEXTURE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x215C2070)
#define UNITYENGINE_RENDERTEXTURE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x215C2080)
#define UNITYENGINE_RENDERTEXTURE_GETTEXELOFFSET_OFFSET UNITYSDK_OFFSET(0x215C2090)
#define UNITYENGINE_RENDERTEXTURE_GETCOLORBUFFER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BFB60)
#define UNITYENGINE_RENDERTEXTURE_GETDEPTHBUFFER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BFBB0)
#define UNITYENGINE_RENDERTEXTURE_SETRENDERTEXTUREDESCRIPTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BFD60)
#define UNITYENGINE_RENDERTEXTURE_GETDESCRIPTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BFDC0)
#define UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BFDE0)

namespace UnityEngine {
namespace offsets {
struct RenderTexture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4202u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215BFE20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215BFE40u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x215C01D0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x215C0390u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x215C0440u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x215C04F0u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x215C0790u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x215C0AB0u;
    static constexpr ::std::uintptr_t kRva__ctor_9 = 0x215C0B60u;
    static constexpr ::std::uintptr_t kRva__ctor_10 = 0x215C0C20u;
    static constexpr ::std::uintptr_t kRva_get_width = 0x215BF880u;
    static constexpr int kSlot_get_width = 5;
    static constexpr ::std::uintptr_t kRva_set_width = 0x215BF890u;
    static constexpr int kSlot_set_width = 6;
    static constexpr ::std::uintptr_t kRva_get_height = 0x215BF8A0u;
    static constexpr int kSlot_get_height = 7;
    static constexpr ::std::uintptr_t kRva_set_height = 0x215BF8B0u;
    static constexpr int kSlot_set_height = 8;
    static constexpr ::std::uintptr_t kRva_get_dimension = 0x215BF8C0u;
    static constexpr int kSlot_get_dimension = 9;
    static constexpr ::std::uintptr_t kRva_set_dimension = 0x215BF8D0u;
    static constexpr int kSlot_set_dimension = 10;
    static constexpr ::std::uintptr_t kRva_get_graphicsFormat = 0x215BF8E0u;
    static constexpr ::std::uintptr_t kRva_set_graphicsFormat = 0x215BF8F0u;
    static constexpr ::std::uintptr_t kRva_get_depthFormat = 0x215BF900u;
    static constexpr ::std::uintptr_t kRva_get_useMipMap = 0x215BF910u;
    static constexpr ::std::uintptr_t kRva_set_useMipMap = 0x215BF920u;
    static constexpr ::std::uintptr_t kRva_get_sRGB = 0x215BF930u;
    static constexpr ::std::uintptr_t kRva_get_vrUsage = 0x215BF940u;
    static constexpr ::std::uintptr_t kRva_set_vrUsage = 0x215BF950u;
    static constexpr ::std::uintptr_t kRva_get_memorylessMode = 0x215BF960u;
    static constexpr ::std::uintptr_t kRva_set_memorylessMode = 0x215BF970u;
    static constexpr ::std::uintptr_t kRva_get_format = 0x215BF980u;
    static constexpr ::std::uintptr_t kRva_set_format = 0x215BF9A0u;
    static constexpr ::std::uintptr_t kRva_get_stencilFormat = 0x215BF9D0u;
    static constexpr ::std::uintptr_t kRva_set_stencilFormat = 0x215BF9E0u;
    static constexpr ::std::uintptr_t kRva_get_autoGenerateMips = 0x215BF9F0u;
    static constexpr ::std::uintptr_t kRva_set_autoGenerateMips = 0x215BFA00u;
    static constexpr ::std::uintptr_t kRva_get_volumeDepth = 0x215BFA10u;
    static constexpr ::std::uintptr_t kRva_set_volumeDepth = 0x215BFA20u;
    static constexpr ::std::uintptr_t kRva_get_antiAliasing = 0x215BFA30u;
    static constexpr ::std::uintptr_t kRva_set_antiAliasing = 0x215BFA40u;
    static constexpr ::std::uintptr_t kRva_get_bindTextureMS = 0x215BFA50u;
    static constexpr ::std::uintptr_t kRva_set_bindTextureMS = 0x215BFA60u;
    static constexpr ::std::uintptr_t kRva_get_enableRandomWrite = 0x215BFA70u;
    static constexpr ::std::uintptr_t kRva_set_enableRandomWrite = 0x215BFA80u;
    static constexpr ::std::uintptr_t kRva_get_useDynamicScale = 0x215BFA90u;
    static constexpr ::std::uintptr_t kRva_set_useDynamicScale = 0x215BFAA0u;
    static constexpr ::std::uintptr_t kRva_GetIsPowerOfTwo = 0x215BFAB0u;
    static constexpr ::std::uintptr_t kRva_get_isPowerOfTwo = 0x215BFAC0u;
    static constexpr ::std::uintptr_t kRva_set_isPowerOfTwo = 0x215BFAD0u;
    static constexpr ::std::uintptr_t kRva_GetActive = 0x215BFAE0u;
    static constexpr ::std::uintptr_t kRva_SetActive = 0x215BFAF0u;
    static constexpr ::std::uintptr_t kRva_get_active = 0x215BFB00u;
    static constexpr ::std::uintptr_t kRva_set_active = 0x215BFB10u;
    static constexpr ::std::uintptr_t kRva_GetColorBuffer = 0x215BFB20u;
    static constexpr ::std::uintptr_t kRva_GetDepthBuffer = 0x215BFB70u;
    static constexpr ::std::uintptr_t kRva_get_colorBuffer = 0x215BFBC0u;
    static constexpr ::std::uintptr_t kRva_get_depthBuffer = 0x215BFC00u;
    static constexpr ::std::uintptr_t kRva_GetNativeDepthBufferPtr = 0x215BFC40u;
    static constexpr ::std::uintptr_t kRva_DiscardContents = 0x215BFC50u;
    static constexpr ::std::uintptr_t kRva_MarkRestoreExpected = 0x215BFC60u;
    static constexpr ::std::uintptr_t kRva_DiscardContents_2 = 0x215BFC70u;
    static constexpr ::std::uintptr_t kRva_ResolveAA = 0x215BFC80u;
    static constexpr ::std::uintptr_t kRva_ResolveAATo = 0x215BFC90u;
    static constexpr ::std::uintptr_t kRva_ResolveAntiAliasedSurface = 0x215BFCA0u;
    static constexpr ::std::uintptr_t kRva_ResolveAntiAliasedSurface_2 = 0x215BFCB0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalShaderProperty = 0x215BFCC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x215BFCD0u;
    static constexpr ::std::uintptr_t kRva_Release = 0x215BFCE0u;
    static constexpr ::std::uintptr_t kRva_IsCreated = 0x215BFCF0u;
    static constexpr ::std::uintptr_t kRva_GenerateMips = 0x215BFD00u;
    static constexpr ::std::uintptr_t kRva_ConvertToEquirect = 0x215BFD10u;
    static constexpr ::std::uintptr_t kRva_SetSRGBReadWrite = 0x215BFD20u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x215BFD30u;
    static constexpr ::std::uintptr_t kRva_SupportsStencil = 0x215BFD40u;
    static constexpr ::std::uintptr_t kRva_SetRenderTextureDescriptor = 0x215BFD50u;
    static constexpr ::std::uintptr_t kRva_GetDescriptor = 0x215BFD70u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_Internal = 0x215BFDD0u;
    static constexpr ::std::uintptr_t kRva_ReleaseTemporary = 0x215BFDF0u;
    static constexpr ::std::uintptr_t kRva_get_depth = 0x215BFE00u;
    static constexpr ::std::uintptr_t kRva_set_depth = 0x215BFE10u;
    static constexpr ::std::uintptr_t kRva_get_descriptor = 0x215C0340u;
    static constexpr ::std::uintptr_t kRva_set_descriptor = 0x215C0720u;
    static constexpr ::std::uintptr_t kRva_ValidateRenderTextureDesc = 0x215BFED0u;
    static constexpr ::std::uintptr_t kRva_GetCompatibleFormat = 0x215C0850u;
    static constexpr ::std::uintptr_t kRva_GetTemporary = 0x215C0CF0u;
    static constexpr ::std::uintptr_t kRva_GetTemporaryImpl = 0x215C0D80u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_2 = 0x215C0FC0u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_3 = 0x215C1110u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_4 = 0x215C1250u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_5 = 0x215C1390u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_6 = 0x215C14C0u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_7 = 0x215C15E0u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_8 = 0x215C1760u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_9 = 0x215C18B0u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_10 = 0x215C1A00u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_11 = 0x215C1B40u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_12 = 0x215C1C70u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_13 = 0x215C1DA0u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_14 = 0x215C1ED0u;
    static constexpr ::std::uintptr_t kRva_get_isCubemap = 0x215C1FD0u;
    static constexpr ::std::uintptr_t kRva_set_isCubemap = 0x215C1FF0u;
    static constexpr ::std::uintptr_t kRva_get_isVolume = 0x215C2020u;
    static constexpr ::std::uintptr_t kRva_set_isVolume = 0x215C2040u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x215C2070u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x215C2080u;
    static constexpr ::std::uintptr_t kRva_GetTexelOffset = 0x215C2090u;
    static constexpr ::std::uintptr_t kRva_GetColorBuffer_Injected = 0x215BFB60u;
    static constexpr ::std::uintptr_t kRva_GetDepthBuffer_Injected = 0x215BFBB0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTextureDescriptor_Injected = 0x215BFD60u;
    static constexpr ::std::uintptr_t kRva_GetDescriptor_Injected = 0x215BFDC0u;
    static constexpr ::std::uintptr_t kRva_GetTemporary_Internal_Injected = 0x215BFDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderTexture_TypeDefinitionIndex = 4202u;
#pragma pack(push, 1)
class RenderTexture : public ::UnityEngine::Texture {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215BFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215BFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::RenderTextureDescriptor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x215C01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x215C0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::DefaultFormat a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x215C0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x215C04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x215C0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::RenderTextureFormat a4, ::UnityEngine::RenderTextureReadWrite a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x215C0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::RenderTextureFormat a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_9 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_9 { static constexpr ::std::uintptr_t rva = 0x215C0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_9; };
    ::System::Void _ctor_9(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_9);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_10 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_10 { static constexpr ::std::uintptr_t rva = 0x215C0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_10; };
    ::System::Void _ctor_10(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::RenderTextureFormat a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_CTOR_OFFSET_10);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_width = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_width { static constexpr ::std::uintptr_t rva = 0x215BF880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_width"; using Fn = Fn_get_width; };
    ::System::Int32 get_width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_width() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_width = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_width { static constexpr ::std::uintptr_t rva = 0x215BF890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_width"; using Fn = Fn_set_width; };
    ::System::Void set_width(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_width(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_height = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_height { static constexpr ::std::uintptr_t rva = 0x215BF8A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_height"; using Fn = Fn_get_height; };
    ::System::Int32 get_height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_height() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_height = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_height { static constexpr ::std::uintptr_t rva = 0x215BF8B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_height"; using Fn = Fn_set_height; };
    ::System::Void set_height(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_height(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_dimension = ::UnityEngine::Rendering::TextureDimension (*)(void*, const ::MethodInfo*);
    struct Hook_get_dimension { static constexpr ::std::uintptr_t rva = 0x215BF8C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_dimension"; using Fn = Fn_get_dimension; };
    ::UnityEngine::Rendering::TextureDimension get_dimension(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_DIMENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::TextureDimension (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_DIMENSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rendering::TextureDimension CallVirtual_get_dimension() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::TextureDimension>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_dimension = ::System::Void (*)(void*, ::UnityEngine::Rendering::TextureDimension, const ::MethodInfo*);
    struct Hook_set_dimension { static constexpr ::std::uintptr_t rva = 0x215BF8D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_dimension"; using Fn = Fn_set_dimension; };
    ::System::Void set_dimension(::UnityEngine::Rendering::TextureDimension a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_DIMENSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::TextureDimension, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_DIMENSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_dimension(::UnityEngine::Rendering::TextureDimension a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_graphicsFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(void*, const ::MethodInfo*);
    struct Hook_get_graphicsFormat { static constexpr ::std::uintptr_t rva = 0x215BF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_graphicsFormat"; using Fn = Fn_get_graphicsFormat; };
    ::UnityEngine::Experimental::Rendering::GraphicsFormat get_graphicsFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_GRAPHICSFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_GRAPHICSFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_graphicsFormat = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook_set_graphicsFormat { static constexpr ::std::uintptr_t rva = 0x215BF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_graphicsFormat"; using Fn = Fn_set_graphicsFormat; };
    ::System::Void set_graphicsFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_GRAPHICSFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_GRAPHICSFORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_depthFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(void*, const ::MethodInfo*);
    struct Hook_get_depthFormat { static constexpr ::std::uintptr_t rva = 0x215BF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depthFormat"; using Fn = Fn_get_depthFormat; };
    ::UnityEngine::Experimental::Rendering::GraphicsFormat get_depthFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_DEPTHFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_DEPTHFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_useMipMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useMipMap { static constexpr ::std::uintptr_t rva = 0x215BF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useMipMap"; using Fn = Fn_get_useMipMap; };
    ::System::Boolean get_useMipMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_USEMIPMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_USEMIPMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useMipMap = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useMipMap { static constexpr ::std::uintptr_t rva = 0x215BF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useMipMap"; using Fn = Fn_set_useMipMap; };
    ::System::Void set_useMipMap(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_USEMIPMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_USEMIPMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sRGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_sRGB { static constexpr ::std::uintptr_t rva = 0x215BF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sRGB"; using Fn = Fn_get_sRGB; };
    ::System::Boolean get_sRGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_SRGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_SRGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_vrUsage = ::UnityEngine::VRTextureUsage (*)(void*, const ::MethodInfo*);
    struct Hook_get_vrUsage { static constexpr ::std::uintptr_t rva = 0x215BF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vrUsage"; using Fn = Fn_get_vrUsage; };
    ::UnityEngine::VRTextureUsage get_vrUsage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_VRUSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::VRTextureUsage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_VRUSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vrUsage = ::System::Void (*)(void*, ::UnityEngine::VRTextureUsage, const ::MethodInfo*);
    struct Hook_set_vrUsage { static constexpr ::std::uintptr_t rva = 0x215BF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vrUsage"; using Fn = Fn_set_vrUsage; };
    ::System::Void set_vrUsage(::UnityEngine::VRTextureUsage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_VRUSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::VRTextureUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_VRUSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_memorylessMode = ::UnityEngine::RenderTextureMemoryless (*)(void*, const ::MethodInfo*);
    struct Hook_get_memorylessMode { static constexpr ::std::uintptr_t rva = 0x215BF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_memorylessMode"; using Fn = Fn_get_memorylessMode; };
    ::UnityEngine::RenderTextureMemoryless get_memorylessMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_MEMORYLESSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureMemoryless (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_MEMORYLESSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_memorylessMode = ::System::Void (*)(void*, ::UnityEngine::RenderTextureMemoryless, const ::MethodInfo*);
    struct Hook_set_memorylessMode { static constexpr ::std::uintptr_t rva = 0x215BF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_memorylessMode"; using Fn = Fn_set_memorylessMode; };
    ::System::Void set_memorylessMode(::UnityEngine::RenderTextureMemoryless a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_MEMORYLESSMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTextureMemoryless, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_MEMORYLESSMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_format = ::UnityEngine::RenderTextureFormat (*)(void*, const ::MethodInfo*);
    struct Hook_get_format { static constexpr ::std::uintptr_t rva = 0x215BF980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_format"; using Fn = Fn_get_format; };
    ::UnityEngine::RenderTextureFormat get_format(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_FORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_FORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_format = ::System::Void (*)(void*, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*);
    struct Hook_set_format { static constexpr ::std::uintptr_t rva = 0x215BF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_format"; using Fn = Fn_set_format; };
    ::System::Void set_format(::UnityEngine::RenderTextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_FORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_FORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stencilFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(void*, const ::MethodInfo*);
    struct Hook_get_stencilFormat { static constexpr ::std::uintptr_t rva = 0x215BF9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stencilFormat"; using Fn = Fn_get_stencilFormat; };
    ::UnityEngine::Experimental::Rendering::GraphicsFormat get_stencilFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_STENCILFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_STENCILFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stencilFormat = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook_set_stencilFormat { static constexpr ::std::uintptr_t rva = 0x215BF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stencilFormat"; using Fn = Fn_set_stencilFormat; };
    ::System::Void set_stencilFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_STENCILFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_STENCILFORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_autoGenerateMips = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoGenerateMips { static constexpr ::std::uintptr_t rva = 0x215BF9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autoGenerateMips"; using Fn = Fn_get_autoGenerateMips; };
    ::System::Boolean get_autoGenerateMips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_AUTOGENERATEMIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_AUTOGENERATEMIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_autoGenerateMips = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoGenerateMips { static constexpr ::std::uintptr_t rva = 0x215BFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoGenerateMips"; using Fn = Fn_set_autoGenerateMips; };
    ::System::Void set_autoGenerateMips(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_AUTOGENERATEMIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_AUTOGENERATEMIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_volumeDepth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_volumeDepth { static constexpr ::std::uintptr_t rva = 0x215BFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_volumeDepth"; using Fn = Fn_get_volumeDepth; };
    ::System::Int32 get_volumeDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_VOLUMEDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_VOLUMEDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_volumeDepth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_volumeDepth { static constexpr ::std::uintptr_t rva = 0x215BFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_volumeDepth"; using Fn = Fn_set_volumeDepth; };
    ::System::Void set_volumeDepth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_VOLUMEDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_VOLUMEDEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_antiAliasing = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_antiAliasing { static constexpr ::std::uintptr_t rva = 0x215BFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_antiAliasing"; using Fn = Fn_get_antiAliasing; };
    ::System::Int32 get_antiAliasing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_ANTIALIASING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_ANTIALIASING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_antiAliasing = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_antiAliasing { static constexpr ::std::uintptr_t rva = 0x215BFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_antiAliasing"; using Fn = Fn_set_antiAliasing; };
    ::System::Void set_antiAliasing(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_ANTIALIASING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_ANTIALIASING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bindTextureMS = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bindTextureMS { static constexpr ::std::uintptr_t rva = 0x215BFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bindTextureMS"; using Fn = Fn_get_bindTextureMS; };
    ::System::Boolean get_bindTextureMS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_BINDTEXTUREMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_BINDTEXTUREMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bindTextureMS = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_bindTextureMS { static constexpr ::std::uintptr_t rva = 0x215BFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bindTextureMS"; using Fn = Fn_set_bindTextureMS; };
    ::System::Void set_bindTextureMS(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_BINDTEXTUREMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_BINDTEXTUREMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableRandomWrite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableRandomWrite { static constexpr ::std::uintptr_t rva = 0x215BFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableRandomWrite"; using Fn = Fn_get_enableRandomWrite; };
    ::System::Boolean get_enableRandomWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_ENABLERANDOMWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_ENABLERANDOMWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableRandomWrite = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableRandomWrite { static constexpr ::std::uintptr_t rva = 0x215BFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableRandomWrite"; using Fn = Fn_set_enableRandomWrite; };
    ::System::Void set_enableRandomWrite(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_ENABLERANDOMWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_ENABLERANDOMWRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useDynamicScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useDynamicScale { static constexpr ::std::uintptr_t rva = 0x215BFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useDynamicScale"; using Fn = Fn_get_useDynamicScale; };
    ::System::Boolean get_useDynamicScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_USEDYNAMICSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_USEDYNAMICSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useDynamicScale = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useDynamicScale { static constexpr ::std::uintptr_t rva = 0x215BFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useDynamicScale"; using Fn = Fn_set_useDynamicScale; };
    ::System::Void set_useDynamicScale(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_USEDYNAMICSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_USEDYNAMICSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIsPowerOfTwo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsPowerOfTwo { static constexpr ::std::uintptr_t rva = 0x215BFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsPowerOfTwo"; using Fn = Fn_GetIsPowerOfTwo; };
    ::System::Boolean GetIsPowerOfTwo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETISPOWEROFTWO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETISPOWEROFTWO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isPowerOfTwo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isPowerOfTwo { static constexpr ::std::uintptr_t rva = 0x215BFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isPowerOfTwo"; using Fn = Fn_get_isPowerOfTwo; };
    ::System::Boolean get_isPowerOfTwo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_ISPOWEROFTWO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_ISPOWEROFTWO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isPowerOfTwo = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isPowerOfTwo { static constexpr ::std::uintptr_t rva = 0x215BFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isPowerOfTwo"; using Fn = Fn_set_isPowerOfTwo; };
    ::System::Void set_isPowerOfTwo(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_ISPOWEROFTWO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_ISPOWEROFTWO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActive = ::UnityEngine::RenderTexture* (*)(const ::MethodInfo*);
    struct Hook_GetActive { static constexpr ::std::uintptr_t rva = 0x215BFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActive"; using Fn = Fn_GetActive; };
    static ::UnityEngine::RenderTexture* GetActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETACTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETACTIVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetActive = ::System::Void (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_SetActive { static constexpr ::std::uintptr_t rva = 0x215BFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActive"; using Fn = Fn_SetActive; };
    static ::System::Void SetActive(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SETACTIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_active = ::UnityEngine::RenderTexture* (*)(const ::MethodInfo*);
    struct Hook_get_active { static constexpr ::std::uintptr_t rva = 0x215BFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_active"; using Fn = Fn_get_active; };
    static ::UnityEngine::RenderTexture* get_active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_ACTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_ACTIVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_active = ::System::Void (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_set_active { static constexpr ::std::uintptr_t rva = 0x215BFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_active"; using Fn = Fn_set_active; };
    static ::System::Void set_active(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_ACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_ACTIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetColorBuffer = ::UnityEngine::RenderBuffer (*)(void*, const ::MethodInfo*);
    struct Hook_GetColorBuffer { static constexpr ::std::uintptr_t rva = 0x215BFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorBuffer"; using Fn = Fn_GetColorBuffer; };
    ::UnityEngine::RenderBuffer GetColorBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETCOLORBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderBuffer (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETCOLORBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDepthBuffer = ::UnityEngine::RenderBuffer (*)(void*, const ::MethodInfo*);
    struct Hook_GetDepthBuffer { static constexpr ::std::uintptr_t rva = 0x215BFB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDepthBuffer"; using Fn = Fn_GetDepthBuffer; };
    ::UnityEngine::RenderBuffer GetDepthBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETDEPTHBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderBuffer (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETDEPTHBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_colorBuffer = ::UnityEngine::RenderBuffer (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorBuffer { static constexpr ::std::uintptr_t rva = 0x215BFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorBuffer"; using Fn = Fn_get_colorBuffer; };
    ::UnityEngine::RenderBuffer get_colorBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_COLORBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderBuffer (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_COLORBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_depthBuffer = ::UnityEngine::RenderBuffer (*)(void*, const ::MethodInfo*);
    struct Hook_get_depthBuffer { static constexpr ::std::uintptr_t rva = 0x215BFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depthBuffer"; using Fn = Fn_get_depthBuffer; };
    ::UnityEngine::RenderBuffer get_depthBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_DEPTHBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderBuffer (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_DEPTHBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNativeDepthBufferPtr = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetNativeDepthBufferPtr { static constexpr ::std::uintptr_t rva = 0x215BFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNativeDepthBufferPtr"; using Fn = Fn_GetNativeDepthBufferPtr; };
    ::System::IntPtr GetNativeDepthBufferPtr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETNATIVEDEPTHBUFFERPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETNATIVEDEPTHBUFFERPTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DiscardContents = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DiscardContents { static constexpr ::std::uintptr_t rva = 0x215BFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscardContents"; using Fn = Fn_DiscardContents; };
    ::System::Void DiscardContents(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_DISCARDCONTENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_DISCARDCONTENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MarkRestoreExpected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkRestoreExpected { static constexpr ::std::uintptr_t rva = 0x215BFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkRestoreExpected"; using Fn = Fn_MarkRestoreExpected; };
    ::System::Void MarkRestoreExpected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_MARKRESTOREEXPECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_MARKRESTOREEXPECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DiscardContents_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DiscardContents_2 { static constexpr ::std::uintptr_t rva = 0x215BFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscardContents"; using Fn = Fn_DiscardContents_2; };
    ::System::Void DiscardContents_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_DISCARDCONTENTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_DISCARDCONTENTS_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResolveAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResolveAA { static constexpr ::std::uintptr_t rva = 0x215BFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveAA"; using Fn = Fn_ResolveAA; };
    ::System::Void ResolveAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_RESOLVEAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_RESOLVEAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResolveAATo = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_ResolveAATo { static constexpr ::std::uintptr_t rva = 0x215BFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveAATo"; using Fn = Fn_ResolveAATo; };
    ::System::Void ResolveAATo(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_RESOLVEAATO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_RESOLVEAATO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResolveAntiAliasedSurface = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResolveAntiAliasedSurface { static constexpr ::std::uintptr_t rva = 0x215BFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveAntiAliasedSurface"; using Fn = Fn_ResolveAntiAliasedSurface; };
    ::System::Void ResolveAntiAliasedSurface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_RESOLVEANTIALIASEDSURFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_RESOLVEANTIALIASEDSURFACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResolveAntiAliasedSurface_2 = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_ResolveAntiAliasedSurface_2 { static constexpr ::std::uintptr_t rva = 0x215BFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveAntiAliasedSurface"; using Fn = Fn_ResolveAntiAliasedSurface_2; };
    ::System::Void ResolveAntiAliasedSurface_2(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_RESOLVEANTIALIASEDSURFACE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_RESOLVEANTIALIASEDSURFACE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGlobalShaderProperty = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGlobalShaderProperty { static constexpr ::std::uintptr_t rva = 0x215BFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalShaderProperty"; using Fn = Fn_SetGlobalShaderProperty; };
    ::System::Void SetGlobalShaderProperty(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SETGLOBALSHADERPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SETGLOBALSHADERPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x215BFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::System::Boolean Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_CREATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x215BFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCreated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCreated { static constexpr ::std::uintptr_t rva = 0x215BFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCreated"; using Fn = Fn_IsCreated; };
    ::System::Boolean IsCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_ISCREATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_ISCREATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateMips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateMips { static constexpr ::std::uintptr_t rva = 0x215BFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateMips"; using Fn = Fn_GenerateMips; };
    ::System::Void GenerateMips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GENERATEMIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GENERATEMIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConvertToEquirect = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*);
    struct Hook_ConvertToEquirect { static constexpr ::std::uintptr_t rva = 0x215BFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToEquirect"; using Fn = Fn_ConvertToEquirect; };
    ::System::Void ConvertToEquirect(::UnityEngine::RenderTexture* a1, ::UnityEngine::Camera__MonoOrStereoscopicEye a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_CONVERTTOEQUIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, ::UnityEngine::Camera__MonoOrStereoscopicEye, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_CONVERTTOEQUIRECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSRGBReadWrite = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSRGBReadWrite { static constexpr ::std::uintptr_t rva = 0x215BFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSRGBReadWrite"; using Fn = Fn_SetSRGBReadWrite; };
    ::System::Void SetSRGBReadWrite(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SETSRGBREADWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SETSRGBREADWRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x215BFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SupportsStencil = ::System::Boolean (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_SupportsStencil { static constexpr ::std::uintptr_t rva = 0x215BFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsStencil"; using Fn = Fn_SupportsStencil; };
    static ::System::Boolean SupportsStencil(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SUPPORTSSTENCIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SUPPORTSSTENCIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetRenderTextureDescriptor = ::System::Void (*)(void*, ::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*);
    struct Hook_SetRenderTextureDescriptor { static constexpr ::std::uintptr_t rva = 0x215BFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTextureDescriptor"; using Fn = Fn_SetRenderTextureDescriptor; };
    ::System::Void SetRenderTextureDescriptor(::UnityEngine::RenderTextureDescriptor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SETRENDERTEXTUREDESCRIPTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SETRENDERTEXTUREDESCRIPTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDescriptor = ::UnityEngine::RenderTextureDescriptor (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescriptor { static constexpr ::std::uintptr_t rva = 0x215BFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescriptor"; using Fn = Fn_GetDescriptor; };
    ::UnityEngine::RenderTextureDescriptor GetDescriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETDESCRIPTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureDescriptor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETDESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTemporary_Internal = ::UnityEngine::RenderTexture* (*)(::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*);
    struct Hook_GetTemporary_Internal { static constexpr ::std::uintptr_t rva = 0x215BFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary_Internal"; using Fn = Fn_GetTemporary_Internal; };
    static ::UnityEngine::RenderTexture* GetTemporary_Internal(::UnityEngine::RenderTextureDescriptor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReleaseTemporary = ::System::Void (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_ReleaseTemporary { static constexpr ::std::uintptr_t rva = 0x215BFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseTemporary"; using Fn = Fn_ReleaseTemporary; };
    static ::System::Void ReleaseTemporary(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_RELEASETEMPORARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_RELEASETEMPORARY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_depth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_depth { static constexpr ::std::uintptr_t rva = 0x215BFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_depth"; using Fn = Fn_get_depth; };
    ::System::Int32 get_depth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_DEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_DEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_depth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_depth { static constexpr ::std::uintptr_t rva = 0x215BFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_depth"; using Fn = Fn_set_depth; };
    ::System::Void set_depth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_DEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_DEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_descriptor = ::UnityEngine::RenderTextureDescriptor (*)(void*, const ::MethodInfo*);
    struct Hook_get_descriptor { static constexpr ::std::uintptr_t rva = 0x215C0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_descriptor"; using Fn = Fn_get_descriptor; };
    ::UnityEngine::RenderTextureDescriptor get_descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_DESCRIPTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureDescriptor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_descriptor = ::System::Void (*)(void*, ::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*);
    struct Hook_set_descriptor { static constexpr ::std::uintptr_t rva = 0x215C0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_descriptor"; using Fn = Fn_set_descriptor; };
    ::System::Void set_descriptor(::UnityEngine::RenderTextureDescriptor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_DESCRIPTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_DESCRIPTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateRenderTextureDesc = ::System::Void (*)(::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*);
    struct Hook_ValidateRenderTextureDesc { static constexpr ::std::uintptr_t rva = 0x215BFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateRenderTextureDesc"; using Fn = Fn_ValidateRenderTextureDesc; };
    static ::System::Void ValidateRenderTextureDesc(::UnityEngine::RenderTextureDescriptor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_VALIDATERENDERTEXTUREDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_VALIDATERENDERTEXTUREDESC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCompatibleFormat = ::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, const ::MethodInfo*);
    struct Hook_GetCompatibleFormat { static constexpr ::std::uintptr_t rva = 0x215C0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCompatibleFormat"; using Fn = Fn_GetCompatibleFormat; };
    static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetCompatibleFormat(::UnityEngine::RenderTextureFormat a1, ::UnityEngine::RenderTextureReadWrite a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETCOMPATIBLEFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::GraphicsFormat (*)(::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETCOMPATIBLEFORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTemporary = ::UnityEngine::RenderTexture* (*)(::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*);
    struct Hook_GetTemporary { static constexpr ::std::uintptr_t rva = 0x215C0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary; };
    static ::UnityEngine::RenderTexture* GetTemporary(::UnityEngine::RenderTextureDescriptor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::UnityEngine::RenderTextureDescriptor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTemporaryImpl = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTemporaryImpl { static constexpr ::std::uintptr_t rva = 0x215C0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporaryImpl"; using Fn = Fn_GetTemporaryImpl; };
    static ::UnityEngine::RenderTexture* GetTemporaryImpl(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::System::Int32 a5, ::UnityEngine::RenderTextureMemoryless a6, ::UnityEngine::VRTextureUsage a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARYIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARYIMPL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetTemporary_2 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTemporary_2 { static constexpr ::std::uintptr_t rva = 0x215C0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_2; };
    static ::UnityEngine::RenderTexture* GetTemporary_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::System::Int32 a5, ::UnityEngine::RenderTextureMemoryless a6, ::UnityEngine::VRTextureUsage a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetTemporary_3 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, const ::MethodInfo*);
    struct Hook_GetTemporary_3 { static constexpr ::std::uintptr_t rva = 0x215C1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_3; };
    static ::UnityEngine::RenderTexture* GetTemporary_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::System::Int32 a5, ::UnityEngine::RenderTextureMemoryless a6, ::UnityEngine::VRTextureUsage a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetTemporary_4 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, const ::MethodInfo*);
    struct Hook_GetTemporary_4 { static constexpr ::std::uintptr_t rva = 0x215C1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_4; };
    static ::UnityEngine::RenderTexture* GetTemporary_4(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::System::Int32 a5, ::UnityEngine::RenderTextureMemoryless a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetTemporary_5 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTemporary_5 { static constexpr ::std::uintptr_t rva = 0x215C1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_5; };
    static ::UnityEngine::RenderTexture* GetTemporary_5(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetTemporary_6 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*);
    struct Hook_GetTemporary_6 { static constexpr ::std::uintptr_t rva = 0x215C14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_6; };
    static ::UnityEngine::RenderTexture* GetTemporary_6(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_6);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTemporary_7 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTemporary_7 { static constexpr ::std::uintptr_t rva = 0x215C15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_7; };
    static ::UnityEngine::RenderTexture* GetTemporary_7(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::RenderTextureFormat a4, ::UnityEngine::RenderTextureReadWrite a5, ::System::Int32 a6, ::UnityEngine::RenderTextureMemoryless a7, ::UnityEngine::VRTextureUsage a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_7);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GetTemporary_8 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, const ::MethodInfo*);
    struct Hook_GetTemporary_8 { static constexpr ::std::uintptr_t rva = 0x215C1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_8; };
    static ::UnityEngine::RenderTexture* GetTemporary_8(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::RenderTextureFormat a4, ::UnityEngine::RenderTextureReadWrite a5, ::System::Int32 a6, ::UnityEngine::RenderTextureMemoryless a7, ::UnityEngine::VRTextureUsage a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_8);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetTemporary_9 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, const ::MethodInfo*);
    struct Hook_GetTemporary_9 { static constexpr ::std::uintptr_t rva = 0x215C18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_9; };
    static ::UnityEngine::RenderTexture* GetTemporary_9(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::RenderTextureFormat a4, ::UnityEngine::RenderTextureReadWrite a5, ::System::Int32 a6, ::UnityEngine::RenderTextureMemoryless a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::System::Int32, ::UnityEngine::RenderTextureMemoryless, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_9);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetTemporary_10 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTemporary_10 { static constexpr ::std::uintptr_t rva = 0x215C1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_10; };
    static ::UnityEngine::RenderTexture* GetTemporary_10(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::RenderTextureFormat a4, ::UnityEngine::RenderTextureReadWrite a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_10);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetTemporary_11 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, const ::MethodInfo*);
    struct Hook_GetTemporary_11 { static constexpr ::std::uintptr_t rva = 0x215C1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_11; };
    static ::UnityEngine::RenderTexture* GetTemporary_11(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::RenderTextureFormat a4, ::UnityEngine::RenderTextureReadWrite a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::UnityEngine::RenderTextureReadWrite, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_11);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetTemporary_12 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*);
    struct Hook_GetTemporary_12 { static constexpr ::std::uintptr_t rva = 0x215C1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_12; };
    static ::UnityEngine::RenderTexture* GetTemporary_12(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::RenderTextureFormat a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_12 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_12);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTemporary_13 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTemporary_13 { static constexpr ::std::uintptr_t rva = 0x215C1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_13; };
    static ::UnityEngine::RenderTexture* GetTemporary_13(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_13 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_13);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTemporary_14 = ::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTemporary_14 { static constexpr ::std::uintptr_t rva = 0x215C1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary"; using Fn = Fn_GetTemporary_14; };
    static ::UnityEngine::RenderTexture* GetTemporary_14(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_14 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_OFFSET_14);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_isCubemap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isCubemap { static constexpr ::std::uintptr_t rva = 0x215C1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isCubemap"; using Fn = Fn_get_isCubemap; };
    ::System::Boolean get_isCubemap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_ISCUBEMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_ISCUBEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isCubemap = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isCubemap { static constexpr ::std::uintptr_t rva = 0x215C1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isCubemap"; using Fn = Fn_set_isCubemap; };
    ::System::Void set_isCubemap(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_ISCUBEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_ISCUBEMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isVolume = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isVolume { static constexpr ::std::uintptr_t rva = 0x215C2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isVolume"; using Fn = Fn_get_isVolume; };
    ::System::Boolean get_isVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_ISVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_ISVOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isVolume = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isVolume { static constexpr ::std::uintptr_t rva = 0x215C2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isVolume"; using Fn = Fn_set_isVolume; };
    ::System::Void set_isVolume(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_ISVOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_ISVOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x215C2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    static ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GET_ENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x215C2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    static ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SET_ENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTexelOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTexelOffset { static constexpr ::std::uintptr_t rva = 0x215C2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexelOffset"; using Fn = Fn_GetTexelOffset; };
    ::UnityEngine::Vector2 GetTexelOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEXELOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEXELOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetColorBuffer_Injected = ::System::Void (*)(void*, ::UnityEngine::RenderBuffer*, const ::MethodInfo*);
    struct Hook_GetColorBuffer_Injected { static constexpr ::std::uintptr_t rva = 0x215BFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorBuffer_Injected"; using Fn = Fn_GetColorBuffer_Injected; };
    ::System::Void GetColorBuffer_Injected(::UnityEngine::RenderBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETCOLORBUFFER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETCOLORBUFFER_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDepthBuffer_Injected = ::System::Void (*)(void*, ::UnityEngine::RenderBuffer*, const ::MethodInfo*);
    struct Hook_GetDepthBuffer_Injected { static constexpr ::std::uintptr_t rva = 0x215BFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDepthBuffer_Injected"; using Fn = Fn_GetDepthBuffer_Injected; };
    ::System::Void GetDepthBuffer_Injected(::UnityEngine::RenderBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETDEPTHBUFFER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETDEPTHBUFFER_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRenderTextureDescriptor_Injected = ::System::Void (*)(void*, ::UnityEngine::RenderTextureDescriptor*, const ::MethodInfo*);
    struct Hook_SetRenderTextureDescriptor_Injected { static constexpr ::std::uintptr_t rva = 0x215BFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTextureDescriptor_Injected"; using Fn = Fn_SetRenderTextureDescriptor_Injected; };
    ::System::Void SetRenderTextureDescriptor_Injected(::UnityEngine::RenderTextureDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_SETRENDERTEXTUREDESCRIPTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTextureDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_SETRENDERTEXTUREDESCRIPTOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDescriptor_Injected = ::System::Void (*)(void*, ::UnityEngine::RenderTextureDescriptor*, const ::MethodInfo*);
    struct Hook_GetDescriptor_Injected { static constexpr ::std::uintptr_t rva = 0x215BFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescriptor_Injected"; using Fn = Fn_GetDescriptor_Injected; };
    ::System::Void GetDescriptor_Injected(::UnityEngine::RenderTextureDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETDESCRIPTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTextureDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETDESCRIPTOR_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTemporary_Internal_Injected = ::UnityEngine::RenderTexture* (*)(::UnityEngine::RenderTextureDescriptor*, const ::MethodInfo*);
    struct Hook_GetTemporary_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x215BFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemporary_Internal_Injected"; using Fn = Fn_GetTemporary_Internal_Injected; };
    static ::UnityEngine::RenderTexture* GetTemporary_Internal_Injected(::UnityEngine::RenderTextureDescriptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_INTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(::UnityEngine::RenderTextureDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERTEXTURE_GETTEMPORARY_INTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderTexture) == 0x18, "RenderTexture size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
