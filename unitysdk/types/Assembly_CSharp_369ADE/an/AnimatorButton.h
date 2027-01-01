#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AnimatorButtonCheckMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bu/ButtonInputDevice.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomButton.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIButtonSoundType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_ANIMATORBUTTON_CTOR_OFFSET UNITYSDK_OFFSET(0xD8CE6E0)
#define RPG_CLIENT_ANIMATORBUTTON_CCTOR_OFFSET UNITYSDK_OFFSET(0xD8CE770)
#define RPG_CLIENT_ANIMATORBUTTON_GET_ACCEPTEDINPUTDEVICE_OFFSET UNITYSDK_OFFSET(0xD8CBA20)
#define RPG_CLIENT_ANIMATORBUTTON_SET_ACCEPTEDINPUTDEVICE_OFFSET UNITYSDK_OFFSET(0xD8CBA30)
#define RPG_CLIENT_ANIMATORBUTTON_GET_ISINFAKEDISABLESTATE_OFFSET UNITYSDK_OFFSET(0xD8CBA40)
#define RPG_CLIENT_ANIMATORBUTTON_SET_ISINFAKEDISABLESTATE_OFFSET UNITYSDK_OFFSET(0xD8CBA90)
#define RPG_CLIENT_ANIMATORBUTTON_REDIRECTSTATE_OFFSET UNITYSDK_OFFSET(0xD8CBC90)
#define RPG_CLIENT_ANIMATORBUTTON_GET_ANIMATORBUTTONMODE_OFFSET UNITYSDK_OFFSET(0xD8CBF50)
#define RPG_CLIENT_ANIMATORBUTTON_SET_ANIMATORBUTTONMODE_OFFSET UNITYSDK_OFFSET(0xD8CBFA0)
#define RPG_CLIENT_ANIMATORBUTTON_AWAKE_OFFSET UNITYSDK_OFFSET(0xD8CC010)
#define RPG_CLIENT_ANIMATORBUTTON_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD8CC580)
#define RPG_CLIENT_ANIMATORBUTTON_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD8CC8A0)
#define RPG_CLIENT_ANIMATORBUTTON_FORBIDCLICK_OFFSET UNITYSDK_OFFSET(0xD8CC970)
#define RPG_CLIENT_ANIMATORBUTTON_ISINFORBIDCLICKMODE_OFFSET UNITYSDK_OFFSET(0xD8CBE20)
#define RPG_CLIENT_ANIMATORBUTTON_GET_ISUSECHECKER_OFFSET UNITYSDK_OFFSET(0xD8CC9C0)
#define RPG_CLIENT_ANIMATORBUTTON_SPAWNED_OFFSET UNITYSDK_OFFSET(0xD8CCA30)
#define RPG_CLIENT_ANIMATORBUTTON_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xD8CCA70)
#define RPG_CLIENT_ANIMATORBUTTON_TRYADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD8CCB90)
#define RPG_CLIENT_ANIMATORBUTTON_TRYREMOVENOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD8CCAF0)
#define RPG_CLIENT_ANIMATORBUTTON_SETCHECKED_OFFSET UNITYSDK_OFFSET(0xD8CCC30)
#define RPG_CLIENT_ANIMATORBUTTON_SETPOINTERDOWNANDTRANSITION_OFFSET UNITYSDK_OFFSET(0xD8CCCF0)
#define RPG_CLIENT_ANIMATORBUTTON_HASSTATE_OFFSET UNITYSDK_OFFSET(0xD8CCE30)
#define RPG_CLIENT_ANIMATORBUTTON_TRYGETSTATELAYER_OFFSET UNITYSDK_OFFSET(0xD8CC2A0)
#define RPG_CLIENT_ANIMATORBUTTON_GETLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xD8CCF50)
#define RPG_CLIENT_ANIMATORBUTTON_ONSELECT_OFFSET UNITYSDK_OFFSET(0xD8CCFE0)
#define RPG_CLIENT_ANIMATORBUTTON_ONDESELECT_OFFSET UNITYSDK_OFFSET(0xD8CD2D0)
#define RPG_CLIENT_ANIMATORBUTTON_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xD8CD450)
#define RPG_CLIENT_ANIMATORBUTTON_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xD8CD600)
#define RPG_CLIENT_ANIMATORBUTTON_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xD8CD6B0)
#define RPG_CLIENT_ANIMATORBUTTON_POSTBUTTONSOUND_OFFSET UNITYSDK_OFFSET(0xD8CDA60)
#define RPG_CLIENT_ANIMATORBUTTON_ISDATASELECT_OFFSET UNITYSDK_OFFSET(0xD8CDCB0)
#define RPG_CLIENT_ANIMATORBUTTON_CLEARANIMATIONSTATE_OFFSET UNITYSDK_OFFSET(0xD8CC3D0)
#define RPG_CLIENT_ANIMATORBUTTON_CLEARNAVISTATE_OFFSET UNITYSDK_OFFSET(0xD8CC920)
#define RPG_CLIENT_ANIMATORBUTTON_ISCURRENTEVENTSYSTEMSELECTED_OFFSET UNITYSDK_OFFSET(0xD8CC6F0)
#define RPG_CLIENT_ANIMATORBUTTON_UPDATENAVILAYER_OFFSET UNITYSDK_OFFSET(0xD8CD160)
#define RPG_CLIENT_ANIMATORBUTTON_UPDATESELECTSTATE_OFFSET UNITYSDK_OFFSET(0xD8CDDD0)
#define RPG_CLIENT_ANIMATORBUTTON_ONNAVIGATIONMOVE_OFFSET UNITYSDK_OFFSET(0xD8CDFA0)
#define RPG_CLIENT_ANIMATORBUTTON_SETALIGNSCROLLRECT_OFFSET UNITYSDK_OFFSET(0xD8CE000)
#define RPG_CLIENT_ANIMATORBUTTON_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD8CE050)
#define RPG_CLIENT_ANIMATORBUTTON_UPDATEBASELAYER_OFFSET UNITYSDK_OFFSET(0xD8CBB00)
#define RPG_CLIENT_ANIMATORBUTTON_UPDATECHECKEDLAYER_OFFSET UNITYSDK_OFFSET(0xD8CDD00)
#define RPG_CLIENT_ANIMATORBUTTON_ANIMATORCHECK_OFFSET UNITYSDK_OFFSET(0xD8CC150)
#define RPG_CLIENT_ANIMATORBUTTON_FAKEEVALUATEANDTRANSITIONTOSELECTIONSTATE_OFFSET UNITYSDK_OFFSET(0xD8CCDA0)
#define RPG_CLIENT_ANIMATORBUTTON_CLEARANDTRANSITIONTOSELECTIONSTATE_OFFSET UNITYSDK_OFFSET(0xD8CE100)
#define RPG_CLIENT_ANIMATORBUTTON_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0xD8CE190)
#define RPG_CLIENT_ANIMATORBUTTON_ONINPUTDEVICECLASSSWITCHED_OFFSET UNITYSDK_OFFSET(0xD8CE460)
#define RPG_CLIENT_ANIMATORBUTTON_UPDATESELECTSTATE_OFFSET_2 UNITYSDK_OFFSET(0xD8CDE20)
#define RPG_CLIENT_ANIMATORBUTTON_ISINPUTDEVICEACCEPTED_OFFSET UNITYSDK_OFFSET(0xD8CD5A0)
#define RPG_CLIENT_ANIMATORBUTTON_ANIMATORPRESS_OFFSET UNITYSDK_OFFSET(0xD8CE320)
#define RPG_CLIENT_ANIMATORBUTTON_ONANIMATORFINISHSUBMIT_OFFSET UNITYSDK_OFFSET(0xD8CE3E0)
#define RPG_CLIENT_ANIMATORBUTTON_GET_ISCLEARSELECTEDBYINPUTSWITCHED_OFFSET UNITYSDK_OFFSET(0xD8CE4C0)
#define RPG_CLIENT_ANIMATORBUTTON_SET_ISCLEARSELECTEDBYINPUTSWITCHED_OFFSET UNITYSDK_OFFSET(0xD8CE510)
#define RPG_CLIENT_ANIMATORBUTTON_SETTABCONTROLFOCUSED_OFFSET UNITYSDK_OFFSET(0xD8CD210)
#define RPG_CLIENT_ANIMATORBUTTON_ADD_ONSELECTHANDLER_OFFSET UNITYSDK_OFFSET(0xD8CE560)
#define RPG_CLIENT_ANIMATORBUTTON_REMOVE_ONSELECTHANDLER_OFFSET UNITYSDK_OFFSET(0xD8CE5D0)
#define RPG_CLIENT_ANIMATORBUTTON_GET_LAYERSELECT_OFFSET UNITYSDK_OFFSET(0xD8CBED0)
#define RPG_CLIENT_ANIMATORBUTTON_GET_HAVECHECKLAYER_OFFSET UNITYSDK_OFFSET(0xD8CE640)
#define RPG_CLIENT_ANIMATORBUTTON_GET_HAVEFOCUSELAYER_OFFSET UNITYSDK_OFFSET(0xD8CE690)
#define RPG_CLIENT_ANIMATORBUTTON_GET_HAVENAVILAYER_OFFSET UNITYSDK_OFFSET(0xD8CE0B0)

