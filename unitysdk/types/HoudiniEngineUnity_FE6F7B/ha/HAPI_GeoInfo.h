#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_GeoType.h"

#define HOUDINIENGINEUNITY_HAPI_GEOINFO_GETGROUPCOUNTBYTYPE_OFFSET UNITYSDK_OFFSET(0x3259C60)

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_GeoInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42137u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_nameSH = 0x4u;
    static constexpr ::std::size_t kField_nodeId = 0x8u;
    static constexpr ::std::size_t kField_isEditable = 0xCu;
    static constexpr ::std::size_t kField_isTemplated = 0xDu;
    static constexpr ::std::size_t kField_isDisplayGeo = 0xEu;
    static constexpr ::std::size_t kField_hasGeoChanged = 0xFu;
    static constexpr ::std::size_t kField_hasMaterialChanged = 0x10u;
    static constexpr ::std::size_t kField_pointGroupCount = 0x14u;
    static constexpr ::std::size_t kField_primitiveGroupCount = 0x18u;
    static constexpr ::std::size_t kField_edgeGroupCount = 0x1Cu;
    static constexpr ::std::size_t kField_partCount = 0x20u;
    static constexpr ::std::uintptr_t kRva_getGroupCountByType = 0x3259C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_GeoInfo_TypeDefinitionIndex = 42137u;
#pragma pack(push, 1)
struct HAPI_GeoInfo {
    ::HoudiniEngineUnity::HAPI_GeoType type; // 0x0
    ::System::Int32 nameSH; // 0x4
    ::System::Int32 nodeId; // 0x8
    ::System::Boolean isEditable; // 0xC
    ::System::Boolean isTemplated; // 0xD
    ::System::Boolean isDisplayGeo; // 0xE
    ::System::Boolean hasGeoChanged; // 0xF
    ::System::Boolean hasMaterialChanged; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 pointGroupCount; // 0x14
    ::System::Int32 primitiveGroupCount; // 0x18
    ::System::Int32 edgeGroupCount; // 0x1C
    ::System::Int32 partCount; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_getGroupCountByType = ::System::Int32 (*)(void*, ::HoudiniEngineUnity::HAPI_GroupType, const ::MethodInfo*);
    struct Hook_getGroupCountByType { static constexpr ::std::uintptr_t rva = 0x3259C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getGroupCountByType"; using Fn = Fn_getGroupCountByType; };
    ::System::Int32 getGroupCountByType(::HoudiniEngineUnity::HAPI_GroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_GEOINFO_GETGROUPCOUNTBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HoudiniEngineUnity::HAPI_GroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_GEOINFO_GETGROUPCOUNTBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_GeoInfo) == 0x24, "HAPI_GeoInfo size mismatch");
static_assert(offsetof(HAPI_GeoInfo, type) == 0x0, "HAPI_GeoInfo.type offset mismatch");
static_assert(offsetof(HAPI_GeoInfo, nameSH) == 0x4, "HAPI_GeoInfo.nameSH offset mismatch");
static_assert(offsetof(HAPI_GeoInfo, nodeId) == 0x8, "HAPI_GeoInfo.nodeId offset mismatch");
static_assert(offsetof(HAPI_GeoInfo, isEditable) == 0xC, "HAPI_GeoInfo.isEditable offset mismatch");
static_assert(offsetof(HAPI_GeoInfo, isTemplated) == 0xD, "HAPI_GeoInfo.isTemplated offset mismatch");
static_assert(offsetof(HAPI_GeoInfo, isDisplayGeo) == 0xE, "HAPI_GeoInfo.isDisplayGeo offset mismatch");
static_assert(offsetof(HAPI_GeoInfo, hasGeoChanged) == 0xF, "HAPI_GeoInfo.hasGeoChanged offset mismatch");
static_assert(offsetof(HAPI_GeoInfo, hasMaterialChanged) == 0x10, "HAPI_GeoInfo.hasMaterialChanged offset mismatch");
static_assert(offsetof(HAPI_GeoInfo, pointGroupCount) == 0x14, "HAPI_GeoInfo.pointGroupCount offset mismatch");
static_assert(offsetof(HAPI_GeoInfo, primitiveGroupCount) == 0x18, "HAPI_GeoInfo.primitiveGroupCount offset mismatch");
static_assert(offsetof(HAPI_GeoInfo, edgeGroupCount) == 0x1C, "HAPI_GeoInfo.edgeGroupCount offset mismatch");
static_assert(offsetof(HAPI_GeoInfo, partCount) == 0x20, "HAPI_GeoInfo.partCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
