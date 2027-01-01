#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_StorageType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_Transform.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_VolumeType.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_VolumeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42144u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameSH = 0x0u;
    static constexpr ::std::size_t kField_type = 0x4u;
    static constexpr ::std::size_t kField_xLength = 0x8u;
    static constexpr ::std::size_t kField_yLength = 0xCu;
    static constexpr ::std::size_t kField_zLength = 0x10u;
    static constexpr ::std::size_t kField_minX = 0x14u;
    static constexpr ::std::size_t kField_minY = 0x18u;
    static constexpr ::std::size_t kField_minZ = 0x1Cu;
    static constexpr ::std::size_t kField_tupleSize = 0x20u;
    static constexpr ::std::size_t kField_storage = 0x24u;
    static constexpr ::std::size_t kField_tileSize = 0x28u;
    static constexpr ::std::size_t kField_transform = 0x30u;
    static constexpr ::std::size_t kField_hasTaper = 0x58u;
    static constexpr ::std::size_t kField_xTaper = 0x5Cu;
    static constexpr ::std::size_t kField_yTaper = 0x60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_VolumeInfo_TypeDefinitionIndex = 42144u;
#pragma pack(push, 1)
struct HAPI_VolumeInfo {
    ::System::Int32 nameSH; // 0x0
    ::HoudiniEngineUnity::HAPI_VolumeType type; // 0x4
    ::System::Int32 xLength; // 0x8
    ::System::Int32 yLength; // 0xC
    ::System::Int32 zLength; // 0x10
    ::System::Int32 minX; // 0x14
    ::System::Int32 minY; // 0x18
    ::System::Int32 minZ; // 0x1C
    ::System::Int32 tupleSize; // 0x20
    ::HoudiniEngineUnity::HAPI_StorageType storage; // 0x24
    ::System::Int32 tileSize; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::HoudiniEngineUnity::HAPI_Transform transform; // 0x30
    ::System::Boolean hasTaper; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single xTaper; // 0x5C
    ::System::Single yTaper; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_VolumeInfo) == 0x68, "HAPI_VolumeInfo size mismatch");
static_assert(offsetof(HAPI_VolumeInfo, nameSH) == 0x0, "HAPI_VolumeInfo.nameSH offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, type) == 0x4, "HAPI_VolumeInfo.type offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, xLength) == 0x8, "HAPI_VolumeInfo.xLength offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, yLength) == 0xC, "HAPI_VolumeInfo.yLength offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, zLength) == 0x10, "HAPI_VolumeInfo.zLength offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, minX) == 0x14, "HAPI_VolumeInfo.minX offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, minY) == 0x18, "HAPI_VolumeInfo.minY offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, minZ) == 0x1C, "HAPI_VolumeInfo.minZ offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, tupleSize) == 0x20, "HAPI_VolumeInfo.tupleSize offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, storage) == 0x24, "HAPI_VolumeInfo.storage offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, tileSize) == 0x28, "HAPI_VolumeInfo.tileSize offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, transform) == 0x30, "HAPI_VolumeInfo.transform offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, hasTaper) == 0x58, "HAPI_VolumeInfo.hasTaper offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, xTaper) == 0x5C, "HAPI_VolumeInfo.xTaper offset mismatch");
static_assert(offsetof(HAPI_VolumeInfo, yTaper) == 0x60, "HAPI_VolumeInfo.yTaper offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
