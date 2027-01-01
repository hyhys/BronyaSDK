#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE5DC900)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE5DE080)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETBYROLEID_OFFSET UNITYSDK_OFFSET(0xE5DDD30)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE5DC530)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE5DC630)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_TRAITIDS_OFFSET UNITYSDK_OFFSET(0xE5DE090)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_SORTEDTRAITIDS_OFFSET UNITYSDK_OFFSET(0xE5DE0E0)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE5DE2F0)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_PROJECTIONDESC_OFFSET UNITYSDK_OFFSET(0xE5DE360)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE5DE420)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ISSELLABLE_OFFSET UNITYSDK_OFFSET(0xE5DC280)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ISTRAITUNLOCK_OFFSET UNITYSDK_OFFSET(0xE5DE470)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_UNLOCKRULE_OFFSET UNITYSDK_OFFSET(0xE5DE4D0)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE5DEC80)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_SET_ROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE5DEC90)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETACTIVATETRAITTHRESHOLDLAYER_OFFSET UNITYSDK_OFFSET(0xE5DECA0)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETTRAITUNLOCKRULE_OFFSET UNITYSDK_OFFSET(0xE5DED70)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_CANSUMMONINTEAMCONTEXT_OFFSET UNITYSDK_OFFSET(0xE5DF0A0)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETTRAITSUMMONRULEACTIVE_OFFSET UNITYSDK_OFFSET(0xE5DF4C0)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETUNLOCKRULETIP_OFFSET UNITYSDK_OFFSET(0xE5DE520)

