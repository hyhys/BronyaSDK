#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_ObjectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42136u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameSH = 0x0u;
    static constexpr ::std::size_t kField_objectInstancePathSH = 0x4u;
    static constexpr ::std::size_t kField_hasTransformChanged = 0x8u;
    static constexpr ::std::size_t kField_haveGeosChanged = 0x9u;
    static constexpr ::std::size_t kField_isVisible = 0xAu;
    static constexpr ::std::size_t kField_isInstancer = 0xBu;
    static constexpr ::std::size_t kField_isInstanced = 0xCu;
    static constexpr ::std::size_t kField_geoCount = 0x10u;
    static constexpr ::std::size_t kField_nodeId = 0x14u;
    static constexpr ::std::size_t kField_objectToInstanceId = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_ObjectInfo_TypeDefinitionIndex = 42136u;
#pragma pack(push, 1)
struct HAPI_ObjectInfo {
    ::System::Int32 nameSH; // 0x0
    ::System::Int32 objectInstancePathSH; // 0x4
    ::System::Boolean hasTransformChanged; // 0x8
    ::System::Boolean haveGeosChanged; // 0x9
    ::System::Boolean isVisible; // 0xA
    ::System::Boolean isInstancer; // 0xB
    ::System::Boolean isInstanced; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::System::Int32 geoCount; // 0x10
    ::System::Int32 nodeId; // 0x14
    ::System::Int32 objectToInstanceId; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_ObjectInfo) == 0x1C, "HAPI_ObjectInfo size mismatch");
static_assert(offsetof(HAPI_ObjectInfo, nameSH) == 0x0, "HAPI_ObjectInfo.nameSH offset mismatch");
static_assert(offsetof(HAPI_ObjectInfo, objectInstancePathSH) == 0x4, "HAPI_ObjectInfo.objectInstancePathSH offset mismatch");
static_assert(offsetof(HAPI_ObjectInfo, hasTransformChanged) == 0x8, "HAPI_ObjectInfo.hasTransformChanged offset mismatch");
static_assert(offsetof(HAPI_ObjectInfo, haveGeosChanged) == 0x9, "HAPI_ObjectInfo.haveGeosChanged offset mismatch");
static_assert(offsetof(HAPI_ObjectInfo, isVisible) == 0xA, "HAPI_ObjectInfo.isVisible offset mismatch");
static_assert(offsetof(HAPI_ObjectInfo, isInstancer) == 0xB, "HAPI_ObjectInfo.isInstancer offset mismatch");
static_assert(offsetof(HAPI_ObjectInfo, isInstanced) == 0xC, "HAPI_ObjectInfo.isInstanced offset mismatch");
static_assert(offsetof(HAPI_ObjectInfo, geoCount) == 0x10, "HAPI_ObjectInfo.geoCount offset mismatch");
static_assert(offsetof(HAPI_ObjectInfo, nodeId) == 0x14, "HAPI_ObjectInfo.nodeId offset mismatch");
static_assert(offsetof(HAPI_ObjectInfo, objectToInstanceId) == 0x18, "HAPI_ObjectInfo.objectToInstanceId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
