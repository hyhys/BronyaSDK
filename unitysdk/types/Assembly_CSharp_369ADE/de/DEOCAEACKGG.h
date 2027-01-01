#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEOCAEACKGG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE0C630)
#define DEOCAEACKGG_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xFE0C5C0)
#define DEOCAEACKGG_GET_LANEINDEX_OFFSET UNITYSDK_OFFSET(0xFE0C5D0)
#define DEOCAEACKGG_GET_CELLINDEX_OFFSET UNITYSDK_OFFSET(0xFE0C5E0)
#define DEOCAEACKGG_GET_SPATIALVERSION_OFFSET UNITYSDK_OFFSET(0xFE0C5F0)
#define DEOCAEACKGG_GET_IGNORESUPPORTREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xFE0C600)
#define DEOCAEACKGG_GET_IGNOREDRUNTIMEIDS_OFFSET UNITYSDK_OFFSET(0xFE0C610)
#define DEOCAEACKGG_GET_DISPLACEMENTS_OFFSET UNITYSDK_OFFSET(0xFE0C620)

namespace offsets {
struct DEOCAEACKGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82607u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IgnoredRuntimeIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Displacements_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IgnoreSupportRequirement_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CellIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_SpatialVersion_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LaneIndex_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE0C630u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xFE0C5C0u;
    static constexpr ::std::uintptr_t kRva_get_LaneIndex = 0xFE0C5D0u;
    static constexpr ::std::uintptr_t kRva_get_CellIndex = 0xFE0C5E0u;
    static constexpr ::std::uintptr_t kRva_get_SpatialVersion = 0xFE0C5F0u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreSupportRequirement = 0xFE0C600u;
    static constexpr ::std::uintptr_t kRva_get_IgnoredRuntimeIDs = 0xFE0C610u;
    static constexpr ::std::uintptr_t kRva_get_Displacements = 0xFE0C620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEOCAEACKGG_TypeDefinitionIndex = 82607u;
#pragma pack(push, 1)
class DEOCAEACKGG : public ::Il2CppObject {
public:
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* m_Config_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IgnoredRuntimeIDs_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Displacements_k_u_BackingField; // 0x20
    ::System::Boolean m_IgnoreSupportRequirement_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 m_CellIndex_k_u_BackingField; // 0x2C
    ::System::Int32 m_SpatialVersion_k_u_BackingField; // 0x30
    ::System::Int32 m_LaneIndex_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE0C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::Il2CppObject* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEOCAEACKGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEOCAEACKGG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xFE0C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEOCAEACKGG_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEOCAEACKGG_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LaneIndex { static constexpr ::std::uintptr_t rva = 0xFE0C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LaneIndex"; using Fn = Fn_get_LaneIndex; };
    ::System::Int32 get_LaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEOCAEACKGG_GET_LANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEOCAEACKGG_GET_LANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellIndex { static constexpr ::std::uintptr_t rva = 0xFE0C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellIndex"; using Fn = Fn_get_CellIndex; };
    ::System::Int32 get_CellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEOCAEACKGG_GET_CELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEOCAEACKGG_GET_CELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpatialVersion = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpatialVersion { static constexpr ::std::uintptr_t rva = 0xFE0C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpatialVersion"; using Fn = Fn_get_SpatialVersion; };
    ::System::Int32 get_SpatialVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEOCAEACKGG_GET_SPATIALVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEOCAEACKGG_GET_SPATIALVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnoreSupportRequirement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreSupportRequirement { static constexpr ::std::uintptr_t rva = 0xFE0C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreSupportRequirement"; using Fn = Fn_get_IgnoreSupportRequirement; };
    ::System::Boolean get_IgnoreSupportRequirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEOCAEACKGG_GET_IGNORESUPPORTREQUIREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEOCAEACKGG_GET_IGNORESUPPORTREQUIREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnoredRuntimeIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoredRuntimeIDs { static constexpr ::std::uintptr_t rva = 0xFE0C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoredRuntimeIDs"; using Fn = Fn_get_IgnoredRuntimeIDs; };
    ::Il2CppObject* get_IgnoredRuntimeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEOCAEACKGG_GET_IGNOREDRUNTIMEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEOCAEACKGG_GET_IGNOREDRUNTIMEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Displacements = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Displacements { static constexpr ::std::uintptr_t rva = 0xFE0C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Displacements"; using Fn = Fn_get_Displacements; };
    ::Il2CppObject* get_Displacements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEOCAEACKGG_GET_DISPLACEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEOCAEACKGG_GET_DISPLACEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEOCAEACKGG) == 0x38, "DEOCAEACKGG size mismatch");
static_assert(offsetof(DEOCAEACKGG, m_Config_k_u_BackingField) == 0x10, "DEOCAEACKGG.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(DEOCAEACKGG, m_IgnoredRuntimeIDs_k_u_BackingField) == 0x18, "DEOCAEACKGG.m_IgnoredRuntimeIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(DEOCAEACKGG, m_Displacements_k_u_BackingField) == 0x20, "DEOCAEACKGG.m_Displacements_k_u_BackingField offset mismatch");
static_assert(offsetof(DEOCAEACKGG, m_IgnoreSupportRequirement_k_u_BackingField) == 0x28, "DEOCAEACKGG.m_IgnoreSupportRequirement_k_u_BackingField offset mismatch");
static_assert(offsetof(DEOCAEACKGG, m_CellIndex_k_u_BackingField) == 0x2C, "DEOCAEACKGG.m_CellIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(DEOCAEACKGG, m_SpatialVersion_k_u_BackingField) == 0x30, "DEOCAEACKGG.m_SpatialVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(DEOCAEACKGG, m_LaneIndex_k_u_BackingField) == 0x34, "DEOCAEACKGG.m_LaneIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
