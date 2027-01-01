#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ImageDataFormat.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ImagePacking.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_ImageInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42142u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_imageFileFormatNameSH = 0x0u;
    static constexpr ::std::size_t kField_xRes = 0x4u;
    static constexpr ::std::size_t kField_yRes = 0x8u;
    static constexpr ::std::size_t kField_dataFormat = 0xCu;
    static constexpr ::std::size_t kField_interleaved = 0x10u;
    static constexpr ::std::size_t kField_packing = 0x14u;
    static constexpr ::std::size_t kField_gamma = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_ImageInfo_TypeDefinitionIndex = 42142u;
#pragma pack(push, 1)
struct HAPI_ImageInfo {
    ::System::Int32 imageFileFormatNameSH; // 0x0
    ::System::Int32 xRes; // 0x4
    ::System::Int32 yRes; // 0x8
    ::HoudiniEngineUnity::HAPI_ImageDataFormat dataFormat; // 0xC
    ::System::Boolean interleaved; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::HoudiniEngineUnity::HAPI_ImagePacking packing; // 0x14
    ::System::Double gamma; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_ImageInfo) == 0x20, "HAPI_ImageInfo size mismatch");
static_assert(offsetof(HAPI_ImageInfo, imageFileFormatNameSH) == 0x0, "HAPI_ImageInfo.imageFileFormatNameSH offset mismatch");
static_assert(offsetof(HAPI_ImageInfo, xRes) == 0x4, "HAPI_ImageInfo.xRes offset mismatch");
static_assert(offsetof(HAPI_ImageInfo, yRes) == 0x8, "HAPI_ImageInfo.yRes offset mismatch");
static_assert(offsetof(HAPI_ImageInfo, dataFormat) == 0xC, "HAPI_ImageInfo.dataFormat offset mismatch");
static_assert(offsetof(HAPI_ImageInfo, interleaved) == 0x10, "HAPI_ImageInfo.interleaved offset mismatch");
static_assert(offsetof(HAPI_ImageInfo, packing) == 0x14, "HAPI_ImageInfo.packing offset mismatch");
static_assert(offsetof(HAPI_ImageInfo, gamma) == 0x18, "HAPI_ImageInfo.gamma offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
