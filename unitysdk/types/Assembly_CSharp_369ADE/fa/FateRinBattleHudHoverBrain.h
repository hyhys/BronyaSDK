#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleHudInputBrainBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jm/JMCEHJCEHEB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE2307F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_SUBSCRIBEEVENTS_OFFSET UNITYSDK_OFFSET(0xE2309F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_UNSUBSCRIBEEVENTS_OFFSET UNITYSDK_OFFSET(0xE230D80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_ONINPUTINTERRUPTED_OFFSET UNITYSDK_OFFSET(0xE231110)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERHOVER_OFFSET UNITYSDK_OFFSET(0xE2312A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERHOVEREXIT_OFFSET UNITYSDK_OFFSET(0xE2313C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERPRESS_OFFSET UNITYSDK_OFFSET(0xE231410)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERDRAG_OFFSET UNITYSDK_OFFSET(0xE231470)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERRELEASE_OFFSET UNITYSDK_OFFSET(0xE2314D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERCANCEL_OFFSET UNITYSDK_OFFSET(0xE231530)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTEREVENT_OFFSET UNITYSDK_OFFSET(0xE231300)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_GET_CURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xE231580)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_GET_SELECTEDHANDCARDVM_OFFSET UNITYSDK_OFFSET(0xE2315D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HITTESTCARDS_OFFSET UNITYSDK_OFFSET(0xE231640)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_ISCARDALLOWEDBYTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE2316B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_ISINSELECTAREA_OFFSET UNITYSDK_OFFSET(0xE231700)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_ISINCANCELAREA_OFFSET UNITYSDK_OFFSET(0xE231800)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_SELECTCARD_OFFSET UNITYSDK_OFFSET(0xE231900)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_DRAGTOTARGET_OFFSET UNITYSDK_OFFSET(0xE231960)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_CANCEL_OFFSET UNITYSDK_OFFSET(0xE2319D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_RESETINTERACTION_OFFSET UNITYSDK_OFFSET(0xE231A20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_TRANSITIONTO_OFFSET UNITYSDK_OFFSET(0xE230920)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_TRANSITIONTOANDHANDLE_OFFSET UNITYSDK_OFFSET(0xE231B10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_GETPOINTERSTATE_OFFSET UNITYSDK_OFFSET(0xE231A70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_RESETPOINTERSTATE_OFFSET UNITYSDK_OFFSET(0xE2311F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_RESETIFSELECTING_OFFSET UNITYSDK_OFFSET(0xE231B90)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_CANCELCLICKFINDINGTARGET_OFFSET UNITYSDK_OFFSET(0xE231BF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_CANCELDRAGFINDINGTARGET_OFFSET UNITYSDK_OFFSET(0xE231CF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_TRYPLAYANDRESETINTERACTION_OFFSET UNITYSDK_OFFSET(0xE231DC0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_TRYPLAYSELECTEDCARD_OFFSET UNITYSDK_OFFSET(0xE231EB0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudHoverBrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85664u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DraggingInsideSelectAreaState = 0x40u;
    static constexpr ::std::size_t kField_m_ClickConfirmPressingState = 0x48u;
    static constexpr ::std::size_t kField_m_PointerState = 0x50u;
    static constexpr ::std::size_t kField_m_ClickWaitingConfirmPressState = 0x58u;
    static constexpr ::std::size_t kField_m_CancelledAwaitingReleaseState = 0x60u;
    static constexpr ::std::size_t kField_m_ClickWaitingInitialReleaseState = 0x68u;
    static constexpr ::std::size_t kField_m_DraggingReadyToReleaseState = 0x70u;
    static constexpr ::std::size_t kField_m_IdleState = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2307F0u;
    static constexpr ::std::uintptr_t kRva_m_SubscribeEvents = 0xE2309F0u;
    static constexpr int kSlot_m_SubscribeEvents = 6;
    static constexpr ::std::uintptr_t kRva_m_UnsubscribeEvents = 0xE230D80u;
    static constexpr int kSlot_m_UnsubscribeEvents = 7;
    static constexpr ::std::uintptr_t kRva_m_OnInputInterrupted = 0xE231110u;
    static constexpr int kSlot_m_OnInputInterrupted = 9;
    static constexpr ::std::uintptr_t kRva_m_HandlePointerHover = 0xE2312A0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePointerHoverExit = 0xE2313C0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePointerPress = 0xE231410u;
    static constexpr ::std::uintptr_t kRva_m_HandlePointerDrag = 0xE231470u;
    static constexpr ::std::uintptr_t kRva_m_HandlePointerRelease = 0xE2314D0u;
    static constexpr ::std::uintptr_t kRva_m_HandlePointerCancel = 0xE231530u;
    static constexpr ::std::uintptr_t kRva_m_HandlePointerEvent = 0xE231300u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPhase = 0xE231580u;
    static constexpr ::std::uintptr_t kRva_get_SelectedHandCardVM = 0xE2315D0u;
    static constexpr ::std::uintptr_t kRva_HitTestCards = 0xE231640u;
    static constexpr ::std::uintptr_t kRva_IsCardAllowedByTutorial = 0xE2316B0u;
    static constexpr ::std::uintptr_t kRva_IsInSelectArea = 0xE231700u;
    static constexpr ::std::uintptr_t kRva_IsInCancelArea = 0xE231800u;
    static constexpr ::std::uintptr_t kRva_SelectCard = 0xE231900u;
    static constexpr ::std::uintptr_t kRva_DragToTarget = 0xE231960u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0xE2319D0u;
    static constexpr ::std::uintptr_t kRva_ResetInteraction = 0xE231A20u;
    static constexpr ::std::uintptr_t kRva_TransitionTo = 0xE230920u;
    static constexpr ::std::uintptr_t kRva_TransitionToAndHandle = 0xE231B10u;
    static constexpr ::std::uintptr_t kRva_m_GetPointerState = 0xE231A70u;
    static constexpr ::std::uintptr_t kRva_ResetPointerState = 0xE2311F0u;
    static constexpr ::std::uintptr_t kRva_ResetIfSelecting = 0xE231B90u;
    static constexpr ::std::uintptr_t kRva_CancelClickFindingTarget = 0xE231BF0u;
    static constexpr ::std::uintptr_t kRva_CancelDragFindingTarget = 0xE231CF0u;
    static constexpr ::std::uintptr_t kRva_TryPlayAndResetInteraction = 0xE231DC0u;
    static constexpr ::std::uintptr_t kRva_TryPlaySelectedCard = 0xE231EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudHoverBrain_TypeDefinitionIndex = 85664u;
