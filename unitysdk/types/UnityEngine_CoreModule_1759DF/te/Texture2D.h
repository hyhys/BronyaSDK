#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/te/Texture.h"

#define UNITYENGINE_TEXTURE2D_CTOR_OFFSET UNITYSDK_OFFSET(0x215DB320)
#define UNITYENGINE_TEXTURE2D_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215DB3D0)
#define UNITYENGINE_TEXTURE2D_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x215DB4A0)
#define UNITYENGINE_TEXTURE2D_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x215DB570)
#define UNITYENGINE_TEXTURE2D_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x215DB620)
#define UNITYENGINE_TEXTURE2D_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x215DB710)
#define UNITYENGINE_TEXTURE2D_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x215DB740)
#define UNITYENGINE_TEXTURE2D_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x215DB780)
#define UNITYENGINE_TEXTURE2D_CTOR_OFFSET_9 UNITYSDK_OFFSET(0x215DB7C0)
#define UNITYENGINE_TEXTURE2D_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0x215DAE10)
#define UNITYENGINE_TEXTURE2D_GET_WHITETEXTURE_OFFSET UNITYSDK_OFFSET(0x215DAE20)
#define UNITYENGINE_TEXTURE2D_GET_BLACKTEXTURE_OFFSET UNITYSDK_OFFSET(0x215DAE30)
#define UNITYENGINE_TEXTURE2D_GET_REDTEXTURE_OFFSET UNITYSDK_OFFSET(0x215DAE40)
#define UNITYENGINE_TEXTURE2D_GET_GRAYTEXTURE_OFFSET UNITYSDK_OFFSET(0x215DAE50)
#define UNITYENGINE_TEXTURE2D_GET_LINEARGRAYTEXTURE_OFFSET UNITYSDK_OFFSET(0x215DAE60)
#define UNITYENGINE_TEXTURE2D_GET_NORMALTEXTURE_OFFSET UNITYSDK_OFFSET(0x215DAE70)
#define UNITYENGINE_TEXTURE2D_COMPRESS_OFFSET UNITYSDK_OFFSET(0x215DAE80)
#define UNITYENGINE_TEXTURE2D_INTERNAL_CREATEIMPL_OFFSET UNITYSDK_OFFSET(0x215DAE90)
#define UNITYENGINE_TEXTURE2D_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x215DAEA0)
#define UNITYENGINE_TEXTURE2D_GET_ISREADABLE_OFFSET UNITYSDK_OFFSET(0x215DAF10)
#define UNITYENGINE_TEXTURE2D_APPLYIMPL_OFFSET UNITYSDK_OFFSET(0x215DAF20)
#define UNITYENGINE_TEXTURE2D_RESIZEIMPL_OFFSET UNITYSDK_OFFSET(0x215DAF30)
#define UNITYENGINE_TEXTURE2D_SETPIXELIMPL_OFFSET UNITYSDK_OFFSET(0x215DAF40)
#define UNITYENGINE_TEXTURE2D_GETPIXELIMPL_OFFSET UNITYSDK_OFFSET(0x215DAF60)
#define UNITYENGINE_TEXTURE2D_GETPIXELBILINEARIMPL_OFFSET UNITYSDK_OFFSET(0x215DAFC0)
#define UNITYENGINE_TEXTURE2D_RESIZEWITHFORMATIMPL_OFFSET UNITYSDK_OFFSET(0x215DB010)
#define UNITYENGINE_TEXTURE2D_READPIXELSIMPL_OFFSET UNITYSDK_OFFSET(0x215DB020)
#define UNITYENGINE_TEXTURE2D_SETPIXELSIMPL_OFFSET UNITYSDK_OFFSET(0x215DB040)
#define UNITYENGINE_TEXTURE2D_SETPIXELSIMPLNATIVE_OFFSET UNITYSDK_OFFSET(0x215DB050)
#define UNITYENGINE_TEXTURE2D_LOADRAWTEXTUREDATAIMPL_OFFSET UNITYSDK_OFFSET(0x215DB060)
#define UNITYENGINE_TEXTURE2D_LOADRAWTEXTUREDATAIMPLARRAY_OFFSET UNITYSDK_OFFSET(0x215DB070)
#define UNITYENGINE_TEXTURE2D_SETPIXELDATAIMPLARRAY_OFFSET UNITYSDK_OFFSET(0x215DB080)
#define UNITYENGINE_TEXTURE2D_SETPIXELDATAIMPL_OFFSET UNITYSDK_OFFSET(0x215DB090)
#define UNITYENGINE_TEXTURE2D_GETWRITABLEIMAGEDATA_OFFSET UNITYSDK_OFFSET(0x215DB0A0)
#define UNITYENGINE_TEXTURE2D_GETRAWIMAGEDATASIZE_OFFSET UNITYSDK_OFFSET(0x215DB0B0)
#define UNITYENGINE_TEXTURE2D_GENERATEATLASIMPL_OFFSET UNITYSDK_OFFSET(0x215DB0C0)
#define UNITYENGINE_TEXTURE2D_GET_ISPREPROCESSED_OFFSET UNITYSDK_OFFSET(0x215DB0D0)
#define UNITYENGINE_TEXTURE2D_GET_LARGESTMIPLIMIT_OFFSET UNITYSDK_OFFSET(0x215DB0E0)
#define UNITYENGINE_TEXTURE2D_GET_ALLOWGLOBALMIPBIAS_OFFSET UNITYSDK_OFFSET(0x215DB0F0)
#define UNITYENGINE_TEXTURE2D_SET_ALLOWGLOBALMIPBIAS_OFFSET UNITYSDK_OFFSET(0x215DB100)
#define UNITYENGINE_TEXTURE2D_GET_STREAMINGMIPMAPS_OFFSET UNITYSDK_OFFSET(0x215DB110)
#define UNITYENGINE_TEXTURE2D_GET_STREAMINGMIPMAPSPRIORITY_OFFSET UNITYSDK_OFFSET(0x215DB120)
#define UNITYENGINE_TEXTURE2D_GET_REQUESTEDMIPMAPLEVEL_OFFSET UNITYSDK_OFFSET(0x215DB130)
#define UNITYENGINE_TEXTURE2D_SET_REQUESTEDMIPMAPLEVEL_OFFSET UNITYSDK_OFFSET(0x215DB140)
#define UNITYENGINE_TEXTURE2D_GET_MINIMUMMIPMAPLEVEL_OFFSET UNITYSDK_OFFSET(0x215DB150)
#define UNITYENGINE_TEXTURE2D_SET_MINIMUMMIPMAPLEVEL_OFFSET UNITYSDK_OFFSET(0x215DB160)
#define UNITYENGINE_TEXTURE2D_GET_LOADALLMIPS_OFFSET UNITYSDK_OFFSET(0x215DB170)
#define UNITYENGINE_TEXTURE2D_SET_LOADALLMIPS_OFFSET UNITYSDK_OFFSET(0x215DB180)
#define UNITYENGINE_TEXTURE2D_GET_CALCULATEDMIPMAPLEVEL_OFFSET UNITYSDK_OFFSET(0x215DB190)
#define UNITYENGINE_TEXTURE2D_GET_DESIREDMIPMAPLEVEL_OFFSET UNITYSDK_OFFSET(0x215DB1A0)
#define UNITYENGINE_TEXTURE2D_GET_LOADINGMIPMAPLEVEL_OFFSET UNITYSDK_OFFSET(0x215DB1B0)
#define UNITYENGINE_TEXTURE2D_GET_LOADEDMIPMAPLEVEL_OFFSET UNITYSDK_OFFSET(0x215DB1C0)
#define UNITYENGINE_TEXTURE2D_CLEARREQUESTEDMIPMAPLEVEL_OFFSET UNITYSDK_OFFSET(0x215DB1D0)
#define UNITYENGINE_TEXTURE2D_ISREQUESTEDMIPMAPLEVELLOADED_OFFSET UNITYSDK_OFFSET(0x215DB1E0)
#define UNITYENGINE_TEXTURE2D_CLEARMINIMUMMIPMAPLEVEL_OFFSET UNITYSDK_OFFSET(0x215DB1F0)
#define UNITYENGINE_TEXTURE2D_UPDATEEXTERNALTEXTURE_OFFSET UNITYSDK_OFFSET(0x215DB200)
#define UNITYENGINE_TEXTURE2D_SETALLPIXELS32_OFFSET UNITYSDK_OFFSET(0x215DB210)
#define UNITYENGINE_TEXTURE2D_SETBLOCKOFPIXELS32_OFFSET UNITYSDK_OFFSET(0x215DB220)
#define UNITYENGINE_TEXTURE2D_SETALLPIXELS32NATIVE_OFFSET UNITYSDK_OFFSET(0x215DB230)
#define UNITYENGINE_TEXTURE2D_SETBLOCKOFPIXELS32NATIVE_OFFSET UNITYSDK_OFFSET(0x215DB240)
#define UNITYENGINE_TEXTURE2D_GETRAWTEXTUREDATA_OFFSET UNITYSDK_OFFSET(0x215DB250)
#define UNITYENGINE_TEXTURE2D_GETPIXELS_OFFSET UNITYSDK_OFFSET(0x215DB260)
#define UNITYENGINE_TEXTURE2D_GETPIXELS_OFFSET_2 UNITYSDK_OFFSET(0x215DB270)
#define UNITYENGINE_TEXTURE2D_GETPIXELSNATIVE_OFFSET UNITYSDK_OFFSET(0x215DB290)
#define UNITYENGINE_TEXTURE2D_GETPIXELS32NATIVE_OFFSET UNITYSDK_OFFSET(0x215DB2A0)
#define UNITYENGINE_TEXTURE2D_GETPIXELS32_OFFSET UNITYSDK_OFFSET(0x215DB2B0)
#define UNITYENGINE_TEXTURE2D_GETPIXELS32_OFFSET_2 UNITYSDK_OFFSET(0x215DB2C0)
#define UNITYENGINE_TEXTURE2D_PACKTEXTURES_OFFSET UNITYSDK_OFFSET(0x215DB2D0)
#define UNITYENGINE_TEXTURE2D_PACKTEXTURES_OFFSET_2 UNITYSDK_OFFSET(0x215DB2E0)
#define UNITYENGINE_TEXTURE2D_PACKTEXTURES_OFFSET_3 UNITYSDK_OFFSET(0x215DB300)
#define UNITYENGINE_TEXTURE2D_CREATEEXTERNALTEXTURE_OFFSET UNITYSDK_OFFSET(0x215DB890)
#define UNITYENGINE_TEXTURE2D_SETPIXEL_OFFSET UNITYSDK_OFFSET(0x215DB960)
#define UNITYENGINE_TEXTURE2D_SETPIXEL_OFFSET_2 UNITYSDK_OFFSET(0x215DB9D0)
#define UNITYENGINE_TEXTURE2D_SETPIXELSNATIVE_OFFSET UNITYSDK_OFFSET(0x215DBA70)
#define UNITYENGINE_TEXTURE2D_SETPIXELSNATIVE_OFFSET_2 UNITYSDK_OFFSET(0x215DBB30)
#define UNITYENGINE_TEXTURE2D_SETPIXELSNATIVE_OFFSET_3 UNITYSDK_OFFSET(0x215DBBF0)
#define UNITYENGINE_TEXTURE2D_SETPIXELSNATIVE_OFFSET_4 UNITYSDK_OFFSET(0x215DBCC0)
#define UNITYENGINE_TEXTURE2D_SETPIXELS_OFFSET UNITYSDK_OFFSET(0x215DBD70)
#define UNITYENGINE_TEXTURE2D_SETPIXELS_OFFSET_2 UNITYSDK_OFFSET(0x215DBDF0)
#define UNITYENGINE_TEXTURE2D_SETPIXELS_OFFSET_3 UNITYSDK_OFFSET(0x215DBE70)
#define UNITYENGINE_TEXTURE2D_SETPIXELS_OFFSET_4 UNITYSDK_OFFSET(0x215DBF10)
#define UNITYENGINE_TEXTURE2D_GETPIXEL_OFFSET UNITYSDK_OFFSET(0x215DBF90)
#define UNITYENGINE_TEXTURE2D_GETPIXEL_OFFSET_2 UNITYSDK_OFFSET(0x215DC030)
#define UNITYENGINE_TEXTURE2D_GETPIXELBILINEAR_OFFSET UNITYSDK_OFFSET(0x215DC0D0)
#define UNITYENGINE_TEXTURE2D_GETPIXELBILINEAR_OFFSET_2 UNITYSDK_OFFSET(0x215DC180)
#define UNITYENGINE_TEXTURE2D_LOADRAWTEXTUREDATA_OFFSET UNITYSDK_OFFSET(0x215DC230)
#define UNITYENGINE_TEXTURE2D_LOADRAWTEXTUREDATA_OFFSET_2 UNITYSDK_OFFSET(0x215DC340)
#define UNITYENGINE_TEXTURE2D_APPLY_OFFSET UNITYSDK_OFFSET(0x215DC480)
#define UNITYENGINE_TEXTURE2D_APPLY_OFFSET_2 UNITYSDK_OFFSET(0x215DC4D0)
#define UNITYENGINE_TEXTURE2D_APPLY_OFFSET_3 UNITYSDK_OFFSET(0x215DC520)
#define UNITYENGINE_TEXTURE2D_RESIZE_OFFSET UNITYSDK_OFFSET(0x215DC570)
#define UNITYENGINE_TEXTURE2D_RESIZE_OFFSET_2 UNITYSDK_OFFSET(0x215DC5F0)
#define UNITYENGINE_TEXTURE2D_READPIXELS_OFFSET UNITYSDK_OFFSET(0x215DC670)
#define UNITYENGINE_TEXTURE2D_READPIXELS_OFFSET_2 UNITYSDK_OFFSET(0x215DC710)
#define UNITYENGINE_TEXTURE2D_GENERATEATLAS_OFFSET UNITYSDK_OFFSET(0x215DC7A0)
#define UNITYENGINE_TEXTURE2D_SETPIXELS32NATIVE_OFFSET UNITYSDK_OFFSET(0x215DC970)
#define UNITYENGINE_TEXTURE2D_SETPIXELS32NATIVE_OFFSET_2 UNITYSDK_OFFSET(0x215DC990)
#define UNITYENGINE_TEXTURE2D_SETPIXELS32NATIVE_OFFSET_3 UNITYSDK_OFFSET(0x215DC9B0)
#define UNITYENGINE_TEXTURE2D_SETPIXELS32NATIVE_OFFSET_4 UNITYSDK_OFFSET(0x215DC9F0)
#define UNITYENGINE_TEXTURE2D_SETPIXELS32_OFFSET UNITYSDK_OFFSET(0x215DCA30)
#define UNITYENGINE_TEXTURE2D_SETPIXELS32_OFFSET_2 UNITYSDK_OFFSET(0x215DCA40)
#define UNITYENGINE_TEXTURE2D_SETPIXELS32_OFFSET_3 UNITYSDK_OFFSET(0x215DCA50)
#define UNITYENGINE_TEXTURE2D_SETPIXELS32_OFFSET_4 UNITYSDK_OFFSET(0x215DCA60)
#define UNITYENGINE_TEXTURE2D_GETPIXELSNATIVE_OFFSET_2 UNITYSDK_OFFSET(0x215DCA90)
#define UNITYENGINE_TEXTURE2D_GETPIXELSNATIVE_OFFSET_3 UNITYSDK_OFFSET(0x215DCB40)
#define UNITYENGINE_TEXTURE2D_GETPIXELSNATIVE_OFFSET_4 UNITYSDK_OFFSET(0x215DCC10)
#define UNITYENGINE_TEXTURE2D_GETPIXELS_OFFSET_3 UNITYSDK_OFFSET(0x215DCCD0)
#define UNITYENGINE_TEXTURE2D_GETPIXELS_OFFSET_4 UNITYSDK_OFFSET(0x215DCD30)
#define UNITYENGINE_TEXTURE2D_GETPIXELS32NATIVE_OFFSET_2 UNITYSDK_OFFSET(0x215DCD90)
#define UNITYENGINE_TEXTURE2D_GETPIXELS32NATIVE_OFFSET_3 UNITYSDK_OFFSET(0x215DCE40)
#define UNITYENGINE_TEXTURE2D_SETPIXELIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DAF50)
#define UNITYENGINE_TEXTURE2D_GETPIXELIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DAFB0)
#define UNITYENGINE_TEXTURE2D_GETPIXELBILINEARIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DB000)
#define UNITYENGINE_TEXTURE2D_READPIXELSIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DB030)

