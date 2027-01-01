#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/co/ColorBlock.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/na/Navigation.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/se/Selectable__Transition.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sp/SpriteState.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define UNITYENGINE_UI_SELECTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x216B5CA0)
#define UNITYENGINE_UI_SELECTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x216F3540)
#define UNITYENGINE_UI_SELECTABLE_GET_ALLSELECTABLESARRAY_OFFSET UNITYSDK_OFFSET(0x216F1070)
#define UNITYENGINE_UI_SELECTABLE_GET_ALLSELECTABLECOUNT_OFFSET UNITYSDK_OFFSET(0x216F10D0)
#define UNITYENGINE_UI_SELECTABLE_GET_ALLSELECTABLES_OFFSET UNITYSDK_OFFSET(0x216F1100)
#define UNITYENGINE_UI_SELECTABLE_ALLSELECTABLESNOALLOC_OFFSET UNITYSDK_OFFSET(0x216F11C0)
#define UNITYENGINE_UI_SELECTABLE_GET_NAVIGATION_OFFSET UNITYSDK_OFFSET(0x216F1260)
#define UNITYENGINE_UI_SELECTABLE_SET_NAVIGATION_OFFSET UNITYSDK_OFFSET(0x216F1280)
#define UNITYENGINE_UI_SELECTABLE_GET_TRANSITION_OFFSET UNITYSDK_OFFSET(0x216F13E0)
#define UNITYENGINE_UI_SELECTABLE_SET_TRANSITION_OFFSET UNITYSDK_OFFSET(0x216F13F0)
#define UNITYENGINE_UI_SELECTABLE_GET_COLORS_OFFSET UNITYSDK_OFFSET(0x216F14C0)
#define UNITYENGINE_UI_SELECTABLE_SET_COLORS_OFFSET UNITYSDK_OFFSET(0x216F1500)
#define UNITYENGINE_UI_SELECTABLE_GET_SPRITESTATE_OFFSET UNITYSDK_OFFSET(0x216F15F0)
#define UNITYENGINE_UI_SELECTABLE_SET_SPRITESTATE_OFFSET UNITYSDK_OFFSET(0x216F1610)
#define UNITYENGINE_UI_SELECTABLE_GET_ANIMATIONTRIGGERS_OFFSET UNITYSDK_OFFSET(0x216F16E0)
#define UNITYENGINE_UI_SELECTABLE_SET_ANIMATIONTRIGGERS_OFFSET UNITYSDK_OFFSET(0x216F16F0)
#define UNITYENGINE_UI_SELECTABLE_GET_TARGETGRAPHIC_OFFSET UNITYSDK_OFFSET(0x216F1860)
#define UNITYENGINE_UI_SELECTABLE_SET_TARGETGRAPHIC_OFFSET UNITYSDK_OFFSET(0x216F1870)
#define UNITYENGINE_UI_SELECTABLE_GET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x216F19E0)
#define UNITYENGINE_UI_SELECTABLE_SET_INTERACTABLE_OFFSET UNITYSDK_OFFSET(0x216F19F0)
#define UNITYENGINE_UI_SELECTABLE_GET_ISPOINTERINSIDE_OFFSET UNITYSDK_OFFSET(0x216F1AA0)
#define UNITYENGINE_UI_SELECTABLE_SET_ISPOINTERINSIDE_OFFSET UNITYSDK_OFFSET(0x216F1AB0)
#define UNITYENGINE_UI_SELECTABLE_GET_ISPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x216F1AC0)
#define UNITYENGINE_UI_SELECTABLE_SET_ISPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x216F1AD0)
#define UNITYENGINE_UI_SELECTABLE_GET_HASSELECTION_OFFSET UNITYSDK_OFFSET(0x216F1AE0)
#define UNITYENGINE_UI_SELECTABLE_SET_HASSELECTION_OFFSET UNITYSDK_OFFSET(0x216F1AF0)
#define UNITYENGINE_UI_SELECTABLE_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0x216F1B00)
#define UNITYENGINE_UI_SELECTABLE_SET_IMAGE_OFFSET UNITYSDK_OFFSET(0x216F1B40)
#define UNITYENGINE_UI_SELECTABLE_GET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0x216F1B50)
#define UNITYENGINE_UI_SELECTABLE_AWAKE_OFFSET UNITYSDK_OFFSET(0x216F1BE0)
#define UNITYENGINE_UI_SELECTABLE_ONCANVASGROUPCHANGED_OFFSET UNITYSDK_OFFSET(0x216F1C70)
#define UNITYENGINE_UI_SELECTABLE_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x216BD110)
#define UNITYENGINE_UI_SELECTABLE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x216F1F00)
#define UNITYENGINE_UI_SELECTABLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216B8B90)
#define UNITYENGINE_UI_SELECTABLE_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x216F20B0)
#define UNITYENGINE_UI_SELECTABLE_ONSETPROPERTY_OFFSET UNITYSDK_OFFSET(0x216F1350)
#define UNITYENGINE_UI_SELECTABLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216B94A0)
#define UNITYENGINE_UI_SELECTABLE_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0x216F20C0)
#define UNITYENGINE_UI_SELECTABLE_GET_CURRENTSELECTIONSTATE_OFFSET UNITYSDK_OFFSET(0x216F1F90)
#define UNITYENGINE_UI_SELECTABLE_INSTANTCLEARSTATE_OFFSET UNITYSDK_OFFSET(0x216F2160)
#define UNITYENGINE_UI_SELECTABLE_DOSTATETRANSITION_OFFSET UNITYSDK_OFFSET(0x216C6400)
#define UNITYENGINE_UI_SELECTABLE_FINDSELECTABLE_OFFSET UNITYSDK_OFFSET(0x216F28A0)
#define UNITYENGINE_UI_SELECTABLE_GETPOINTONRECTEDGE_OFFSET UNITYSDK_OFFSET(0x216F2F30)
#define UNITYENGINE_UI_SELECTABLE_NAVIGATE_OFFSET UNITYSDK_OFFSET(0x216F3060)
#define UNITYENGINE_UI_SELECTABLE_CLEARONNAVIHANDLER_OFFSET UNITYSDK_OFFSET(0x216F3120)
#define UNITYENGINE_UI_SELECTABLE_GET_ISIGNORENAVI_OFFSET UNITYSDK_OFFSET(0x216F3130)
#define UNITYENGINE_UI_SELECTABLE_SET_ISIGNORENAVI_OFFSET UNITYSDK_OFFSET(0x216F3140)
#define UNITYENGINE_UI_SELECTABLE_FINDSELECTABLEONLEFT_OFFSET UNITYSDK_OFFSET(0x216F0470)
#define UNITYENGINE_UI_SELECTABLE_FINDSELECTABLEONRIGHT_OFFSET UNITYSDK_OFFSET(0x216F0610)
#define UNITYENGINE_UI_SELECTABLE_FINDSELECTABLEONUP_OFFSET UNITYSDK_OFFSET(0x216F07B0)
#define UNITYENGINE_UI_SELECTABLE_FINDSELECTABLEONDOWN_OFFSET UNITYSDK_OFFSET(0x216F0950)
#define UNITYENGINE_UI_SELECTABLE_ONMOVE_OFFSET UNITYSDK_OFFSET(0x216F01D0)
#define UNITYENGINE_UI_SELECTABLE_STARTCOLORTWEEN_OFFSET UNITYSDK_OFFSET(0x216F2270)
#define UNITYENGINE_UI_SELECTABLE_DOSPRITESWAP_OFFSET UNITYSDK_OFFSET(0x216F2340)
#define UNITYENGINE_UI_SELECTABLE_TRIGGERANIMATION_OFFSET UNITYSDK_OFFSET(0x216F2440)
#define UNITYENGINE_UI_SELECTABLE_ISHIGHLIGHTED_OFFSET UNITYSDK_OFFSET(0x216F3150)
#define UNITYENGINE_UI_SELECTABLE_ISPRESSED_OFFSET UNITYSDK_OFFSET(0x216F3200)
#define UNITYENGINE_UI_SELECTABLE_EVALUATEANDTRANSITIONTOSELECTIONSTATE_OFFSET UNITYSDK_OFFSET(0x216F32A0)
#define UNITYENGINE_UI_SELECTABLE_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x216BDE00)
#define UNITYENGINE_UI_SELECTABLE_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x216EFFC0)
#define UNITYENGINE_UI_SELECTABLE_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x216F33C0)
#define UNITYENGINE_UI_SELECTABLE_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x216F33D0)
#define UNITYENGINE_UI_SELECTABLE_ONSELECT_OFFSET UNITYSDK_OFFSET(0x216C6300)
#define UNITYENGINE_UI_SELECTABLE_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x216C6370)
#define UNITYENGINE_UI_SELECTABLE_SELECT_OFFSET UNITYSDK_OFFSET(0x216F33E0)
#define UNITYENGINE_UI_SELECTABLE_SETISPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x216F34E0)
#define UNITYENGINE_UI_SELECTABLE_GETISPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x216F34F0)
#define UNITYENGINE_UI_SELECTABLE_ISPOINTERINSIDE_OFFSET UNITYSDK_OFFSET(0x216F3500)
#define UNITYENGINE_UI_SELECTABLE_GETHASSELECTION_OFFSET UNITYSDK_OFFSET(0x216F3510)
#define UNITYENGINE_UI_SELECTABLE_SETHASSELECTION_OFFSET UNITYSDK_OFFSET(0x216F3520)
#define UNITYENGINE_UI_SELECTABLE_REDIRECTSTATE_OFFSET UNITYSDK_OFFSET(0x216F3530)

