#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2360F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE236210)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_ONBATTLEDAMAGESTATISTICSLIGHTTEAMTURNDAMAGECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE236270)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_ONBATTLEDAMAGESTATISTICSLIGHTTEAMTURNDAMAGECLEARMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2362E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_ONBATTLEDAMAGESTATISTICSTOTALDAMAGEFINISHMESSAGE_OFFSET UNITYSDK_OFFSET(0xE236330)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_ADDMESSAGEHANDLER_OFFSET UNITYSDK_OFFSET(0xE236470)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2363F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_PROTECTROUNDTOONE_OFFSET UNITYSDK_OFFSET(0xE2364D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_GET_TURNLIGHTTEAMDAMAGESTR_OFFSET UNITYSDK_OFFSET(0xE2366F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_GET_ISDAMAGEZERO_OFFSET UNITYSDK_OFFSET(0xE2367B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_GET_DAMAGESTRLENGTH_OFFSET UNITYSDK_OFFSET(0xE236880)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_DAMAGESTRATINDEX_OFFSET UNITYSDK_OFFSET(0xE2368E0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudTurnDamageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85646u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LuaTable = 0x20u;
    static constexpr ::std::size_t kField_m_MessageHandler = 0x28u;
    static constexpr ::std::size_t kField_m_Model = 0x30u;
    static constexpr ::std::size_t kField_m_Messenger = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2360F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE236210u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_OnBattleDamageStatisticsLightTeamTurnDamageChangeMessage = 0xE236270u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleDamageStatisticsLightTeamTurnDamageClearMessage = 0xE2362E0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleDamageStatisticsTotalDamageFinishMessage = 0xE236330u;
    static constexpr ::std::uintptr_t kRva_AddMessageHandler = 0xE236470u;
    static constexpr ::std::uintptr_t kRva_m_SendMessage = 0xE2363F0u;
    static constexpr ::std::uintptr_t kRva_m_ProtectRoundToOne = 0xE2364D0u;
    static constexpr ::std::uintptr_t kRva_get_TurnLightTeamDamageStr = 0xE2366F0u;
    static constexpr ::std::uintptr_t kRva_get_IsDamageZero = 0xE2367B0u;
    static constexpr ::std::uintptr_t kRva_get_DamageStrLength = 0xE236880u;
    static constexpr ::std::uintptr_t kRva_DamageStrAtIndex = 0xE2368E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudTurnDamageViewModel_TypeDefinitionIndex = 85646u;