namespace UnityEngine {
namespace offsets {
struct Texture2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4196u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215DB320u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215DB3D0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x215DB4A0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x215DB570u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x215DB620u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x215DB710u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x215DB740u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x215DB780u;
    static constexpr ::std::uintptr_t kRva__ctor_9 = 0x215DB7C0u;
    static constexpr ::std::uintptr_t kRva_get_format = 0x215DAE10u;
    static constexpr ::std::uintptr_t kRva_get_whiteTexture = 0x215DAE20u;
    static constexpr ::std::uintptr_t kRva_get_blackTexture = 0x215DAE30u;
    static constexpr ::std::uintptr_t kRva_get_redTexture = 0x215DAE40u;
    static constexpr ::std::uintptr_t kRva_get_grayTexture = 0x215DAE50u;
    static constexpr ::std::uintptr_t kRva_get_linearGrayTexture = 0x215DAE60u;
    static constexpr ::std::uintptr_t kRva_get_normalTexture = 0x215DAE70u;
    static constexpr ::std::uintptr_t kRva_Compress = 0x215DAE80u;
    static constexpr ::std::uintptr_t kRva_Internal_CreateImpl = 0x215DAE90u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x215DAEA0u;
    static constexpr ::std::uintptr_t kRva_get_isReadable = 0x215DAF10u;
    static constexpr int kSlot_get_isReadable = 11;
    static constexpr ::std::uintptr_t kRva_ApplyImpl = 0x215DAF20u;
    static constexpr ::std::uintptr_t kRva_ResizeImpl = 0x215DAF30u;
    static constexpr ::std::uintptr_t kRva_SetPixelImpl = 0x215DAF40u;
    static constexpr ::std::uintptr_t kRva_GetPixelImpl = 0x215DAF60u;
    static constexpr ::std::uintptr_t kRva_GetPixelBilinearImpl = 0x215DAFC0u;
    static constexpr ::std::uintptr_t kRva_ResizeWithFormatImpl = 0x215DB010u;
    static constexpr ::std::uintptr_t kRva_ReadPixelsImpl = 0x215DB020u;
    static constexpr ::std::uintptr_t kRva_SetPixelsImpl = 0x215DB040u;
    static constexpr ::std::uintptr_t kRva_SetPixelsImplNative = 0x215DB050u;
    static constexpr ::std::uintptr_t kRva_LoadRawTextureDataImpl = 0x215DB060u;
    static constexpr ::std::uintptr_t kRva_LoadRawTextureDataImplArray = 0x215DB070u;
    static constexpr ::std::uintptr_t kRva_SetPixelDataImplArray = 0x215DB080u;
    static constexpr ::std::uintptr_t kRva_SetPixelDataImpl = 0x215DB090u;
    static constexpr ::std::uintptr_t kRva_GetWritableImageData = 0x215DB0A0u;
    static constexpr ::std::uintptr_t kRva_GetRawImageDataSize = 0x215DB0B0u;
    static constexpr ::std::uintptr_t kRva_GenerateAtlasImpl = 0x215DB0C0u;
    static constexpr ::std::uintptr_t kRva_get_isPreProcessed = 0x215DB0D0u;
    static constexpr ::std::uintptr_t kRva_get_largestMipLimit = 0x215DB0E0u;
    static constexpr ::std::uintptr_t kRva_get_allowGlobalMipBias = 0x215DB0F0u;
    static constexpr ::std::uintptr_t kRva_set_allowGlobalMipBias = 0x215DB100u;
    static constexpr ::std::uintptr_t kRva_get_streamingMipmaps = 0x215DB110u;
    static constexpr ::std::uintptr_t kRva_get_streamingMipmapsPriority = 0x215DB120u;
    static constexpr ::std::uintptr_t kRva_get_requestedMipmapLevel = 0x215DB130u;
    static constexpr ::std::uintptr_t kRva_set_requestedMipmapLevel = 0x215DB140u;
    static constexpr ::std::uintptr_t kRva_get_minimumMipmapLevel = 0x215DB150u;
    static constexpr ::std::uintptr_t kRva_set_minimumMipmapLevel = 0x215DB160u;
    static constexpr ::std::uintptr_t kRva_get_loadAllMips = 0x215DB170u;
    static constexpr ::std::uintptr_t kRva_set_loadAllMips = 0x215DB180u;
    static constexpr ::std::uintptr_t kRva_get_calculatedMipmapLevel = 0x215DB190u;
    static constexpr ::std::uintptr_t kRva_get_desiredMipmapLevel = 0x215DB1A0u;
    static constexpr ::std::uintptr_t kRva_get_loadingMipmapLevel = 0x215DB1B0u;
    static constexpr ::std::uintptr_t kRva_get_loadedMipmapLevel = 0x215DB1C0u;
    static constexpr ::std::uintptr_t kRva_ClearRequestedMipmapLevel = 0x215DB1D0u;
    static constexpr ::std::uintptr_t kRva_IsRequestedMipmapLevelLoaded = 0x215DB1E0u;
    static constexpr ::std::uintptr_t kRva_ClearMinimumMipmapLevel = 0x215DB1F0u;
    static constexpr ::std::uintptr_t kRva_UpdateExternalTexture = 0x215DB200u;
    static constexpr ::std::uintptr_t kRva_SetAllPixels32 = 0x215DB210u;
    static constexpr ::std::uintptr_t kRva_SetBlockOfPixels32 = 0x215DB220u;
    static constexpr ::std::uintptr_t kRva_SetAllPixels32Native = 0x215DB230u;
    static constexpr ::std::uintptr_t kRva_SetBlockOfPixels32Native = 0x215DB240u;
    static constexpr ::std::uintptr_t kRva_GetRawTextureData = 0x215DB250u;
    static constexpr ::std::uintptr_t kRva_GetPixels = 0x215DB260u;
    static constexpr ::std::uintptr_t kRva_GetPixels_2 = 0x215DB270u;
    static constexpr ::std::uintptr_t kRva_GetPixelsNative = 0x215DB290u;
    static constexpr ::std::uintptr_t kRva_GetPixels32Native = 0x215DB2A0u;
    static constexpr ::std::uintptr_t kRva_GetPixels32 = 0x215DB2B0u;
    static constexpr ::std::uintptr_t kRva_GetPixels32_2 = 0x215DB2C0u;
    static constexpr ::std::uintptr_t kRva_PackTextures = 0x215DB2D0u;
    static constexpr ::std::uintptr_t kRva_PackTextures_2 = 0x215DB2E0u;
    static constexpr ::std::uintptr_t kRva_PackTextures_3 = 0x215DB300u;
    static constexpr ::std::uintptr_t kRva_CreateExternalTexture = 0x215DB890u;
    static constexpr ::std::uintptr_t kRva_SetPixel = 0x215DB960u;
    static constexpr ::std::uintptr_t kRva_SetPixel_2 = 0x215DB9D0u;
    static constexpr ::std::uintptr_t kRva_SetPixelsNative = 0x215DBA70u;
    static constexpr ::std::uintptr_t kRva_SetPixelsNative_2 = 0x215DBB30u;
    static constexpr ::std::uintptr_t kRva_SetPixelsNative_3 = 0x215DBBF0u;
    static constexpr ::std::uintptr_t kRva_SetPixelsNative_4 = 0x215DBCC0u;
    static constexpr ::std::uintptr_t kRva_SetPixels = 0x215DBD70u;
    static constexpr ::std::uintptr_t kRva_SetPixels_2 = 0x215DBDF0u;
    static constexpr ::std::uintptr_t kRva_SetPixels_3 = 0x215DBE70u;
    static constexpr ::std::uintptr_t kRva_SetPixels_4 = 0x215DBF10u;
    static constexpr ::std::uintptr_t kRva_GetPixel = 0x215DBF90u;
    static constexpr ::std::uintptr_t kRva_GetPixel_2 = 0x215DC030u;
    static constexpr ::std::uintptr_t kRva_GetPixelBilinear = 0x215DC0D0u;
    static constexpr ::std::uintptr_t kRva_GetPixelBilinear_2 = 0x215DC180u;
    static constexpr ::std::uintptr_t kRva_LoadRawTextureData = 0x215DC230u;
    static constexpr ::std::uintptr_t kRva_LoadRawTextureData_2 = 0x215DC340u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x215DC480u;
    static constexpr ::std::uintptr_t kRva_Apply_2 = 0x215DC4D0u;
    static constexpr ::std::uintptr_t kRva_Apply_3 = 0x215DC520u;
    static constexpr ::std::uintptr_t kRva_Resize = 0x215DC570u;
    static constexpr ::std::uintptr_t kRva_Resize_2 = 0x215DC5F0u;
    static constexpr ::std::uintptr_t kRva_ReadPixels = 0x215DC670u;
    static constexpr ::std::uintptr_t kRva_ReadPixels_2 = 0x215DC710u;
    static constexpr ::std::uintptr_t kRva_GenerateAtlas = 0x215DC7A0u;
    static constexpr ::std::uintptr_t kRva_SetPixels32Native = 0x215DC970u;
    static constexpr ::std::uintptr_t kRva_SetPixels32Native_2 = 0x215DC990u;
    static constexpr ::std::uintptr_t kRva_SetPixels32Native_3 = 0x215DC9B0u;
    static constexpr ::std::uintptr_t kRva_SetPixels32Native_4 = 0x215DC9F0u;
    static constexpr ::std::uintptr_t kRva_SetPixels32 = 0x215DCA30u;
    static constexpr ::std::uintptr_t kRva_SetPixels32_2 = 0x215DCA40u;
    static constexpr ::std::uintptr_t kRva_SetPixels32_3 = 0x215DCA50u;
    static constexpr ::std::uintptr_t kRva_SetPixels32_4 = 0x215DCA60u;
    static constexpr ::std::uintptr_t kRva_GetPixelsNative_2 = 0x215DCA90u;
    static constexpr ::std::uintptr_t kRva_GetPixelsNative_3 = 0x215DCB40u;
    static constexpr ::std::uintptr_t kRva_GetPixelsNative_4 = 0x215DCC10u;
    static constexpr ::std::uintptr_t kRva_GetPixels_3 = 0x215DCCD0u;
    static constexpr ::std::uintptr_t kRva_GetPixels_4 = 0x215DCD30u;
    static constexpr ::std::uintptr_t kRva_GetPixels32Native_2 = 0x215DCD90u;
    static constexpr ::std::uintptr_t kRva_GetPixels32Native_3 = 0x215DCE40u;
    static constexpr ::std::uintptr_t kRva_SetPixelImpl_Injected = 0x215DAF50u;
    static constexpr ::std::uintptr_t kRva_GetPixelImpl_Injected = 0x215DAFB0u;
    static constexpr ::std::uintptr_t kRva_GetPixelBilinearImpl_Injected = 0x215DB000u;
    static constexpr ::std::uintptr_t kRva_ReadPixelsImpl_Injected = 0x215DB030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Texture2D_TypeDefinitionIndex = 4196u;
#pragma pack(push, 1)
class Texture2D : public ::UnityEngine::Texture {
public:
    using EXRFlags = ::UnityEngine::Texture2D__EXRFlags;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215DB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Experimental::Rendering::GraphicsFormat a3, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a4, ::System::Int32 a5, ::System::IntPtr a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215DB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Experimental::Rendering::DefaultFormat a3, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x215DB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Experimental::Rendering::GraphicsFormat a3, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x215DB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Experimental::Rendering::GraphicsFormat a3, ::System::Int32 a4, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Int32, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Boolean, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x215DB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::TextureFormat a3, ::System::Int32 a4, ::System::Boolean a5, ::System::IntPtr a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Boolean, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x215DB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::TextureFormat a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x215DB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::TextureFormat a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_CTOR_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x215DB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::TextureFormat a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_CTOR_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_9 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_9 { static constexpr ::std::uintptr_t rva = 0x215DB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_9; };
    ::System::Void _ctor_9(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_CTOR_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_CTOR_OFFSET_9);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_format = ::UnityEngine::TextureFormat (*)(void*, const ::MethodInfo*);
    struct Hook_get_format { static constexpr ::std::uintptr_t rva = 0x215DAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_format"; using Fn = Fn_get_format; };
    ::UnityEngine::TextureFormat get_format(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_FORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextureFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_FORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_whiteTexture = ::UnityEngine::Texture2D* (*)(const ::MethodInfo*);
    struct Hook_get_whiteTexture { static constexpr ::std::uintptr_t rva = 0x215DAE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_whiteTexture"; using Fn = Fn_get_whiteTexture; };
    static ::UnityEngine::Texture2D* get_whiteTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_WHITETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_WHITETEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_blackTexture = ::UnityEngine::Texture2D* (*)(const ::MethodInfo*);
    struct Hook_get_blackTexture { static constexpr ::std::uintptr_t rva = 0x215DAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blackTexture"; using Fn = Fn_get_blackTexture; };
    static ::UnityEngine::Texture2D* get_blackTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_BLACKTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_BLACKTEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_redTexture = ::UnityEngine::Texture2D* (*)(const ::MethodInfo*);
    struct Hook_get_redTexture { static constexpr ::std::uintptr_t rva = 0x215DAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_redTexture"; using Fn = Fn_get_redTexture; };
    static ::UnityEngine::Texture2D* get_redTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_REDTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_REDTEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_grayTexture = ::UnityEngine::Texture2D* (*)(const ::MethodInfo*);
    struct Hook_get_grayTexture { static constexpr ::std::uintptr_t rva = 0x215DAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_grayTexture"; using Fn = Fn_get_grayTexture; };
    static ::UnityEngine::Texture2D* get_grayTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_GRAYTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_GRAYTEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_linearGrayTexture = ::UnityEngine::Texture2D* (*)(const ::MethodInfo*);
    struct Hook_get_linearGrayTexture { static constexpr ::std::uintptr_t rva = 0x215DAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_linearGrayTexture"; using Fn = Fn_get_linearGrayTexture; };
    static ::UnityEngine::Texture2D* get_linearGrayTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_LINEARGRAYTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_LINEARGRAYTEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_normalTexture = ::UnityEngine::Texture2D* (*)(const ::MethodInfo*);
    struct Hook_get_normalTexture { static constexpr ::std::uintptr_t rva = 0x215DAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalTexture"; using Fn = Fn_get_normalTexture; };
    static ::UnityEngine::Texture2D* get_normalTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_NORMALTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_NORMALTEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Compress = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Compress { static constexpr ::std::uintptr_t rva = 0x215DAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compress"; using Fn = Fn_Compress; };
    ::System::Void Compress(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_COMPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_COMPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_CreateImpl = ::System::Boolean (*)(::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_CreateImpl { static constexpr ::std::uintptr_t rva = 0x215DAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CreateImpl"; using Fn = Fn_Internal_CreateImpl; };
    static ::System::Boolean Internal_CreateImpl(::UnityEngine::Texture2D* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::Experimental::Rendering::GraphicsFormat a5, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a6, ::System::IntPtr a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_INTERNAL_CREATEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_INTERNAL_CREATEIMPL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x215DAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::Texture2D* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::Experimental::Rendering::GraphicsFormat a5, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a6, ::System::IntPtr a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_isReadable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isReadable { static constexpr ::std::uintptr_t rva = 0x215DAF10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_isReadable"; using Fn = Fn_get_isReadable; };
    ::System::Boolean get_isReadable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_ISREADABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_ISREADABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_isReadable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ApplyImpl = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyImpl { static constexpr ::std::uintptr_t rva = 0x215DAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyImpl"; using Fn = Fn_ApplyImpl; };
    ::System::Void ApplyImpl(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_APPLYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_APPLYIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResizeImpl = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResizeImpl { static constexpr ::std::uintptr_t rva = 0x215DAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResizeImpl"; using Fn = Fn_ResizeImpl; };
    ::System::Boolean ResizeImpl(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_RESIZEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_RESIZEIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPixelImpl = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetPixelImpl { static constexpr ::std::uintptr_t rva = 0x215DAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelImpl"; using Fn = Fn_SetPixelImpl; };
    ::System::Void SetPixelImpl(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Color a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPixelImpl = ::UnityEngine::Color (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixelImpl { static constexpr ::std::uintptr_t rva = 0x215DAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixelImpl"; using Fn = Fn_GetPixelImpl; };
    ::UnityEngine::Color GetPixelImpl(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPixelBilinearImpl = ::UnityEngine::Color (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetPixelBilinearImpl { static constexpr ::std::uintptr_t rva = 0x215DAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixelBilinearImpl"; using Fn = Fn_GetPixelBilinearImpl; };
    ::UnityEngine::Color GetPixelBilinearImpl(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELBILINEARIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELBILINEARIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResizeWithFormatImpl = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResizeWithFormatImpl { static constexpr ::std::uintptr_t rva = 0x215DB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResizeWithFormatImpl"; using Fn = Fn_ResizeWithFormatImpl; };
    ::System::Boolean ResizeWithFormatImpl(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::TextureFormat a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_RESIZEWITHFORMATIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_RESIZEWITHFORMATIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadPixelsImpl = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadPixelsImpl { static constexpr ::std::uintptr_t rva = 0x215DB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadPixelsImpl"; using Fn = Fn_ReadPixelsImpl; };
    ::System::Void ReadPixelsImpl(::UnityEngine::Rect a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_READPIXELSIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_READPIXELSIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetPixelsImpl = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixelsImpl { static constexpr ::std::uintptr_t rva = 0x215DB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelsImpl"; using Fn = Fn_SetPixelsImpl; };
    ::System::Void SetPixelsImpl(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::UnityEngine::Color>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELSIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELSIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetPixelsImplNative = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixelsImplNative { static constexpr ::std::uintptr_t rva = 0x215DB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelsImplNative"; using Fn = Fn_SetPixelsImplNative; };
    ::System::Void SetPixelsImplNative(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::IntPtr a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELSIMPLNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELSIMPLNATIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_LoadRawTextureDataImpl = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadRawTextureDataImpl { static constexpr ::std::uintptr_t rva = 0x215DB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadRawTextureDataImpl"; using Fn = Fn_LoadRawTextureDataImpl; };
    ::System::Boolean LoadRawTextureDataImpl(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_LOADRAWTEXTUREDATAIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_LOADRAWTEXTUREDATAIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadRawTextureDataImplArray = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LoadRawTextureDataImplArray { static constexpr ::std::uintptr_t rva = 0x215DB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadRawTextureDataImplArray"; using Fn = Fn_LoadRawTextureDataImplArray; };
    ::System::Boolean LoadRawTextureDataImplArray(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_LOADRAWTEXTUREDATAIMPLARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_LOADRAWTEXTUREDATAIMPLARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPixelDataImplArray = ::System::Boolean (*)(void*, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixelDataImplArray { static constexpr ::std::uintptr_t rva = 0x215DB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelDataImplArray"; using Fn = Fn_SetPixelDataImplArray; };
    ::System::Boolean SetPixelDataImplArray(::System::Array* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELDATAIMPLARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELDATAIMPLARRAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetPixelDataImpl = ::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixelDataImpl { static constexpr ::std::uintptr_t rva = 0x215DB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelDataImpl"; using Fn = Fn_SetPixelDataImpl; };
    ::System::Boolean SetPixelDataImpl(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELDATAIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELDATAIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetWritableImageData = ::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetWritableImageData { static constexpr ::std::uintptr_t rva = 0x215DB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWritableImageData"; using Fn = Fn_GetWritableImageData; };
    ::System::IntPtr GetWritableImageData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETWRITABLEIMAGEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETWRITABLEIMAGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRawImageDataSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawImageDataSize { static constexpr ::std::uintptr_t rva = 0x215DB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawImageDataSize"; using Fn = Fn_GetRawImageDataSize; };
    ::System::Int64 GetRawImageDataSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETRAWIMAGEDATASIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETRAWIMAGEDATASIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateAtlasImpl = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Rect>*, const ::MethodInfo*);
    struct Hook_GenerateAtlasImpl { static constexpr ::std::uintptr_t rva = 0x215DB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateAtlasImpl"; using Fn = Fn_GenerateAtlasImpl; };
    static ::System::Void GenerateAtlasImpl(::Il2CppArray<::UnityEngine::Vector2>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::UnityEngine::Rect>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GENERATEATLASIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Rect>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GENERATEATLASIMPL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_isPreProcessed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isPreProcessed { static constexpr ::std::uintptr_t rva = 0x215DB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isPreProcessed"; using Fn = Fn_get_isPreProcessed; };
    ::System::Boolean get_isPreProcessed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_ISPREPROCESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_ISPREPROCESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_largestMipLimit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_largestMipLimit { static constexpr ::std::uintptr_t rva = 0x215DB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_largestMipLimit"; using Fn = Fn_get_largestMipLimit; };
    ::System::Int32 get_largestMipLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_LARGESTMIPLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_LARGESTMIPLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_allowGlobalMipBias = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allowGlobalMipBias { static constexpr ::std::uintptr_t rva = 0x215DB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowGlobalMipBias"; using Fn = Fn_get_allowGlobalMipBias; };
    ::System::Boolean get_allowGlobalMipBias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_ALLOWGLOBALMIPBIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_ALLOWGLOBALMIPBIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_allowGlobalMipBias = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowGlobalMipBias { static constexpr ::std::uintptr_t rva = 0x215DB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowGlobalMipBias"; using Fn = Fn_set_allowGlobalMipBias; };
    ::System::Void set_allowGlobalMipBias(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SET_ALLOWGLOBALMIPBIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SET_ALLOWGLOBALMIPBIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_streamingMipmaps = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_streamingMipmaps { static constexpr ::std::uintptr_t rva = 0x215DB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingMipmaps"; using Fn = Fn_get_streamingMipmaps; };
    ::System::Boolean get_streamingMipmaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_STREAMINGMIPMAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_STREAMINGMIPMAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_streamingMipmapsPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_streamingMipmapsPriority { static constexpr ::std::uintptr_t rva = 0x215DB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamingMipmapsPriority"; using Fn = Fn_get_streamingMipmapsPriority; };
    ::System::Int32 get_streamingMipmapsPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_STREAMINGMIPMAPSPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_STREAMINGMIPMAPSPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_requestedMipmapLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_requestedMipmapLevel { static constexpr ::std::uintptr_t rva = 0x215DB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_requestedMipmapLevel"; using Fn = Fn_get_requestedMipmapLevel; };
    ::System::Int32 get_requestedMipmapLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_REQUESTEDMIPMAPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_REQUESTEDMIPMAPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_requestedMipmapLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_requestedMipmapLevel { static constexpr ::std::uintptr_t rva = 0x215DB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_requestedMipmapLevel"; using Fn = Fn_set_requestedMipmapLevel; };
    ::System::Void set_requestedMipmapLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SET_REQUESTEDMIPMAPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SET_REQUESTEDMIPMAPLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_minimumMipmapLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_minimumMipmapLevel { static constexpr ::std::uintptr_t rva = 0x215DB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minimumMipmapLevel"; using Fn = Fn_get_minimumMipmapLevel; };
    ::System::Int32 get_minimumMipmapLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_MINIMUMMIPMAPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_MINIMUMMIPMAPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_minimumMipmapLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_minimumMipmapLevel { static constexpr ::std::uintptr_t rva = 0x215DB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_minimumMipmapLevel"; using Fn = Fn_set_minimumMipmapLevel; };
    ::System::Void set_minimumMipmapLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SET_MINIMUMMIPMAPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SET_MINIMUMMIPMAPLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_loadAllMips = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_loadAllMips { static constexpr ::std::uintptr_t rva = 0x215DB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loadAllMips"; using Fn = Fn_get_loadAllMips; };
    ::System::Boolean get_loadAllMips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_LOADALLMIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_LOADALLMIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_loadAllMips = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_loadAllMips { static constexpr ::std::uintptr_t rva = 0x215DB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_loadAllMips"; using Fn = Fn_set_loadAllMips; };
    ::System::Void set_loadAllMips(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SET_LOADALLMIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SET_LOADALLMIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_calculatedMipmapLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_calculatedMipmapLevel { static constexpr ::std::uintptr_t rva = 0x215DB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_calculatedMipmapLevel"; using Fn = Fn_get_calculatedMipmapLevel; };
    ::System::Int32 get_calculatedMipmapLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_CALCULATEDMIPMAPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_CALCULATEDMIPMAPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_desiredMipmapLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_desiredMipmapLevel { static constexpr ::std::uintptr_t rva = 0x215DB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_desiredMipmapLevel"; using Fn = Fn_get_desiredMipmapLevel; };
    ::System::Int32 get_desiredMipmapLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_DESIREDMIPMAPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_DESIREDMIPMAPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_loadingMipmapLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_loadingMipmapLevel { static constexpr ::std::uintptr_t rva = 0x215DB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loadingMipmapLevel"; using Fn = Fn_get_loadingMipmapLevel; };
    ::System::Int32 get_loadingMipmapLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_LOADINGMIPMAPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_LOADINGMIPMAPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_loadedMipmapLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_loadedMipmapLevel { static constexpr ::std::uintptr_t rva = 0x215DB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loadedMipmapLevel"; using Fn = Fn_get_loadedMipmapLevel; };
    ::System::Int32 get_loadedMipmapLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GET_LOADEDMIPMAPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GET_LOADEDMIPMAPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearRequestedMipmapLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRequestedMipmapLevel { static constexpr ::std::uintptr_t rva = 0x215DB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRequestedMipmapLevel"; using Fn = Fn_ClearRequestedMipmapLevel; };
    ::System::Void ClearRequestedMipmapLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_CLEARREQUESTEDMIPMAPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_CLEARREQUESTEDMIPMAPLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRequestedMipmapLevelLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRequestedMipmapLevelLoaded { static constexpr ::std::uintptr_t rva = 0x215DB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRequestedMipmapLevelLoaded"; using Fn = Fn_IsRequestedMipmapLevelLoaded; };
    ::System::Boolean IsRequestedMipmapLevelLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_ISREQUESTEDMIPMAPLEVELLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_ISREQUESTEDMIPMAPLEVELLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearMinimumMipmapLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMinimumMipmapLevel { static constexpr ::std::uintptr_t rva = 0x215DB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMinimumMipmapLevel"; using Fn = Fn_ClearMinimumMipmapLevel; };
    ::System::Void ClearMinimumMipmapLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_CLEARMINIMUMMIPMAPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_CLEARMINIMUMMIPMAPLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateExternalTexture = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_UpdateExternalTexture { static constexpr ::std::uintptr_t rva = 0x215DB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateExternalTexture"; using Fn = Fn_UpdateExternalTexture; };
    ::System::Void UpdateExternalTexture(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_UPDATEEXTERNALTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_UPDATEEXTERNALTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAllPixels32 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAllPixels32 { static constexpr ::std::uintptr_t rva = 0x215DB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllPixels32"; using Fn = Fn_SetAllPixels32; };
    ::System::Void SetAllPixels32(::Il2CppArray<::UnityEngine::Color32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETALLPIXELS32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETALLPIXELS32_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBlockOfPixels32 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Color32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetBlockOfPixels32 { static constexpr ::std::uintptr_t rva = 0x215DB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockOfPixels32"; using Fn = Fn_SetBlockOfPixels32; };
    ::System::Void SetBlockOfPixels32(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::UnityEngine::Color32>* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETBLOCKOFPIXELS32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Color32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETBLOCKOFPIXELS32_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetAllPixels32Native = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAllPixels32Native { static constexpr ::std::uintptr_t rva = 0x215DB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllPixels32Native"; using Fn = Fn_SetAllPixels32Native; };
    ::System::Void SetAllPixels32Native(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETALLPIXELS32NATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETALLPIXELS32NATIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBlockOfPixels32Native = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetBlockOfPixels32Native { static constexpr ::std::uintptr_t rva = 0x215DB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockOfPixels32Native"; using Fn = Fn_SetBlockOfPixels32Native; };
    ::System::Void SetBlockOfPixels32Native(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::IntPtr a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETBLOCKOFPIXELS32NATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETBLOCKOFPIXELS32NATIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetRawTextureData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawTextureData { static constexpr ::std::uintptr_t rva = 0x215DB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawTextureData"; using Fn = Fn_GetRawTextureData; };
    ::Il2CppArray<::System::Byte>* GetRawTextureData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETRAWTEXTUREDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETRAWTEXTUREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPixels = ::Il2CppArray<::UnityEngine::Color>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixels { static constexpr ::std::uintptr_t rva = 0x215DB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixels"; using Fn = Fn_GetPixels; };
    ::Il2CppArray<::UnityEngine::Color>* GetPixels(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetPixels_2 = ::Il2CppArray<::UnityEngine::Color>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixels_2 { static constexpr ::std::uintptr_t rva = 0x215DB270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixels"; using Fn = Fn_GetPixels_2; };
    ::Il2CppArray<::UnityEngine::Color>* GetPixels_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color>* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPixelsNative = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixelsNative { static constexpr ::std::uintptr_t rva = 0x215DB290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixelsNative"; using Fn = Fn_GetPixelsNative; };
    ::System::Boolean GetPixelsNative(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::IntPtr a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELSNATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELSNATIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetPixels32Native = ::System::Boolean (*)(void*, ::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixels32Native { static constexpr ::std::uintptr_t rva = 0x215DB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixels32Native"; using Fn = Fn_GetPixels32Native; };
    ::System::Boolean GetPixels32Native(::System::Int32 a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELS32NATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELS32NATIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPixels32 = ::Il2CppArray<::UnityEngine::Color32>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixels32 { static constexpr ::std::uintptr_t rva = 0x215DB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixels32"; using Fn = Fn_GetPixels32; };
    ::Il2CppArray<::UnityEngine::Color32>* GetPixels32(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELS32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color32>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELS32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPixels32_2 = ::Il2CppArray<::UnityEngine::Color32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPixels32_2 { static constexpr ::std::uintptr_t rva = 0x215DB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixels32"; using Fn = Fn_GetPixels32_2; };
    ::Il2CppArray<::UnityEngine::Color32>* GetPixels32_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELS32_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELS32_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PackTextures = ::Il2CppArray<::UnityEngine::Rect>* (*)(void*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PackTextures { static constexpr ::std::uintptr_t rva = 0x215DB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PackTextures"; using Fn = Fn_PackTextures; };
    ::Il2CppArray<::UnityEngine::Rect>* PackTextures(::Il2CppArray<::UnityEngine::Texture2D*>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_PACKTEXTURES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rect>* (*)(void*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_PACKTEXTURES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PackTextures_2 = ::Il2CppArray<::UnityEngine::Rect>* (*)(void*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PackTextures_2 { static constexpr ::std::uintptr_t rva = 0x215DB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PackTextures"; using Fn = Fn_PackTextures_2; };
    ::Il2CppArray<::UnityEngine::Rect>* PackTextures_2(::Il2CppArray<::UnityEngine::Texture2D*>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_PACKTEXTURES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rect>* (*)(void*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_PACKTEXTURES_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PackTextures_3 = ::Il2CppArray<::UnityEngine::Rect>* (*)(void*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PackTextures_3 { static constexpr ::std::uintptr_t rva = 0x215DB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PackTextures"; using Fn = Fn_PackTextures_3; };
    ::Il2CppArray<::UnityEngine::Rect>* PackTextures_3(::Il2CppArray<::UnityEngine::Texture2D*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_PACKTEXTURES_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rect>* (*)(void*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_PACKTEXTURES_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateExternalTexture = ::UnityEngine::Texture2D* (*)(::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CreateExternalTexture { static constexpr ::std::uintptr_t rva = 0x215DB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateExternalTexture"; using Fn = Fn_CreateExternalTexture; };
    static ::UnityEngine::Texture2D* CreateExternalTexture(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::TextureFormat a3, ::System::Boolean a4, ::System::Boolean a5, ::System::IntPtr a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_CREATEEXTERNALTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_CREATEEXTERNALTEXTURE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetPixel = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetPixel { static constexpr ::std::uintptr_t rva = 0x215DB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixel"; using Fn = Fn_SetPixel; };
    ::System::Void SetPixel(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXEL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPixel_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixel_2 { static constexpr ::std::uintptr_t rva = 0x215DB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixel"; using Fn = Fn_SetPixel_2; };
    ::System::Void SetPixel_2(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Color a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXEL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Color, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXEL_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetPixelsNative = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixelsNative { static constexpr ::std::uintptr_t rva = 0x215DBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelsNative"; using Fn = Fn_SetPixelsNative; };
    ::System::Void SetPixelsNative(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELSNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELSNATIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetPixelsNative_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPixelsNative_2 { static constexpr ::std::uintptr_t rva = 0x215DBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelsNative"; using Fn = Fn_SetPixelsNative_2; };
    ::System::Void SetPixelsNative_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELSNATIVE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELSNATIVE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetPixelsNative_3 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixelsNative_3 { static constexpr ::std::uintptr_t rva = 0x215DBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelsNative"; using Fn = Fn_SetPixelsNative_3; };
    ::System::Void SetPixelsNative_3(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELSNATIVE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELSNATIVE_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPixelsNative_4 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPixelsNative_4 { static constexpr ::std::uintptr_t rva = 0x215DBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelsNative"; using Fn = Fn_SetPixelsNative_4; };
    ::System::Void SetPixelsNative_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELSNATIVE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELSNATIVE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPixels = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixels { static constexpr ::std::uintptr_t rva = 0x215DBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels"; using Fn = Fn_SetPixels; };
    ::System::Void SetPixels(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::UnityEngine::Color>* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetPixels_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_SetPixels_2 { static constexpr ::std::uintptr_t rva = 0x215DBDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels"; using Fn = Fn_SetPixels_2; };
    ::System::Void SetPixels_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::UnityEngine::Color>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetPixels_3 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixels_3 { static constexpr ::std::uintptr_t rva = 0x215DBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels"; using Fn = Fn_SetPixels_3; };
    ::System::Void SetPixels_3(::Il2CppArray<::UnityEngine::Color>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELS_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPixels_4 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_SetPixels_4 { static constexpr ::std::uintptr_t rva = 0x215DBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels"; using Fn = Fn_SetPixels_4; };
    ::System::Void SetPixels_4(::Il2CppArray<::UnityEngine::Color>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELS_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELS_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPixel = ::UnityEngine::Color (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixel { static constexpr ::std::uintptr_t rva = 0x215DBF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixel"; using Fn = Fn_GetPixel; };
    ::UnityEngine::Color GetPixel(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPixel_2 = ::UnityEngine::Color (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixel_2 { static constexpr ::std::uintptr_t rva = 0x215DC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixel"; using Fn = Fn_GetPixel_2; };
    ::UnityEngine::Color GetPixel_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXEL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXEL_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPixelBilinear = ::UnityEngine::Color (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetPixelBilinear { static constexpr ::std::uintptr_t rva = 0x215DC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixelBilinear"; using Fn = Fn_GetPixelBilinear; };
    ::UnityEngine::Color GetPixelBilinear(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELBILINEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELBILINEAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPixelBilinear_2 = ::UnityEngine::Color (*)(void*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixelBilinear_2 { static constexpr ::std::uintptr_t rva = 0x215DC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixelBilinear"; using Fn = Fn_GetPixelBilinear_2; };
    ::UnityEngine::Color GetPixelBilinear_2(::System::Single a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELBILINEAR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELBILINEAR_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadRawTextureData = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadRawTextureData { static constexpr ::std::uintptr_t rva = 0x215DC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadRawTextureData"; using Fn = Fn_LoadRawTextureData; };
    ::System::Void LoadRawTextureData(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_LOADRAWTEXTUREDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_LOADRAWTEXTUREDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadRawTextureData_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LoadRawTextureData_2 { static constexpr ::std::uintptr_t rva = 0x215DC340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadRawTextureData"; using Fn = Fn_LoadRawTextureData_2; };
    ::System::Void LoadRawTextureData_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_LOADRAWTEXTUREDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_LOADRAWTEXTUREDATA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x215DC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_APPLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Apply_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Apply_2 { static constexpr ::std::uintptr_t rva = 0x215DC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_2; };
    ::System::Void Apply_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_APPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_APPLY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Apply_3 { static constexpr ::std::uintptr_t rva = 0x215DC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_3; };
    ::System::Void Apply_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_APPLY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_APPLY_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Resize = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Resize { static constexpr ::std::uintptr_t rva = 0x215DC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resize"; using Fn = Fn_Resize; };
    ::System::Boolean Resize(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_RESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_RESIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Resize_2 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Resize_2 { static constexpr ::std::uintptr_t rva = 0x215DC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resize"; using Fn = Fn_Resize_2; };
    ::System::Boolean Resize_2(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::TextureFormat a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_RESIZE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_RESIZE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadPixels = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadPixels { static constexpr ::std::uintptr_t rva = 0x215DC670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadPixels"; using Fn = Fn_ReadPixels; };
    ::System::Void ReadPixels(::UnityEngine::Rect a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_READPIXELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_READPIXELS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadPixels_2 = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadPixels_2 { static constexpr ::std::uintptr_t rva = 0x215DC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadPixels"; using Fn = Fn_ReadPixels_2; };
    ::System::Void ReadPixels_2(::UnityEngine::Rect a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_READPIXELS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_READPIXELS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GenerateAtlas = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, ::System::Int32, ::Il2CppList<::UnityEngine::Rect>*, const ::MethodInfo*);
    struct Hook_GenerateAtlas { static constexpr ::std::uintptr_t rva = 0x215DC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateAtlas"; using Fn = Fn_GenerateAtlas; };
    static ::System::Boolean GenerateAtlas(::Il2CppArray<::UnityEngine::Vector2>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppList<::UnityEngine::Rect>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GENERATEATLAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, ::System::Int32, ::Il2CppList<::UnityEngine::Rect>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GENERATEATLAS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetPixels32Native = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixels32Native { static constexpr ::std::uintptr_t rva = 0x215DC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels32Native"; using Fn = Fn_SetPixels32Native; };
    ::System::Void SetPixels32Native(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELS32NATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELS32NATIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPixels32Native_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPixels32Native_2 { static constexpr ::std::uintptr_t rva = 0x215DC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels32Native"; using Fn = Fn_SetPixels32Native_2; };
    ::System::Void SetPixels32Native_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELS32NATIVE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELS32NATIVE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPixels32Native_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixels32Native_3 { static constexpr ::std::uintptr_t rva = 0x215DC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels32Native"; using Fn = Fn_SetPixels32Native_3; };
    ::System::Void SetPixels32Native_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELS32NATIVE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELS32NATIVE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetPixels32Native_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPixels32Native_4 { static constexpr ::std::uintptr_t rva = 0x215DC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels32Native"; using Fn = Fn_SetPixels32Native_4; };
    ::System::Void SetPixels32Native_4(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELS32NATIVE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELS32NATIVE_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetPixels32 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixels32 { static constexpr ::std::uintptr_t rva = 0x215DCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels32"; using Fn = Fn_SetPixels32; };
    ::System::Void SetPixels32(::Il2CppArray<::UnityEngine::Color32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELS32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELS32_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPixels32_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, const ::MethodInfo*);
    struct Hook_SetPixels32_2 { static constexpr ::std::uintptr_t rva = 0x215DCA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels32"; using Fn = Fn_SetPixels32_2; };
    ::System::Void SetPixels32_2(::Il2CppArray<::UnityEngine::Color32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELS32_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELS32_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPixels32_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Color32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixels32_3 { static constexpr ::std::uintptr_t rva = 0x215DCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels32"; using Fn = Fn_SetPixels32_3; };
    ::System::Void SetPixels32_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::UnityEngine::Color32>* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELS32_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Color32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELS32_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetPixels32_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Color32>*, const ::MethodInfo*);
    struct Hook_SetPixels32_4 { static constexpr ::std::uintptr_t rva = 0x215DCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels32"; using Fn = Fn_SetPixels32_4; };
    ::System::Void SetPixels32_4(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppArray<::UnityEngine::Color32>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELS32_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::Color32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELS32_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetPixelsNative_2 = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixelsNative_2 { static constexpr ::std::uintptr_t rva = 0x215DCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixelsNative"; using Fn = Fn_GetPixelsNative_2; };
    ::Il2CppObject* GetPixelsNative_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELSNATIVE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELSNATIVE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetPixelsNative_3 = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixelsNative_3 { static constexpr ::std::uintptr_t rva = 0x215DCB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixelsNative"; using Fn = Fn_GetPixelsNative_3; };
    ::Il2CppObject* GetPixelsNative_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELSNATIVE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELSNATIVE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPixelsNative_4 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPixelsNative_4 { static constexpr ::std::uintptr_t rva = 0x215DCC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixelsNative"; using Fn = Fn_GetPixelsNative_4; };
    ::Il2CppObject* GetPixelsNative_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELSNATIVE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELSNATIVE_OFFSET_4);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPixels_3 = ::Il2CppArray<::UnityEngine::Color>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixels_3 { static constexpr ::std::uintptr_t rva = 0x215DCCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixels"; using Fn = Fn_GetPixels_3; };
    ::Il2CppArray<::UnityEngine::Color>* GetPixels_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELS_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPixels_4 = ::Il2CppArray<::UnityEngine::Color>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPixels_4 { static constexpr ::std::uintptr_t rva = 0x215DCD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixels"; using Fn = Fn_GetPixels_4; };
    ::Il2CppArray<::UnityEngine::Color>* GetPixels_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELS_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELS_OFFSET_4);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPixels32Native_2 = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPixels32Native_2 { static constexpr ::std::uintptr_t rva = 0x215DCD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixels32Native"; using Fn = Fn_GetPixels32Native_2; };
    ::Il2CppObject* GetPixels32Native_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELS32NATIVE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELS32NATIVE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPixels32Native_3 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPixels32Native_3 { static constexpr ::std::uintptr_t rva = 0x215DCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixels32Native"; using Fn = Fn_GetPixels32Native_3; };
    ::Il2CppObject* GetPixels32Native_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELS32NATIVE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELS32NATIVE_OFFSET_3);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPixelImpl_Injected = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_SetPixelImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215DAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelImpl_Injected"; using Fn = Fn_SetPixelImpl_Injected; };
    ::System::Void SetPixelImpl_Injected(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Color* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_SETPIXELIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_SETPIXELIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPixelImpl_Injected = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetPixelImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215DAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixelImpl_Injected"; using Fn = Fn_GetPixelImpl_Injected; };
    ::System::Void GetPixelImpl_Injected(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Color* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPixelBilinearImpl_Injected = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetPixelBilinearImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215DB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPixelBilinearImpl_Injected"; using Fn = Fn_GetPixelBilinearImpl_Injected; };
    ::System::Void GetPixelBilinearImpl_Injected(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Color* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_GETPIXELBILINEARIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_GETPIXELBILINEARIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadPixelsImpl_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReadPixelsImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215DB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadPixelsImpl_Injected"; using Fn = Fn_ReadPixelsImpl_Injected; };
    ::System::Void ReadPixelsImpl_Injected(::UnityEngine::Rect* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE2D_READPIXELSIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE2D_READPIXELSIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Texture2D) == 0x18, "Texture2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
