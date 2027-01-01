#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2330C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE233320)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ONBATTLEGAMESTATEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE233380)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ONBATTLECARDGAMESTATEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE233540)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2335B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_REFRESHMANA_OFFSET UNITYSDK_OFFSET(0xE233400)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_GET_MANA_OFFSET UNITYSDK_OFFSET(0xE2332D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_GET_UISTATE_OFFSET UNITYSDK_OFFSET(0xE233620)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ADD_ONMANAINCREASED_OFFSET UNITYSDK_OFFSET(0xE2336B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_REMOVE_ONMANAINCREASED_OFFSET UNITYSDK_OFFSET(0xE233710)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ADD_ONMANACHANGEDNOTINCREASE_OFFSET UNITYSDK_OFFSET(0xE233770)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_REMOVE_ONMANACHANGEDNOTINCREASE_OFFSET UNITYSDK_OFFSET(0xE2337D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ADD_ONTURNSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xE233830)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_REMOVE_ONTURNSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xE233890)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudManaViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85639u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameStateModel = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_OnTurnStateChanged = 0x30u;
    static constexpr ::std::size_t kField_OnManaChangedNotIncrease = 0x38u;
    static constexpr ::std::size_t kField_m_CardGameStateModel = 0x40u;
    static constexpr ::std::size_t kField_OnManaIncreased = 0x48u;
    static constexpr ::std::size_t kField_m_ManaBefore = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2330C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE233320u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGameStateModelChangeMessage = 0xE233380u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCardGameStateModelChangeMessage = 0xE233540u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOnTurnStateChangeMessage = 0xE2335B0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMana = 0xE233400u;
    static constexpr ::std::uintptr_t kRva_get_Mana = 0xE2332D0u;
    static constexpr ::std::uintptr_t kRva_get_UIState = 0xE233620u;
    static constexpr ::std::uintptr_t kRva_add_OnManaIncreased = 0xE2336B0u;
    static constexpr ::std::uintptr_t kRva_remove_OnManaIncreased = 0xE233710u;
    static constexpr ::std::uintptr_t kRva_add_OnManaChangedNotIncrease = 0xE233770u;
    static constexpr ::std::uintptr_t kRva_remove_OnManaChangedNotIncrease = 0xE2337D0u;
    static constexpr ::std::uintptr_t kRva_add_OnTurnStateChanged = 0xE233830u;
    static constexpr ::std::uintptr_t kRva_remove_OnTurnStateChanged = 0xE233890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudManaViewModel_TypeDefinitionIndex = 85639u;
