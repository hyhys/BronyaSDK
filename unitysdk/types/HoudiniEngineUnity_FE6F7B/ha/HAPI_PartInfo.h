#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_PartType.h"

#define HOUDINIENGINEUNITY_HAPI_PARTINFO_GETELEMENTCOUNTBYATTRIBUTEOWNER_OFFSET UNITYSDK_OFFSET(0x3259E80)
#define HOUDINIENGINEUNITY_HAPI_PARTINFO_GETELEMENTCOUNTBYGROUPTYPE_OFFSET UNITYSDK_OFFSET(0x3259EC0)
#define HOUDINIENGINEUNITY_HAPI_PARTINFO_INIT_OFFSET UNITYSDK_OFFSET(0x3259EE0)
#define HOUDINIENGINEUNITY_HAPI_PARTINFO_GET_POINTATTRIBUTECOUNT_OFFSET UNITYSDK_OFFSET(0x3259F10)
#define HOUDINIENGINEUNITY_HAPI_PARTINFO_SET_POINTATTRIBUTECOUNT_OFFSET UNITYSDK_OFFSET(0x3259F60)
#define HOUDINIENGINEUNITY_HAPI_PARTINFO_GET_PRIMITIVEATTRIBUTECOUNT_OFFSET UNITYSDK_OFFSET(0x3259FB0)
#define HOUDINIENGINEUNITY_HAPI_PARTINFO_SET_PRIMITIVEATTRIBUTECOUNT_OFFSET UNITYSDK_OFFSET(0x325A000)
#define HOUDINIENGINEUNITY_HAPI_PARTINFO_GET_VERTEXATTRIBUTECOUNT_OFFSET UNITYSDK_OFFSET(0x325A050)
#define HOUDINIENGINEUNITY_HAPI_PARTINFO_SET_VERTEXATTRIBUTECOUNT_OFFSET UNITYSDK_OFFSET(0x325A0A0)
#define HOUDINIENGINEUNITY_HAPI_PARTINFO_GET_DETAILATTRIBUTECOUNT_OFFSET UNITYSDK_OFFSET(0x325A0F0)
#define HOUDINIENGINEUNITY_HAPI_PARTINFO_SET_DETAILATTRIBUTECOUNT_OFFSET UNITYSDK_OFFSET(0x325A140)

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_PartInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42138u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x0u;
    static constexpr ::std::size_t kField_nameSH = 0x4u;
    static constexpr ::std::size_t kField_type = 0x8u;
    static constexpr ::std::size_t kField_faceCount = 0xCu;
    static constexpr ::std::size_t kField_vertexCount = 0x10u;
    static constexpr ::std::size_t kField_pointCount = 0x14u;
    static constexpr ::std::size_t kField_attributeCounts = 0x18u;
    static constexpr ::std::size_t kField_isInstanced = 0x20u;
    static constexpr ::std::size_t kField_instancedPartCount = 0x24u;
    static constexpr ::std::size_t kField_instanceCount = 0x28u;
    static constexpr ::std::size_t kField_hasChanged = 0x2Cu;
    static constexpr ::std::uintptr_t kRva_getElementCountByAttributeOwner = 0x3259E80u;
    static constexpr ::std::uintptr_t kRva_getElementCountByGroupType = 0x3259EC0u;
    static constexpr ::std::uintptr_t kRva_init = 0x3259EE0u;
    static constexpr ::std::uintptr_t kRva_get_pointAttributeCount = 0x3259F10u;
    static constexpr ::std::uintptr_t kRva_set_pointAttributeCount = 0x3259F60u;
    static constexpr ::std::uintptr_t kRva_get_primitiveAttributeCount = 0x3259FB0u;
    static constexpr ::std::uintptr_t kRva_set_primitiveAttributeCount = 0x325A000u;
    static constexpr ::std::uintptr_t kRva_get_vertexAttributeCount = 0x325A050u;
    static constexpr ::std::uintptr_t kRva_set_vertexAttributeCount = 0x325A0A0u;
    static constexpr ::std::uintptr_t kRva_get_detailAttributeCount = 0x325A0F0u;
    static constexpr ::std::uintptr_t kRva_set_detailAttributeCount = 0x325A140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_PartInfo_TypeDefinitionIndex = 42138u;
