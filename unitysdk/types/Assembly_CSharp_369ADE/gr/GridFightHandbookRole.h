#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F7B80)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_DEFAULTROLE_OFFSET UNITYSDK_OFFSET(0xE4F7B20)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_SET_DEFAULTROLE_OFFSET UNITYSDK_OFFSET(0xE4F7B30)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_OTHERROLE_OFFSET UNITYSDK_OFFSET(0xE4F7B40)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_SET_OTHERROLE_OFFSET UNITYSDK_OFFSET(0xE4F7B50)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_OTHERROLES_OFFSET UNITYSDK_OFFSET(0xE4F7B60)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_SET_OTHERROLES_OFFSET UNITYSDK_OFFSET(0xE4F7B70)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_SETOTHERROLE_OFFSET UNITYSDK_OFFSET(0xE4F7BE0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_PROMOTETODEFAULT_OFFSET UNITYSDK_OFFSET(0xE4F7D60)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xE4F7F10)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETMERGEDTRAITCONFIGS_OFFSET UNITYSDK_OFFSET(0xE4F7F60)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_REFRESHAVATARDATA_OFFSET UNITYSDK_OFFSET(0xE4F8300)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_HASOTHERROLE_OFFSET UNITYSDK_OFFSET(0xE4F3FC0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ID_OFFSET UNITYSDK_OFFSET(0xE4F8460)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_STAR_OFFSET UNITYSDK_OFFSET(0xE4F84D0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE4F8540)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE4F4020)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_STARCONFIG_OFFSET UNITYSDK_OFFSET(0xE4F86C0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_SKILL_OFFSET UNITYSDK_OFFSET(0xE4F8720)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_EQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE4F8770)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_TRAITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE4F87C0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_SAVEDVALUEMAP_OFFSET UNITYSDK_OFFSET(0xE4F8810)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xE4F8860)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ISFRONTCONFIG_OFFSET UNITYSDK_OFFSET(0xE4F88B0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ISBACKCONFIG_OFFSET UNITYSDK_OFFSET(0xE4F8900)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0xE4F8980)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ISTRAILAVATAR_OFFSET UNITYSDK_OFFSET(0xE4F89D0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ISUPGRADEAVATAR_OFFSET UNITYSDK_OFFSET(0xE4F8A50)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_REMARK_OFFSET UNITYSDK_OFFSET(0xE4F8AD0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_CANACTIVETRAIT_OFFSET UNITYSDK_OFFSET(0xE4F8B40)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_CURRENTRANK_OFFSET UNITYSDK_OFFSET(0xE4F8B90)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETFIRSTRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE4F8BE0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETFRONTFIRSTRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE4F8C70)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETBACKFIRSTRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE4F8CC0)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETSECONDRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xE4F8D10)
#define RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_CONTAINSTRAIT_OFFSET UNITYSDK_OFFSET(0xE4F8D60)