#pragma pack(push, 1)
class FateRinBattleHudManaViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::EAHCLJPMCIG* m_GameStateModel; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::RPG::Client::FateRin::ViewModelEventHandler* OnTurnStateChanged; // 0x30
    ::RPG::Client::FateRin::ViewModelEventHandler* OnManaChangedNotIncrease; // 0x38
    ::HLOHDPOEMDK* m_CardGameStateModel; // 0x40
    ::RPG::Client::FateRin::ViewModelEventHandler* OnManaIncreased; // 0x48
    ::System::Int32 m_ManaBefore; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLOHDPOEMDK*, ::EAHCLJPMCIG*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2330C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLOHDPOEMDK* a1, ::EAHCLJPMCIG* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLOHDPOEMDK*, ::EAHCLJPMCIG*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE233320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnBattleGameStateModelChangeMessage = ::System::Void (*)(void*, ::JNBPOOEIKAP*, const ::MethodInfo*);
    struct Hook_m_OnBattleGameStateModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE233380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGameStateModelChangeMessage"; using Fn = Fn_m_OnBattleGameStateModelChangeMessage; };
    ::System::Void m_OnBattleGameStateModelChangeMessage(::JNBPOOEIKAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ONBATTLEGAMESTATEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNBPOOEIKAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ONBATTLEGAMESTATEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleCardGameStateModelChangeMessage = ::System::Void (*)(void*, ::PGKHIKFLKLM*, const ::MethodInfo*);
    struct Hook_m_OnBattleCardGameStateModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE233540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCardGameStateModelChangeMessage"; using Fn = Fn_m_OnBattleCardGameStateModelChangeMessage; };
    ::System::Void m_OnBattleCardGameStateModelChangeMessage(::PGKHIKFLKLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ONBATTLECARDGAMESTATEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGKHIKFLKLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ONBATTLECARDGAMESTATEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleOnTurnStateChangeMessage = ::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*);
    struct Hook_m_OnBattleOnTurnStateChangeMessage { static constexpr ::std::uintptr_t rva = 0xE2335B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOnTurnStateChangeMessage"; using Fn = Fn_m_OnBattleOnTurnStateChangeMessage; };
    ::System::Void m_OnBattleOnTurnStateChangeMessage(::EPEGJBOCNCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshMana = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMana { static constexpr ::std::uintptr_t rva = 0xE233400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMana"; using Fn = Fn_m_RefreshMana; };
    ::System::Void m_RefreshMana(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_REFRESHMANA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_REFRESHMANA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mana = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mana { static constexpr ::std::uintptr_t rva = 0xE2332D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mana"; using Fn = Fn_get_Mana; };
    ::System::Int32 get_Mana(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_GET_MANA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_GET_MANA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIState { static constexpr ::std::uintptr_t rva = 0xE233620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIState"; using Fn = Fn_get_UIState; };
    ::System::String* get_UIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_GET_UISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_GET_UISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnManaIncreased = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnManaIncreased { static constexpr ::std::uintptr_t rva = 0xE2336B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnManaIncreased"; using Fn = Fn_add_OnManaIncreased; };
    ::System::Void add_OnManaIncreased(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ADD_ONMANAINCREASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ADD_ONMANAINCREASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnManaIncreased = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnManaIncreased { static constexpr ::std::uintptr_t rva = 0xE233710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnManaIncreased"; using Fn = Fn_remove_OnManaIncreased; };
    ::System::Void remove_OnManaIncreased(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_REMOVE_ONMANAINCREASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_REMOVE_ONMANAINCREASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnManaChangedNotIncrease = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnManaChangedNotIncrease { static constexpr ::std::uintptr_t rva = 0xE233770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnManaChangedNotIncrease"; using Fn = Fn_add_OnManaChangedNotIncrease; };
    ::System::Void add_OnManaChangedNotIncrease(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ADD_ONMANACHANGEDNOTINCREASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ADD_ONMANACHANGEDNOTINCREASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnManaChangedNotIncrease = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnManaChangedNotIncrease { static constexpr ::std::uintptr_t rva = 0xE2337D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnManaChangedNotIncrease"; using Fn = Fn_remove_OnManaChangedNotIncrease; };
    ::System::Void remove_OnManaChangedNotIncrease(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_REMOVE_ONMANACHANGEDNOTINCREASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_REMOVE_ONMANACHANGEDNOTINCREASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnTurnStateChanged = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnTurnStateChanged { static constexpr ::std::uintptr_t rva = 0xE233830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnTurnStateChanged"; using Fn = Fn_add_OnTurnStateChanged; };
    ::System::Void add_OnTurnStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ADD_ONTURNSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_ADD_ONTURNSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnTurnStateChanged = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnTurnStateChanged { static constexpr ::std::uintptr_t rva = 0xE233890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnTurnStateChanged"; using Fn = Fn_remove_OnTurnStateChanged; };
    ::System::Void remove_OnTurnStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_REMOVE_ONTURNSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDMANAVIEWMODEL_REMOVE_ONTURNSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudManaViewModel) == 0x58, "FateRinBattleHudManaViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudManaViewModel, m_GameStateModel) == 0x20, "FateRinBattleHudManaViewModel.m_GameStateModel offset mismatch");
static_assert(offsetof(FateRinBattleHudManaViewModel, m_Messenger) == 0x28, "FateRinBattleHudManaViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHudManaViewModel, OnTurnStateChanged) == 0x30, "FateRinBattleHudManaViewModel.OnTurnStateChanged offset mismatch");
static_assert(offsetof(FateRinBattleHudManaViewModel, OnManaChangedNotIncrease) == 0x38, "FateRinBattleHudManaViewModel.OnManaChangedNotIncrease offset mismatch");
static_assert(offsetof(FateRinBattleHudManaViewModel, m_CardGameStateModel) == 0x40, "FateRinBattleHudManaViewModel.m_CardGameStateModel offset mismatch");
static_assert(offsetof(FateRinBattleHudManaViewModel, OnManaIncreased) == 0x48, "FateRinBattleHudManaViewModel.OnManaIncreased offset mismatch");
static_assert(offsetof(FateRinBattleHudManaViewModel, m_ManaBefore) == 0x50, "FateRinBattleHudManaViewModel.m_ManaBefore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