#pragma pack(push, 1)
struct HAPI_PartInfo {
    ::System::Int32 id; // 0x0
    ::System::Int32 nameSH; // 0x4
    ::HoudiniEngineUnity::HAPI_PartType type; // 0x8
    ::System::Int32 faceCount; // 0xC
    ::System::Int32 vertexCount; // 0x10
    ::System::Int32 pointCount; // 0x14
    ::Il2CppArray<::System::Int32>* attributeCounts; // 0x18
    ::System::Boolean isInstanced; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 instancedPartCount; // 0x24
    ::System::Int32 instanceCount; // 0x28
    ::System::Boolean hasChanged; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_getElementCountByAttributeOwner = ::System::Int32 (*)(void*, ::HoudiniEngineUnity::HAPI_AttributeOwner, const ::MethodInfo*);
    struct Hook_getElementCountByAttributeOwner { static constexpr ::std::uintptr_t rva = 0x3259E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getElementCountByAttributeOwner"; using Fn = Fn_getElementCountByAttributeOwner; };
    ::System::Int32 getElementCountByAttributeOwner(::HoudiniEngineUnity::HAPI_AttributeOwner a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARTINFO_GETELEMENTCOUNTBYATTRIBUTEOWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HoudiniEngineUnity::HAPI_AttributeOwner, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARTINFO_GETELEMENTCOUNTBYATTRIBUTEOWNER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_getElementCountByGroupType = ::System::Int32 (*)(void*, ::HoudiniEngineUnity::HAPI_GroupType, const ::MethodInfo*);
    struct Hook_getElementCountByGroupType { static constexpr ::std::uintptr_t rva = 0x3259EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getElementCountByGroupType"; using Fn = Fn_getElementCountByGroupType; };
    ::System::Int32 getElementCountByGroupType(::HoudiniEngineUnity::HAPI_GroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARTINFO_GETELEMENTCOUNTBYGROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HoudiniEngineUnity::HAPI_GroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARTINFO_GETELEMENTCOUNTBYGROUPTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_init { static constexpr ::std::uintptr_t rva = 0x3259EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "init"; using Fn = Fn_init; };
    ::System::Void init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pointAttributeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointAttributeCount { static constexpr ::std::uintptr_t rva = 0x3259F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointAttributeCount"; using Fn = Fn_get_pointAttributeCount; };
    ::System::Int32 get_pointAttributeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARTINFO_GET_POINTATTRIBUTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARTINFO_GET_POINTATTRIBUTECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pointAttributeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_pointAttributeCount { static constexpr ::std::uintptr_t rva = 0x3259F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pointAttributeCount"; using Fn = Fn_set_pointAttributeCount; };
    ::System::Void set_pointAttributeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARTINFO_SET_POINTATTRIBUTECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARTINFO_SET_POINTATTRIBUTECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_primitiveAttributeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_primitiveAttributeCount { static constexpr ::std::uintptr_t rva = 0x3259FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_primitiveAttributeCount"; using Fn = Fn_get_primitiveAttributeCount; };
    ::System::Int32 get_primitiveAttributeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARTINFO_GET_PRIMITIVEATTRIBUTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARTINFO_GET_PRIMITIVEATTRIBUTECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_primitiveAttributeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_primitiveAttributeCount { static constexpr ::std::uintptr_t rva = 0x325A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_primitiveAttributeCount"; using Fn = Fn_set_primitiveAttributeCount; };
    ::System::Void set_primitiveAttributeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARTINFO_SET_PRIMITIVEATTRIBUTECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARTINFO_SET_PRIMITIVEATTRIBUTECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vertexAttributeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexAttributeCount { static constexpr ::std::uintptr_t rva = 0x325A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexAttributeCount"; using Fn = Fn_get_vertexAttributeCount; };
    ::System::Int32 get_vertexAttributeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARTINFO_GET_VERTEXATTRIBUTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARTINFO_GET_VERTEXATTRIBUTECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vertexAttributeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_vertexAttributeCount { static constexpr ::std::uintptr_t rva = 0x325A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vertexAttributeCount"; using Fn = Fn_set_vertexAttributeCount; };
    ::System::Void set_vertexAttributeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARTINFO_SET_VERTEXATTRIBUTECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARTINFO_SET_VERTEXATTRIBUTECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_detailAttributeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_detailAttributeCount { static constexpr ::std::uintptr_t rva = 0x325A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_detailAttributeCount"; using Fn = Fn_get_detailAttributeCount; };
    ::System::Int32 get_detailAttributeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARTINFO_GET_DETAILATTRIBUTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARTINFO_GET_DETAILATTRIBUTECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_detailAttributeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_detailAttributeCount { static constexpr ::std::uintptr_t rva = 0x325A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_detailAttributeCount"; using Fn = Fn_set_detailAttributeCount; };
    ::System::Void set_detailAttributeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_PARTINFO_SET_DETAILATTRIBUTECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_PARTINFO_SET_DETAILATTRIBUTECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_PartInfo) == 0x30, "HAPI_PartInfo size mismatch");
static_assert(offsetof(HAPI_PartInfo, id) == 0x0, "HAPI_PartInfo.id offset mismatch");
static_assert(offsetof(HAPI_PartInfo, nameSH) == 0x4, "HAPI_PartInfo.nameSH offset mismatch");
static_assert(offsetof(HAPI_PartInfo, type) == 0x8, "HAPI_PartInfo.type offset mismatch");
static_assert(offsetof(HAPI_PartInfo, faceCount) == 0xC, "HAPI_PartInfo.faceCount offset mismatch");
static_assert(offsetof(HAPI_PartInfo, vertexCount) == 0x10, "HAPI_PartInfo.vertexCount offset mismatch");
static_assert(offsetof(HAPI_PartInfo, pointCount) == 0x14, "HAPI_PartInfo.pointCount offset mismatch");
static_assert(offsetof(HAPI_PartInfo, attributeCounts) == 0x18, "HAPI_PartInfo.attributeCounts offset mismatch");
static_assert(offsetof(HAPI_PartInfo, isInstanced) == 0x20, "HAPI_PartInfo.isInstanced offset mismatch");
static_assert(offsetof(HAPI_PartInfo, instancedPartCount) == 0x24, "HAPI_PartInfo.instancedPartCount offset mismatch");
static_assert(offsetof(HAPI_PartInfo, instanceCount) == 0x28, "HAPI_PartInfo.instanceCount offset mismatch");
static_assert(offsetof(HAPI_PartInfo, hasChanged) == 0x2C, "HAPI_PartInfo.hasChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
