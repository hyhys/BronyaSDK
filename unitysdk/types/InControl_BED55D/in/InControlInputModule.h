#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InControlInputModule__Button.h"
#include "unitysdk/types/InControl_BED55D/in/InControlInputModule__NavigationControlType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/po/PointerInputModule.h"

#define INCONTROL_INCONTROLINPUTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D98CCF0)
#define INCONTROL_INCONTROLINPUTMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D990AA0)
#define INCONTROL_INCONTROLINPUTMODULE_GET_SUBMITACTION_OFFSET UNITYSDK_OFFSET(0x1D98CC90)
#define INCONTROL_INCONTROLINPUTMODULE_SET_SUBMITACTION_OFFSET UNITYSDK_OFFSET(0x1D98CCA0)
#define INCONTROL_INCONTROLINPUTMODULE_GET_CANCELACTION_OFFSET UNITYSDK_OFFSET(0x1D98CCB0)
#define INCONTROL_INCONTROLINPUTMODULE_SET_CANCELACTION_OFFSET UNITYSDK_OFFSET(0x1D98CCC0)
#define INCONTROL_INCONTROLINPUTMODULE_GET_MOVEACTION_OFFSET UNITYSDK_OFFSET(0x1D98CCD0)
#define INCONTROL_INCONTROLINPUTMODULE_SET_MOVEACTION_OFFSET UNITYSDK_OFFSET(0x1D98CCE0)
#define INCONTROL_INCONTROLINPUTMODULE_UPDATEMODULE_OFFSET UNITYSDK_OFFSET(0x1D98CDF0)
#define INCONTROL_INCONTROLINPUTMODULE_ISMODULESUPPORTED_OFFSET UNITYSDK_OFFSET(0x1D98CE80)
#define INCONTROL_INCONTROLINPUTMODULE_SHOULDACTIVATEMODULE_OFFSET UNITYSDK_OFFSET(0x1D98CEF0)
#define INCONTROL_INCONTROLINPUTMODULE_ACTIVATEMODULE_OFFSET UNITYSDK_OFFSET(0x1D98D550)
#define INCONTROL_INCONTROLINPUTMODULE_PROCESS_OFFSET UNITYSDK_OFFSET(0x1D98D640)
#define INCONTROL_INCONTROLINPUTMODULE_FORCERELEASEDRAG_OFFSET UNITYSDK_OFFSET(0x1D98DFD0)
#define INCONTROL_INCONTROLINPUTMODULE_SIMULATEMOUSEEVENT_OFFSET UNITYSDK_OFFSET(0x1D98FAC0)
#define INCONTROL_INCONTROLINPUTMODULE_PROCESSTOUCHEVENTS_OFFSET UNITYSDK_OFFSET(0x1D98DE10)
#define INCONTROL_INCONTROLINPUTMODULE_SENDBUTTONEVENTTOSELECTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1D98DC60)
#define INCONTROL_INCONTROLINPUTMODULE_SENDVECTOREVENTTOSELECTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1D98D940)
#define INCONTROL_INCONTROLINPUTMODULE_PROCESSMOVE_OFFSET UNITYSDK_OFFSET(0x1D98FAE0)
#define INCONTROL_INCONTROLINPUTMODULE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D98FCF0)
#define INCONTROL_INCONTROLINPUTMODULE_UPDATEINPUTSTATE_OFFSET UNITYSDK_OFFSET(0x1D98D190)
#define INCONTROL_INCONTROLINPUTMODULE_SET_DEVICE_OFFSET UNITYSDK_OFFSET(0x1D9903D0)
#define INCONTROL_INCONTROLINPUTMODULE_GET_DEVICE_OFFSET UNITYSDK_OFFSET(0x1D990080)
#define INCONTROL_INCONTROLINPUTMODULE_GET_SUBMITBUTTON_OFFSET UNITYSDK_OFFSET(0x1D9901D0)
#define INCONTROL_INCONTROLINPUTMODULE_GET_CANCELBUTTON_OFFSET UNITYSDK_OFFSET(0x1D9902D0)
#define INCONTROL_INCONTROLINPUTMODULE_SWITCHSUBMITANDCANCELBUTTON_OFFSET UNITYSDK_OFFSET(0x1D990460)
#define INCONTROL_INCONTROLINPUTMODULE_ADDINPUTPROCESSOR_OFFSET UNITYSDK_OFFSET(0x1D990480)
#define INCONTROL_INCONTROLINPUTMODULE_REMOVEINPUTPROCESSOR_OFFSET UNITYSDK_OFFSET(0x1D990520)
#define INCONTROL_INCONTROLINPUTMODULE_SETVECTORREPEATTIMER_OFFSET UNITYSDK_OFFSET(0x1D98FCB0)
#define INCONTROL_INCONTROLINPUTMODULE_GET_VECTORISPRESSED_OFFSET UNITYSDK_OFFSET(0x1D990190)
#define INCONTROL_INCONTROLINPUTMODULE_GET_VECTORISRELEASED_OFFSET UNITYSDK_OFFSET(0x1D990150)
#define INCONTROL_INCONTROLINPUTMODULE_GET_VECTORHASCHANGED_OFFSET UNITYSDK_OFFSET(0x1D990580)
#define INCONTROL_INCONTROLINPUTMODULE_GET_VECTORWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1D98D3D0)
#define INCONTROL_INCONTROLINPUTMODULE_GET_SUBMITWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1D98D390)
#define INCONTROL_INCONTROLINPUTMODULE_GET_SUBMITWASRELEASED_OFFSET UNITYSDK_OFFSET(0x1D98FC90)
#define INCONTROL_INCONTROLINPUTMODULE_GET_CANCELWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1D98D3B0)
#define INCONTROL_INCONTROLINPUTMODULE_GET_MOUSEHASMOVED_OFFSET UNITYSDK_OFFSET(0x1D98D450)
#define INCONTROL_INCONTROLINPUTMODULE_GET_MOUSEBUTTONWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1D98D4B0)
#define INCONTROL_INCONTROLINPUTMODULE_SET_ISSHOWSDKUI_OFFSET UNITYSDK_OFFSET(0x1D9905C0)
#define INCONTROL_INCONTROLINPUTMODULE_GET_ISSHOWSDKUI_OFFSET UNITYSDK_OFFSET(0x1D9905D0)
#define INCONTROL_INCONTROLINPUTMODULE_SENDUPDATEEVENTTOSELECTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1D98D850)
#define INCONTROL_INCONTROLINPUTMODULE_PROCESSMOUSEEVENT_OFFSET UNITYSDK_OFFSET(0x1D98DFC0)
#define INCONTROL_INCONTROLINPUTMODULE_PROCESSMOUSEEVENT_OFFSET_2 UNITYSDK_OFFSET(0x1D9905E0)
#define INCONTROL_INCONTROLINPUTMODULE_PROCESSMOUSEPRESS_OFFSET UNITYSDK_OFFSET(0x1D98EEB0)
#define INCONTROL_INCONTROLINPUTMODULE_PROCESSTOUCHPRESS_OFFSET UNITYSDK_OFFSET(0x1D98E260)

