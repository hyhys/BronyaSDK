#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDFA6CA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xDFA6CF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFA2860)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFA28B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYFADEINASYNC_OFFSET UNITYSDK_OFFSET(0xDFA3570)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xDFA3980)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYLESSENDICEASYNC_OFFSET UNITYSDK_OFFSET(0xDFA3BA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_FINISHFADEININTERVALASYNC_OFFSET UNITYSDK_OFFSET(0xDFA3A30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_FINISHFADEINTAILASYNC_OFFSET UNITYSDK_OFFSET(0xDFA3AE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_INVALIDATEFADEIN_OFFSET UNITYSDK_OFFSET(0xDFA3C40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_FINISHFADEIN_OFFSET UNITYSDK_OFFSET(0xDFA3C80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESTOREANIMATIONSTATE_OFFSET UNITYSDK_OFFSET(0xDFA2910)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GETGAMEPADPICKUPSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0xDFA3D70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGSESSION_OFFSET UNITYSDK_OFFSET(0xDFA4010)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGGABLEMANAGER_OFFSET UNITYSDK_OFFSET(0xDFA4060)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETNAVIGATIONALLOWED_OFFSET UNITYSDK_OFFSET(0xDFA4200)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REFRESHNAVIGATIONSELECTED_OFFSET UNITYSDK_OFFSET(0xDFA4320)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFA4520)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CLEARHIGHLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xDFA49C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESETBASELAYERHIGHLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xDFA4B50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESETHIGHLIGHTPRESSALPHA_OFFSET UNITYSDK_OFFSET(0xDFA4E10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETCHILDCANVASGROUPALPHA_OFFSET UNITYSDK_OFFSET(0xDFA4EA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETHOVERBLOCKED_OFFSET UNITYSDK_OFFSET(0xDFA50B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGPICKUPSTATE_OFFSET UNITYSDK_OFFSET(0xDFA51F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETNAVIGATIONARROWVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFA53A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CANBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xDFA54B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_TRYBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xDFA5530)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_NAVIGATIONBUTTON_OFFSET UNITYSDK_OFFSET(0xDFA55C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_CANNAVIGATE_OFFSET UNITYSDK_OFFSET(0xDFA4460)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ADD_GAMEPADPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFA5610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REMOVE_GAMEPADPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFA5690)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ADD_MOUSEPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFA5710)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REMOVE_MOUSEPICKUPREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFA5790)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_CANDRAG_OFFSET UNITYSDK_OFFSET(0xDFA4700)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xDFA5810)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xDFA5AA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONPICKUPPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xDFA5B90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONPICKUPPOINTERUP_OFFSET UNITYSDK_OFFSET(0xDFA5C40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONPICKUPCLICK_OFFSET UNITYSDK_OFFSET(0xDFA5CF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_TRYNOTIFYDICECANNOTUSE_OFFSET UNITYSDK_OFFSET(0xDFA5950)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYRAYCASTSTATE_OFFSET UNITYSDK_OFFSET(0xDFA5170)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGSELECTED_OFFSET UNITYSDK_OFFSET(0xDFA5260)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CANCELDRAG_OFFSET UNITYSDK_OFFSET(0xDFA47B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYINPUTSTATE_OFFSET UNITYSDK_OFFSET(0xDFA4590)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYNAVIGATIONSTATE_OFFSET UNITYSDK_OFFSET(0xDFA4260)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDFA5DF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFA6110)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESETVIEW_OFFSET UNITYSDK_OFFSET(0xDFA6210)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETASSIGNPREVIEWACTIVE_OFFSET UNITYSDK_OFFSET(0xDFA4AB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_DICEITEMID_OFFSET UNITYSDK_OFFSET(0xDFA3910)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFA6470)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFA66D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFA6790)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDFA6890)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYVIEW_OFFSET UNITYSDK_OFFSET(0xDFA2AD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYPOINTS_OFFSET UNITYSDK_OFFSET(0xDFA69F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONFREEZENUMBEREVENT_OFFSET UNITYSDK_OFFSET(0xDFA6B00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CANCELFREEZENUMBER_OFFSET UNITYSDK_OFFSET(0xDFA60A0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonDiceItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86267u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssignmentPresentation = 0x40u;
    static constexpr ::std::size_t kField_m_FadeInVersion = 0x48u;
    static constexpr ::std::size_t kField_m_AnimationVersion = 0x4Cu;
    static constexpr ::std::size_t kField_m_FadeInAnimation = 0x50u;
    static constexpr ::std::size_t kField_m_Animator = 0x58u;
    static constexpr ::std::size_t kField_GamepadPickupRequested = 0x60u;
    static constexpr ::std::size_t kField_MousePickupRequested = 0x68u;
    static constexpr ::std::size_t kField_m_UnsubscribePickupClick = 0x70u;
    static constexpr ::std::size_t kField_m_DragSession = 0x78u;
    static constexpr ::std::size_t kField_m_DraggableManager = 0x80u;
    static constexpr ::std::size_t kField_m_PendingDragPointerId = 0x88u;
    static constexpr ::std::size_t kField_m_PickupPressValid = 0x8Cu;
    static constexpr ::std::size_t kField_m_PickupPressPosition = 0x90u;
    static constexpr ::std::size_t kField_m_PickupHandledFrame = 0x98u;
    static constexpr ::std::size_t kField_m_DragChecked = 0x9Cu;
    static constexpr ::std::size_t kField_m_DragGhost = 0x9Du;
    static constexpr ::std::size_t kField_m_InputEnabled = 0x9Eu;
    static constexpr ::std::size_t kField_m_NavigationAllowed = 0x9Fu;
    static constexpr ::std::size_t kField_m_HoverBlocked = 0xA0u;
    static constexpr ::std::size_t kField_m_NavigationButton = 0xA8u;
    static constexpr ::std::size_t kField_m_SelectedPos = 0xB0u;
    static constexpr ::std::size_t kField_m_ArrowContainer = 0xB8u;
    static constexpr ::std::size_t kField_m_Button = 0xC0u;
    static constexpr ::std::size_t kField_m_StateSynchronized = 0xC8u;
    static constexpr ::std::size_t kField_m_PendingPointsState = 0xD0u;
    static constexpr ::std::size_t kField_m_FreezeNumberDiceID = 0xD8u;
    static constexpr ::std::size_t kField_m_FreezeNumberAnimation = 0xE0u;
    static constexpr ::std::size_t kField_m_FreezeNumberTrigger = 0xE8u;
    static constexpr ::std::size_t kField_m_Data = 0xF0u;
    static constexpr ::std::size_t kField_m_Visible = 0xF8u;
    static constexpr ::std::size_t kField_m_CanvasGroup = 0x100u;
    static constexpr ::std::size_t kField_m_PointsState = 0x108u;
    static constexpr ::std::size_t kField_m_BanState = 0x110u;
    static constexpr ::std::size_t kField_m_FreezeState = 0x118u;
    static constexpr ::std::size_t kField_m_BurnState = 0x120u;
    static constexpr ::std::size_t kField_m_PreviewState = 0x128u;
    static constexpr ::std::uint32_t kStatic_BaseNormalStateHash = 0xD900u;
    static constexpr ::std::uint32_t kStatic_BaseDisabledStateHash = 0xD904u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFA6CA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDFA6CF0u;
    static constexpr ::std::uintptr_t kRva_SetAssignmentPresentation = 0xDFA2860u;
    static constexpr ::std::uintptr_t kRva_CompletePresentation = 0xDFA28B0u;
    static constexpr ::std::uintptr_t kRva_PlayFadeInAsync = 0xDFA3570u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xDFA3980u;
    static constexpr ::std::uintptr_t kRva_PlayLessenDiceAsync = 0xDFA3BA0u;
    static constexpr ::std::uintptr_t kRva_m_FinishFadeInIntervalAsync = 0xDFA3A30u;
    static constexpr ::std::uintptr_t kRva_m_FinishFadeInTailAsync = 0xDFA3AE0u;
    static constexpr ::std::uintptr_t kRva_m_InvalidateFadeIn = 0xDFA3C40u;
    static constexpr ::std::uintptr_t kRva_m_FinishFadeIn = 0xDFA3C80u;
    static constexpr ::std::uintptr_t kRva_m_RestoreAnimationState = 0xDFA2910u;
    static constexpr ::std::uintptr_t kRva_GetGamepadPickupScreenPosition = 0xDFA3D70u;
    static constexpr ::std::uintptr_t kRva_SetDragSession = 0xDFA4010u;
    static constexpr ::std::uintptr_t kRva_SetDraggableManager = 0xDFA4060u;
    static constexpr ::std::uintptr_t kRva_SetNavigationAllowed = 0xDFA4200u;
    static constexpr ::std::uintptr_t kRva_RefreshNavigationSelected = 0xDFA4320u;
    static constexpr ::std::uintptr_t kRva_SetInputEnabled = 0xDFA4520u;
    static constexpr ::std::uintptr_t kRva_ClearHighlightState = 0xDFA49C0u;
    static constexpr ::std::uintptr_t kRva_m_ResetBaseLayerHighlightState = 0xDFA4B50u;
    static constexpr ::std::uintptr_t kRva_m_ResetHighlightPressAlpha = 0xDFA4E10u;
    static constexpr ::std::uintptr_t kRva_m_SetChildCanvasGroupAlpha = 0xDFA4EA0u;
    static constexpr ::std::uintptr_t kRva_SetHoverBlocked = 0xDFA50B0u;
    static constexpr ::std::uintptr_t kRva_SetDragPickupState = 0xDFA51F0u;
    static constexpr ::std::uintptr_t kRva_SetNavigationArrowVisible = 0xDFA53A0u;
    static constexpr ::std::uintptr_t kRva_CanBeginDrag = 0xDFA54B0u;
    static constexpr ::std::uintptr_t kRva_TryBeginDrag = 0xDFA5530u;
    static constexpr ::std::uintptr_t kRva_get_NavigationButton = 0xDFA55C0u;
    static constexpr ::std::uintptr_t kRva_get_CanNavigate = 0xDFA4460u;
    static constexpr ::std::uintptr_t kRva_add_GamepadPickupRequested = 0xDFA5610u;
    static constexpr ::std::uintptr_t kRva_remove_GamepadPickupRequested = 0xDFA5690u;
    static constexpr ::std::uintptr_t kRva_add_MousePickupRequested = 0xDFA5710u;
    static constexpr ::std::uintptr_t kRva_remove_MousePickupRequested = 0xDFA5790u;
    static constexpr ::std::uintptr_t kRva_get_CanDrag = 0xDFA4700u;
    static constexpr ::std::uintptr_t kRva_m_OnBeginDrag = 0xDFA5810u;
    static constexpr ::std::uintptr_t kRva_m_OnEndDrag = 0xDFA5AA0u;
    static constexpr ::std::uintptr_t kRva_m_OnPickupPointerDown = 0xDFA5B90u;
    static constexpr ::std::uintptr_t kRva_m_OnPickupPointerUp = 0xDFA5C40u;
    static constexpr ::std::uintptr_t kRva_m_OnPickupClick = 0xDFA5CF0u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifyDiceCannotUse = 0xDFA5950u;
    static constexpr ::std::uintptr_t kRva_m_ApplyRaycastState = 0xDFA5170u;
    static constexpr ::std::uintptr_t kRva_m_SetDragSelected = 0xDFA5260u;
    static constexpr ::std::uintptr_t kRva_m_CancelDrag = 0xDFA47B0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyInputState = 0xDFA4590u;
    static constexpr ::std::uintptr_t kRva_m_ApplyNavigationState = 0xDFA4260u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xDFA5DF0u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xDFA6110u;
    static constexpr ::std::uintptr_t kRva_ResetView = 0xDFA6210u;
    static constexpr ::std::uintptr_t kRva_SetAssignPreviewActive = 0xDFA4AB0u;
    static constexpr ::std::uintptr_t kRva_get_DiceItemID = 0xDFA3910u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFA6470u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDFA66D0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDFA6790u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDFA6890u;
    static constexpr ::std::uintptr_t kRva_m_ApplyView = 0xDFA2AD0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyPoints = 0xDFA69F0u;
    static constexpr ::std::uintptr_t kRva_m_OnFreezeNumberEvent = 0xDFA6B00u;
    static constexpr ::std::uintptr_t kRva_m_CancelFreezeNumber = 0xDFA60A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonDiceItem_TypeDefinitionIndex = 86267u;
