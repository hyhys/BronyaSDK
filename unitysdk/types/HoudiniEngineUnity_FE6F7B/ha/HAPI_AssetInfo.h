#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_AssetInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42129u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nodeId = 0x0u;
    static constexpr ::std::size_t kField_objectNodeId = 0x4u;
    static constexpr ::std::size_t kField_hasEverCooked = 0x8u;
    static constexpr ::std::size_t kField_nameSH = 0xCu;
    static constexpr ::std::size_t kField_labelSH = 0x10u;
    static constexpr ::std::size_t kField_filePathSH = 0x14u;
    static constexpr ::std::size_t kField_versionSH = 0x18u;
    static constexpr ::std::size_t kField_fullOpNameSH = 0x1Cu;
    static constexpr ::std::size_t kField_helpTextSH = 0x20u;
    static constexpr ::std::size_t kField_helpURLSH = 0x24u;
    static constexpr ::std::size_t kField_objectCount = 0x28u;
    static constexpr ::std::size_t kField_handleCount = 0x2Cu;
    static constexpr ::std::size_t kField_transformInputCount = 0x30u;
    static constexpr ::std::size_t kField_geoInputCount = 0x34u;
    static constexpr ::std::size_t kField_geoOutputCount = 0x38u;
    static constexpr ::std::size_t kField_haveObjectsChanged = 0x3Cu;
    static constexpr ::std::size_t kField_haveMaterialsChanged = 0x3Du;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_AssetInfo_TypeDefinitionIndex = 42129u;
#pragma pack(push, 1)
struct HAPI_AssetInfo {
    ::System::Int32 nodeId; // 0x0
    ::System::Int32 objectNodeId; // 0x4
    ::System::Boolean hasEverCooked; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 nameSH; // 0xC
    ::System::Int32 labelSH; // 0x10
    ::System::Int32 filePathSH; // 0x14
    ::System::Int32 versionSH; // 0x18
    ::System::Int32 fullOpNameSH; // 0x1C
    ::System::Int32 helpTextSH; // 0x20
    ::System::Int32 helpURLSH; // 0x24
    ::System::Int32 objectCount; // 0x28
    ::System::Int32 handleCount; // 0x2C
    ::System::Int32 transformInputCount; // 0x30
    ::System::Int32 geoInputCount; // 0x34
    ::System::Int32 geoOutputCount; // 0x38
    ::System::Boolean haveObjectsChanged; // 0x3C
    ::System::Boolean haveMaterialsChanged; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_AssetInfo) == 0x40, "HAPI_AssetInfo size mismatch");
static_assert(offsetof(HAPI_AssetInfo, nodeId) == 0x0, "HAPI_AssetInfo.nodeId offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, objectNodeId) == 0x4, "HAPI_AssetInfo.objectNodeId offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, hasEverCooked) == 0x8, "HAPI_AssetInfo.hasEverCooked offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, nameSH) == 0xC, "HAPI_AssetInfo.nameSH offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, labelSH) == 0x10, "HAPI_AssetInfo.labelSH offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, filePathSH) == 0x14, "HAPI_AssetInfo.filePathSH offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, versionSH) == 0x18, "HAPI_AssetInfo.versionSH offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, fullOpNameSH) == 0x1C, "HAPI_AssetInfo.fullOpNameSH offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, helpTextSH) == 0x20, "HAPI_AssetInfo.helpTextSH offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, helpURLSH) == 0x24, "HAPI_AssetInfo.helpURLSH offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, objectCount) == 0x28, "HAPI_AssetInfo.objectCount offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, handleCount) == 0x2C, "HAPI_AssetInfo.handleCount offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, transformInputCount) == 0x30, "HAPI_AssetInfo.transformInputCount offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, geoInputCount) == 0x34, "HAPI_AssetInfo.geoInputCount offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, geoOutputCount) == 0x38, "HAPI_AssetInfo.geoOutputCount offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, haveObjectsChanged) == 0x3C, "HAPI_AssetInfo.haveObjectsChanged offset mismatch");
static_assert(offsetof(HAPI_AssetInfo, haveMaterialsChanged) == 0x3D, "HAPI_AssetInfo.haveMaterialsChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