#pragma pack(push, 1)
class FateRinBattleHudHoverBrain : public ::RPG::Client::FateRin::Battle::FateRinBattleHudInputBrainBase {
public:
    ::OMCMJNICFCH* m_DraggingInsideSelectAreaState; // 0x40
    ::OMCMJNICFCH* m_ClickConfirmPressingState; // 0x48
    ::OMCMJNICFCH* m_PointerState; // 0x50
    ::OMCMJNICFCH* m_ClickWaitingConfirmPressState; // 0x58
    ::OMCMJNICFCH* m_CancelledAwaitingReleaseState; // 0x60
    ::OMCMJNICFCH* m_ClickWaitingInitialReleaseState; // 0x68
    ::OMCMJNICFCH* m_DraggingReadyToReleaseState; // 0x70
    ::OMCMJNICFCH* m_IdleState; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::ALIACDLNBJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2307F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a1, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService* a2, ::ALIACDLNBJB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, ::RPG::Client::FateRin::Battle::IFateRinCardHitTestService*, ::ALIACDLNBJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SubscribeEvents = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*);
    struct Hook_m_SubscribeEvents { static constexpr ::std::uintptr_t rva = 0xE2309F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_SubscribeEvents"; using Fn = Fn_m_SubscribeEvents; };
    ::System::Void m_SubscribeEvents(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_SUBSCRIBEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_SUBSCRIBEEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SubscribeEvents(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_UnsubscribeEvents = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*);
    struct Hook_m_UnsubscribeEvents { static constexpr ::std::uintptr_t rva = 0xE230D80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_UnsubscribeEvents"; using Fn = Fn_m_UnsubscribeEvents; };
    ::System::Void m_UnsubscribeEvents(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_UNSUBSCRIBEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_UNSUBSCRIBEEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnsubscribeEvents(::RPG::Client::FateRin::Battle::IFateRinBattleHudInputSource* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_OnInputInterrupted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInputInterrupted { static constexpr ::std::uintptr_t rva = 0xE231110u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInputInterrupted"; using Fn = Fn_m_OnInputInterrupted; };
    ::System::Void m_OnInputInterrupted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_ONINPUTINTERRUPTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_ONINPUTINTERRUPTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInputInterrupted() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_HandlePointerHover = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_HandlePointerHover { static constexpr ::std::uintptr_t rva = 0xE2312A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePointerHover"; using Fn = Fn_m_HandlePointerHover; };
    ::System::Void m_HandlePointerHover(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERHOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERHOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePointerHoverExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandlePointerHoverExit { static constexpr ::std::uintptr_t rva = 0xE2313C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePointerHoverExit"; using Fn = Fn_m_HandlePointerHoverExit; };
    ::System::Void m_HandlePointerHoverExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERHOVEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERHOVEREXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandlePointerPress = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_HandlePointerPress { static constexpr ::std::uintptr_t rva = 0xE231410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePointerPress"; using Fn = Fn_m_HandlePointerPress; };
    ::System::Void m_HandlePointerPress(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePointerDrag = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_HandlePointerDrag { static constexpr ::std::uintptr_t rva = 0xE231470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePointerDrag"; using Fn = Fn_m_HandlePointerDrag; };
    ::System::Void m_HandlePointerDrag(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePointerRelease = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_HandlePointerRelease { static constexpr ::std::uintptr_t rva = 0xE2314D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePointerRelease"; using Fn = Fn_m_HandlePointerRelease; };
    ::System::Void m_HandlePointerRelease(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERRELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePointerCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandlePointerCancel { static constexpr ::std::uintptr_t rva = 0xE231530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePointerCancel"; using Fn = Fn_m_HandlePointerCancel; };
    ::System::Void m_HandlePointerCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTERCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandlePointerEvent = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerEventKind, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_HandlePointerEvent { static constexpr ::std::uintptr_t rva = 0xE231300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlePointerEvent"; using Fn = Fn_m_HandlePointerEvent; };
    ::System::Void m_HandlePointerEvent(::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerEventKind a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerEventKind, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HANDLEPOINTEREVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentPhase = ::RPG::Client::FateRin::Battle::CardInteractionPhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPhase { static constexpr ::std::uintptr_t rva = 0xE231580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPhase"; using Fn = Fn_get_CurrentPhase; };
    ::RPG::Client::FateRin::Battle::CardInteractionPhase get_CurrentPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_GET_CURRENTPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::CardInteractionPhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_GET_CURRENTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedHandCardVM = ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedHandCardVM { static constexpr ::std::uintptr_t rva = 0xE2315D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedHandCardVM"; using Fn = Fn_get_SelectedHandCardVM; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* get_SelectedHandCardVM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_GET_SELECTEDHANDCARDVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_GET_SELECTEDHANDCARDVM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HitTestCards = ::JMCEHJCEHEB (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_HitTestCards { static constexpr ::std::uintptr_t rva = 0xE231640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HitTestCards"; using Fn = Fn_HitTestCards; };
    ::JMCEHJCEHEB HitTestCards(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HITTESTCARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JMCEHJCEHEB (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_HITTESTCARDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCardAllowedByTutorial = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_IsCardAllowedByTutorial { static constexpr ::std::uintptr_t rva = 0xE2316B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCardAllowedByTutorial"; using Fn = Fn_IsCardAllowedByTutorial; };
    ::System::Boolean IsCardAllowedByTutorial(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_ISCARDALLOWEDBYTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_ISCARDALLOWEDBYTUTORIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInSelectArea = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IsInSelectArea { static constexpr ::std::uintptr_t rva = 0xE231700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSelectArea"; using Fn = Fn_IsInSelectArea; };
    ::System::Boolean IsInSelectArea(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_ISINSELECTAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_ISINSELECTAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInCancelArea = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IsInCancelArea { static constexpr ::std::uintptr_t rva = 0xE231800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInCancelArea"; using Fn = Fn_IsInCancelArea; };
    ::System::Boolean IsInCancelArea(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_ISINCANCELAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_ISINCANCELAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectCard = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*);
    struct Hook_SelectCard { static constexpr ::std::uintptr_t rva = 0xE231900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectCard"; using Fn = Fn_SelectCard; };
    ::System::Void SelectCard(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_SELECTCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_SELECTCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DragToTarget = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_DragToTarget { static constexpr ::std::uintptr_t rva = 0xE231960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DragToTarget"; using Fn = Fn_DragToTarget; };
    ::System::Void DragToTarget(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_DRAGTOTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_DRAGTOTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0xE2319D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetInteraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetInteraction { static constexpr ::std::uintptr_t rva = 0xE231A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetInteraction"; using Fn = Fn_ResetInteraction; };
    ::System::Void ResetInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_RESETINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_RESETINTERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TransitionTo = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerStateKind, const ::MethodInfo*);
    struct Hook_TransitionTo { static constexpr ::std::uintptr_t rva = 0xE230920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransitionTo"; using Fn = Fn_TransitionTo; };
    ::System::Void TransitionTo(::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerStateKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_TRANSITIONTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerStateKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_TRANSITIONTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TransitionToAndHandle = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerStateKind, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerEventKind, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_TransitionToAndHandle { static constexpr ::std::uintptr_t rva = 0xE231B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransitionToAndHandle"; using Fn = Fn_TransitionToAndHandle; };
    ::System::Void TransitionToAndHandle(::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerStateKind a1, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerEventKind a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_TRANSITIONTOANDHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerStateKind, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerEventKind, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_TRANSITIONTOANDHANDLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetPointerState = ::OMCMJNICFCH* (*)(void*, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerStateKind, const ::MethodInfo*);
    struct Hook_m_GetPointerState { static constexpr ::std::uintptr_t rva = 0xE231A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPointerState"; using Fn = Fn_m_GetPointerState; };
    ::OMCMJNICFCH* m_GetPointerState(::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerStateKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_GETPOINTERSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMCMJNICFCH* (*)(void*, ::RPG::Client::FateRin::Battle::HoverBrainStates::FateRinHoverPointerStateKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_GETPOINTERSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPointerState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPointerState { static constexpr ::std::uintptr_t rva = 0xE2311F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPointerState"; using Fn = Fn_ResetPointerState; };
    ::System::Void ResetPointerState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_RESETPOINTERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_RESETPOINTERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetIfSelecting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetIfSelecting { static constexpr ::std::uintptr_t rva = 0xE231B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetIfSelecting"; using Fn = Fn_ResetIfSelecting; };
    ::System::Void ResetIfSelecting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_RESETIFSELECTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_RESETIFSELECTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelClickFindingTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelClickFindingTarget { static constexpr ::std::uintptr_t rva = 0xE231BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelClickFindingTarget"; using Fn = Fn_CancelClickFindingTarget; };
    ::System::Void CancelClickFindingTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_CANCELCLICKFINDINGTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_CANCELCLICKFINDINGTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelDragFindingTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelDragFindingTarget { static constexpr ::std::uintptr_t rva = 0xE231CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelDragFindingTarget"; using Fn = Fn_CancelDragFindingTarget; };
    ::System::Void CancelDragFindingTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_CANCELDRAGFINDINGTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_CANCELDRAGFINDINGTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryPlayAndResetInteraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryPlayAndResetInteraction { static constexpr ::std::uintptr_t rva = 0xE231DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayAndResetInteraction"; using Fn = Fn_TryPlayAndResetInteraction; };
    ::System::Void TryPlayAndResetInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_TRYPLAYANDRESETINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_TRYPLAYANDRESETINTERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryPlaySelectedCard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryPlaySelectedCard { static constexpr ::std::uintptr_t rva = 0xE231EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlaySelectedCard"; using Fn = Fn_TryPlaySelectedCard; };
    ::System::Void TryPlaySelectedCard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_TRYPLAYSELECTEDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDHOVERBRAIN_TRYPLAYSELECTEDCARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudHoverBrain) == 0x80, "FateRinBattleHudHoverBrain size mismatch");
static_assert(offsetof(FateRinBattleHudHoverBrain, m_DraggingInsideSelectAreaState) == 0x40, "FateRinBattleHudHoverBrain.m_DraggingInsideSelectAreaState offset mismatch");
static_assert(offsetof(FateRinBattleHudHoverBrain, m_ClickConfirmPressingState) == 0x48, "FateRinBattleHudHoverBrain.m_ClickConfirmPressingState offset mismatch");
static_assert(offsetof(FateRinBattleHudHoverBrain, m_PointerState) == 0x50, "FateRinBattleHudHoverBrain.m_PointerState offset mismatch");
static_assert(offsetof(FateRinBattleHudHoverBrain, m_ClickWaitingConfirmPressState) == 0x58, "FateRinBattleHudHoverBrain.m_ClickWaitingConfirmPressState offset mismatch");
static_assert(offsetof(FateRinBattleHudHoverBrain, m_CancelledAwaitingReleaseState) == 0x60, "FateRinBattleHudHoverBrain.m_CancelledAwaitingReleaseState offset mismatch");
static_assert(offsetof(FateRinBattleHudHoverBrain, m_ClickWaitingInitialReleaseState) == 0x68, "FateRinBattleHudHoverBrain.m_ClickWaitingInitialReleaseState offset mismatch");
static_assert(offsetof(FateRinBattleHudHoverBrain, m_DraggingReadyToReleaseState) == 0x70, "FateRinBattleHudHoverBrain.m_DraggingReadyToReleaseState offset mismatch");
static_assert(offsetof(FateRinBattleHudHoverBrain, m_IdleState) == 0x78, "FateRinBattleHudHoverBrain.m_IdleState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