namespace RPG::Client {
namespace offsets {
struct GridFightHandbookRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67647u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OtherRoles_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DefaultRole_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OtherRole_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F7B80u;
    static constexpr ::std::uintptr_t kRva_get_DefaultRole = 0xE4F7B20u;
    static constexpr ::std::uintptr_t kRva_set_DefaultRole = 0xE4F7B30u;
    static constexpr ::std::uintptr_t kRva_get_OtherRole = 0xE4F7B40u;
    static constexpr ::std::uintptr_t kRva_set_OtherRole = 0xE4F7B50u;
    static constexpr ::std::uintptr_t kRva_get_OtherRoles = 0xE4F7B60u;
    static constexpr ::std::uintptr_t kRva_set_OtherRoles = 0xE4F7B70u;
    static constexpr ::std::uintptr_t kRva_SetOtherRole = 0xE4F7BE0u;
    static constexpr ::std::uintptr_t kRva_PromoteToDefault = 0xE4F7D60u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0xE4F7F10u;
    static constexpr ::std::uintptr_t kRva_GetMergedTraitConfigs = 0xE4F7F60u;
    static constexpr ::std::uintptr_t kRva_RefreshAvatarData = 0xE4F8300u;
    static constexpr ::std::uintptr_t kRva_get_HasOtherRole = 0xE4F3FC0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE4F8460u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xE4F84D0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE4F8540u;
    static constexpr ::std::uintptr_t kRva_get_RoleConfig = 0xE4F4020u;
    static constexpr ::std::uintptr_t kRva_get_StarConfig = 0xE4F86C0u;
    static constexpr ::std::uintptr_t kRva_get_Skill = 0xE4F8720u;
    static constexpr ::std::uintptr_t kRva_get_EquipComponent = 0xE4F8770u;
    static constexpr ::std::uintptr_t kRva_get_TraitComponent = 0xE4F87C0u;
    static constexpr ::std::uintptr_t kRva_get_SavedValueMap = 0xE4F8810u;
    static constexpr ::std::uintptr_t kRva_get_AvatarData = 0xE4F8860u;
    static constexpr ::std::uintptr_t kRva_get_IsFrontConfig = 0xE4F88B0u;
    static constexpr ::std::uintptr_t kRva_get_IsBackConfig = 0xE4F8900u;
    static constexpr ::std::uintptr_t kRva_get_SellPrice = 0xE4F8980u;
    static constexpr ::std::uintptr_t kRva_get_IsTrailAvatar = 0xE4F89D0u;
    static constexpr ::std::uintptr_t kRva_get_IsUpgradeAvatar = 0xE4F8A50u;
    static constexpr ::std::uintptr_t kRva_get_Remark = 0xE4F8AD0u;
    static constexpr ::std::uintptr_t kRva_get_CanActiveTrait = 0xE4F8B40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRank = 0xE4F8B90u;
    static constexpr ::std::uintptr_t kRva_GetFirstRecommendEquip = 0xE4F8BE0u;
    static constexpr ::std::uintptr_t kRva_GetFrontFirstRecommendEquip = 0xE4F8C70u;
    static constexpr ::std::uintptr_t kRva_GetBackFirstRecommendEquip = 0xE4F8CC0u;
    static constexpr ::std::uintptr_t kRva_GetSecondRecommendEquip = 0xE4F8D10u;
    static constexpr ::std::uintptr_t kRva_ContainsTrait = 0xE4F8D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightHandbookRole_TypeDefinitionIndex = 67647u;
#pragma pack(push, 1)
class GridFightHandbookRole : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightHandbookRole__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::GridFightHandbookRole__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::GridFightHandbookRole__u_u_c_u_DisplayClass14_0;
    ::Il2CppList<::RPG::Client::GridFightRole*>* m_OtherRoles_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightRole* m_DefaultRole_k_u_BackingField; // 0x18
    ::RPG::Client::GridFightRole* m_OtherRole_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultRole { static constexpr ::std::uintptr_t rva = 0xE4F7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultRole"; using Fn = Fn_get_DefaultRole; };
    ::RPG::Client::GridFightRole* get_DefaultRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_DEFAULTROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_DEFAULTROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultRole = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_set_DefaultRole { static constexpr ::std::uintptr_t rva = 0xE4F7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultRole"; using Fn = Fn_set_DefaultRole; };
    ::System::Void set_DefaultRole(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_SET_DEFAULTROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_SET_DEFAULTROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OtherRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OtherRole { static constexpr ::std::uintptr_t rva = 0xE4F7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OtherRole"; using Fn = Fn_get_OtherRole; };
    ::RPG::Client::GridFightRole* get_OtherRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_OTHERROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_OTHERROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OtherRole = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_set_OtherRole { static constexpr ::std::uintptr_t rva = 0xE4F7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OtherRole"; using Fn = Fn_set_OtherRole; };
    ::System::Void set_OtherRole(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_SET_OTHERROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_SET_OTHERROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OtherRoles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OtherRoles { static constexpr ::std::uintptr_t rva = 0xE4F7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OtherRoles"; using Fn = Fn_get_OtherRoles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* get_OtherRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_OTHERROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_OTHERROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OtherRoles = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightRole*>*, const ::MethodInfo*);
    struct Hook_set_OtherRoles { static constexpr ::std::uintptr_t rva = 0xE4F7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OtherRoles"; using Fn = Fn_set_OtherRoles; };
    ::System::Void set_OtherRoles(::Il2CppList<::RPG::Client::GridFightRole*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_SET_OTHERROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightRole*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_SET_OTHERROLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOtherRole = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_SetOtherRole { static constexpr ::std::uintptr_t rva = 0xE4F7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOtherRole"; using Fn = Fn_SetOtherRole; };
    ::System::Void SetOtherRole(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_SETOTHERROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_SETOTHERROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PromoteToDefault = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_PromoteToDefault { static constexpr ::std::uintptr_t rva = 0xE4F7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PromoteToDefault"; using Fn = Fn_PromoteToDefault; };
    ::System::Void PromoteToDefault(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_PROMOTETODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_PROMOTETODEFAULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::RPG::Client::GridFightRole* (*)(::RPG::Client::GridFightHandbookRole*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0xE4F7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::RPG::Client::GridFightRole* op_Implicit(::RPG::Client::GridFightHandbookRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(::RPG::Client::GridFightHandbookRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMergedTraitConfigs = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMergedTraitConfigs { static constexpr ::std::uintptr_t rva = 0xE4F7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMergedTraitConfigs"; using Fn = Fn_GetMergedTraitConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* GetMergedTraitConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETMERGEDTRAITCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETMERGEDTRAITCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAvatarData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAvatarData { static constexpr ::std::uintptr_t rva = 0xE4F8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAvatarData"; using Fn = Fn_RefreshAvatarData; };
    ::System::Void RefreshAvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_REFRESHAVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_REFRESHAVATARDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasOtherRole = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOtherRole { static constexpr ::std::uintptr_t rva = 0xE4F3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOtherRole"; using Fn = Fn_get_HasOtherRole; };
    ::System::Boolean get_HasOtherRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_HASOTHERROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_HASOTHERROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE4F8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xE4F84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE4F8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleConfig = ::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleConfig { static constexpr ::std::uintptr_t rva = 0xE4F4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleConfig"; using Fn = Fn_get_RoleConfig; };
    ::RPG::Client::GridFightRoleConfig* get_RoleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ROLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ROLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarConfig = ::RPG::Client::GridFightRoleStarConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarConfig { static constexpr ::std::uintptr_t rva = 0xE4F86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarConfig"; using Fn = Fn_get_StarConfig; };
    ::RPG::Client::GridFightRoleStarConfig* get_StarConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_STARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleStarConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_STARCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skill = ::RPG::Client::GridFightRoleSkill* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skill { static constexpr ::std::uintptr_t rva = 0xE4F8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skill"; using Fn = Fn_get_Skill; };
    ::RPG::Client::GridFightRoleSkill* get_Skill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_SKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkill* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_SKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipComponent = ::RPG::Client::GridFightEquipComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipComponent { static constexpr ::std::uintptr_t rva = 0xE4F8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipComponent"; using Fn = Fn_get_EquipComponent; };
    ::RPG::Client::GridFightEquipComponent* get_EquipComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_EQUIPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_EQUIPCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitComponent = ::RPG::Client::GridFightTraitComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitComponent { static constexpr ::std::uintptr_t rva = 0xE4F87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitComponent"; using Fn = Fn_get_TraitComponent; };
    ::RPG::Client::GridFightTraitComponent* get_TraitComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_TRAITCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_TRAITCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SavedValueMap = ::RPG::Client::GridFightValueComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SavedValueMap { static constexpr ::std::uintptr_t rva = 0xE4F8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SavedValueMap"; using Fn = Fn_get_SavedValueMap; };
    ::RPG::Client::GridFightValueComponent* get_SavedValueMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_SAVEDVALUEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightValueComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_SAVEDVALUEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarData = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarData { static constexpr ::std::uintptr_t rva = 0xE4F8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarData"; using Fn = Fn_get_AvatarData; };
    ::RPG::AvatarSystem::IAvatar* get_AvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_AVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_AVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFrontConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFrontConfig { static constexpr ::std::uintptr_t rva = 0xE4F88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFrontConfig"; using Fn = Fn_get_IsFrontConfig; };
    ::System::Boolean get_IsFrontConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ISFRONTCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ISFRONTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBackConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBackConfig { static constexpr ::std::uintptr_t rva = 0xE4F8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBackConfig"; using Fn = Fn_get_IsBackConfig; };
    ::System::Boolean get_IsBackConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ISBACKCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ISBACKCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SellPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SellPrice { static constexpr ::std::uintptr_t rva = 0xE4F8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SellPrice"; using Fn = Fn_get_SellPrice; };
    ::System::UInt32 get_SellPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_SELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_SELLPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrailAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrailAvatar { static constexpr ::std::uintptr_t rva = 0xE4F89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrailAvatar"; using Fn = Fn_get_IsTrailAvatar; };
    ::System::Boolean get_IsTrailAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ISTRAILAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ISTRAILAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUpgradeAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgradeAvatar { static constexpr ::std::uintptr_t rva = 0xE4F8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpgradeAvatar"; using Fn = Fn_get_IsUpgradeAvatar; };
    ::System::Boolean get_IsUpgradeAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ISUPGRADEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_ISUPGRADEAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Remark = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Remark { static constexpr ::std::uintptr_t rva = 0xE4F8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Remark"; using Fn = Fn_get_Remark; };
    ::System::String* get_Remark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_REMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_REMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanActiveTrait = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanActiveTrait { static constexpr ::std::uintptr_t rva = 0xE4F8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanActiveTrait"; using Fn = Fn_get_CanActiveTrait; };
    ::System::Boolean get_CanActiveTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_CANACTIVETRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_CANACTIVETRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRank { static constexpr ::std::uintptr_t rva = 0xE4F8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRank"; using Fn = Fn_get_CurrentRank; };
    ::System::UInt32 get_CurrentRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_CURRENTRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GET_CURRENTRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstRecommendEquip = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE4F8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstRecommendEquip"; using Fn = Fn_GetFirstRecommendEquip; };
    ::Il2CppList<::System::UInt32>* GetFirstRecommendEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETFIRSTRECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETFIRSTRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFrontFirstRecommendEquip = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFrontFirstRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE4F8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrontFirstRecommendEquip"; using Fn = Fn_GetFrontFirstRecommendEquip; };
    ::Il2CppList<::System::UInt32>* GetFrontFirstRecommendEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETFRONTFIRSTRECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETFRONTFIRSTRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackFirstRecommendEquip = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackFirstRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE4F8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBackFirstRecommendEquip"; using Fn = Fn_GetBackFirstRecommendEquip; };
    ::Il2CppList<::System::UInt32>* GetBackFirstRecommendEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETBACKFIRSTRECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETBACKFIRSTRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSecondRecommendEquip = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSecondRecommendEquip { static constexpr ::std::uintptr_t rva = 0xE4F8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecondRecommendEquip"; using Fn = Fn_GetSecondRecommendEquip; };
    ::Il2CppList<::System::UInt32>* GetSecondRecommendEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETSECONDRECOMMENDEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_GETSECONDRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainsTrait = ::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ContainsTrait { static constexpr ::std::uintptr_t rva = 0xE4F8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsTrait"; using Fn = Fn_ContainsTrait; };
    ::Il2CppList<::System::UInt32>* ContainsTrait(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_CONTAINSTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHANDBOOKROLE_CONTAINSTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightHandbookRole) == 0x28, "GridFightHandbookRole size mismatch");
static_assert(offsetof(GridFightHandbookRole, m_OtherRoles_k_u_BackingField) == 0x10, "GridFightHandbookRole.m_OtherRoles_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightHandbookRole, m_DefaultRole_k_u_BackingField) == 0x18, "GridFightHandbookRole.m_DefaultRole_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightHandbookRole, m_OtherRole_k_u_BackingField) == 0x20, "GridFightHandbookRole.m_OtherRole_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
