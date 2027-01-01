#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE213B10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2141D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_ADDMESSAGEHANDLER_OFFSET UNITYSDK_OFFSET(0xE214450)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2144B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_REGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xE2140E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_UNREGISTEREVENT_OFFSET UNITYSDK_OFFSET(0xE214360)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_GETEVENTMANAGER_OFFSET UNITYSDK_OFFSET(0xE214530)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_ONLEVELGAMEMODESTATECHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0xE214660)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_ONBATTLEENEMYSTATEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE214760)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2147D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_REFRESHVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE213C40)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_SORTANDSETPOSINDEX_OFFSET UNITYSDK_OFFSET(0xE214840)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleEnemyHudViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85572u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_Model = 0x28u;
    static constexpr ::std::size_t kField_m_GameStateModel = 0x30u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x38u;
    static constexpr ::std::size_t kField_m_MessageHandler = 0x40u;
    static constexpr ::std::size_t kField_HudViewModelList = 0x48u;
    static constexpr ::std::size_t kField_m_UIPresentService = 0x50u;
    static constexpr ::std::size_t kField_m_IsFirstWaitTurn = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE213B10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2141D0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AddMessageHandler = 0xE214450u;
    static constexpr ::std::uintptr_t kRva_m_SendMessage = 0xE2144B0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterEvent = 0xE2140E0u;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterEvent = 0xE214360u;
    static constexpr ::std::uintptr_t kRva_m_GetEventManager = 0xE214530u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelGameModeStateChangedEvent = 0xE214660u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemyStateModelChangeMessage = 0xE214760u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOnTurnStateChangeMessage = 0xE2147D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshViewModel = 0xE213C40u;
    static constexpr ::std::uintptr_t kRva_m_SortAndSetPosIndex = 0xE214840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleEnemyHudViewModel_TypeDefinitionIndex = 85572u;
#pragma pack(push, 1)
class FateRinBattleEnemyHudViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using FateRinBattleEnemyHudViewModelMessage = ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudViewModel__FateRinBattleEnemyHudViewModelMessage;
    using u_u_c = ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudViewModel__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudViewModel__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass13_1 = ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudViewModel__u_u_c_u_DisplayClass13_1;
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::LDMBNFAMCOI* m_Model; // 0x28
    ::EAHCLJPMCIG* m_GameStateModel; // 0x30
    ::XLua::LuaTable* m_LuaTable; // 0x38
    ::Il2CppObject* m_MessageHandler; // 0x40
    ::Il2CppList<::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudSingleViewModel*>* HudViewModelList; // 0x48
    ::ELDKPCBCIIO* m_UIPresentService; // 0x50
    ::System::Boolean m_IsFirstWaitTurn; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LDMBNFAMCOI*, ::EAHCLJPMCIG*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE213B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LDMBNFAMCOI* a1, ::EAHCLJPMCIG* a2, ::OBJANKHLNGO* a3, ::ELDKPCBCIIO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDMBNFAMCOI*, ::EAHCLJPMCIG*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2141D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AddMessageHandler = ::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddMessageHandler { static constexpr ::std::uintptr_t rva = 0xE214450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMessageHandler"; using Fn = Fn_AddMessageHandler; };
    ::System::Void AddMessageHandler(::XLua::LuaTable* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_ADDMESSAGEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_ADDMESSAGEHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendMessage = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendMessage { static constexpr ::std::uintptr_t rva = 0xE2144B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendMessage"; using Fn = Fn_m_SendMessage; };
    ::System::Void m_SendMessage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEvent { static constexpr ::std::uintptr_t rva = 0xE2140E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterEvent"; using Fn = Fn_m_RegisterEvent; };
    ::System::Void m_RegisterEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_REGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_REGISTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnRegisterEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnRegisterEvent { static constexpr ::std::uintptr_t rva = 0xE214360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegisterEvent"; using Fn = Fn_m_UnRegisterEvent; };
    ::System::Void m_UnRegisterEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_UNREGISTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_UNREGISTEREVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEventManager = ::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEventManager { static constexpr ::std::uintptr_t rva = 0xE214530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEventManager"; using Fn = Fn_m_GetEventManager; };
    ::RPG::GameCore::EventManager* m_GetEventManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_GETEVENTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_GETEVENTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLevelGameModeStateChangedEvent = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnLevelGameModeStateChangedEvent { static constexpr ::std::uintptr_t rva = 0xE214660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelGameModeStateChangedEvent"; using Fn = Fn_m_OnLevelGameModeStateChangedEvent; };
    ::System::Void m_OnLevelGameModeStateChangedEvent(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_ONLEVELGAMEMODESTATECHANGEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_ONLEVELGAMEMODESTATECHANGEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemyStateModelChangeMessage = ::System::Void (*)(void*, ::CMAMEPBHDDP*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemyStateModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE214760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemyStateModelChangeMessage"; using Fn = Fn_m_OnBattleEnemyStateModelChangeMessage; };
    ::System::Void m_OnBattleEnemyStateModelChangeMessage(::CMAMEPBHDDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_ONBATTLEENEMYSTATEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMAMEPBHDDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_ONBATTLEENEMYSTATEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleOnTurnStateChangeMessage = ::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*);
    struct Hook_m_OnBattleOnTurnStateChangeMessage { static constexpr ::std::uintptr_t rva = 0xE2147D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOnTurnStateChangeMessage"; using Fn = Fn_m_OnBattleOnTurnStateChangeMessage; };
    ::System::Void m_OnBattleOnTurnStateChangeMessage(::EPEGJBOCNCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshViewModel { static constexpr ::std::uintptr_t rva = 0xE213C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshViewModel"; using Fn = Fn_m_RefreshViewModel; };
    ::System::Void m_RefreshViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_REFRESHVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_REFRESHVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortAndSetPosIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortAndSetPosIndex { static constexpr ::std::uintptr_t rva = 0xE214840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortAndSetPosIndex"; using Fn = Fn_m_SortAndSetPosIndex; };
    ::System::Void m_SortAndSetPosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_SORTANDSETPOSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDVIEWMODEL_SORTANDSETPOSINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleEnemyHudViewModel) == 0x60, "FateRinBattleEnemyHudViewModel size mismatch");
static_assert(offsetof(FateRinBattleEnemyHudViewModel, m_Messenger) == 0x20, "FateRinBattleEnemyHudViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudViewModel, m_Model) == 0x28, "FateRinBattleEnemyHudViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudViewModel, m_GameStateModel) == 0x30, "FateRinBattleEnemyHudViewModel.m_GameStateModel offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudViewModel, m_LuaTable) == 0x38, "FateRinBattleEnemyHudViewModel.m_LuaTable offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudViewModel, m_MessageHandler) == 0x40, "FateRinBattleEnemyHudViewModel.m_MessageHandler offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudViewModel, HudViewModelList) == 0x48, "FateRinBattleEnemyHudViewModel.HudViewModelList offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudViewModel, m_UIPresentService) == 0x50, "FateRinBattleEnemyHudViewModel.m_UIPresentService offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudViewModel, m_IsFirstWaitTurn) == 0x58, "FateRinBattleEnemyHudViewModel.m_IsFirstWaitTurn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
