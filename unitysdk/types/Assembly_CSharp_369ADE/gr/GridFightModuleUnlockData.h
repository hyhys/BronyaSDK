#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE51CD70)
#define RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xE526A40)
#define RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_GET_ROLES_OFFSET UNITYSDK_OFFSET(0xE526A50)
#define RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_GET_TRAITCONFIGS_OFFSET UNITYSDK_OFFSET(0xE526A60)
#define RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_INITROLES_OFFSET UNITYSDK_OFFSET(0xE525C40)
#define RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_INITTRAITCONFIGS_OFFSET UNITYSDK_OFFSET(0xE5261A0)

namespace RPG::Client {
namespace offsets {
struct GridFightModuleUnlockData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68096u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitConfigs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Roles_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ActivityModuleID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE51CD70u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xE526A40u;
    static constexpr ::std::uintptr_t kRva_get_Roles = 0xE526A50u;
    static constexpr ::std::uintptr_t kRva_get_TraitConfigs = 0xE526A60u;
    static constexpr ::std::uintptr_t kRva_m_InitRoles = 0xE525C40u;
    static constexpr ::std::uintptr_t kRva_m_InitTraitConfigs = 0xE5261A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightModuleUnlockData_TypeDefinitionIndex = 68096u;
#pragma pack(push, 1)
class GridFightModuleUnlockData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightModuleUnlockData__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* m_TraitConfigs_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::GridFightRole*>* m_Roles_k_u_BackingField; // 0x18
    ::System::UInt32 m_ActivityModuleID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE51CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xE526A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Roles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Roles { static constexpr ::std::uintptr_t rva = 0xE526A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Roles"; using Fn = Fn_get_Roles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* get_Roles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_GET_ROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_GET_ROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitConfigs = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfigs { static constexpr ::std::uintptr_t rva = 0xE526A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfigs"; using Fn = Fn_get_TraitConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* get_TraitConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_GET_TRAITCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_GET_TRAITCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRoles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitRoles { static constexpr ::std::uintptr_t rva = 0xE525C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRoles"; using Fn = Fn_m_InitRoles; };
    static ::Il2CppList<::RPG::Client::GridFightRole*>* m_InitRoles(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_INITROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_INITROLES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitTraitConfigs = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitTraitConfigs { static constexpr ::std::uintptr_t rva = 0xE5261A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTraitConfigs"; using Fn = Fn_m_InitTraitConfigs; };
    static ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* m_InitTraitConfigs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_INITTRAITCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULEUNLOCKDATA_INITTRAITCONFIGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightModuleUnlockData) == 0x28, "GridFightModuleUnlockData size mismatch");
static_assert(offsetof(GridFightModuleUnlockData, m_TraitConfigs_k_u_BackingField) == 0x10, "GridFightModuleUnlockData.m_TraitConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightModuleUnlockData, m_Roles_k_u_BackingField) == 0x18, "GridFightModuleUnlockData.m_Roles_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightModuleUnlockData, m_ActivityModuleID_k_u_BackingField) == 0x20, "GridFightModuleUnlockData.m_ActivityModuleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
