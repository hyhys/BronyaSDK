#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE674FD0)
#define RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE67C0A0)
#define RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_ISEXTRA_OFFSET UNITYSDK_OFFSET(0xE67C0B0)
#define RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_ISDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xE67C0C0)
#define RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_ISNOTCOUNT_OFFSET UNITYSDK_OFFSET(0xE67C0D0)
#define RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_ORIGINALINDEX_OFFSET UNITYSDK_OFFSET(0xE67C0E0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68521u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsDeactivated_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsNotCount_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_IsExtra_k_u_BackingField = 0x1Au;
    static constexpr ::std::size_t kField_m_OriginalIndex_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE674FD0u;
    static constexpr ::std::uintptr_t kRva_get_TraitConfig = 0xE67C0A0u;
    static constexpr ::std::uintptr_t kRva_get_IsExtra = 0xE67C0B0u;
    static constexpr ::std::uintptr_t kRva_get_IsDeactivated = 0xE67C0C0u;
    static constexpr ::std::uintptr_t kRva_get_IsNotCount = 0xE67C0D0u;
    static constexpr ::std::uintptr_t kRva_get_OriginalIndex = 0xE67C0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitDisplayData_TypeDefinitionIndex = 68521u;
#pragma pack(push, 1)
class GridFightTraitDisplayData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTraitConfigBase* m_TraitConfig_k_u_BackingField; // 0x10
    ::System::Boolean m_IsDeactivated_k_u_BackingField; // 0x18
    ::System::Boolean m_IsNotCount_k_u_BackingField; // 0x19
    ::System::Boolean m_IsExtra_k_u_BackingField; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::Int32 m_OriginalIndex_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfigBase*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE674FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTraitConfigBase* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfigBase*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_TraitConfig = ::RPG::Client::GridFightTraitConfigBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE67C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfig"; using Fn = Fn_get_TraitConfig; };
    ::RPG::Client::GridFightTraitConfigBase* get_TraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_TRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfigBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_TRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExtra = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExtra { static constexpr ::std::uintptr_t rva = 0xE67C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExtra"; using Fn = Fn_get_IsExtra; };
    ::System::Boolean get_IsExtra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_ISEXTRA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_ISEXTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDeactivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeactivated { static constexpr ::std::uintptr_t rva = 0xE67C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeactivated"; using Fn = Fn_get_IsDeactivated; };
    ::System::Boolean get_IsDeactivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_ISDEACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_ISDEACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNotCount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNotCount { static constexpr ::std::uintptr_t rva = 0xE67C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNotCount"; using Fn = Fn_get_IsNotCount; };
    ::System::Boolean get_IsNotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_ISNOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_ISNOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginalIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalIndex { static constexpr ::std::uintptr_t rva = 0xE67C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginalIndex"; using Fn = Fn_get_OriginalIndex; };
    ::System::Int32 get_OriginalIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_ORIGINALINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITDISPLAYDATA_GET_ORIGINALINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitDisplayData) == 0x20, "GridFightTraitDisplayData size mismatch");
static_assert(offsetof(GridFightTraitDisplayData, m_TraitConfig_k_u_BackingField) == 0x10, "GridFightTraitDisplayData.m_TraitConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitDisplayData, m_IsDeactivated_k_u_BackingField) == 0x18, "GridFightTraitDisplayData.m_IsDeactivated_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitDisplayData, m_IsNotCount_k_u_BackingField) == 0x19, "GridFightTraitDisplayData.m_IsNotCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitDisplayData, m_IsExtra_k_u_BackingField) == 0x1A, "GridFightTraitDisplayData.m_IsExtra_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitDisplayData, m_OriginalIndex_k_u_BackingField) == 0x1C, "GridFightTraitDisplayData.m_OriginalIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
