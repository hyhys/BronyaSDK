#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA16D40)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA16C70)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_CREATEFROMCLASSIFIEDBUFFS_OFFSET UNITYSDK_OFFSET(0xDA16EA0)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETISEMPTY_OFFSET UNITYSDK_OFFSET(0xDA170E0)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETBUFFMODIFIERCOUNT_OFFSET UNITYSDK_OFFSET(0xDA171A0)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETDEBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xDA171F0)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETOTHERBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xDA17240)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SETUP_OFFSET UNITYSDK_OFFSET(0xDA16DA0)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SETUPBYCLASSIFIEDBUFFS_OFFSET UNITYSDK_OFFSET(0xDA16F90)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_CLASSIFYMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDA17310)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SORTBUFFS_OFFSET UNITYSDK_OFFSET(0xDA17410)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETELATIONUICONFIG_OFFSET UNITYSDK_OFFSET(0xDA175C0)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_LOADELATIONUICONFIGFROMCHARACTERCONFIG_OFFSET UNITYSDK_OFFSET(0xDA177D0)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETTEAMBLOCKDATA_OFFSET UNITYSDK_OFFSET(0xDA176D0)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETENTITYNEEDSHOWTEAMBLOCK_OFFSET UNITYSDK_OFFSET(0xDA179D0)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETCANSHOWDETAIL_OFFSET UNITYSDK_OFFSET(0xDA17290)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETAVATARCANSHOWDETAIL_OFFSET UNITYSDK_OFFSET(0xDA17A30)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GET_BENEFICIALBUFFDATA_OFFSET UNITYSDK_OFFSET(0xDA17B60)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SET_BENEFICIALBUFFDATA_OFFSET UNITYSDK_OFFSET(0xDA17B70)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GET_DEBUFFLIST_OFFSET UNITYSDK_OFFSET(0xDA17B80)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GET_OTHERBUFFLIST_OFFSET UNITYSDK_OFFSET(0xDA17B90)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GET_ISSHOWDETAIL_OFFSET UNITYSDK_OFFSET(0xDA17BA0)
#define RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SET_ISSHOWDETAIL_OFFSET UNITYSDK_OFFSET(0xDA17BB0)

