#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE278DB0)
#define RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE278F40)
#define RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE278FA0)
#define RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_GET_CARDINDEX_OFFSET UNITYSDK_OFFSET(0xE279010)
#define RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_GET_ENEMYINDEX_OFFSET UNITYSDK_OFFSET(0xE279080)
#define RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_GETENEMYWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE2790F0)
#define RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_ADD_ONTUTORIALSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xE279340)
#define RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_REMOVE_ONTUTORIALSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xE2793A0)
#define RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_ONRULECHANGED_OFFSET UNITYSDK_OFFSET(0xE279400)

namespace RPG::Client::FateRin::Tutorial {
namespace offsets {
struct FateRinBattleTutorialViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85428u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_TutorialService = 0x28u;
    static constexpr ::std::size_t kField_m_BattleGameState = 0x30u;
    static constexpr ::std::size_t kField_OnTutorialStateChanged = 0x38u;
    static constexpr ::std::size_t kField_m_HitTestService = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE278DB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE278F40u;
    static constexpr int kSlot_Dispose = 12;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xE278FA0u;
    static constexpr int kSlot_get_IsActive = 6;
    static constexpr ::std::uintptr_t kRva_get_CardIndex = 0xE279010u;
    static constexpr int kSlot_get_CardIndex = 7;
    static constexpr ::std::uintptr_t kRva_get_EnemyIndex = 0xE279080u;
    static constexpr int kSlot_get_EnemyIndex = 8;
    static constexpr ::std::uintptr_t kRva_GetEnemyWorldPosition = 0xE2790F0u;
    static constexpr int kSlot_GetEnemyWorldPosition = 9;
    static constexpr ::std::uintptr_t kRva_add_OnTutorialStateChanged = 0xE279340u;
    static constexpr int kSlot_add_OnTutorialStateChanged = 10;
    static constexpr ::std::uintptr_t kRva_remove_OnTutorialStateChanged = 0xE2793A0u;
    static constexpr int kSlot_remove_OnTutorialStateChanged = 11;
    static constexpr ::std::uintptr_t kRva_m_OnRuleChanged = 0xE279400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleTutorialViewModel_TypeDefinitionIndex = 85428u;
#pragma pack(push, 1)
class FateRinBattleTutorialViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::ALIACDLNBJB* m_TutorialService; // 0x28
    ::EAHCLJPMCIG* m_BattleGameState; // 0x30
    ::RPG::Client::FateRin::ViewModelEventHandler* OnTutorialStateChanged; // 0x38
    ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* m_HitTestService; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ALIACDLNBJB*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::EAHCLJPMCIG*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE278DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ALIACDLNBJB* a1, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* a2, ::EAHCLJPMCIG* a3, ::OBJANKHLNGO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALIACDLNBJB*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::EAHCLJPMCIG*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE278F40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xE278FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CardIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardIndex { static constexpr ::std::uintptr_t rva = 0xE279010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CardIndex"; using Fn = Fn_get_CardIndex; };
    ::System::Int32 get_CardIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_GET_CARDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_GET_CARDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CardIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_EnemyIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyIndex { static constexpr ::std::uintptr_t rva = 0xE279080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_EnemyIndex"; using Fn = Fn_get_EnemyIndex; };
    ::System::Int32 get_EnemyIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_GET_ENEMYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_GET_ENEMYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_EnemyIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetEnemyWorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnemyWorldPosition { static constexpr ::std::uintptr_t rva = 0xE2790F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetEnemyWorldPosition"; using Fn = Fn_GetEnemyWorldPosition; };
    ::UnityEngine::Vector3 GetEnemyWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_GETENEMYWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_GETENEMYWORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetEnemyWorldPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_add_OnTutorialStateChanged = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnTutorialStateChanged { static constexpr ::std::uintptr_t rva = 0xE279340u; static constexpr int slot = 10; static constexpr ::std::string_view name = "add_OnTutorialStateChanged"; using Fn = Fn_add_OnTutorialStateChanged; };
    ::System::Void add_OnTutorialStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_ADD_ONTUTORIALSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_ADD_ONTUTORIALSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnTutorialStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_remove_OnTutorialStateChanged = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnTutorialStateChanged { static constexpr ::std::uintptr_t rva = 0xE2793A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "remove_OnTutorialStateChanged"; using Fn = Fn_remove_OnTutorialStateChanged; };
    ::System::Void remove_OnTutorialStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_REMOVE_ONTUTORIALSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_REMOVE_ONTUTORIALSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnTutorialStateChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_m_OnRuleChanged = ::System::Void (*)(void*, ::NDNDJODCDEP*, const ::MethodInfo*);
    struct Hook_m_OnRuleChanged { static constexpr ::std::uintptr_t rva = 0xE279400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRuleChanged"; using Fn = Fn_m_OnRuleChanged; };
    ::System::Void m_OnRuleChanged(::NDNDJODCDEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_ONRULECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDNDJODCDEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TUTORIAL_FATERINBATTLETUTORIALVIEWMODEL_ONRULECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleTutorialViewModel) == 0x48, "FateRinBattleTutorialViewModel size mismatch");
static_assert(offsetof(FateRinBattleTutorialViewModel, m_Messenger) == 0x20, "FateRinBattleTutorialViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleTutorialViewModel, m_TutorialService) == 0x28, "FateRinBattleTutorialViewModel.m_TutorialService offset mismatch");
static_assert(offsetof(FateRinBattleTutorialViewModel, m_BattleGameState) == 0x30, "FateRinBattleTutorialViewModel.m_BattleGameState offset mismatch");
static_assert(offsetof(FateRinBattleTutorialViewModel, OnTutorialStateChanged) == 0x38, "FateRinBattleTutorialViewModel.OnTutorialStateChanged offset mismatch");
static_assert(offsetof(FateRinBattleTutorialViewModel, m_HitTestService) == 0x40, "FateRinBattleTutorialViewModel.m_HitTestService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Tutorial