#pragma pack(push, 1)
class FateRinBattleHudTurnDamageViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using FateRinBattleHudTurnDamageViewModelMessage = ::RPG::Client::FateRin::Battle::FateRinBattleHudTurnDamageViewModel__FateRinBattleHudTurnDamageViewModelMessage;
    ::XLua::LuaTable* m_LuaTable; // 0x20
    ::Il2CppObject* m_MessageHandler; // 0x28
    ::IIAJFCNCMEB* m_Model; // 0x30
    ::OBJANKHLNGO* m_Messenger; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IIAJFCNCMEB*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2360F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IIAJFCNCMEB* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIAJFCNCMEB*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE236210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnBattleDamageStatisticsLightTeamTurnDamageChangeMessage = ::System::Void (*)(void*, ::JKPKAAIDGKB*, const ::MethodInfo*);
    struct Hook_m_OnBattleDamageStatisticsLightTeamTurnDamageChangeMessage { static constexpr ::std::uintptr_t rva = 0xE236270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleDamageStatisticsLightTeamTurnDamageChangeMessage"; using Fn = Fn_m_OnBattleDamageStatisticsLightTeamTurnDamageChangeMessage; };
    ::System::Void m_OnBattleDamageStatisticsLightTeamTurnDamageChangeMessage(::JKPKAAIDGKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_ONBATTLEDAMAGESTATISTICSLIGHTTEAMTURNDAMAGECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKPKAAIDGKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_ONBATTLEDAMAGESTATISTICSLIGHTTEAMTURNDAMAGECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleDamageStatisticsLightTeamTurnDamageClearMessage = ::System::Void (*)(void*, ::BNNFOFCHMCA*, const ::MethodInfo*);
    struct Hook_m_OnBattleDamageStatisticsLightTeamTurnDamageClearMessage { static constexpr ::std::uintptr_t rva = 0xE2362E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleDamageStatisticsLightTeamTurnDamageClearMessage"; using Fn = Fn_m_OnBattleDamageStatisticsLightTeamTurnDamageClearMessage; };
    ::System::Void m_OnBattleDamageStatisticsLightTeamTurnDamageClearMessage(::BNNFOFCHMCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_ONBATTLEDAMAGESTATISTICSLIGHTTEAMTURNDAMAGECLEARMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNNFOFCHMCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_ONBATTLEDAMAGESTATISTICSLIGHTTEAMTURNDAMAGECLEARMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleDamageStatisticsTotalDamageFinishMessage = ::System::Void (*)(void*, ::DFIBJKPIEOP*, const ::MethodInfo*);
    struct Hook_m_OnBattleDamageStatisticsTotalDamageFinishMessage { static constexpr ::std::uintptr_t rva = 0xE236330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleDamageStatisticsTotalDamageFinishMessage"; using Fn = Fn_m_OnBattleDamageStatisticsTotalDamageFinishMessage; };
    ::System::Void m_OnBattleDamageStatisticsTotalDamageFinishMessage(::DFIBJKPIEOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_ONBATTLEDAMAGESTATISTICSTOTALDAMAGEFINISHMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFIBJKPIEOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_ONBATTLEDAMAGESTATISTICSTOTALDAMAGEFINISHMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMessageHandler = ::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddMessageHandler { static constexpr ::std::uintptr_t rva = 0xE236470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMessageHandler"; using Fn = Fn_AddMessageHandler; };
    ::System::Void AddMessageHandler(::XLua::LuaTable* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_ADDMESSAGEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_ADDMESSAGEHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendMessage = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendMessage { static constexpr ::std::uintptr_t rva = 0xE2363F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendMessage"; using Fn = Fn_m_SendMessage; };
    ::System::Void m_SendMessage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProtectRoundToOne = ::System::Int64 (*)(::System::Decimal, const ::MethodInfo*);
    struct Hook_m_ProtectRoundToOne { static constexpr ::std::uintptr_t rva = 0xE2364D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProtectRoundToOne"; using Fn = Fn_m_ProtectRoundToOne; };
    static ::System::Int64 m_ProtectRoundToOne(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_PROTECTROUNDTOONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_PROTECTROUNDTOONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TurnLightTeamDamageStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnLightTeamDamageStr { static constexpr ::std::uintptr_t rva = 0xE2366F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnLightTeamDamageStr"; using Fn = Fn_get_TurnLightTeamDamageStr; };
    ::System::String* get_TurnLightTeamDamageStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_GET_TURNLIGHTTEAMDAMAGESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_GET_TURNLIGHTTEAMDAMAGESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDamageZero = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDamageZero { static constexpr ::std::uintptr_t rva = 0xE2367B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDamageZero"; using Fn = Fn_get_IsDamageZero; };
    ::System::Boolean get_IsDamageZero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_GET_ISDAMAGEZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_GET_ISDAMAGEZERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageStrLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageStrLength { static constexpr ::std::uintptr_t rva = 0xE236880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageStrLength"; using Fn = Fn_get_DamageStrLength; };
    ::System::Int32 get_DamageStrLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_GET_DAMAGESTRLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_GET_DAMAGESTRLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DamageStrAtIndex = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DamageStrAtIndex { static constexpr ::std::uintptr_t rva = 0xE2368E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DamageStrAtIndex"; using Fn = Fn_DamageStrAtIndex; };
    ::System::String* DamageStrAtIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_DAMAGESTRATINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDTURNDAMAGEVIEWMODEL_DAMAGESTRATINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudTurnDamageViewModel) == 0x40, "FateRinBattleHudTurnDamageViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudTurnDamageViewModel, m_LuaTable) == 0x20, "FateRinBattleHudTurnDamageViewModel.m_LuaTable offset mismatch");
static_assert(offsetof(FateRinBattleHudTurnDamageViewModel, m_MessageHandler) == 0x28, "FateRinBattleHudTurnDamageViewModel.m_MessageHandler offset mismatch");
static_assert(offsetof(FateRinBattleHudTurnDamageViewModel, m_Model) == 0x30, "FateRinBattleHudTurnDamageViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleHudTurnDamageViewModel, m_Messenger) == 0x38, "FateRinBattleHudTurnDamageViewModel.m_Messenger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