namespace UnityEngine::UI {
namespace offsets {
struct Selectable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6862u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnableCalled = 0x18u;
    static constexpr ::std::size_t kField_m_Navigation = 0x20u;
    static constexpr ::std::size_t kField_m_Transition = 0x48u;
    static constexpr ::std::size_t kField_m_Colors = 0x4Cu;
    static constexpr ::std::size_t kField_m_SpriteState = 0xA8u;
    static constexpr ::std::size_t kField_m_AnimationTriggers = 0xC8u;
    static constexpr ::std::size_t kField_m_Interactable = 0xD0u;
    static constexpr ::std::size_t kField_m_TargetGraphic = 0xD8u;
    static constexpr ::std::size_t kField_m_GroupsAllowInteraction = 0xE0u;
    static constexpr ::std::size_t kField_m_CurrentIndex = 0xE4u;
    static constexpr ::std::size_t kField__isPointerInside_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField__isPointerDown_k_u_BackingField = 0xE9u;
    static constexpr ::std::size_t kField__hasSelection_k_u_BackingField = 0xEAu;
    static constexpr ::std::size_t kField_m_CanvasGroupCache = 0xF0u;
    static constexpr ::std::size_t kField_OnNaviHandler = 0xF8u;
    static constexpr ::std::size_t kField_isIgnoreNavi = 0x100u;
    static constexpr ::std::uint32_t kStatic_s_Selectables = 0x27CA0u;
    static constexpr ::std::uint32_t kStatic_s_SelectableCount = 0x8640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216B5CA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216F3540u;
    static constexpr ::std::uintptr_t kRva_get_allSelectablesArray = 0x216F1070u;
    static constexpr ::std::uintptr_t kRva_get_allSelectableCount = 0x216F10D0u;
    static constexpr ::std::uintptr_t kRva_get_allSelectables = 0x216F1100u;
    static constexpr ::std::uintptr_t kRva_AllSelectablesNoAlloc = 0x216F11C0u;
    static constexpr ::std::uintptr_t kRva_get_navigation = 0x216F1260u;
    static constexpr ::std::uintptr_t kRva_set_navigation = 0x216F1280u;
    static constexpr ::std::uintptr_t kRva_get_transition = 0x216F13E0u;
    static constexpr ::std::uintptr_t kRva_set_transition = 0x216F13F0u;
    static constexpr ::std::uintptr_t kRva_get_colors = 0x216F14C0u;
    static constexpr ::std::uintptr_t kRva_set_colors = 0x216F1500u;
    static constexpr ::std::uintptr_t kRva_get_spriteState = 0x216F15F0u;
    static constexpr ::std::uintptr_t kRva_set_spriteState = 0x216F1610u;
    static constexpr ::std::uintptr_t kRva_get_animationTriggers = 0x216F16E0u;
    static constexpr ::std::uintptr_t kRva_set_animationTriggers = 0x216F16F0u;
    static constexpr ::std::uintptr_t kRva_get_targetGraphic = 0x216F1860u;
    static constexpr ::std::uintptr_t kRva_set_targetGraphic = 0x216F1870u;
    static constexpr ::std::uintptr_t kRva_get_interactable = 0x216F19E0u;
    static constexpr ::std::uintptr_t kRva_set_interactable = 0x216F19F0u;
    static constexpr ::std::uintptr_t kRva_get_isPointerInside = 0x216F1AA0u;
    static constexpr ::std::uintptr_t kRva_set_isPointerInside = 0x216F1AB0u;
    static constexpr ::std::uintptr_t kRva_get_isPointerDown = 0x216F1AC0u;
    static constexpr ::std::uintptr_t kRva_set_isPointerDown = 0x216F1AD0u;
    static constexpr ::std::uintptr_t kRva_get_hasSelection = 0x216F1AE0u;
    static constexpr ::std::uintptr_t kRva_set_hasSelection = 0x216F1AF0u;
    static constexpr ::std::uintptr_t kRva_get_image = 0x216F1B00u;
    static constexpr ::std::uintptr_t kRva_set_image = 0x216F1B40u;
    static constexpr ::std::uintptr_t kRva_get_animator = 0x216F1B50u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x216F1BE0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnCanvasGroupChanged = 0x216F1C70u;
    static constexpr ::std::uintptr_t kRva_IsInteractable = 0x216BD110u;
    static constexpr int kSlot_IsInteractable = 25;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x216F1F00u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216B8B90u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0x216F20B0u;
    static constexpr int kSlot_OnTransformParentChanged = 14;
    static constexpr ::std::uintptr_t kRva_OnSetProperty = 0x216F1350u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216B94A0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0x216F20C0u;
    static constexpr int kSlot_OnLightweightActivate = 8;
    static constexpr ::std::uintptr_t kRva_get_currentSelectionState = 0x216F1F90u;
    static constexpr ::std::uintptr_t kRva_InstantClearState = 0x216F2160u;
    static constexpr int kSlot_InstantClearState = 26;
    static constexpr ::std::uintptr_t kRva_DoStateTransition = 0x216C6400u;
    static constexpr int kSlot_DoStateTransition = 27;
    static constexpr ::std::uintptr_t kRva_FindSelectable = 0x216F28A0u;
    static constexpr ::std::uintptr_t kRva_GetPointOnRectEdge = 0x216F2F30u;
    static constexpr ::std::uintptr_t kRva_Navigate = 0x216F3060u;
    static constexpr ::std::uintptr_t kRva_ClearOnNaviHandler = 0x216F3120u;
    static constexpr ::std::uintptr_t kRva_get_IsIgnoreNavi = 0x216F3130u;
    static constexpr ::std::uintptr_t kRva_set_IsIgnoreNavi = 0x216F3140u;
    static constexpr ::std::uintptr_t kRva_FindSelectableOnLeft = 0x216F0470u;
    static constexpr int kSlot_FindSelectableOnLeft = 28;
    static constexpr ::std::uintptr_t kRva_FindSelectableOnRight = 0x216F0610u;
    static constexpr int kSlot_FindSelectableOnRight = 29;
    static constexpr ::std::uintptr_t kRva_FindSelectableOnUp = 0x216F07B0u;
    static constexpr int kSlot_FindSelectableOnUp = 30;
    static constexpr ::std::uintptr_t kRva_FindSelectableOnDown = 0x216F0950u;
    static constexpr int kSlot_FindSelectableOnDown = 31;
    static constexpr ::std::uintptr_t kRva_OnMove = 0x216F01D0u;
    static constexpr int kSlot_OnMove = 32;
    static constexpr ::std::uintptr_t kRva_StartColorTween = 0x216F2270u;
    static constexpr ::std::uintptr_t kRva_DoSpriteSwap = 0x216F2340u;
    static constexpr ::std::uintptr_t kRva_TriggerAnimation = 0x216F2440u;
    static constexpr ::std::uintptr_t kRva_IsHighlighted = 0x216F3150u;
    static constexpr ::std::uintptr_t kRva_IsPressed = 0x216F3200u;
    static constexpr ::std::uintptr_t kRva_EvaluateAndTransitionToSelectionState = 0x216F32A0u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0x216BDE00u;
    static constexpr int kSlot_OnPointerDown = 33;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0x216EFFC0u;
    static constexpr int kSlot_OnPointerUp = 34;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0x216F33C0u;
    static constexpr int kSlot_OnPointerEnter = 35;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0x216F33D0u;
    static constexpr int kSlot_OnPointerExit = 36;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0x216C6300u;
    static constexpr int kSlot_OnSelect = 37;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0x216C6370u;
    static constexpr int kSlot_OnDeselect = 38;
    static constexpr ::std::uintptr_t kRva_Select = 0x216F33E0u;
    static constexpr int kSlot_Select = 39;
    static constexpr ::std::uintptr_t kRva_SetIsPointerDown = 0x216F34E0u;
    static constexpr ::std::uintptr_t kRva_GetIsPointerDown = 0x216F34F0u;
    static constexpr ::std::uintptr_t kRva_IsPointerInside = 0x216F3500u;
    static constexpr ::std::uintptr_t kRva_GetHasSelection = 0x216F3510u;
    static constexpr ::std::uintptr_t kRva_SetHasSelection = 0x216F3520u;
    static constexpr ::std::uintptr_t kRva_RedirectState = 0x216F3530u;
    static constexpr int kSlot_RedirectState = 40;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Selectable_TypeDefinitionIndex = 6862u;
#pragma pack(push, 1)
class Selectable : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    using Transition = ::UnityEngine::UI::Selectable__Transition;
    using SelectionState = ::UnityEngine::UI::Selectable__SelectionState;
    ::System::Boolean m_EnableCalled; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::UI::Navigation m_Navigation; // 0x20
    ::UnityEngine::UI::Selectable__Transition m_Transition; // 0x48
    ::UnityEngine::UI::ColorBlock m_Colors; // 0x4C
    ::std::uint8_t _pad_0xA4[0x4];
    ::UnityEngine::UI::SpriteState m_SpriteState; // 0xA8
    ::UnityEngine::UI::AnimationTriggers* m_AnimationTriggers; // 0xC8
    ::System::Boolean m_Interactable; // 0xD0
    ::std::uint8_t _pad_0xD1[0x7];
    ::UnityEngine::UI::Graphic* m_TargetGraphic; // 0xD8
    ::System::Boolean m_GroupsAllowInteraction; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Int32 m_CurrentIndex; // 0xE4
    ::System::Boolean _isPointerInside_k_u_BackingField; // 0xE8
    ::System::Boolean _isPointerDown_k_u_BackingField; // 0xE9
    ::System::Boolean _hasSelection_k_u_BackingField; // 0xEA
    ::std::uint8_t _pad_0xEB[0x5];
    ::Il2CppList<::UnityEngine::CanvasGroup*>* m_CanvasGroupCache; // 0xF0
    ::Il2CppObject* OnNaviHandler; // 0xF8
    ::System::Boolean isIgnoreNavi; // 0x100
    ::std::uint8_t _tail_pad_0x101[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::UI::Selectable*>** StaticGet_s_Selectables() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::UI::Selectable*>**>(::Il2CppClass::GetStaticFieldFromIndex(Selectable_TypeDefinitionIndex, 0x27CA0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_SelectableCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Selectable_TypeDefinitionIndex, 0x8640u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216B5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216F3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_allSelectablesArray = ::Il2CppArray<::UnityEngine::UI::Selectable*>* (*)(const ::MethodInfo*);
    struct Hook_get_allSelectablesArray { static constexpr ::std::uintptr_t rva = 0x216F1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allSelectablesArray"; using Fn = Fn_get_allSelectablesArray; };
    static ::Il2CppArray<::UnityEngine::UI::Selectable*>* get_allSelectablesArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_ALLSELECTABLESARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::UI::Selectable*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_ALLSELECTABLESARRAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_allSelectableCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_allSelectableCount { static constexpr ::std::uintptr_t rva = 0x216F10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allSelectableCount"; using Fn = Fn_get_allSelectableCount; };
    static ::System::Int32 get_allSelectableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_ALLSELECTABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_ALLSELECTABLECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_allSelectables = ::Il2CppList<::UnityEngine::UI::Selectable*>* (*)(const ::MethodInfo*);
    struct Hook_get_allSelectables { static constexpr ::std::uintptr_t rva = 0x216F1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allSelectables"; using Fn = Fn_get_allSelectables; };
    static ::Il2CppList<::UnityEngine::UI::Selectable*>* get_allSelectables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_ALLSELECTABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::UI::Selectable*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_ALLSELECTABLES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AllSelectablesNoAlloc = ::System::Int32 (*)(::Il2CppArray<::UnityEngine::UI::Selectable*>*, const ::MethodInfo*);
    struct Hook_AllSelectablesNoAlloc { static constexpr ::std::uintptr_t rva = 0x216F11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllSelectablesNoAlloc"; using Fn = Fn_AllSelectablesNoAlloc; };
    static ::System::Int32 AllSelectablesNoAlloc(::Il2CppArray<::UnityEngine::UI::Selectable*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ALLSELECTABLESNOALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::UnityEngine::UI::Selectable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ALLSELECTABLESNOALLOC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_navigation = ::UnityEngine::UI::Navigation (*)(void*, const ::MethodInfo*);
    struct Hook_get_navigation { static constexpr ::std::uintptr_t rva = 0x216F1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_navigation"; using Fn = Fn_get_navigation; };
    ::UnityEngine::UI::Navigation get_navigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_NAVIGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Navigation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_NAVIGATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_navigation = ::System::Void (*)(void*, ::UnityEngine::UI::Navigation, const ::MethodInfo*);
    struct Hook_set_navigation { static constexpr ::std::uintptr_t rva = 0x216F1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_navigation"; using Fn = Fn_set_navigation; };
    ::System::Void set_navigation(::UnityEngine::UI::Navigation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SET_NAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Navigation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SET_NAVIGATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_transition = ::UnityEngine::UI::Selectable__Transition (*)(void*, const ::MethodInfo*);
    struct Hook_get_transition { static constexpr ::std::uintptr_t rva = 0x216F13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transition"; using Fn = Fn_get_transition; };
    ::UnityEngine::UI::Selectable__Transition get_transition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_TRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable__Transition (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_TRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_transition = ::System::Void (*)(void*, ::UnityEngine::UI::Selectable__Transition, const ::MethodInfo*);
    struct Hook_set_transition { static constexpr ::std::uintptr_t rva = 0x216F13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_transition"; using Fn = Fn_set_transition; };
    ::System::Void set_transition(::UnityEngine::UI::Selectable__Transition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SET_TRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Selectable__Transition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SET_TRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colors = ::UnityEngine::UI::ColorBlock (*)(void*, const ::MethodInfo*);
    struct Hook_get_colors { static constexpr ::std::uintptr_t rva = 0x216F14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colors"; using Fn = Fn_get_colors; };
    ::UnityEngine::UI::ColorBlock get_colors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_COLORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ColorBlock (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_COLORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colors = ::System::Void (*)(void*, ::UnityEngine::UI::ColorBlock, const ::MethodInfo*);
    struct Hook_set_colors { static constexpr ::std::uintptr_t rva = 0x216F1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colors"; using Fn = Fn_set_colors; };
    ::System::Void set_colors(::UnityEngine::UI::ColorBlock a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SET_COLORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ColorBlock, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SET_COLORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_spriteState = ::UnityEngine::UI::SpriteState (*)(void*, const ::MethodInfo*);
    struct Hook_get_spriteState { static constexpr ::std::uintptr_t rva = 0x216F15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spriteState"; using Fn = Fn_get_spriteState; };
    ::UnityEngine::UI::SpriteState get_spriteState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_SPRITESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::SpriteState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_SPRITESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spriteState = ::System::Void (*)(void*, ::UnityEngine::UI::SpriteState, const ::MethodInfo*);
    struct Hook_set_spriteState { static constexpr ::std::uintptr_t rva = 0x216F1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spriteState"; using Fn = Fn_set_spriteState; };
    ::System::Void set_spriteState(::UnityEngine::UI::SpriteState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SET_SPRITESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::SpriteState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SET_SPRITESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_animationTriggers = ::UnityEngine::UI::AnimationTriggers* (*)(void*, const ::MethodInfo*);
    struct Hook_get_animationTriggers { static constexpr ::std::uintptr_t rva = 0x216F16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_animationTriggers"; using Fn = Fn_get_animationTriggers; };
    ::UnityEngine::UI::AnimationTriggers* get_animationTriggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_ANIMATIONTRIGGERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::AnimationTriggers* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_ANIMATIONTRIGGERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_animationTriggers = ::System::Void (*)(void*, ::UnityEngine::UI::AnimationTriggers*, const ::MethodInfo*);
    struct Hook_set_animationTriggers { static constexpr ::std::uintptr_t rva = 0x216F16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_animationTriggers"; using Fn = Fn_set_animationTriggers; };
    ::System::Void set_animationTriggers(::UnityEngine::UI::AnimationTriggers* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SET_ANIMATIONTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::AnimationTriggers*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SET_ANIMATIONTRIGGERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_targetGraphic = ::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*);
    struct Hook_get_targetGraphic { static constexpr ::std::uintptr_t rva = 0x216F1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_targetGraphic"; using Fn = Fn_get_targetGraphic; };
    ::UnityEngine::UI::Graphic* get_targetGraphic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_TARGETGRAPHIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Graphic* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_TARGETGRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_targetGraphic = ::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*);
    struct Hook_set_targetGraphic { static constexpr ::std::uintptr_t rva = 0x216F1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_targetGraphic"; using Fn = Fn_set_targetGraphic; };
    ::System::Void set_targetGraphic(::UnityEngine::UI::Graphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SET_TARGETGRAPHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SET_TARGETGRAPHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_interactable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_interactable { static constexpr ::std::uintptr_t rva = 0x216F19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_interactable"; using Fn = Fn_get_interactable; };
    ::System::Boolean get_interactable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_INTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_INTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_interactable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_interactable { static constexpr ::std::uintptr_t rva = 0x216F19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_interactable"; using Fn = Fn_set_interactable; };
    ::System::Void set_interactable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SET_INTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SET_INTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isPointerInside = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isPointerInside { static constexpr ::std::uintptr_t rva = 0x216F1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isPointerInside"; using Fn = Fn_get_isPointerInside; };
    ::System::Boolean get_isPointerInside(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_ISPOINTERINSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_ISPOINTERINSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isPointerInside = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isPointerInside { static constexpr ::std::uintptr_t rva = 0x216F1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isPointerInside"; using Fn = Fn_set_isPointerInside; };
    ::System::Void set_isPointerInside(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SET_ISPOINTERINSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SET_ISPOINTERINSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isPointerDown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isPointerDown { static constexpr ::std::uintptr_t rva = 0x216F1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isPointerDown"; using Fn = Fn_get_isPointerDown; };
    ::System::Boolean get_isPointerDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_ISPOINTERDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_ISPOINTERDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isPointerDown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isPointerDown { static constexpr ::std::uintptr_t rva = 0x216F1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isPointerDown"; using Fn = Fn_set_isPointerDown; };
    ::System::Void set_isPointerDown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SET_ISPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SET_ISPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasSelection { static constexpr ::std::uintptr_t rva = 0x216F1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasSelection"; using Fn = Fn_get_hasSelection; };
    ::System::Boolean get_hasSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_HASSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_HASSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasSelection = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasSelection { static constexpr ::std::uintptr_t rva = 0x216F1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasSelection"; using Fn = Fn_set_hasSelection; };
    ::System::Void set_hasSelection(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SET_HASSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SET_HASSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_image = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_image { static constexpr ::std::uintptr_t rva = 0x216F1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_image"; using Fn = Fn_get_image; };
    ::UnityEngine::UI::Image* get_image(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_IMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_image = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_set_image { static constexpr ::std::uintptr_t rva = 0x216F1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_image"; using Fn = Fn_set_image; };
    ::System::Void set_image(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SET_IMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SET_IMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_animator = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_animator { static constexpr ::std::uintptr_t rva = 0x216F1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_animator"; using Fn = Fn_get_animator; };
    ::UnityEngine::Animator* get_animator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_ANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_ANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x216F1BE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnCanvasGroupChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCanvasGroupChanged { static constexpr ::std::uintptr_t rva = 0x216F1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCanvasGroupChanged"; using Fn = Fn_OnCanvasGroupChanged; };
    ::System::Void OnCanvasGroupChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONCANVASGROUPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONCANVASGROUPCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInteractable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInteractable { static constexpr ::std::uintptr_t rva = 0x216BD110u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IsInteractable"; using Fn = Fn_IsInteractable; };
    ::System::Boolean IsInteractable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ISINTERACTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ISINTERACTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInteractable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x216F1F00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216B8B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x216F20B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnSetProperty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSetProperty { static constexpr ::std::uintptr_t rva = 0x216F1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSetProperty"; using Fn = Fn_OnSetProperty; };
    ::System::Void OnSetProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONSETPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONSETPROPERTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216B94A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0x216F20C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLightweightActivate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_currentSelectionState = ::UnityEngine::UI::Selectable__SelectionState (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentSelectionState { static constexpr ::std::uintptr_t rva = 0x216F1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentSelectionState"; using Fn = Fn_get_currentSelectionState; };
    ::UnityEngine::UI::Selectable__SelectionState get_currentSelectionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_CURRENTSELECTIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable__SelectionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_CURRENTSELECTIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InstantClearState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InstantClearState { static constexpr ::std::uintptr_t rva = 0x216F2160u; static constexpr int slot = 26; static constexpr ::std::string_view name = "InstantClearState"; using Fn = Fn_InstantClearState; };
    ::System::Void InstantClearState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_INSTANTCLEARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_INSTANTCLEARSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InstantClearState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_DoStateTransition = ::System::Void (*)(void*, ::UnityEngine::UI::Selectable__SelectionState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DoStateTransition { static constexpr ::std::uintptr_t rva = 0x216C6400u; static constexpr int slot = 27; static constexpr ::std::string_view name = "DoStateTransition"; using Fn = Fn_DoStateTransition; };
    ::System::Void DoStateTransition(::UnityEngine::UI::Selectable__SelectionState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_DOSTATETRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Selectable__SelectionState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_DOSTATETRANSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoStateTransition(::UnityEngine::UI::Selectable__SelectionState a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_FindSelectable = ::UnityEngine::UI::Selectable* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FindSelectable { static constexpr ::std::uintptr_t rva = 0x216F28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSelectable"; using Fn = Fn_FindSelectable; };
    ::UnityEngine::UI::Selectable* FindSelectable(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_FINDSELECTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_FINDSELECTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPointOnRectEdge = ::UnityEngine::Vector3 (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetPointOnRectEdge { static constexpr ::std::uintptr_t rva = 0x216F2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointOnRectEdge"; using Fn = Fn_GetPointOnRectEdge; };
    static ::UnityEngine::Vector3 GetPointOnRectEdge(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GETPOINTONRECTEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GETPOINTONRECTEDGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Navigate = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, ::UnityEngine::UI::Selectable*, const ::MethodInfo*);
    struct Hook_Navigate { static constexpr ::std::uintptr_t rva = 0x216F3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Navigate"; using Fn = Fn_Navigate; };
    ::System::Void Navigate(::UnityEngine::EventSystems::AxisEventData* a1, ::UnityEngine::UI::Selectable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_NAVIGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, ::UnityEngine::UI::Selectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_NAVIGATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearOnNaviHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOnNaviHandler { static constexpr ::std::uintptr_t rva = 0x216F3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOnNaviHandler"; using Fn = Fn_ClearOnNaviHandler; };
    ::System::Void ClearOnNaviHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_CLEARONNAVIHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_CLEARONNAVIHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsIgnoreNavi = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIgnoreNavi { static constexpr ::std::uintptr_t rva = 0x216F3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIgnoreNavi"; using Fn = Fn_get_IsIgnoreNavi; };
    ::System::Boolean get_IsIgnoreNavi(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GET_ISIGNORENAVI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GET_ISIGNORENAVI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsIgnoreNavi = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsIgnoreNavi { static constexpr ::std::uintptr_t rva = 0x216F3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsIgnoreNavi"; using Fn = Fn_set_IsIgnoreNavi; };
    ::System::Void set_IsIgnoreNavi(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SET_ISIGNORENAVI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SET_ISIGNORENAVI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindSelectableOnLeft = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_FindSelectableOnLeft { static constexpr ::std::uintptr_t rva = 0x216F0470u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FindSelectableOnLeft"; using Fn = Fn_FindSelectableOnLeft; };
    ::UnityEngine::UI::Selectable* FindSelectableOnLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_FINDSELECTABLEONLEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_FINDSELECTABLEONLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::Selectable* CallVirtual_FindSelectableOnLeft() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Selectable*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_FindSelectableOnRight = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_FindSelectableOnRight { static constexpr ::std::uintptr_t rva = 0x216F0610u; static constexpr int slot = 29; static constexpr ::std::string_view name = "FindSelectableOnRight"; using Fn = Fn_FindSelectableOnRight; };
    ::UnityEngine::UI::Selectable* FindSelectableOnRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_FINDSELECTABLEONRIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_FINDSELECTABLEONRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::Selectable* CallVirtual_FindSelectableOnRight() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Selectable*>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_FindSelectableOnUp = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_FindSelectableOnUp { static constexpr ::std::uintptr_t rva = 0x216F07B0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "FindSelectableOnUp"; using Fn = Fn_FindSelectableOnUp; };
    ::UnityEngine::UI::Selectable* FindSelectableOnUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_FINDSELECTABLEONUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_FINDSELECTABLEONUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::Selectable* CallVirtual_FindSelectableOnUp() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Selectable*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_FindSelectableOnDown = ::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*);
    struct Hook_FindSelectableOnDown { static constexpr ::std::uintptr_t rva = 0x216F0950u; static constexpr int slot = 31; static constexpr ::std::string_view name = "FindSelectableOnDown"; using Fn = Fn_FindSelectableOnDown; };
    ::UnityEngine::UI::Selectable* FindSelectableOnDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_FINDSELECTABLEONDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Selectable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_FINDSELECTABLEONDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::Selectable* CallVirtual_FindSelectableOnDown() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::Selectable*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_OnMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_OnMove { static constexpr ::std::uintptr_t rva = 0x216F01D0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OnMove"; using Fn = Fn_OnMove; };
    ::System::Void OnMove(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMove(::UnityEngine::EventSystems::AxisEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_StartColorTween = ::System::Void (*)(void*, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartColorTween { static constexpr ::std::uintptr_t rva = 0x216F2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartColorTween"; using Fn = Fn_StartColorTween; };
    ::System::Void StartColorTween(::UnityEngine::Color a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_STARTCOLORTWEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_STARTCOLORTWEEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoSpriteSwap = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_DoSpriteSwap { static constexpr ::std::uintptr_t rva = 0x216F2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSpriteSwap"; using Fn = Fn_DoSpriteSwap; };
    ::System::Void DoSpriteSwap(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_DOSPRITESWAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_DOSPRITESWAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerAnimation = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerAnimation { static constexpr ::std::uintptr_t rva = 0x216F2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAnimation"; using Fn = Fn_TriggerAnimation; };
    ::System::Void TriggerAnimation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_TRIGGERANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_TRIGGERANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsHighlighted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHighlighted { static constexpr ::std::uintptr_t rva = 0x216F3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHighlighted"; using Fn = Fn_IsHighlighted; };
    ::System::Boolean IsHighlighted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ISHIGHLIGHTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ISHIGHLIGHTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPressed { static constexpr ::std::uintptr_t rva = 0x216F3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPressed"; using Fn = Fn_IsPressed; };
    ::System::Boolean IsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ISPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EvaluateAndTransitionToSelectionState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EvaluateAndTransitionToSelectionState { static constexpr ::std::uintptr_t rva = 0x216F32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateAndTransitionToSelectionState"; using Fn = Fn_EvaluateAndTransitionToSelectionState; };
    ::System::Void EvaluateAndTransitionToSelectionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_EVALUATEANDTRANSITIONTOSELECTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_EVALUATEANDTRANSITIONTOSELECTIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0x216BDE00u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0x216EFFC0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0x216F33C0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0x216F33D0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0x216C6300u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0x216C6370u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_Select = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0x216F33E0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Select() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_SetIsPointerDown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsPointerDown { static constexpr ::std::uintptr_t rva = 0x216F34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsPointerDown"; using Fn = Fn_SetIsPointerDown; };
    ::System::Void SetIsPointerDown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SETISPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SETISPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIsPointerDown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsPointerDown { static constexpr ::std::uintptr_t rva = 0x216F34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsPointerDown"; using Fn = Fn_GetIsPointerDown; };
    ::System::Boolean GetIsPointerDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GETISPOINTERDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GETISPOINTERDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPointerInside = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPointerInside { static constexpr ::std::uintptr_t rva = 0x216F3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointerInside"; using Fn = Fn_IsPointerInside; };
    ::System::Boolean IsPointerInside(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_ISPOINTERINSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_ISPOINTERINSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHasSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetHasSelection { static constexpr ::std::uintptr_t rva = 0x216F3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHasSelection"; using Fn = Fn_GetHasSelection; };
    ::System::Boolean GetHasSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_GETHASSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_GETHASSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHasSelection = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHasSelection { static constexpr ::std::uintptr_t rva = 0x216F3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHasSelection"; using Fn = Fn_SetHasSelection; };
    ::System::Void SetHasSelection(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_SETHASSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_SETHASSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RedirectState = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_RedirectState { static constexpr ::std::uintptr_t rva = 0x216F3530u; static constexpr int slot = 40; static constexpr ::std::string_view name = "RedirectState"; using Fn = Fn_RedirectState; };
    ::System::Int32 RedirectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_SELECTABLE_REDIRECTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_SELECTABLE_REDIRECTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_RedirectState() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Selectable) == 0x108, "Selectable size mismatch");
static_assert(offsetof(Selectable, m_EnableCalled) == 0x18, "Selectable.m_EnableCalled offset mismatch");
static_assert(offsetof(Selectable, m_Navigation) == 0x20, "Selectable.m_Navigation offset mismatch");
static_assert(offsetof(Selectable, m_Transition) == 0x48, "Selectable.m_Transition offset mismatch");
static_assert(offsetof(Selectable, m_Colors) == 0x4C, "Selectable.m_Colors offset mismatch");
static_assert(offsetof(Selectable, m_SpriteState) == 0xA8, "Selectable.m_SpriteState offset mismatch");
static_assert(offsetof(Selectable, m_AnimationTriggers) == 0xC8, "Selectable.m_AnimationTriggers offset mismatch");
static_assert(offsetof(Selectable, m_Interactable) == 0xD0, "Selectable.m_Interactable offset mismatch");
static_assert(offsetof(Selectable, m_TargetGraphic) == 0xD8, "Selectable.m_TargetGraphic offset mismatch");
static_assert(offsetof(Selectable, m_GroupsAllowInteraction) == 0xE0, "Selectable.m_GroupsAllowInteraction offset mismatch");
static_assert(offsetof(Selectable, m_CurrentIndex) == 0xE4, "Selectable.m_CurrentIndex offset mismatch");
static_assert(offsetof(Selectable, _isPointerInside_k_u_BackingField) == 0xE8, "Selectable._isPointerInside_k_u_BackingField offset mismatch");
static_assert(offsetof(Selectable, _isPointerDown_k_u_BackingField) == 0xE9, "Selectable._isPointerDown_k_u_BackingField offset mismatch");
static_assert(offsetof(Selectable, _hasSelection_k_u_BackingField) == 0xEA, "Selectable._hasSelection_k_u_BackingField offset mismatch");
static_assert(offsetof(Selectable, m_CanvasGroupCache) == 0xF0, "Selectable.m_CanvasGroupCache offset mismatch");
static_assert(offsetof(Selectable, OnNaviHandler) == 0xF8, "Selectable.OnNaviHandler offset mismatch");
static_assert(offsetof(Selectable, isIgnoreNavi) == 0x100, "Selectable.isIgnoreNavi offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