namespace RPG::Client {
namespace offsets {
struct AnimatorButton_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75793u;
    static constexpr ::std::size_t kSize = 0x1D0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DeselectSoundType = 0x158u;
    static constexpr ::std::size_t kField_DeselectSpecialSoundEvent = 0x160u;
    static constexpr ::std::size_t kField_isClearSelectedByInputSwitched = 0x168u;
    static constexpr ::std::size_t kField_m_AcceptedInputDevice_k_u_BackingField = 0x16Cu;
    static constexpr ::std::size_t kField_isFakeDisableEnable = 0x170u;
    static constexpr ::std::size_t kField_isInFakeDisableState = 0x171u;
    static constexpr ::std::size_t kField_mAnimatorButtonMode = 0x174u;
    static constexpr ::std::size_t kField_onSelectHandler = 0x178u;
    static constexpr ::std::size_t kField_gridItem = 0x180u;
    static constexpr ::std::size_t kField_listItem = 0x188u;
    static constexpr ::std::size_t kField_flexGridItem = 0x190u;
    static constexpr ::std::size_t kField_staticListItem = 0x198u;
    static constexpr ::std::size_t kField_staggerItem = 0x1A0u;
    static constexpr ::std::size_t kField_localAnimator = 0x1A8u;
    static constexpr ::std::size_t kField_isNaviSelect = 0x1B0u;
    static constexpr ::std::size_t kField_isChecked = 0x1B1u;
    static constexpr ::std::size_t kField_haveCheckLayer = 0x1B2u;
    static constexpr ::std::size_t kField_haveFocuseLayer = 0x1B3u;
    static constexpr ::std::size_t kField_haveNaviLayer = 0x1B4u;
    static constexpr ::std::size_t kField__isAddNotify = 0x1B5u;
    static constexpr ::std::size_t kField_m_AlignScrollRect = 0x1B8u;
    static constexpr ::std::size_t kField_downPos = 0x1C0u;
    static constexpr ::std::size_t kField_m_IsSelectedHash = 0x1C8u;
    static constexpr ::std::uint32_t kStatic_NaviController = 0x4EA10u;
    static constexpr ::std::uint32_t kStatic_CheckedController = 0x4EA18u;
    static constexpr ::std::uint32_t kStatic_TabLayerController = 0x4EA20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8CE6E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD8CE770u;
    static constexpr ::std::uintptr_t kRva_get_AcceptedInputDevice = 0xD8CBA20u;
    static constexpr ::std::uintptr_t kRva_set_AcceptedInputDevice = 0xD8CBA30u;
    static constexpr ::std::uintptr_t kRva_get_IsInFakeDisableState = 0xD8CBA40u;
    static constexpr ::std::uintptr_t kRva_set_IsInFakeDisableState = 0xD8CBA90u;
    static constexpr ::std::uintptr_t kRva_RedirectState = 0xD8CBC90u;
    static constexpr int kSlot_RedirectState = 40;
    static constexpr ::std::uintptr_t kRva_get_AnimatorButtonMode = 0xD8CBF50u;
    static constexpr ::std::uintptr_t kRva_set_AnimatorButtonMode = 0xD8CBFA0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD8CC010u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD8CC580u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD8CC8A0u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_ForbidClick = 0xD8CC970u;
    static constexpr int kSlot_ForbidClick = 46;
    static constexpr ::std::uintptr_t kRva_IsInForbidClickMode = 0xD8CBE20u;
    static constexpr ::std::uintptr_t kRva_get_IsUseChecker = 0xD8CC9C0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xD8CCA30u;
    static constexpr int kSlot_Spawned = 49;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xD8CCA70u;
    static constexpr int kSlot_Despawned = 50;
    static constexpr ::std::uintptr_t kRva_m_TryAddNotifyHandlers = 0xD8CCB90u;
    static constexpr ::std::uintptr_t kRva_m_TryRemoveNotifyHandlers = 0xD8CCAF0u;
    static constexpr ::std::uintptr_t kRva_SetChecked = 0xD8CCC30u;
    static constexpr ::std::uintptr_t kRva_SetPointerDownAndTransition = 0xD8CCCF0u;
    static constexpr ::std::uintptr_t kRva_HasState = 0xD8CCE30u;
    static constexpr ::std::uintptr_t kRva_TryGetStateLayer = 0xD8CC2A0u;
    static constexpr ::std::uintptr_t kRva_GetLayerIndex = 0xD8CCF50u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xD8CCFE0u;
    static constexpr int kSlot_OnSelect = 37;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0xD8CD2D0u;
    static constexpr int kSlot_OnDeselect = 38;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xD8CD450u;
    static constexpr int kSlot_OnPointerDown = 33;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xD8CD600u;
    static constexpr int kSlot_OnPointerClick = 43;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xD8CD6B0u;
    static constexpr int kSlot_OnPointerUp = 34;
    static constexpr ::std::uintptr_t kRva_PostButtonSound = 0xD8CDA60u;
    static constexpr int kSlot_PostButtonSound = 48;
    static constexpr ::std::uintptr_t kRva_IsDataSelect = 0xD8CDCB0u;
    static constexpr ::std::uintptr_t kRva_ClearAnimationState = 0xD8CC3D0u;
    static constexpr ::std::uintptr_t kRva_m_ClearNaviState = 0xD8CC920u;
    static constexpr ::std::uintptr_t kRva_m_IsCurrentEventSystemSelected = 0xD8CC6F0u;
    static constexpr ::std::uintptr_t kRva__updateNaviLayer = 0xD8CD160u;
    static constexpr ::std::uintptr_t kRva_UpdateSelectState = 0xD8CDDD0u;
    static constexpr ::std::uintptr_t kRva_OnNavigationMove = 0xD8CDFA0u;
    static constexpr ::std::uintptr_t kRva_SetAlignScrollRect = 0xD8CE000u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD8CE050u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_m_UpdateBaseLayer = 0xD8CBB00u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCheckedLayer = 0xD8CDD00u;
    static constexpr ::std::uintptr_t kRva_m_AnimatorCheck = 0xD8CC150u;
    static constexpr ::std::uintptr_t kRva_m_FakeEvaluateAndTransitionToSelectionState = 0xD8CCDA0u;
    static constexpr ::std::uintptr_t kRva_ClearAndTransitionToSelectionState = 0xD8CE100u;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0xD8CE190u;
    static constexpr int kSlot_OnSubmit = 44;
    static constexpr ::std::uintptr_t kRva_m_OnInputDeviceClassSwitched = 0xD8CE460u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSelectState = 0xD8CDE20u;
    static constexpr ::std::uintptr_t kRva_m_IsInputDeviceAccepted = 0xD8CD5A0u;
    static constexpr ::std::uintptr_t kRva_m_AnimatorPress = 0xD8CE320u;
    static constexpr ::std::uintptr_t kRva_m_OnAnimatorFinishSubmit = 0xD8CE3E0u;
    static constexpr ::std::uintptr_t kRva_get_IsClearSelectedByInputSwitched = 0xD8CE4C0u;
    static constexpr ::std::uintptr_t kRva_set_IsClearSelectedByInputSwitched = 0xD8CE510u;
    static constexpr ::std::uintptr_t kRva_m_SetTabControlFocused = 0xD8CD210u;
    static constexpr ::std::uintptr_t kRva_add_onSelectHandler = 0xD8CE560u;
    static constexpr ::std::uintptr_t kRva_remove_onSelectHandler = 0xD8CE5D0u;
    static constexpr ::std::uintptr_t kRva_get_LayerSelect = 0xD8CBED0u;
    static constexpr ::std::uintptr_t kRva_get_HaveCheckLayer = 0xD8CE640u;
    static constexpr ::std::uintptr_t kRva_get_HaveFocuseLayer = 0xD8CE690u;
    static constexpr ::std::uintptr_t kRva_get_HaveNaviLayer = 0xD8CE0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorButton_TypeDefinitionIndex = 75793u;
#pragma pack(push, 1)
class AnimatorButton : public ::RPG::Client::CustomButton {
public:
    using u_u_OnAnimatorFinishSubmit_d_u_61 = ::RPG::Client::AnimatorButton__u_u_OnAnimatorFinishSubmit_d_u_61;
    ::RPG::Client::UIButtonSoundType DeselectSoundType; // 0x158
    ::std::uint8_t _pad_0x15C[0x4];
    ::System::String* DeselectSpecialSoundEvent; // 0x160
    ::System::Boolean isClearSelectedByInputSwitched; // 0x168
    ::std::uint8_t _pad_0x169[0x3];
    ::RPG::Client::ButtonInputDevice m_AcceptedInputDevice_k_u_BackingField; // 0x16C
    ::System::Boolean isFakeDisableEnable; // 0x170
    ::System::Boolean isInFakeDisableState; // 0x171
    ::std::uint8_t _pad_0x172[0x2];
    ::RPG::Client::AnimatorButtonCheckMode mAnimatorButtonMode; // 0x174
    ::Il2CppObject* onSelectHandler; // 0x178
    ::SuperScrollView::LoopGridViewItem* gridItem; // 0x180
    ::SuperScrollView::LoopListViewItem2* listItem; // 0x188
    ::SuperScrollView::LoopFlexibleGridViewItem* flexGridItem; // 0x190
    ::RPG::Client::StaticListViewItem* staticListItem; // 0x198
    ::SuperScrollView::LoopStaggeredGridViewItem* staggerItem; // 0x1A0
    ::UnityEngine::Animator* localAnimator; // 0x1A8
    ::System::Boolean isNaviSelect; // 0x1B0
    ::System::Boolean isChecked; // 0x1B1
    ::System::Boolean haveCheckLayer; // 0x1B2
    ::System::Boolean haveFocuseLayer; // 0x1B3
    ::System::Boolean haveNaviLayer; // 0x1B4
    ::System::Boolean _isAddNotify; // 0x1B5
    ::std::uint8_t _pad_0x1B6[0x2];
    ::UnityEngine::UI::ScrollRect* m_AlignScrollRect; // 0x1B8
    ::UnityEngine::Vector2 downPos; // 0x1C0
    ::System::Int32 m_IsSelectedHash; // 0x1C8
    ::std::uint8_t _tail_pad_0x1CC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PKHDFPFPOEA** StaticGet_NaviController() noexcept {
        return reinterpret_cast<::PKHDFPFPOEA**>(::Il2CppClass::GetStaticFieldFromIndex(AnimatorButton_TypeDefinitionIndex, 0x4EA10u));
    }
    [[nodiscard]] static ::PKHDFPFPOEA** StaticGet_CheckedController() noexcept {
        return reinterpret_cast<::PKHDFPFPOEA**>(::Il2CppClass::GetStaticFieldFromIndex(AnimatorButton_TypeDefinitionIndex, 0x4EA18u));
    }
    [[nodiscard]] static ::PKHDFPFPOEA** StaticGet_TabLayerController() noexcept {
        return reinterpret_cast<::PKHDFPFPOEA**>(::Il2CppClass::GetStaticFieldFromIndex(AnimatorButton_TypeDefinitionIndex, 0x4EA20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8CE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD8CE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_AcceptedInputDevice = ::RPG::Client::ButtonInputDevice (*)(void*, const ::MethodInfo*);
    struct Hook_get_AcceptedInputDevice { static constexpr ::std::uintptr_t rva = 0xD8CBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AcceptedInputDevice"; using Fn = Fn_get_AcceptedInputDevice; };
    ::RPG::Client::ButtonInputDevice get_AcceptedInputDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_GET_ACCEPTEDINPUTDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ButtonInputDevice (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_GET_ACCEPTEDINPUTDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AcceptedInputDevice = ::System::Void (*)(void*, ::RPG::Client::ButtonInputDevice, const ::MethodInfo*);
    struct Hook_set_AcceptedInputDevice { static constexpr ::std::uintptr_t rva = 0xD8CBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AcceptedInputDevice"; using Fn = Fn_set_AcceptedInputDevice; };
    ::System::Void set_AcceptedInputDevice(::RPG::Client::ButtonInputDevice a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_SET_ACCEPTEDINPUTDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ButtonInputDevice, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_SET_ACCEPTEDINPUTDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInFakeDisableState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInFakeDisableState { static constexpr ::std::uintptr_t rva = 0xD8CBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInFakeDisableState"; using Fn = Fn_get_IsInFakeDisableState; };
    ::System::Boolean get_IsInFakeDisableState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_GET_ISINFAKEDISABLESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_GET_ISINFAKEDISABLESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInFakeDisableState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInFakeDisableState { static constexpr ::std::uintptr_t rva = 0xD8CBA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInFakeDisableState"; using Fn = Fn_set_IsInFakeDisableState; };
    ::System::Void set_IsInFakeDisableState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_SET_ISINFAKEDISABLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_SET_ISINFAKEDISABLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RedirectState = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_RedirectState { static constexpr ::std::uintptr_t rva = 0xD8CBC90u; static constexpr int slot = 40; static constexpr ::std::string_view name = "RedirectState"; using Fn = Fn_RedirectState; };
    ::System::Int32 RedirectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_REDIRECTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_REDIRECTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_RedirectState() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_AnimatorButtonMode = ::RPG::Client::AnimatorButtonCheckMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatorButtonMode { static constexpr ::std::uintptr_t rva = 0xD8CBF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimatorButtonMode"; using Fn = Fn_get_AnimatorButtonMode; };
    ::RPG::Client::AnimatorButtonCheckMode get_AnimatorButtonMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_GET_ANIMATORBUTTONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButtonCheckMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_GET_ANIMATORBUTTONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimatorButtonMode = ::System::Void (*)(void*, ::RPG::Client::AnimatorButtonCheckMode, const ::MethodInfo*);
    struct Hook_set_AnimatorButtonMode { static constexpr ::std::uintptr_t rva = 0xD8CBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimatorButtonMode"; using Fn = Fn_set_AnimatorButtonMode; };
    ::System::Void set_AnimatorButtonMode(::RPG::Client::AnimatorButtonCheckMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_SET_ANIMATORBUTTONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnimatorButtonCheckMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_SET_ANIMATORBUTTONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD8CC010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD8CC580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD8CC8A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ForbidClick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ForbidClick { static constexpr ::std::uintptr_t rva = 0xD8CC970u; static constexpr int slot = 46; static constexpr ::std::string_view name = "ForbidClick"; using Fn = Fn_ForbidClick; };
    ::System::Boolean ForbidClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_FORBIDCLICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_FORBIDCLICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ForbidClick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_IsInForbidClickMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInForbidClickMode { static constexpr ::std::uintptr_t rva = 0xD8CBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInForbidClickMode"; using Fn = Fn_IsInForbidClickMode; };
    ::System::Boolean IsInForbidClickMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ISINFORBIDCLICKMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ISINFORBIDCLICKMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUseChecker = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUseChecker { static constexpr ::std::uintptr_t rva = 0xD8CC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUseChecker"; using Fn = Fn_get_IsUseChecker; };
    ::System::Boolean get_IsUseChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_GET_ISUSECHECKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_GET_ISUSECHECKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xD8CCA30u; static constexpr int slot = 49; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xD8CCA70u; static constexpr int slot = 50; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_m_TryAddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD8CCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddNotifyHandlers"; using Fn = Fn_m_TryAddNotifyHandlers; };
    ::System::Void m_TryAddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_TRYADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_TRYADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRemoveNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRemoveNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD8CCAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRemoveNotifyHandlers"; using Fn = Fn_m_TryRemoveNotifyHandlers; };
    ::System::Void m_TryRemoveNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_TRYREMOVENOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_TRYREMOVENOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetChecked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChecked { static constexpr ::std::uintptr_t rva = 0xD8CCC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChecked"; using Fn = Fn_SetChecked; };
    ::System::Void SetChecked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_SETCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_SETCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPointerDownAndTransition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPointerDownAndTransition { static constexpr ::std::uintptr_t rva = 0xD8CCCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPointerDownAndTransition"; using Fn = Fn_SetPointerDownAndTransition; };
    ::System::Void SetPointerDownAndTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_SETPOINTERDOWNANDTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_SETPOINTERDOWNANDTRANSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasState = ::System::Boolean (*)(void*, ::UnityEngine::Animator*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasState { static constexpr ::std::uintptr_t rva = 0xD8CCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasState"; using Fn = Fn_HasState; };
    ::System::Boolean HasState(::UnityEngine::Animator* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_HASSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animator*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_HASSTATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetStateLayer = ::System::Int32 (*)(void*, ::UnityEngine::Animator*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryGetStateLayer { static constexpr ::std::uintptr_t rva = 0xD8CC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetStateLayer"; using Fn = Fn_TryGetStateLayer; };
    ::System::Int32 TryGetStateLayer(::UnityEngine::Animator* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_TRYGETSTATELAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Animator*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_TRYGETSTATELAYER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetLayerIndex = ::System::Int32 (*)(void*, ::UnityEngine::Animator*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetLayerIndex { static constexpr ::std::uintptr_t rva = 0xD8CCF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayerIndex"; using Fn = Fn_GetLayerIndex; };
    ::System::Int32 GetLayerIndex(::UnityEngine::Animator* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_GETLAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Animator*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_GETLAYERINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xD8CCFE0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0xD8CD2D0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xD8CD450u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xD8CD600u; static constexpr int slot = 43; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xD8CD6B0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_PostButtonSound = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostButtonSound { static constexpr ::std::uintptr_t rva = 0xD8CDA60u; static constexpr int slot = 48; static constexpr ::std::string_view name = "PostButtonSound"; using Fn = Fn_PostButtonSound; };
    ::System::Void PostButtonSound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_POSTBUTTONSOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_POSTBUTTONSOUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PostButtonSound() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_IsDataSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDataSelect { static constexpr ::std::uintptr_t rva = 0xD8CDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDataSelect"; using Fn = Fn_IsDataSelect; };
    ::System::Boolean IsDataSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ISDATASELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ISDATASELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAnimationState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearAnimationState { static constexpr ::std::uintptr_t rva = 0xD8CC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAnimationState"; using Fn = Fn_ClearAnimationState; };
    ::System::Void ClearAnimationState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_CLEARANIMATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_CLEARANIMATIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearNaviState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearNaviState { static constexpr ::std::uintptr_t rva = 0xD8CC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearNaviState"; using Fn = Fn_m_ClearNaviState; };
    ::System::Void m_ClearNaviState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_CLEARNAVISTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_CLEARNAVISTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCurrentEventSystemSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCurrentEventSystemSelected { static constexpr ::std::uintptr_t rva = 0xD8CC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCurrentEventSystemSelected"; using Fn = Fn_m_IsCurrentEventSystemSelected; };
    ::System::Boolean m_IsCurrentEventSystemSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ISCURRENTEVENTSYSTEMSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ISCURRENTEVENTSYSTEMSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__updateNaviLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__updateNaviLayer { static constexpr ::std::uintptr_t rva = 0xD8CD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_updateNaviLayer"; using Fn = Fn__updateNaviLayer; };
    ::System::Void _updateNaviLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_UPDATENAVILAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_UPDATENAVILAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSelectState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSelectState { static constexpr ::std::uintptr_t rva = 0xD8CDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSelectState"; using Fn = Fn_UpdateSelectState; };
    ::System::Void UpdateSelectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_UPDATESELECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_UPDATESELECTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNavigationMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNavigationMove { static constexpr ::std::uintptr_t rva = 0xD8CDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNavigationMove"; using Fn = Fn_OnNavigationMove; };
    ::System::Void OnNavigationMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ONNAVIGATIONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ONNAVIGATIONMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAlignScrollRect = ::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_SetAlignScrollRect { static constexpr ::std::uintptr_t rva = 0xD8CE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlignScrollRect"; using Fn = Fn_SetAlignScrollRect; };
    ::System::Void SetAlignScrollRect(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_SETALIGNSCROLLRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_SETALIGNSCROLLRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD8CE050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UpdateBaseLayer = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateBaseLayer { static constexpr ::std::uintptr_t rva = 0xD8CBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBaseLayer"; using Fn = Fn_m_UpdateBaseLayer; };
    ::System::Void m_UpdateBaseLayer(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_UPDATEBASELAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_UPDATEBASELAYER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateCheckedLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCheckedLayer { static constexpr ::std::uintptr_t rva = 0xD8CDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCheckedLayer"; using Fn = Fn_m_UpdateCheckedLayer; };
    ::System::Void m_UpdateCheckedLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_UPDATECHECKEDLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_UPDATECHECKEDLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AnimatorCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_AnimatorCheck { static constexpr ::std::uintptr_t rva = 0xD8CC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AnimatorCheck"; using Fn = Fn_m_AnimatorCheck; };
    ::System::Boolean m_AnimatorCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ANIMATORCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ANIMATORCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FakeEvaluateAndTransitionToSelectionState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FakeEvaluateAndTransitionToSelectionState { static constexpr ::std::uintptr_t rva = 0xD8CCDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FakeEvaluateAndTransitionToSelectionState"; using Fn = Fn_m_FakeEvaluateAndTransitionToSelectionState; };
    ::System::Void m_FakeEvaluateAndTransitionToSelectionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_FAKEEVALUATEANDTRANSITIONTOSELECTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_FAKEEVALUATEANDTRANSITIONTOSELECTIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAndTransitionToSelectionState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAndTransitionToSelectionState { static constexpr ::std::uintptr_t rva = 0xD8CE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAndTransitionToSelectionState"; using Fn = Fn_ClearAndTransitionToSelectionState; };
    ::System::Void ClearAndTransitionToSelectionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_CLEARANDTRANSITIONTOSELECTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_CLEARANDTRANSITIONTOSELECTIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0xD8CE190u; static constexpr int slot = 44; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_m_OnInputDeviceClassSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnInputDeviceClassSwitched { static constexpr ::std::uintptr_t rva = 0xD8CE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputDeviceClassSwitched"; using Fn = Fn_m_OnInputDeviceClassSwitched; };
    ::System::Void m_OnInputDeviceClassSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ONINPUTDEVICECLASSSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ONINPUTDEVICECLASSSWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateSelectState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateSelectState { static constexpr ::std::uintptr_t rva = 0xD8CDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSelectState"; using Fn = Fn_m_UpdateSelectState; };
    ::System::Void m_UpdateSelectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_UPDATESELECTSTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_UPDATESELECTSTATE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsInputDeviceAccepted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsInputDeviceAccepted { static constexpr ::std::uintptr_t rva = 0xD8CD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInputDeviceAccepted"; using Fn = Fn_m_IsInputDeviceAccepted; };
    ::System::Boolean m_IsInputDeviceAccepted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ISINPUTDEVICEACCEPTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ISINPUTDEVICEACCEPTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AnimatorPress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AnimatorPress { static constexpr ::std::uintptr_t rva = 0xD8CE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AnimatorPress"; using Fn = Fn_m_AnimatorPress; };
    ::System::Void m_AnimatorPress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ANIMATORPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ANIMATORPRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAnimatorFinishSubmit = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnAnimatorFinishSubmit { static constexpr ::std::uintptr_t rva = 0xD8CE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAnimatorFinishSubmit"; using Fn = Fn_m_OnAnimatorFinishSubmit; };
    ::System::Collections::IEnumerator* m_OnAnimatorFinishSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ONANIMATORFINISHSUBMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ONANIMATORFINISHSUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClearSelectedByInputSwitched = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClearSelectedByInputSwitched { static constexpr ::std::uintptr_t rva = 0xD8CE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClearSelectedByInputSwitched"; using Fn = Fn_get_IsClearSelectedByInputSwitched; };
    ::System::Boolean get_IsClearSelectedByInputSwitched(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_GET_ISCLEARSELECTEDBYINPUTSWITCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_GET_ISCLEARSELECTEDBYINPUTSWITCHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsClearSelectedByInputSwitched = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsClearSelectedByInputSwitched { static constexpr ::std::uintptr_t rva = 0xD8CE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsClearSelectedByInputSwitched"; using Fn = Fn_set_IsClearSelectedByInputSwitched; };
    ::System::Void set_IsClearSelectedByInputSwitched(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_SET_ISCLEARSELECTEDBYINPUTSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_SET_ISCLEARSELECTEDBYINPUTSWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetTabControlFocused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetTabControlFocused { static constexpr ::std::uintptr_t rva = 0xD8CD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTabControlFocused"; using Fn = Fn_m_SetTabControlFocused; };
    ::System::Void m_SetTabControlFocused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_SETTABCONTROLFOCUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_SETTABCONTROLFOCUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onSelectHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onSelectHandler { static constexpr ::std::uintptr_t rva = 0xD8CE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onSelectHandler"; using Fn = Fn_add_onSelectHandler; };
    ::System::Void add_onSelectHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_ADD_ONSELECTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_ADD_ONSELECTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onSelectHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onSelectHandler { static constexpr ::std::uintptr_t rva = 0xD8CE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onSelectHandler"; using Fn = Fn_remove_onSelectHandler; };
    ::System::Void remove_onSelectHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_REMOVE_ONSELECTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_REMOVE_ONSELECTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerSelect { static constexpr ::std::uintptr_t rva = 0xD8CBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerSelect"; using Fn = Fn_get_LayerSelect; };
    ::System::Boolean get_LayerSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_GET_LAYERSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_GET_LAYERSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HaveCheckLayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveCheckLayer { static constexpr ::std::uintptr_t rva = 0xD8CE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveCheckLayer"; using Fn = Fn_get_HaveCheckLayer; };
    ::System::Boolean get_HaveCheckLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_GET_HAVECHECKLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_GET_HAVECHECKLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HaveFocuseLayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveFocuseLayer { static constexpr ::std::uintptr_t rva = 0xD8CE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveFocuseLayer"; using Fn = Fn_get_HaveFocuseLayer; };
    ::System::Boolean get_HaveFocuseLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_GET_HAVEFOCUSELAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_GET_HAVEFOCUSELAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HaveNaviLayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveNaviLayer { static constexpr ::std::uintptr_t rva = 0xD8CE0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveNaviLayer"; using Fn = Fn_get_HaveNaviLayer; };
    ::System::Boolean get_HaveNaviLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORBUTTON_GET_HAVENAVILAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORBUTTON_GET_HAVENAVILAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorButton) == 0x1D0, "AnimatorButton size mismatch");
static_assert(offsetof(AnimatorButton, DeselectSoundType) == 0x158, "AnimatorButton.DeselectSoundType offset mismatch");
static_assert(offsetof(AnimatorButton, DeselectSpecialSoundEvent) == 0x160, "AnimatorButton.DeselectSpecialSoundEvent offset mismatch");
static_assert(offsetof(AnimatorButton, isClearSelectedByInputSwitched) == 0x168, "AnimatorButton.isClearSelectedByInputSwitched offset mismatch");
static_assert(offsetof(AnimatorButton, m_AcceptedInputDevice_k_u_BackingField) == 0x16C, "AnimatorButton.m_AcceptedInputDevice_k_u_BackingField offset mismatch");
static_assert(offsetof(AnimatorButton, isFakeDisableEnable) == 0x170, "AnimatorButton.isFakeDisableEnable offset mismatch");
static_assert(offsetof(AnimatorButton, isInFakeDisableState) == 0x171, "AnimatorButton.isInFakeDisableState offset mismatch");
static_assert(offsetof(AnimatorButton, mAnimatorButtonMode) == 0x174, "AnimatorButton.mAnimatorButtonMode offset mismatch");
static_assert(offsetof(AnimatorButton, onSelectHandler) == 0x178, "AnimatorButton.onSelectHandler offset mismatch");
static_assert(offsetof(AnimatorButton, gridItem) == 0x180, "AnimatorButton.gridItem offset mismatch");
static_assert(offsetof(AnimatorButton, listItem) == 0x188, "AnimatorButton.listItem offset mismatch");
static_assert(offsetof(AnimatorButton, flexGridItem) == 0x190, "AnimatorButton.flexGridItem offset mismatch");
static_assert(offsetof(AnimatorButton, staticListItem) == 0x198, "AnimatorButton.staticListItem offset mismatch");
static_assert(offsetof(AnimatorButton, staggerItem) == 0x1A0, "AnimatorButton.staggerItem offset mismatch");
static_assert(offsetof(AnimatorButton, localAnimator) == 0x1A8, "AnimatorButton.localAnimator offset mismatch");
static_assert(offsetof(AnimatorButton, isNaviSelect) == 0x1B0, "AnimatorButton.isNaviSelect offset mismatch");
static_assert(offsetof(AnimatorButton, isChecked) == 0x1B1, "AnimatorButton.isChecked offset mismatch");
static_assert(offsetof(AnimatorButton, haveCheckLayer) == 0x1B2, "AnimatorButton.haveCheckLayer offset mismatch");
static_assert(offsetof(AnimatorButton, haveFocuseLayer) == 0x1B3, "AnimatorButton.haveFocuseLayer offset mismatch");
static_assert(offsetof(AnimatorButton, haveNaviLayer) == 0x1B4, "AnimatorButton.haveNaviLayer offset mismatch");
static_assert(offsetof(AnimatorButton, _isAddNotify) == 0x1B5, "AnimatorButton._isAddNotify offset mismatch");
static_assert(offsetof(AnimatorButton, m_AlignScrollRect) == 0x1B8, "AnimatorButton.m_AlignScrollRect offset mismatch");
static_assert(offsetof(AnimatorButton, downPos) == 0x1C0, "AnimatorButton.downPos offset mismatch");
static_assert(offsetof(AnimatorButton, m_IsSelectedHash) == 0x1C8, "AnimatorButton.m_IsSelectedHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