namespace RPG::Client {
namespace offsets {
struct GridFightProjectionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67942u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_RoleConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_RowByRoleID = 0x18FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5DC900u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE5DE080u;
    static constexpr ::std::uintptr_t kRva_GetByRoleID = 0xE5DDD30u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE5DC530u;
    static constexpr ::std::uintptr_t kRva_get_RoleID = 0xE5DC630u;
    static constexpr ::std::uintptr_t kRva_get_TraitIDs = 0xE5DE090u;
    static constexpr ::std::uintptr_t kRva_get_SortedTraitIDs = 0xE5DE0E0u;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xE5DE2F0u;
    static constexpr ::std::uintptr_t kRva_get_ProjectionDesc = 0xE5DE360u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE5DE420u;
    static constexpr ::std::uintptr_t kRva_get_IsSellable = 0xE5DC280u;
    static constexpr ::std::uintptr_t kRva_get_IsTraitUnlock = 0xE5DE470u;
    static constexpr ::std::uintptr_t kRva_get_UnlockRule = 0xE5DE4D0u;
    static constexpr ::std::uintptr_t kRva_get_RoleConfig = 0xE5DEC80u;
    static constexpr ::std::uintptr_t kRva_set_RoleConfig = 0xE5DEC90u;
    static constexpr ::std::uintptr_t kRva_GetActivateTraitThresholdLayer = 0xE5DECA0u;
    static constexpr ::std::uintptr_t kRva_GetTraitUnlockRule = 0xE5DED70u;
    static constexpr ::std::uintptr_t kRva_CanSummonInTeamContext = 0xE5DF0A0u;
    static constexpr ::std::uintptr_t kRva_GetTraitSummonRuleActive = 0xE5DF4C0u;
    static constexpr ::std::uintptr_t kRva_m_GetUnlockRuleTip = 0xE5DE520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightProjectionConfig_TypeDefinitionIndex = 67942u;
#pragma pack(push, 1)
class GridFightProjectionConfig : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightProjectionConfig__u_u_c;
    ::RPG::GameCore::GridFightProjectionConfigRow* m_Row; // 0x10
    ::RPG::Client::GridFightRoleConfig* m_RoleConfig_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GridFightProjectionConfigRow*>** StaticGet_m_RowByRoleID() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GridFightProjectionConfigRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightProjectionConfig_TypeDefinitionIndex, 0x18FD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5DC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::GridFightProjectionConfigRow*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE5DE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::GridFightProjectionConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightProjectionConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetByRoleID = ::RPG::Client::GridFightProjectionConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetByRoleID { static constexpr ::std::uintptr_t rva = 0xE5DDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetByRoleID"; using Fn = Fn_GetByRoleID; };
    static ::RPG::Client::GridFightProjectionConfig* GetByRoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETBYROLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjectionConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETBYROLEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE5DC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleID { static constexpr ::std::uintptr_t rva = 0xE5DC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleID"; using Fn = Fn_get_RoleID; };
    ::System::UInt32 get_RoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitIDs { static constexpr ::std::uintptr_t rva = 0xE5DE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitIDs"; using Fn = Fn_get_TraitIDs; };
    ::Il2CppArray<::System::UInt32>* get_TraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_TRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_TRAITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortedTraitIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortedTraitIDs { static constexpr ::std::uintptr_t rva = 0xE5DE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortedTraitIDs"; using Fn = Fn_get_SortedTraitIDs; };
    ::Il2CppArray<::System::UInt32>* get_SortedTraitIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_SORTEDTRAITIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_SORTEDTRAITIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xE5DE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProjectionDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProjectionDesc { static constexpr ::std::uintptr_t rva = 0xE5DE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProjectionDesc"; using Fn = Fn_get_ProjectionDesc; };
    ::System::String* get_ProjectionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_PROJECTIONDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_PROJECTIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE5DE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSellable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSellable { static constexpr ::std::uintptr_t rva = 0xE5DC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSellable"; using Fn = Fn_get_IsSellable; };
    ::System::Boolean get_IsSellable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ISSELLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ISSELLABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTraitUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTraitUnlock { static constexpr ::std::uintptr_t rva = 0xE5DE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTraitUnlock"; using Fn = Fn_get_IsTraitUnlock; };
    ::System::Boolean get_IsTraitUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ISTRAITUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ISTRAITUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockRule = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockRule { static constexpr ::std::uintptr_t rva = 0xE5DE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockRule"; using Fn = Fn_get_UnlockRule; };
    ::System::String* get_UnlockRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_UNLOCKRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_UNLOCKRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleConfig = ::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleConfig { static constexpr ::std::uintptr_t rva = 0xE5DEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleConfig"; using Fn = Fn_get_RoleConfig; };
    ::RPG::Client::GridFightRoleConfig* get_RoleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ROLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GET_ROLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightRoleConfig*, const ::MethodInfo*);
    struct Hook_set_RoleConfig { static constexpr ::std::uintptr_t rva = 0xE5DEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleConfig"; using Fn = Fn_set_RoleConfig; };
    ::System::Void set_RoleConfig(::RPG::Client::GridFightRoleConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_SET_ROLECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRoleConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_SET_ROLECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActivateTraitThresholdLayer = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivateTraitThresholdLayer { static constexpr ::std::uintptr_t rva = 0xE5DECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivateTraitThresholdLayer"; using Fn = Fn_GetActivateTraitThresholdLayer; };
    ::System::UInt32 GetActivateTraitThresholdLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETACTIVATETRAITTHRESHOLDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETACTIVATETRAITTHRESHOLDLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitUnlockRule = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraitUnlockRule { static constexpr ::std::uintptr_t rva = 0xE5DED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitUnlockRule"; using Fn = Fn_GetTraitUnlockRule; };
    ::System::String* GetTraitUnlockRule(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETTRAITUNLOCKRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETTRAITUNLOCKRULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanSummonInTeamContext = ::System::Boolean (*)(void*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_CanSummonInTeamContext { static constexpr ::std::uintptr_t rva = 0xE5DF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSummonInTeamContext"; using Fn = Fn_CanSummonInTeamContext; };
    ::System::Boolean CanSummonInTeamContext(::NDPFOOJIAIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_CANSUMMONINTEAMCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_CANSUMMONINTEAMCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitSummonRuleActive = ::System::Boolean (*)(void*, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_GetTraitSummonRuleActive { static constexpr ::std::uintptr_t rva = 0xE5DF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitSummonRuleActive"; using Fn = Fn_GetTraitSummonRuleActive; };
    ::System::Boolean GetTraitSummonRuleActive(::System::UInt32 a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETTRAITSUMMONRULEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETTRAITSUMMONRULEACTIVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetUnlockRuleTip = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUnlockRuleTip { static constexpr ::std::uintptr_t rva = 0xE5DE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUnlockRuleTip"; using Fn = Fn_m_GetUnlockRuleTip; };
    ::System::String* m_GetUnlockRuleTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETUNLOCKRULETIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_GETUNLOCKRULETIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightProjectionConfig) == 0x20, "GridFightProjectionConfig size mismatch");
static_assert(offsetof(GridFightProjectionConfig, m_Row) == 0x10, "GridFightProjectionConfig.m_Row offset mismatch");
static_assert(offsetof(GridFightProjectionConfig, m_RoleConfig_k_u_BackingField) == 0x18, "GridFightProjectionConfig.m_RoleConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