namespace InControl {
namespace offsets {
struct InControlInputModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42484u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_submitButton = 0x58u;
    static constexpr ::std::size_t kField_cancelButton = 0x5Cu;
    static constexpr ::std::size_t kField_analogMoveThreshold = 0x60u;
    static constexpr ::std::size_t kField_moveRepeatFirstDuration = 0x64u;
    static constexpr ::std::size_t kField_moveRepeatDelayDuration = 0x68u;
    static constexpr ::std::size_t kField_forceModuleActive = 0x6Cu;
    static constexpr ::std::size_t kField_allowMouseInput = 0x6Du;
    static constexpr ::std::size_t kField_focusOnMouseHover = 0x6Eu;
    static constexpr ::std::size_t kField_allowTouchInput = 0x6Fu;
    static constexpr ::std::size_t kField_navigationControlType = 0x70u;
    static constexpr ::std::size_t kField_m_ExtraInputProcessors = 0x78u;
    static constexpr ::std::size_t kField_AllMouseHover = 0x80u;
    static constexpr ::std::size_t kField_inputDevice = 0x88u;
    static constexpr ::std::size_t kField_thisMousePosition = 0x90u;
    static constexpr ::std::size_t kField_lastMousePosition = 0x9Cu;
    static constexpr ::std::size_t kField_thisVectorState = 0xA8u;
    static constexpr ::std::size_t kField_lastVectorState = 0xB0u;
    static constexpr ::std::size_t kField_thisSubmitState = 0xB8u;
    static constexpr ::std::size_t kField_lastSubmitState = 0xB9u;
    static constexpr ::std::size_t kField_thisCancelState = 0xBAu;
    static constexpr ::std::size_t kField_lastCancelState = 0xBBu;
    static constexpr ::std::size_t kField_moveWasRepeated = 0xBCu;
    static constexpr ::std::size_t kField_nextMoveRepeatTime = 0xC0u;
    static constexpr ::std::size_t kField_direction = 0xC8u;
    static constexpr ::std::size_t kField_m_SubmitAction_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_CancelAction_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_MoveAction_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_lastSelectedGameObject = 0xE8u;
    static constexpr ::std::size_t kField_m_IsShowSDKUI = 0xF0u;
    static constexpr ::std::uint32_t kStatic_InControlInputModuleUpdateMarker = 0xDC50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D98CCF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D990AA0u;
    static constexpr ::std::uintptr_t kRva_get_SubmitAction = 0x1D98CC90u;
    static constexpr ::std::uintptr_t kRva_set_SubmitAction = 0x1D98CCA0u;
    static constexpr ::std::uintptr_t kRva_get_CancelAction = 0x1D98CCB0u;
    static constexpr ::std::uintptr_t kRva_set_CancelAction = 0x1D98CCC0u;
    static constexpr ::std::uintptr_t kRva_get_MoveAction = 0x1D98CCD0u;
    static constexpr ::std::uintptr_t kRva_set_MoveAction = 0x1D98CCE0u;
    static constexpr ::std::uintptr_t kRva_UpdateModule = 0x1D98CDF0u;
    static constexpr int kSlot_UpdateModule = 25;
    static constexpr ::std::uintptr_t kRva_IsModuleSupported = 0x1D98CE80u;
    static constexpr int kSlot_IsModuleSupported = 26;
    static constexpr ::std::uintptr_t kRva_ShouldActivateModule = 0x1D98CEF0u;
    static constexpr int kSlot_ShouldActivateModule = 22;
    static constexpr ::std::uintptr_t kRva_ActivateModule = 0x1D98D550u;
    static constexpr int kSlot_ActivateModule = 24;
    static constexpr ::std::uintptr_t kRva_Process = 0x1D98D640u;
    static constexpr int kSlot_Process = 18;
    static constexpr ::std::uintptr_t kRva_ForceReleaseDrag = 0x1D98DFD0u;
    static constexpr ::std::uintptr_t kRva_SimulateMouseEvent = 0x1D98FAC0u;
    static constexpr ::std::uintptr_t kRva_ProcessTouchEvents = 0x1D98DE10u;
    static constexpr ::std::uintptr_t kRva_SendButtonEventToSelectedObject = 0x1D98DC60u;
    static constexpr ::std::uintptr_t kRva_SendVectorEventToSelectedObject = 0x1D98D940u;
    static constexpr ::std::uintptr_t kRva_ProcessMove = 0x1D98FAE0u;
    static constexpr int kSlot_ProcessMove = 29;
    static constexpr ::std::uintptr_t kRva_Update = 0x1D98FCF0u;
    static constexpr ::std::uintptr_t kRva_UpdateInputState = 0x1D98D190u;
    static constexpr ::std::uintptr_t kRva_set_Device = 0x1D9903D0u;
    static constexpr ::std::uintptr_t kRva_get_Device = 0x1D990080u;
    static constexpr ::std::uintptr_t kRva_get_SubmitButton = 0x1D9901D0u;
    static constexpr ::std::uintptr_t kRva_get_CancelButton = 0x1D9902D0u;
    static constexpr ::std::uintptr_t kRva_SwitchSubmitAndCancelButton = 0x1D990460u;
    static constexpr ::std::uintptr_t kRva_AddInputProcessor = 0x1D990480u;
    static constexpr ::std::uintptr_t kRva_RemoveInputProcessor = 0x1D990520u;
    static constexpr ::std::uintptr_t kRva_SetVectorRepeatTimer = 0x1D98FCB0u;
    static constexpr ::std::uintptr_t kRva_get_VectorIsPressed = 0x1D990190u;
    static constexpr ::std::uintptr_t kRva_get_VectorIsReleased = 0x1D990150u;
    static constexpr ::std::uintptr_t kRva_get_VectorHasChanged = 0x1D990580u;
    static constexpr ::std::uintptr_t kRva_get_VectorWasPressed = 0x1D98D3D0u;
    static constexpr ::std::uintptr_t kRva_get_SubmitWasPressed = 0x1D98D390u;
    static constexpr ::std::uintptr_t kRva_get_SubmitWasReleased = 0x1D98FC90u;
    static constexpr ::std::uintptr_t kRva_get_CancelWasPressed = 0x1D98D3B0u;
    static constexpr ::std::uintptr_t kRva_get_MouseHasMoved = 0x1D98D450u;
    static constexpr ::std::uintptr_t kRva_get_MouseButtonWasPressed = 0x1D98D4B0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowSDKUI = 0x1D9905C0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowSDKUI = 0x1D9905D0u;
    static constexpr ::std::uintptr_t kRva_SendUpdateEventToSelectedObject = 0x1D98D850u;
    static constexpr ::std::uintptr_t kRva_ProcessMouseEvent = 0x1D98DFC0u;
    static constexpr ::std::uintptr_t kRva_ProcessMouseEvent_2 = 0x1D9905E0u;
    static constexpr ::std::uintptr_t kRva_ProcessMousePress = 0x1D98EEB0u;
    static constexpr ::std::uintptr_t kRva_ProcessTouchPress = 0x1D98E260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlInputModule_TypeDefinitionIndex = 42484u;
#pragma pack(push, 1)
class InControlInputModule : public ::UnityEngine::EventSystems::PointerInputModule {
public:
    using IInputProcessor = ::InControl::InControlInputModule__IInputProcessor;
    using NavigationControlType = ::InControl::InControlInputModule__NavigationControlType;
    using Button = ::InControl::InControlInputModule__Button;
    ::InControl::InControlInputModule__Button submitButton; // 0x58
    ::InControl::InControlInputModule__Button cancelButton; // 0x5C
    ::System::Single analogMoveThreshold; // 0x60
    ::System::Single moveRepeatFirstDuration; // 0x64
    ::System::Single moveRepeatDelayDuration; // 0x68
    ::System::Boolean forceModuleActive; // 0x6C
    ::System::Boolean allowMouseInput; // 0x6D
    ::System::Boolean focusOnMouseHover; // 0x6E
    ::System::Boolean allowTouchInput; // 0x6F
    ::InControl::InControlInputModule__NavigationControlType navigationControlType; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::Il2CppList<::InControl::InControlInputModule__IInputProcessor*>* m_ExtraInputProcessors; // 0x78
    ::System::Boolean AllMouseHover; // 0x80
    ::std::uint8_t _pad_0x81[0x7];
    ::InControl::InputDevice* inputDevice; // 0x88
    ::UnityEngine::Vector3 thisMousePosition; // 0x90
    ::UnityEngine::Vector3 lastMousePosition; // 0x9C
    ::UnityEngine::Vector2 thisVectorState; // 0xA8
    ::UnityEngine::Vector2 lastVectorState; // 0xB0
    ::System::Boolean thisSubmitState; // 0xB8
    ::System::Boolean lastSubmitState; // 0xB9
    ::System::Boolean thisCancelState; // 0xBA
    ::System::Boolean lastCancelState; // 0xBB
    ::System::Boolean moveWasRepeated; // 0xBC
    ::std::uint8_t _pad_0xBD[0x3];
    ::System::Single nextMoveRepeatTime; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::InControl::TwoAxisInputControl* direction; // 0xC8
    ::InControl::PlayerAction* m_SubmitAction_k_u_BackingField; // 0xD0
    ::InControl::PlayerAction* m_CancelAction_k_u_BackingField; // 0xD8
    ::InControl::PlayerTwoAxisAction* m_MoveAction_k_u_BackingField; // 0xE0
    ::UnityEngine::GameObject* lastSelectedGameObject; // 0xE8
    ::System::Boolean m_IsShowSDKUI; // 0xF0
    ::std::uint8_t _tail_pad_0xF1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_InControlInputModuleUpdateMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(InControlInputModule_TypeDefinitionIndex, 0xDC50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D98CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D990AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_SubmitAction = ::InControl::PlayerAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmitAction { static constexpr ::std::uintptr_t rva = 0x1D98CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmitAction"; using Fn = Fn_get_SubmitAction; };
    ::InControl::PlayerAction* get_SubmitAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_SUBMITACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_SUBMITACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubmitAction = ::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_set_SubmitAction { static constexpr ::std::uintptr_t rva = 0x1D98CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubmitAction"; using Fn = Fn_set_SubmitAction; };
    ::System::Void set_SubmitAction(::InControl::PlayerAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_SET_SUBMITACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_SET_SUBMITACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CancelAction = ::InControl::PlayerAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CancelAction { static constexpr ::std::uintptr_t rva = 0x1D98CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CancelAction"; using Fn = Fn_get_CancelAction; };
    ::InControl::PlayerAction* get_CancelAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_CANCELACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_CANCELACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CancelAction = ::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_set_CancelAction { static constexpr ::std::uintptr_t rva = 0x1D98CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CancelAction"; using Fn = Fn_set_CancelAction; };
    ::System::Void set_CancelAction(::InControl::PlayerAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_SET_CANCELACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_SET_CANCELACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MoveAction = ::InControl::PlayerTwoAxisAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveAction { static constexpr ::std::uintptr_t rva = 0x1D98CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveAction"; using Fn = Fn_get_MoveAction; };
    ::InControl::PlayerTwoAxisAction* get_MoveAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_MOVEACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerTwoAxisAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_MOVEACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveAction = ::System::Void (*)(void*, ::InControl::PlayerTwoAxisAction*, const ::MethodInfo*);
    struct Hook_set_MoveAction { static constexpr ::std::uintptr_t rva = 0x1D98CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveAction"; using Fn = Fn_set_MoveAction; };
    ::System::Void set_MoveAction(::InControl::PlayerTwoAxisAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_SET_MOVEACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerTwoAxisAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_SET_MOVEACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateModule { static constexpr ::std::uintptr_t rva = 0x1D98CDF0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "UpdateModule"; using Fn = Fn_UpdateModule; };
    ::System::Void UpdateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_UPDATEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_UPDATEMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateModule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_IsModuleSupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsModuleSupported { static constexpr ::std::uintptr_t rva = 0x1D98CE80u; static constexpr int slot = 26; static constexpr ::std::string_view name = "IsModuleSupported"; using Fn = Fn_IsModuleSupported; };
    ::System::Boolean IsModuleSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_ISMODULESUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_ISMODULESUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsModuleSupported() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_ShouldActivateModule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldActivateModule { static constexpr ::std::uintptr_t rva = 0x1D98CEF0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ShouldActivateModule"; using Fn = Fn_ShouldActivateModule; };
    ::System::Boolean ShouldActivateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_SHOULDACTIVATEMODULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_SHOULDACTIVATEMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldActivateModule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_ActivateModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActivateModule { static constexpr ::std::uintptr_t rva = 0x1D98D550u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ActivateModule"; using Fn = Fn_ActivateModule; };
    ::System::Void ActivateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_ACTIVATEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_ACTIVATEMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ActivateModule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_Process = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0x1D98D640u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_PROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Process() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_ForceReleaseDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceReleaseDrag { static constexpr ::std::uintptr_t rva = 0x1D98DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceReleaseDrag"; using Fn = Fn_ForceReleaseDrag; };
    ::System::Void ForceReleaseDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_FORCERELEASEDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_FORCERELEASEDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SimulateMouseEvent = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_SimulateMouseEvent { static constexpr ::std::uintptr_t rva = 0x1D98FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimulateMouseEvent"; using Fn = Fn_SimulateMouseEvent; };
    ::System::Void SimulateMouseEvent(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_SIMULATEMOUSEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_SIMULATEMOUSEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessTouchEvents = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessTouchEvents { static constexpr ::std::uintptr_t rva = 0x1D98DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTouchEvents"; using Fn = Fn_ProcessTouchEvents; };
    ::System::Boolean ProcessTouchEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_PROCESSTOUCHEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_PROCESSTOUCHEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendButtonEventToSelectedObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SendButtonEventToSelectedObject { static constexpr ::std::uintptr_t rva = 0x1D98DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendButtonEventToSelectedObject"; using Fn = Fn_SendButtonEventToSelectedObject; };
    ::System::Boolean SendButtonEventToSelectedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_SENDBUTTONEVENTTOSELECTEDOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_SENDBUTTONEVENTTOSELECTEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendVectorEventToSelectedObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SendVectorEventToSelectedObject { static constexpr ::std::uintptr_t rva = 0x1D98D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendVectorEventToSelectedObject"; using Fn = Fn_SendVectorEventToSelectedObject; };
    ::System::Boolean SendVectorEventToSelectedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_SENDVECTOREVENTTOSELECTEDOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_SENDVECTOREVENTTOSELECTEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_ProcessMove { static constexpr ::std::uintptr_t rva = 0x1D98FAE0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ProcessMove"; using Fn = Fn_ProcessMove; };
    ::System::Void ProcessMove(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_PROCESSMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_PROCESSMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessMove(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1D98FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateInputState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateInputState { static constexpr ::std::uintptr_t rva = 0x1D98D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInputState"; using Fn = Fn_UpdateInputState; };
    ::System::Void UpdateInputState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_UPDATEINPUTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_UPDATEINPUTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Device = ::System::Void (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_set_Device { static constexpr ::std::uintptr_t rva = 0x1D9903D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Device"; using Fn = Fn_set_Device; };
    ::System::Void set_Device(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_SET_DEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_SET_DEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Device = ::InControl::InputDevice* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Device { static constexpr ::std::uintptr_t rva = 0x1D990080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Device"; using Fn = Fn_get_Device; };
    ::InControl::InputDevice* get_Device(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_DEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDevice* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_DEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubmitButton = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmitButton { static constexpr ::std::uintptr_t rva = 0x1D9901D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmitButton"; using Fn = Fn_get_SubmitButton; };
    ::InControl::InputControl* get_SubmitButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_SUBMITBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_SUBMITBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CancelButton = ::InControl::InputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CancelButton { static constexpr ::std::uintptr_t rva = 0x1D9902D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CancelButton"; using Fn = Fn_get_CancelButton; };
    ::InControl::InputControl* get_CancelButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_CANCELBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_CANCELBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchSubmitAndCancelButton = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SwitchSubmitAndCancelButton { static constexpr ::std::uintptr_t rva = 0x1D990460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchSubmitAndCancelButton"; using Fn = Fn_SwitchSubmitAndCancelButton; };
    ::System::Void SwitchSubmitAndCancelButton(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_SWITCHSUBMITANDCANCELBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_SWITCHSUBMITANDCANCELBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddInputProcessor = ::System::Void (*)(void*, ::InControl::InControlInputModule__IInputProcessor*, const ::MethodInfo*);
    struct Hook_AddInputProcessor { static constexpr ::std::uintptr_t rva = 0x1D990480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInputProcessor"; using Fn = Fn_AddInputProcessor; };
    ::System::Void AddInputProcessor(::InControl::InControlInputModule__IInputProcessor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_ADDINPUTPROCESSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InControlInputModule__IInputProcessor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_ADDINPUTPROCESSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveInputProcessor = ::System::Void (*)(void*, ::InControl::InControlInputModule__IInputProcessor*, const ::MethodInfo*);
    struct Hook_RemoveInputProcessor { static constexpr ::std::uintptr_t rva = 0x1D990520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInputProcessor"; using Fn = Fn_RemoveInputProcessor; };
    ::System::Void RemoveInputProcessor(::InControl::InControlInputModule__IInputProcessor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_REMOVEINPUTPROCESSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InControlInputModule__IInputProcessor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_REMOVEINPUTPROCESSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVectorRepeatTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetVectorRepeatTimer { static constexpr ::std::uintptr_t rva = 0x1D98FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorRepeatTimer"; using Fn = Fn_SetVectorRepeatTimer; };
    ::System::Void SetVectorRepeatTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_SETVECTORREPEATTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_SETVECTORREPEATTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VectorIsPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_VectorIsPressed { static constexpr ::std::uintptr_t rva = 0x1D990190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VectorIsPressed"; using Fn = Fn_get_VectorIsPressed; };
    ::System::Boolean get_VectorIsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_VECTORISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_VECTORISPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VectorIsReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_VectorIsReleased { static constexpr ::std::uintptr_t rva = 0x1D990150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VectorIsReleased"; using Fn = Fn_get_VectorIsReleased; };
    ::System::Boolean get_VectorIsReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_VECTORISRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_VECTORISRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VectorHasChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_VectorHasChanged { static constexpr ::std::uintptr_t rva = 0x1D990580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VectorHasChanged"; using Fn = Fn_get_VectorHasChanged; };
    ::System::Boolean get_VectorHasChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_VECTORHASCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_VECTORHASCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VectorWasPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_VectorWasPressed { static constexpr ::std::uintptr_t rva = 0x1D98D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VectorWasPressed"; using Fn = Fn_get_VectorWasPressed; };
    ::System::Boolean get_VectorWasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_VECTORWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_VECTORWASPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubmitWasPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmitWasPressed { static constexpr ::std::uintptr_t rva = 0x1D98D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmitWasPressed"; using Fn = Fn_get_SubmitWasPressed; };
    ::System::Boolean get_SubmitWasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_SUBMITWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_SUBMITWASPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubmitWasReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmitWasReleased { static constexpr ::std::uintptr_t rva = 0x1D98FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmitWasReleased"; using Fn = Fn_get_SubmitWasReleased; };
    ::System::Boolean get_SubmitWasReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_SUBMITWASRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_SUBMITWASRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CancelWasPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CancelWasPressed { static constexpr ::std::uintptr_t rva = 0x1D98D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CancelWasPressed"; using Fn = Fn_get_CancelWasPressed; };
    ::System::Boolean get_CancelWasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_CANCELWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_CANCELWASPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MouseHasMoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MouseHasMoved { static constexpr ::std::uintptr_t rva = 0x1D98D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MouseHasMoved"; using Fn = Fn_get_MouseHasMoved; };
    ::System::Boolean get_MouseHasMoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_MOUSEHASMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_MOUSEHASMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MouseButtonWasPressed = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_MouseButtonWasPressed { static constexpr ::std::uintptr_t rva = 0x1D98D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MouseButtonWasPressed"; using Fn = Fn_get_MouseButtonWasPressed; };
    static ::System::Boolean get_MouseButtonWasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_MOUSEBUTTONWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_MOUSEBUTTONWASPRESSED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsShowSDKUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowSDKUI { static constexpr ::std::uintptr_t rva = 0x1D9905C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowSDKUI"; using Fn = Fn_set_IsShowSDKUI; };
    ::System::Void set_IsShowSDKUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_SET_ISSHOWSDKUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_SET_ISSHOWSDKUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowSDKUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowSDKUI { static constexpr ::std::uintptr_t rva = 0x1D9905D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowSDKUI"; using Fn = Fn_get_IsShowSDKUI; };
    ::System::Boolean get_IsShowSDKUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_GET_ISSHOWSDKUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_GET_ISSHOWSDKUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendUpdateEventToSelectedObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SendUpdateEventToSelectedObject { static constexpr ::std::uintptr_t rva = 0x1D98D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendUpdateEventToSelectedObject"; using Fn = Fn_SendUpdateEventToSelectedObject; };
    ::System::Boolean SendUpdateEventToSelectedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_SENDUPDATEEVENTTOSELECTEDOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_SENDUPDATEEVENTTOSELECTEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessMouseEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessMouseEvent { static constexpr ::std::uintptr_t rva = 0x1D98DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessMouseEvent"; using Fn = Fn_ProcessMouseEvent; };
    ::System::Void ProcessMouseEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_PROCESSMOUSEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_PROCESSMOUSEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessMouseEvent_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ProcessMouseEvent_2 { static constexpr ::std::uintptr_t rva = 0x1D9905E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessMouseEvent"; using Fn = Fn_ProcessMouseEvent_2; };
    ::System::Void ProcessMouseEvent_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_PROCESSMOUSEEVENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_PROCESSMOUSEEVENT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessMousePress = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData*, const ::MethodInfo*);
    struct Hook_ProcessMousePress { static constexpr ::std::uintptr_t rva = 0x1D98EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessMousePress"; using Fn = Fn_ProcessMousePress; };
    ::System::Void ProcessMousePress(::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_PROCESSMOUSEPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_PROCESSMOUSEPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessTouchPress = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ProcessTouchPress { static constexpr ::std::uintptr_t rva = 0x1D98E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTouchPress"; using Fn = Fn_ProcessTouchPress; };
    ::System::Void ProcessTouchPress(::UnityEngine::EventSystems::PointerEventData* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLINPUTMODULE_PROCESSTOUCHPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLINPUTMODULE_PROCESSTOUCHPRESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlInputModule) == 0xF8, "InControlInputModule size mismatch");
static_assert(offsetof(InControlInputModule, submitButton) == 0x58, "InControlInputModule.submitButton offset mismatch");
static_assert(offsetof(InControlInputModule, cancelButton) == 0x5C, "InControlInputModule.cancelButton offset mismatch");
static_assert(offsetof(InControlInputModule, analogMoveThreshold) == 0x60, "InControlInputModule.analogMoveThreshold offset mismatch");
static_assert(offsetof(InControlInputModule, moveRepeatFirstDuration) == 0x64, "InControlInputModule.moveRepeatFirstDuration offset mismatch");
static_assert(offsetof(InControlInputModule, moveRepeatDelayDuration) == 0x68, "InControlInputModule.moveRepeatDelayDuration offset mismatch");
static_assert(offsetof(InControlInputModule, forceModuleActive) == 0x6C, "InControlInputModule.forceModuleActive offset mismatch");
static_assert(offsetof(InControlInputModule, allowMouseInput) == 0x6D, "InControlInputModule.allowMouseInput offset mismatch");
static_assert(offsetof(InControlInputModule, focusOnMouseHover) == 0x6E, "InControlInputModule.focusOnMouseHover offset mismatch");
static_assert(offsetof(InControlInputModule, allowTouchInput) == 0x6F, "InControlInputModule.allowTouchInput offset mismatch");
static_assert(offsetof(InControlInputModule, navigationControlType) == 0x70, "InControlInputModule.navigationControlType offset mismatch");
static_assert(offsetof(InControlInputModule, m_ExtraInputProcessors) == 0x78, "InControlInputModule.m_ExtraInputProcessors offset mismatch");
static_assert(offsetof(InControlInputModule, AllMouseHover) == 0x80, "InControlInputModule.AllMouseHover offset mismatch");
static_assert(offsetof(InControlInputModule, inputDevice) == 0x88, "InControlInputModule.inputDevice offset mismatch");
static_assert(offsetof(InControlInputModule, thisMousePosition) == 0x90, "InControlInputModule.thisMousePosition offset mismatch");
static_assert(offsetof(InControlInputModule, lastMousePosition) == 0x9C, "InControlInputModule.lastMousePosition offset mismatch");
static_assert(offsetof(InControlInputModule, thisVectorState) == 0xA8, "InControlInputModule.thisVectorState offset mismatch");
static_assert(offsetof(InControlInputModule, lastVectorState) == 0xB0, "InControlInputModule.lastVectorState offset mismatch");
static_assert(offsetof(InControlInputModule, thisSubmitState) == 0xB8, "InControlInputModule.thisSubmitState offset mismatch");
static_assert(offsetof(InControlInputModule, lastSubmitState) == 0xB9, "InControlInputModule.lastSubmitState offset mismatch");
static_assert(offsetof(InControlInputModule, thisCancelState) == 0xBA, "InControlInputModule.thisCancelState offset mismatch");
static_assert(offsetof(InControlInputModule, lastCancelState) == 0xBB, "InControlInputModule.lastCancelState offset mismatch");
static_assert(offsetof(InControlInputModule, moveWasRepeated) == 0xBC, "InControlInputModule.moveWasRepeated offset mismatch");
static_assert(offsetof(InControlInputModule, nextMoveRepeatTime) == 0xC0, "InControlInputModule.nextMoveRepeatTime offset mismatch");
static_assert(offsetof(InControlInputModule, direction) == 0xC8, "InControlInputModule.direction offset mismatch");
static_assert(offsetof(InControlInputModule, m_SubmitAction_k_u_BackingField) == 0xD0, "InControlInputModule.m_SubmitAction_k_u_BackingField offset mismatch");
static_assert(offsetof(InControlInputModule, m_CancelAction_k_u_BackingField) == 0xD8, "InControlInputModule.m_CancelAction_k_u_BackingField offset mismatch");
static_assert(offsetof(InControlInputModule, m_MoveAction_k_u_BackingField) == 0xE0, "InControlInputModule.m_MoveAction_k_u_BackingField offset mismatch");
static_assert(offsetof(InControlInputModule, lastSelectedGameObject) == 0xE8, "InControlInputModule.lastSelectedGameObject offset mismatch");
static_assert(offsetof(InControlInputModule, m_IsShowSDKUI) == 0xF0, "InControlInputModule.m_IsShowSDKUI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