namespace RPG::Client {
namespace offsets {
struct BattleBuffListViewData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74711u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DebuffList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BeneficialBuffData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OtherBuffList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsShowDetail_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA16D40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA16C70u;
    static constexpr ::std::uintptr_t kRva_CreateFromClassifiedBuffs = 0xDA16EA0u;
    static constexpr ::std::uintptr_t kRva_GetIsEmpty = 0xDA170E0u;
    static constexpr ::std::uintptr_t kRva_GetBuffModifierCount = 0xDA171A0u;
    static constexpr ::std::uintptr_t kRva_GetDebuffCount = 0xDA171F0u;
    static constexpr ::std::uintptr_t kRva_GetOtherBuffCount = 0xDA17240u;
    static constexpr ::std::uintptr_t kRva_m_Setup = 0xDA16DA0u;
    static constexpr ::std::uintptr_t kRva_m_SetupByClassifiedBuffs = 0xDA16F90u;
    static constexpr ::std::uintptr_t kRva_m_ClassifyModifiers = 0xDA17310u;
    static constexpr ::std::uintptr_t kRva_m_SortBuffs = 0xDA17410u;
    static constexpr ::std::uintptr_t kRva_m_GetElationUIConfig = 0xDA175C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadElationUIConfigFromCharacterConfig = 0xDA177D0u;
    static constexpr ::std::uintptr_t kRva_m_GetTeamBlockData = 0xDA176D0u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityNeedShowTeamBlock = 0xDA179D0u;
    static constexpr ::std::uintptr_t kRva_m_GetCanShowDetail = 0xDA17290u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarCanShowDetail = 0xDA17A30u;
    static constexpr ::std::uintptr_t kRva_get_BeneficialBuffData = 0xDA17B60u;
    static constexpr ::std::uintptr_t kRva_set_BeneficialBuffData = 0xDA17B70u;
    static constexpr ::std::uintptr_t kRva_get_DebuffList = 0xDA17B80u;
    static constexpr ::std::uintptr_t kRva_get_OtherBuffList = 0xDA17B90u;
    static constexpr ::std::uintptr_t kRva_get_IsShowDetail = 0xDA17BA0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowDetail = 0xDA17BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleBuffListViewData_TypeDefinitionIndex = 74711u;
#pragma pack(push, 1)
class BattleBuffListViewData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::BattleBuffListViewData__u_u_c;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::BattleBuffListViewData__u_u_c_u_DisplayClass8_0;
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* m_DebuffList_k_u_BackingField; // 0x10
    ::RPG::Client::BeneficialBuffViewData* m_BeneficialBuffData_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* m_OtherBuffList_k_u_BackingField; // 0x20
    ::System::Boolean m_IsShowDetail_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA16D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleBuffListViewData* (*)(::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA16C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleBuffListViewData* Create(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleBuffListViewData* (*)(::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromClassifiedBuffs = ::RPG::Client::BattleBuffListViewData* (*)(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*);
    struct Hook_CreateFromClassifiedBuffs { static constexpr ::std::uintptr_t rva = 0xDA16EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromClassifiedBuffs"; using Fn = Fn_CreateFromClassifiedBuffs; };
    static ::RPG::Client::BattleBuffListViewData* CreateFromClassifiedBuffs(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a1, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a2, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_CREATEFROMCLASSIFIEDBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleBuffListViewData* (*)(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_CREATEFROMCLASSIFIEDBUFFS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetIsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsEmpty { static constexpr ::std::uintptr_t rva = 0xDA170E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsEmpty"; using Fn = Fn_GetIsEmpty; };
    ::System::Boolean GetIsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBuffModifierCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuffModifierCount { static constexpr ::std::uintptr_t rva = 0xDA171A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffModifierCount"; using Fn = Fn_GetBuffModifierCount; };
    ::System::Int32 GetBuffModifierCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETBUFFMODIFIERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETBUFFMODIFIERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDebuffCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDebuffCount { static constexpr ::std::uintptr_t rva = 0xDA171F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDebuffCount"; using Fn = Fn_GetDebuffCount; };
    ::System::Int32 GetDebuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETDEBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETDEBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOtherBuffCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetOtherBuffCount { static constexpr ::std::uintptr_t rva = 0xDA17240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOtherBuffCount"; using Fn = Fn_GetOtherBuffCount; };
    ::System::Int32 GetOtherBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETOTHERBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETOTHERBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Setup = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_m_Setup { static constexpr ::std::uintptr_t rva = 0xDA16DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Setup"; using Fn = Fn_m_Setup; };
    ::System::Void m_Setup(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupByClassifiedBuffs = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*);
    struct Hook_m_SetupByClassifiedBuffs { static constexpr ::std::uintptr_t rva = 0xDA16F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupByClassifiedBuffs"; using Fn = Fn_m_SetupByClassifiedBuffs; };
    ::System::Void m_SetupByClassifiedBuffs(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a1, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a2, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SETUPBYCLASSIFIEDBUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SETUPBYCLASSIFIEDBUFFS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ClassifyModifiers = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*);
    struct Hook_m_ClassifyModifiers { static constexpr ::std::uintptr_t rva = 0xDA17310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClassifyModifiers"; using Fn = Fn_m_ClassifyModifiers; };
    ::System::Void m_ClassifyModifiers(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_CLASSIFYMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_CLASSIFYMODIFIERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SortBuffs = ::System::Void (*)(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*);
    struct Hook_m_SortBuffs { static constexpr ::std::uintptr_t rva = 0xDA17410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortBuffs"; using Fn = Fn_m_SortBuffs; };
    static ::System::Void m_SortBuffs(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SORTBUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SORTBUFFS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetElationUIConfig = ::RPG::GameCore::ElationCharacterUIConfig* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetElationUIConfig { static constexpr ::std::uintptr_t rva = 0xDA175C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetElationUIConfig"; using Fn = Fn_m_GetElationUIConfig; };
    static ::RPG::GameCore::ElationCharacterUIConfig* m_GetElationUIConfig(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETELATIONUICONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationCharacterUIConfig* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETELATIONUICONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_LoadElationUIConfigFromCharacterConfig = ::RPG::GameCore::ElationCharacterUIConfig* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_LoadElationUIConfigFromCharacterConfig { static constexpr ::std::uintptr_t rva = 0xDA177D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadElationUIConfigFromCharacterConfig"; using Fn = Fn_m_LoadElationUIConfigFromCharacterConfig; };
    static ::RPG::GameCore::ElationCharacterUIConfig* m_LoadElationUIConfigFromCharacterConfig(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_LOADELATIONUICONFIGFROMCHARACTERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationCharacterUIConfig* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_LOADELATIONUICONFIGFROMCHARACTERCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetTeamBlockData = ::RPG::Client::BattleUITeamBlockData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetTeamBlockData { static constexpr ::std::uintptr_t rva = 0xDA176D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTeamBlockData"; using Fn = Fn_m_GetTeamBlockData; };
    static ::RPG::Client::BattleUITeamBlockData* m_GetTeamBlockData(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETTEAMBLOCKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleUITeamBlockData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETTEAMBLOCKDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetEntityNeedShowTeamBlock = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetEntityNeedShowTeamBlock { static constexpr ::std::uintptr_t rva = 0xDA179D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityNeedShowTeamBlock"; using Fn = Fn_m_GetEntityNeedShowTeamBlock; };
    static ::System::Boolean m_GetEntityNeedShowTeamBlock(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETENTITYNEEDSHOWTEAMBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETENTITYNEEDSHOWTEAMBLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetCanShowDetail = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetCanShowDetail { static constexpr ::std::uintptr_t rva = 0xDA17290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCanShowDetail"; using Fn = Fn_m_GetCanShowDetail; };
    static ::System::Boolean m_GetCanShowDetail(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETCANSHOWDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETCANSHOWDETAIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetAvatarCanShowDetail = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetAvatarCanShowDetail { static constexpr ::std::uintptr_t rva = 0xDA17A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarCanShowDetail"; using Fn = Fn_m_GetAvatarCanShowDetail; };
    static ::System::Boolean m_GetAvatarCanShowDetail(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETAVATARCANSHOWDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GETAVATARCANSHOWDETAIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_BeneficialBuffData = ::RPG::Client::BeneficialBuffViewData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeneficialBuffData { static constexpr ::std::uintptr_t rva = 0xDA17B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeneficialBuffData"; using Fn = Fn_get_BeneficialBuffData; };
    ::RPG::Client::BeneficialBuffViewData* get_BeneficialBuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GET_BENEFICIALBUFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BeneficialBuffViewData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GET_BENEFICIALBUFFDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeneficialBuffData = ::System::Void (*)(void*, ::RPG::Client::BeneficialBuffViewData*, const ::MethodInfo*);
    struct Hook_set_BeneficialBuffData { static constexpr ::std::uintptr_t rva = 0xDA17B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeneficialBuffData"; using Fn = Fn_set_BeneficialBuffData; };
    ::System::Void set_BeneficialBuffData(::RPG::Client::BeneficialBuffViewData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SET_BENEFICIALBUFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BeneficialBuffViewData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SET_BENEFICIALBUFFDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DebuffList = ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebuffList { static constexpr ::std::uintptr_t rva = 0xDA17B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebuffList"; using Fn = Fn_get_DebuffList; };
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* get_DebuffList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GET_DEBUFFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GET_DEBUFFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OtherBuffList = ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OtherBuffList { static constexpr ::std::uintptr_t rva = 0xDA17B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OtherBuffList"; using Fn = Fn_get_OtherBuffList; };
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* get_OtherBuffList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GET_OTHERBUFFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GET_OTHERBUFFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowDetail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowDetail { static constexpr ::std::uintptr_t rva = 0xDA17BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowDetail"; using Fn = Fn_get_IsShowDetail; };
    ::System::Boolean get_IsShowDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GET_ISSHOWDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_GET_ISSHOWDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowDetail = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowDetail { static constexpr ::std::uintptr_t rva = 0xDA17BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowDetail"; using Fn = Fn_set_IsShowDetail; };
    ::System::Void set_IsShowDetail(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SET_ISSHOWDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFLISTVIEWDATA_SET_ISSHOWDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleBuffListViewData) == 0x30, "BattleBuffListViewData size mismatch");
static_assert(offsetof(BattleBuffListViewData, m_DebuffList_k_u_BackingField) == 0x10, "BattleBuffListViewData.m_DebuffList_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleBuffListViewData, m_BeneficialBuffData_k_u_BackingField) == 0x18, "BattleBuffListViewData.m_BeneficialBuffData_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleBuffListViewData, m_OtherBuffList_k_u_BackingField) == 0x20, "BattleBuffListViewData.m_OtherBuffList_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleBuffListViewData, m_IsShowDetail_k_u_BackingField) == 0x28, "BattleBuffListViewData.m_IsShowDetail_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