#pragma pack(push, 1)
class MonoDiceyDungeonDiceItem : public ::Sofa::BaseSofaControl {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem__u_u_c_u_DisplayClass2_0;
    using m_PlayLessenDiceAsync_d_u_4 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem__m_PlayLessenDiceAsync_d_u_4;
    using u_u_FinishFadeInIntervalAsync_d_u_5 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem__u_u_FinishFadeInIntervalAsync_d_u_5;
    using u_u_FinishFadeInTailAsync_d_u_6 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceItem__u_u_FinishFadeInTailAsync_d_u_6;
    ::CCPMBMBJFIB* m_AssignmentPresentation; // 0x40
    ::System::Int32 m_FadeInVersion; // 0x48
    ::System::Int32 m_AnimationVersion; // 0x4C
    ::UnityEngine::Animation* m_FadeInAnimation; // 0x50
    ::UnityEngine::Animator* m_Animator; // 0x58
    ::Il2CppObject* GamepadPickupRequested; // 0x60
    ::Il2CppObject* MousePickupRequested; // 0x68
    ::System::Action* m_UnsubscribePickupClick; // 0x70
    ::PPCIAAHMFPJ* m_DragSession; // 0x78
    ::RPG::Client::UIDraggableManager* m_DraggableManager; // 0x80
    ::System::Int32 m_PendingDragPointerId; // 0x88
    ::System::Boolean m_PickupPressValid; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::UnityEngine::Vector2 m_PickupPressPosition; // 0x90
    ::System::Int32 m_PickupHandledFrame; // 0x98
    ::System::Boolean m_DragChecked; // 0x9C
    ::System::Boolean m_DragGhost; // 0x9D
    ::System::Boolean m_InputEnabled; // 0x9E
    ::System::Boolean m_NavigationAllowed; // 0x9F
    ::System::Boolean m_HoverBlocked; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::RPG::UINavigation::UINavigationButton* m_NavigationButton; // 0xA8
    ::UnityEngine::Transform* m_SelectedPos; // 0xB0
    ::UnityEngine::Transform* m_ArrowContainer; // 0xB8
    ::RPG::Client::AnimatorButton* m_Button; // 0xC0
    ::System::Boolean m_StateSynchronized; // 0xC8
    ::std::uint8_t _pad_0xC9[0x7];
    ::System::String* m_PendingPointsState; // 0xD0
    ::System::Int32 m_FreezeNumberDiceID; // 0xD8
    ::std::uint8_t _pad_0xDC[0x4];
    ::UnityEngine::Animation* m_FreezeNumberAnimation; // 0xE0
    ::RPG::Client::MonoAnimationTrigger* m_FreezeNumberTrigger; // 0xE8
    ::HBEHIOFCFEJ* m_Data; // 0xF0
    ::System::Boolean m_Visible; // 0xF8
    ::std::uint8_t _pad_0xF9[0x7];
    ::UnityEngine::CanvasGroup* m_CanvasGroup; // 0x100
    ::RPG::Client::UIStateCtrl* m_PointsState; // 0x108
    ::RPG::Client::UIStateCtrl* m_BanState; // 0x110
    ::RPG::Client::UIStateCtrl* m_FreezeState; // 0x118
    ::RPG::Client::UIStateCtrl* m_BurnState; // 0x120
    ::RPG::Client::UIStateCtrl* m_PreviewState; // 0x128
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_BaseNormalStateHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDiceyDungeonDiceItem_TypeDefinitionIndex, 0xD900u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BaseDisabledStateHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoDiceyDungeonDiceItem_TypeDefinitionIndex, 0xD904u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFA6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDFA6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetAssignmentPresentation = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_SetAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDFA2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAssignmentPresentation"; using Fn = Fn_SetAssignmentPresentation; };
    ::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompletePresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompletePresentation { static constexpr ::std::uintptr_t rva = 0xDFA28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompletePresentation"; using Fn = Fn_CompletePresentation; };
    ::System::Void CompletePresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_COMPLETEPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_COMPLETEPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeInAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayFadeInAsync { static constexpr ::std::uintptr_t rva = 0xDFA3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeInAsync"; using Fn = Fn_PlayFadeInAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayFadeInAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYFADEINASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYFADEINASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xDFA3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayLessenDiceAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayLessenDiceAsync { static constexpr ::std::uintptr_t rva = 0xDFA3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayLessenDiceAsync"; using Fn = Fn_PlayLessenDiceAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayLessenDiceAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYLESSENDICEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_PLAYLESSENDICEASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FinishFadeInIntervalAsync = ::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_FinishFadeInIntervalAsync { static constexpr ::std::uintptr_t rva = 0xDFA3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishFadeInIntervalAsync"; using Fn = Fn_m_FinishFadeInIntervalAsync; };
    static ::Cysharp::Threading::Tasks::UniTask m_FinishFadeInIntervalAsync(::Cysharp::Threading::Tasks::UniTaskCompletionSource* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_FINISHFADEININTERVALASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_FINISHFADEININTERVALASYNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_FinishFadeInTailAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::DCHMIMANDOP*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_FinishFadeInTailAsync { static constexpr ::std::uintptr_t rva = 0xDFA3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishFadeInTailAsync"; using Fn = Fn_m_FinishFadeInTailAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_FinishFadeInTailAsync(::DCHMIMANDOP* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_FINISHFADEINTAILASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::DCHMIMANDOP*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_FINISHFADEINTAILASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InvalidateFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InvalidateFadeIn { static constexpr ::std::uintptr_t rva = 0xDFA3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InvalidateFadeIn"; using Fn = Fn_m_InvalidateFadeIn; };
    ::System::Void m_InvalidateFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_INVALIDATEFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_INVALIDATEFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishFadeIn { static constexpr ::std::uintptr_t rva = 0xDFA3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishFadeIn"; using Fn = Fn_m_FinishFadeIn; };
    ::System::Void m_FinishFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_FINISHFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_FINISHFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RestoreAnimationState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RestoreAnimationState { static constexpr ::std::uintptr_t rva = 0xDFA2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestoreAnimationState"; using Fn = Fn_m_RestoreAnimationState; };
    ::System::Void m_RestoreAnimationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESTOREANIMATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESTOREANIMATIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGamepadPickupScreenPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamepadPickupScreenPosition { static constexpr ::std::uintptr_t rva = 0xDFA3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGamepadPickupScreenPosition"; using Fn = Fn_GetGamepadPickupScreenPosition; };
    ::UnityEngine::Vector2 GetGamepadPickupScreenPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GETGAMEPADPICKUPSCREENPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GETGAMEPADPICKUPSCREENPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDragSession = ::System::Void (*)(void*, ::PPCIAAHMFPJ*, const ::MethodInfo*);
    struct Hook_SetDragSession { static constexpr ::std::uintptr_t rva = 0xDFA4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragSession"; using Fn = Fn_SetDragSession; };
    ::System::Void SetDragSession(::PPCIAAHMFPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPCIAAHMFPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGSESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDraggableManager = ::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, const ::MethodInfo*);
    struct Hook_SetDraggableManager { static constexpr ::std::uintptr_t rva = 0xDFA4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDraggableManager"; using Fn = Fn_SetDraggableManager; };
    ::System::Void SetDraggableManager(::RPG::Client::UIDraggableManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGGABLEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGGABLEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNavigationAllowed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNavigationAllowed { static constexpr ::std::uintptr_t rva = 0xDFA4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNavigationAllowed"; using Fn = Fn_SetNavigationAllowed; };
    ::System::Void SetNavigationAllowed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETNAVIGATIONALLOWED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETNAVIGATIONALLOWED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshNavigationSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshNavigationSelected { static constexpr ::std::uintptr_t rva = 0xDFA4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshNavigationSelected"; using Fn = Fn_RefreshNavigationSelected; };
    ::System::Void RefreshNavigationSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REFRESHNAVIGATIONSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REFRESHNAVIGATIONSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInputEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInputEnabled { static constexpr ::std::uintptr_t rva = 0xDFA4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputEnabled"; using Fn = Fn_SetInputEnabled; };
    ::System::Void SetInputEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETINPUTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETINPUTENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearHighlightState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearHighlightState { static constexpr ::std::uintptr_t rva = 0xDFA49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearHighlightState"; using Fn = Fn_ClearHighlightState; };
    ::System::Void ClearHighlightState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CLEARHIGHLIGHTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CLEARHIGHLIGHTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetBaseLayerHighlightState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetBaseLayerHighlightState { static constexpr ::std::uintptr_t rva = 0xDFA4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetBaseLayerHighlightState"; using Fn = Fn_m_ResetBaseLayerHighlightState; };
    ::System::Void m_ResetBaseLayerHighlightState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESETBASELAYERHIGHLIGHTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESETBASELAYERHIGHLIGHTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetHighlightPressAlpha = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetHighlightPressAlpha { static constexpr ::std::uintptr_t rva = 0xDFA4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetHighlightPressAlpha"; using Fn = Fn_m_ResetHighlightPressAlpha; };
    ::System::Void m_ResetHighlightPressAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESETHIGHLIGHTPRESSALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESETHIGHLIGHTPRESSALPHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetChildCanvasGroupAlpha = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetChildCanvasGroupAlpha { static constexpr ::std::uintptr_t rva = 0xDFA4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetChildCanvasGroupAlpha"; using Fn = Fn_m_SetChildCanvasGroupAlpha; };
    ::System::Void m_SetChildCanvasGroupAlpha(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETCHILDCANVASGROUPALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETCHILDCANVASGROUPALPHA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetHoverBlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHoverBlocked { static constexpr ::std::uintptr_t rva = 0xDFA50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHoverBlocked"; using Fn = Fn_SetHoverBlocked; };
    ::System::Void SetHoverBlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETHOVERBLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETHOVERBLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDragPickupState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDragPickupState { static constexpr ::std::uintptr_t rva = 0xDFA51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragPickupState"; using Fn = Fn_SetDragPickupState; };
    ::System::Void SetDragPickupState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGPICKUPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGPICKUPSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNavigationArrowVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNavigationArrowVisible { static constexpr ::std::uintptr_t rva = 0xDFA53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNavigationArrowVisible"; using Fn = Fn_SetNavigationArrowVisible; };
    ::System::Void SetNavigationArrowVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETNAVIGATIONARROWVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETNAVIGATIONARROWVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanBeginDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanBeginDrag { static constexpr ::std::uintptr_t rva = 0xDFA54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanBeginDrag"; using Fn = Fn_CanBeginDrag; };
    ::System::Boolean CanBeginDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CANBEGINDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CANBEGINDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryBeginDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryBeginDrag { static constexpr ::std::uintptr_t rva = 0xDFA5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryBeginDrag"; using Fn = Fn_TryBeginDrag; };
    ::System::Boolean TryBeginDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_TRYBEGINDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_TRYBEGINDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NavigationButton = ::RPG::UINavigation::UINavigationButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavigationButton { static constexpr ::std::uintptr_t rva = 0xDFA55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavigationButton"; using Fn = Fn_get_NavigationButton; };
    ::RPG::UINavigation::UINavigationButton* get_NavigationButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_NAVIGATIONBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_NAVIGATIONBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanNavigate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanNavigate { static constexpr ::std::uintptr_t rva = 0xDFA4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanNavigate"; using Fn = Fn_get_CanNavigate; };
    ::System::Boolean get_CanNavigate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_CANNAVIGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_CANNAVIGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_GamepadPickupRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_GamepadPickupRequested { static constexpr ::std::uintptr_t rva = 0xDFA5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_GamepadPickupRequested"; using Fn = Fn_add_GamepadPickupRequested; };
    ::System::Void add_GamepadPickupRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ADD_GAMEPADPICKUPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ADD_GAMEPADPICKUPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_GamepadPickupRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_GamepadPickupRequested { static constexpr ::std::uintptr_t rva = 0xDFA5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_GamepadPickupRequested"; using Fn = Fn_remove_GamepadPickupRequested; };
    ::System::Void remove_GamepadPickupRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REMOVE_GAMEPADPICKUPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REMOVE_GAMEPADPICKUPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_MousePickupRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_MousePickupRequested { static constexpr ::std::uintptr_t rva = 0xDFA5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_MousePickupRequested"; using Fn = Fn_add_MousePickupRequested; };
    ::System::Void add_MousePickupRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ADD_MOUSEPICKUPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ADD_MOUSEPICKUPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_MousePickupRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_MousePickupRequested { static constexpr ::std::uintptr_t rva = 0xDFA5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_MousePickupRequested"; using Fn = Fn_remove_MousePickupRequested; };
    ::System::Void remove_MousePickupRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REMOVE_MOUSEPICKUPREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_REMOVE_MOUSEPICKUPREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanDrag { static constexpr ::std::uintptr_t rva = 0xDFA4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanDrag"; using Fn = Fn_get_CanDrag; };
    ::System::Boolean get_CanDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_CANDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_CANDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xDFA5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBeginDrag"; using Fn = Fn_m_OnBeginDrag; };
    ::System::Void m_OnBeginDrag(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xDFA5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEndDrag"; using Fn = Fn_m_OnEndDrag; };
    ::System::Void m_OnEndDrag(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPickupPointerDown = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_OnPickupPointerDown { static constexpr ::std::uintptr_t rva = 0xDFA5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPickupPointerDown"; using Fn = Fn_m_OnPickupPointerDown; };
    ::System::Void m_OnPickupPointerDown(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONPICKUPPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONPICKUPPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPickupPointerUp = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_OnPickupPointerUp { static constexpr ::std::uintptr_t rva = 0xDFA5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPickupPointerUp"; using Fn = Fn_m_OnPickupPointerUp; };
    ::System::Void m_OnPickupPointerUp(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONPICKUPPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONPICKUPPOINTERUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPickupClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPickupClick { static constexpr ::std::uintptr_t rva = 0xDFA5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPickupClick"; using Fn = Fn_m_OnPickupClick; };
    ::System::Void m_OnPickupClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONPICKUPCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONPICKUPCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryNotifyDiceCannotUse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryNotifyDiceCannotUse { static constexpr ::std::uintptr_t rva = 0xDFA5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifyDiceCannotUse"; using Fn = Fn_m_TryNotifyDiceCannotUse; };
    ::System::Boolean m_TryNotifyDiceCannotUse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_TRYNOTIFYDICECANNOTUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_TRYNOTIFYDICECANNOTUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyRaycastState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyRaycastState { static constexpr ::std::uintptr_t rva = 0xDFA5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyRaycastState"; using Fn = Fn_m_ApplyRaycastState; };
    ::System::Void m_ApplyRaycastState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYRAYCASTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYRAYCASTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetDragSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetDragSelected { static constexpr ::std::uintptr_t rva = 0xDFA5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetDragSelected"; using Fn = Fn_m_SetDragSelected; };
    ::System::Void m_SetDragSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETDRAGSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelDrag { static constexpr ::std::uintptr_t rva = 0xDFA47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelDrag"; using Fn = Fn_m_CancelDrag; };
    ::System::Void m_CancelDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CANCELDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CANCELDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyInputState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyInputState { static constexpr ::std::uintptr_t rva = 0xDFA4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyInputState"; using Fn = Fn_m_ApplyInputState; };
    ::System::Void m_ApplyInputState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYINPUTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYINPUTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyNavigationState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyNavigationState { static constexpr ::std::uintptr_t rva = 0xDFA4260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyNavigationState"; using Fn = Fn_m_ApplyNavigationState; };
    ::System::Void m_ApplyNavigationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYNAVIGATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYNAVIGATIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, ::HBEHIOFCFEJ*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xDFA5DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(::HBEHIOFCFEJ* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBEHIOFCFEJ*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xDFA6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetView { static constexpr ::std::uintptr_t rva = 0xDFA6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetView"; using Fn = Fn_ResetView; };
    ::System::Void ResetView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESETVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_RESETVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAssignPreviewActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAssignPreviewActive { static constexpr ::std::uintptr_t rva = 0xDFA4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAssignPreviewActive"; using Fn = Fn_SetAssignPreviewActive; };
    ::System::Void SetAssignPreviewActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETASSIGNPREVIEWACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_SETASSIGNPREVIEWACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceItemID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceItemID { static constexpr ::std::uintptr_t rva = 0xDFA3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceItemID"; using Fn = Fn_get_DiceItemID; };
    ::System::Int32 get_DiceItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_DICEITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_GET_DICEITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFA6470u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDFA66D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDFA6790u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDFA6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ApplyView { static constexpr ::std::uintptr_t rva = 0xDFA2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyView"; using Fn = Fn_m_ApplyView; };
    ::System::Void m_ApplyView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyPoints = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ApplyPoints { static constexpr ::std::uintptr_t rva = 0xDFA69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyPoints"; using Fn = Fn_m_ApplyPoints; };
    ::System::Void m_ApplyPoints(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_APPLYPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFreezeNumberEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnFreezeNumberEvent { static constexpr ::std::uintptr_t rva = 0xDFA6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFreezeNumberEvent"; using Fn = Fn_m_OnFreezeNumberEvent; };
    ::System::Void m_OnFreezeNumberEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONFREEZENUMBEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_ONFREEZENUMBEREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelFreezeNumber = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelFreezeNumber { static constexpr ::std::uintptr_t rva = 0xDFA60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelFreezeNumber"; using Fn = Fn_m_CancelFreezeNumber; };
    ::System::Void m_CancelFreezeNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CANCELFREEZENUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEITEM_CANCELFREEZENUMBER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonDiceItem) == 0x130, "MonoDiceyDungeonDiceItem size mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_AssignmentPresentation) == 0x40, "MonoDiceyDungeonDiceItem.m_AssignmentPresentation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_FadeInVersion) == 0x48, "MonoDiceyDungeonDiceItem.m_FadeInVersion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_AnimationVersion) == 0x4C, "MonoDiceyDungeonDiceItem.m_AnimationVersion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_FadeInAnimation) == 0x50, "MonoDiceyDungeonDiceItem.m_FadeInAnimation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_Animator) == 0x58, "MonoDiceyDungeonDiceItem.m_Animator offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, GamepadPickupRequested) == 0x60, "MonoDiceyDungeonDiceItem.GamepadPickupRequested offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, MousePickupRequested) == 0x68, "MonoDiceyDungeonDiceItem.MousePickupRequested offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_UnsubscribePickupClick) == 0x70, "MonoDiceyDungeonDiceItem.m_UnsubscribePickupClick offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_DragSession) == 0x78, "MonoDiceyDungeonDiceItem.m_DragSession offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_DraggableManager) == 0x80, "MonoDiceyDungeonDiceItem.m_DraggableManager offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_PendingDragPointerId) == 0x88, "MonoDiceyDungeonDiceItem.m_PendingDragPointerId offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_PickupPressValid) == 0x8C, "MonoDiceyDungeonDiceItem.m_PickupPressValid offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_PickupPressPosition) == 0x90, "MonoDiceyDungeonDiceItem.m_PickupPressPosition offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_PickupHandledFrame) == 0x98, "MonoDiceyDungeonDiceItem.m_PickupHandledFrame offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_DragChecked) == 0x9C, "MonoDiceyDungeonDiceItem.m_DragChecked offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_DragGhost) == 0x9D, "MonoDiceyDungeonDiceItem.m_DragGhost offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_InputEnabled) == 0x9E, "MonoDiceyDungeonDiceItem.m_InputEnabled offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_NavigationAllowed) == 0x9F, "MonoDiceyDungeonDiceItem.m_NavigationAllowed offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_HoverBlocked) == 0xA0, "MonoDiceyDungeonDiceItem.m_HoverBlocked offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_NavigationButton) == 0xA8, "MonoDiceyDungeonDiceItem.m_NavigationButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_SelectedPos) == 0xB0, "MonoDiceyDungeonDiceItem.m_SelectedPos offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_ArrowContainer) == 0xB8, "MonoDiceyDungeonDiceItem.m_ArrowContainer offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_Button) == 0xC0, "MonoDiceyDungeonDiceItem.m_Button offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_StateSynchronized) == 0xC8, "MonoDiceyDungeonDiceItem.m_StateSynchronized offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_PendingPointsState) == 0xD0, "MonoDiceyDungeonDiceItem.m_PendingPointsState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_FreezeNumberDiceID) == 0xD8, "MonoDiceyDungeonDiceItem.m_FreezeNumberDiceID offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_FreezeNumberAnimation) == 0xE0, "MonoDiceyDungeonDiceItem.m_FreezeNumberAnimation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_FreezeNumberTrigger) == 0xE8, "MonoDiceyDungeonDiceItem.m_FreezeNumberTrigger offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_Data) == 0xF0, "MonoDiceyDungeonDiceItem.m_Data offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_Visible) == 0xF8, "MonoDiceyDungeonDiceItem.m_Visible offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_CanvasGroup) == 0x100, "MonoDiceyDungeonDiceItem.m_CanvasGroup offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_PointsState) == 0x108, "MonoDiceyDungeonDiceItem.m_PointsState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_BanState) == 0x110, "MonoDiceyDungeonDiceItem.m_BanState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_FreezeState) == 0x118, "MonoDiceyDungeonDiceItem.m_FreezeState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_BurnState) == 0x120, "MonoDiceyDungeonDiceItem.m_BurnState offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceItem, m_PreviewState) == 0x128, "MonoDiceyDungeonDiceItem.m_PreviewState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
