#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/po/PointerInputModule.h"

#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x2167FB50)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_INPUTMODE_OFFSET UNITYSDK_OFFSET(0x2167FCC0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_ALLOWACTIVATIONONMOBILEDEVICE_OFFSET UNITYSDK_OFFSET(0x2167FCD0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_ALLOWACTIVATIONONMOBILEDEVICE_OFFSET UNITYSDK_OFFSET(0x2167FCE0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_FORCEMODULEACTIVE_OFFSET UNITYSDK_OFFSET(0x2167FCF0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_FORCEMODULEACTIVE_OFFSET UNITYSDK_OFFSET(0x2167FD00)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_INPUTACTIONSPERSECOND_OFFSET UNITYSDK_OFFSET(0x2167FD10)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_INPUTACTIONSPERSECOND_OFFSET UNITYSDK_OFFSET(0x2167FD20)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_REPEATDELAY_OFFSET UNITYSDK_OFFSET(0x2167FD30)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_REPEATDELAY_OFFSET UNITYSDK_OFFSET(0x2167FD40)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_HORIZONTALAXIS_OFFSET UNITYSDK_OFFSET(0x2167FD50)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_HORIZONTALAXIS_OFFSET UNITYSDK_OFFSET(0x2167FD60)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_VERTICALAXIS_OFFSET UNITYSDK_OFFSET(0x2167FD70)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_VERTICALAXIS_OFFSET UNITYSDK_OFFSET(0x2167FD80)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_SUBMITBUTTON_OFFSET UNITYSDK_OFFSET(0x2167FD90)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_SUBMITBUTTON_OFFSET UNITYSDK_OFFSET(0x2167FDA0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_CANCELBUTTON_OFFSET UNITYSDK_OFFSET(0x2167FDB0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_CANCELBUTTON_OFFSET UNITYSDK_OFFSET(0x2167FDC0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SHOULDIGNOREEVENTSONNOFOCUS_OFFSET UNITYSDK_OFFSET(0x2167FDD0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_UPDATEMODULE_OFFSET UNITYSDK_OFFSET(0x2167FDF0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_RELEASEMOUSE_OFFSET UNITYSDK_OFFSET(0x2167FEF0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_ISMODULESUPPORTED_OFFSET UNITYSDK_OFFSET(0x21680270)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SHOULDACTIVATEMODULE_OFFSET UNITYSDK_OFFSET(0x216803A0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_ACTIVATEMODULE_OFFSET UNITYSDK_OFFSET(0x21680890)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_DEACTIVATEMODULE_OFFSET UNITYSDK_OFFSET(0x21680A40)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESS_OFFSET UNITYSDK_OFFSET(0x21680A50)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSTOUCHEVENTS_OFFSET UNITYSDK_OFFSET(0x21680C60)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSTOUCHPRESS_OFFSET UNITYSDK_OFFSET(0x21681540)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SENDSUBMITEVENTTOSELECTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x21681280)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GETRAWMOVEVECTOR_OFFSET UNITYSDK_OFFSET(0x216821B0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SENDMOVEEVENTTOSELECTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x21680FB0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSMOUSEEVENT_OFFSET UNITYSDK_OFFSET(0x21680FA0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_FORCEAUTOSELECT_OFFSET UNITYSDK_OFFSET(0x21682970)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSMOUSEEVENT_OFFSET_2 UNITYSDK_OFFSET(0x216824C0)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SENDUPDATEEVENTTOSELECTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x21680B70)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSMOUSEPRESS_OFFSET UNITYSDK_OFFSET(0x21682980)
#define UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GETCURRENTFOCUSEDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x21682E10)

namespace UnityEngine::EventSystems {
namespace offsets {
struct StandaloneInputModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6968u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrevActionTime = 0x58u;
    static constexpr ::std::size_t kField_m_LastMoveVector = 0x5Cu;
    static constexpr ::std::size_t kField_m_ConsecutiveMoveCount = 0x64u;
    static constexpr ::std::size_t kField_m_LastMousePosition = 0x68u;
    static constexpr ::std::size_t kField_m_MousePosition = 0x70u;
    static constexpr ::std::size_t kField_m_CurrentFocusedGameObject = 0x78u;
    static constexpr ::std::size_t kField_m_InputPointerEvent = 0x80u;
    static constexpr ::std::size_t kField_m_HorizontalAxis = 0x88u;
    static constexpr ::std::size_t kField_m_VerticalAxis = 0x90u;
    static constexpr ::std::size_t kField_m_SubmitButton = 0x98u;
    static constexpr ::std::size_t kField_m_CancelButton = 0xA0u;
    static constexpr ::std::size_t kField_m_InputActionsPerSecond = 0xA8u;
    static constexpr ::std::size_t kField_m_RepeatDelay = 0xACu;
    static constexpr ::std::size_t kField_m_ForceModuleActive = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2167FB50u;
    static constexpr ::std::uintptr_t kRva_get_inputMode = 0x2167FCC0u;
    static constexpr ::std::uintptr_t kRva_get_allowActivationOnMobileDevice = 0x2167FCD0u;
    static constexpr ::std::uintptr_t kRva_set_allowActivationOnMobileDevice = 0x2167FCE0u;
    static constexpr ::std::uintptr_t kRva_get_forceModuleActive = 0x2167FCF0u;
    static constexpr ::std::uintptr_t kRva_set_forceModuleActive = 0x2167FD00u;
    static constexpr ::std::uintptr_t kRva_get_inputActionsPerSecond = 0x2167FD10u;
    static constexpr ::std::uintptr_t kRva_set_inputActionsPerSecond = 0x2167FD20u;
    static constexpr ::std::uintptr_t kRva_get_repeatDelay = 0x2167FD30u;
    static constexpr ::std::uintptr_t kRva_set_repeatDelay = 0x2167FD40u;
    static constexpr ::std::uintptr_t kRva_get_horizontalAxis = 0x2167FD50u;
    static constexpr ::std::uintptr_t kRva_set_horizontalAxis = 0x2167FD60u;
    static constexpr ::std::uintptr_t kRva_get_verticalAxis = 0x2167FD70u;
    static constexpr ::std::uintptr_t kRva_set_verticalAxis = 0x2167FD80u;
    static constexpr ::std::uintptr_t kRva_get_submitButton = 0x2167FD90u;
    static constexpr ::std::uintptr_t kRva_set_submitButton = 0x2167FDA0u;
    static constexpr ::std::uintptr_t kRva_get_cancelButton = 0x2167FDB0u;
    static constexpr ::std::uintptr_t kRva_set_cancelButton = 0x2167FDC0u;
    static constexpr ::std::uintptr_t kRva_ShouldIgnoreEventsOnNoFocus = 0x2167FDD0u;
    static constexpr ::std::uintptr_t kRva_UpdateModule = 0x2167FDF0u;
    static constexpr int kSlot_UpdateModule = 25;
    static constexpr ::std::uintptr_t kRva_ReleaseMouse = 0x2167FEF0u;
    static constexpr ::std::uintptr_t kRva_IsModuleSupported = 0x21680270u;
    static constexpr int kSlot_IsModuleSupported = 26;
    static constexpr ::std::uintptr_t kRva_ShouldActivateModule = 0x216803A0u;
    static constexpr int kSlot_ShouldActivateModule = 22;
    static constexpr ::std::uintptr_t kRva_ActivateModule = 0x21680890u;
    static constexpr int kSlot_ActivateModule = 24;
    static constexpr ::std::uintptr_t kRva_DeactivateModule = 0x21680A40u;
    static constexpr int kSlot_DeactivateModule = 23;
    static constexpr ::std::uintptr_t kRva_Process = 0x21680A50u;
    static constexpr int kSlot_Process = 18;
    static constexpr ::std::uintptr_t kRva_ProcessTouchEvents = 0x21680C60u;
    static constexpr ::std::uintptr_t kRva_ProcessTouchPress = 0x21681540u;
    static constexpr ::std::uintptr_t kRva_SendSubmitEventToSelectedObject = 0x21681280u;
    static constexpr ::std::uintptr_t kRva_GetRawMoveVector = 0x216821B0u;
    static constexpr ::std::uintptr_t kRva_SendMoveEventToSelectedObject = 0x21680FB0u;
    static constexpr ::std::uintptr_t kRva_ProcessMouseEvent = 0x21680FA0u;
    static constexpr ::std::uintptr_t kRva_ForceAutoSelect = 0x21682970u;
    static constexpr int kSlot_ForceAutoSelect = 31;
    static constexpr ::std::uintptr_t kRva_ProcessMouseEvent_2 = 0x216824C0u;
    static constexpr ::std::uintptr_t kRva_SendUpdateEventToSelectedObject = 0x21680B70u;
    static constexpr ::std::uintptr_t kRva_ProcessMousePress = 0x21682980u;
    static constexpr ::std::uintptr_t kRva_GetCurrentFocusedGameObject = 0x21682E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandaloneInputModule_TypeDefinitionIndex = 6968u;
#pragma pack(push, 1)
class StandaloneInputModule : public ::UnityEngine::EventSystems::PointerInputModule {
public:
    using InputMode = ::UnityEngine::EventSystems::StandaloneInputModule__InputMode;
    ::System::Single m_PrevActionTime; // 0x58
    ::UnityEngine::Vector2 m_LastMoveVector; // 0x5C
    ::System::Int32 m_ConsecutiveMoveCount; // 0x64
    ::UnityEngine::Vector2 m_LastMousePosition; // 0x68
    ::UnityEngine::Vector2 m_MousePosition; // 0x70
    ::UnityEngine::GameObject* m_CurrentFocusedGameObject; // 0x78
    ::UnityEngine::EventSystems::PointerEventData* m_InputPointerEvent; // 0x80
    ::System::String* m_HorizontalAxis; // 0x88
    ::System::String* m_VerticalAxis; // 0x90
    ::System::String* m_SubmitButton; // 0x98
    ::System::String* m_CancelButton; // 0xA0
    ::System::Single m_InputActionsPerSecond; // 0xA8
    ::System::Single m_RepeatDelay; // 0xAC
    ::System::Boolean m_ForceModuleActive; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2167FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_inputMode = ::UnityEngine::EventSystems::StandaloneInputModule__InputMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_inputMode { static constexpr ::std::uintptr_t rva = 0x2167FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inputMode"; using Fn = Fn_get_inputMode; };
    ::UnityEngine::EventSystems::StandaloneInputModule__InputMode get_inputMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_INPUTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::StandaloneInputModule__InputMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_INPUTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_allowActivationOnMobileDevice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allowActivationOnMobileDevice { static constexpr ::std::uintptr_t rva = 0x2167FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowActivationOnMobileDevice"; using Fn = Fn_get_allowActivationOnMobileDevice; };
    ::System::Boolean get_allowActivationOnMobileDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_ALLOWACTIVATIONONMOBILEDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_ALLOWACTIVATIONONMOBILEDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_allowActivationOnMobileDevice = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowActivationOnMobileDevice { static constexpr ::std::uintptr_t rva = 0x2167FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowActivationOnMobileDevice"; using Fn = Fn_set_allowActivationOnMobileDevice; };
    ::System::Void set_allowActivationOnMobileDevice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_ALLOWACTIVATIONONMOBILEDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_ALLOWACTIVATIONONMOBILEDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_forceModuleActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_forceModuleActive { static constexpr ::std::uintptr_t rva = 0x2167FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forceModuleActive"; using Fn = Fn_get_forceModuleActive; };
    ::System::Boolean get_forceModuleActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_FORCEMODULEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_FORCEMODULEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_forceModuleActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_forceModuleActive { static constexpr ::std::uintptr_t rva = 0x2167FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_forceModuleActive"; using Fn = Fn_set_forceModuleActive; };
    ::System::Void set_forceModuleActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_FORCEMODULEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_FORCEMODULEACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inputActionsPerSecond = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_inputActionsPerSecond { static constexpr ::std::uintptr_t rva = 0x2167FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inputActionsPerSecond"; using Fn = Fn_get_inputActionsPerSecond; };
    ::System::Single get_inputActionsPerSecond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_INPUTACTIONSPERSECOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_INPUTACTIONSPERSECOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inputActionsPerSecond = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_inputActionsPerSecond { static constexpr ::std::uintptr_t rva = 0x2167FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inputActionsPerSecond"; using Fn = Fn_set_inputActionsPerSecond; };
    ::System::Void set_inputActionsPerSecond(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_INPUTACTIONSPERSECOND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_INPUTACTIONSPERSECOND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_repeatDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_repeatDelay { static constexpr ::std::uintptr_t rva = 0x2167FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_repeatDelay"; using Fn = Fn_get_repeatDelay; };
    ::System::Single get_repeatDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_REPEATDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_REPEATDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_repeatDelay = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_repeatDelay { static constexpr ::std::uintptr_t rva = 0x2167FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_repeatDelay"; using Fn = Fn_set_repeatDelay; };
    ::System::Void set_repeatDelay(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_REPEATDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_REPEATDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontalAxis = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontalAxis { static constexpr ::std::uintptr_t rva = 0x2167FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontalAxis"; using Fn = Fn_get_horizontalAxis; };
    ::System::String* get_horizontalAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_HORIZONTALAXIS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_HORIZONTALAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontalAxis = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_horizontalAxis { static constexpr ::std::uintptr_t rva = 0x2167FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontalAxis"; using Fn = Fn_set_horizontalAxis; };
    ::System::Void set_horizontalAxis(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_HORIZONTALAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_HORIZONTALAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticalAxis = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticalAxis { static constexpr ::std::uintptr_t rva = 0x2167FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticalAxis"; using Fn = Fn_get_verticalAxis; };
    ::System::String* get_verticalAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_VERTICALAXIS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_VERTICALAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticalAxis = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_verticalAxis { static constexpr ::std::uintptr_t rva = 0x2167FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticalAxis"; using Fn = Fn_set_verticalAxis; };
    ::System::Void set_verticalAxis(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_VERTICALAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_VERTICALAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_submitButton = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_submitButton { static constexpr ::std::uintptr_t rva = 0x2167FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_submitButton"; using Fn = Fn_get_submitButton; };
    ::System::String* get_submitButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_SUBMITBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_SUBMITBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_submitButton = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_submitButton { static constexpr ::std::uintptr_t rva = 0x2167FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_submitButton"; using Fn = Fn_set_submitButton; };
    ::System::Void set_submitButton(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_SUBMITBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_SUBMITBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cancelButton = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_cancelButton { static constexpr ::std::uintptr_t rva = 0x2167FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cancelButton"; using Fn = Fn_get_cancelButton; };
    ::System::String* get_cancelButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_CANCELBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GET_CANCELBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cancelButton = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_cancelButton { static constexpr ::std::uintptr_t rva = 0x2167FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cancelButton"; using Fn = Fn_set_cancelButton; };
    ::System::Void set_cancelButton(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_CANCELBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SET_CANCELBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldIgnoreEventsOnNoFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldIgnoreEventsOnNoFocus { static constexpr ::std::uintptr_t rva = 0x2167FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldIgnoreEventsOnNoFocus"; using Fn = Fn_ShouldIgnoreEventsOnNoFocus; };
    ::System::Boolean ShouldIgnoreEventsOnNoFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SHOULDIGNOREEVENTSONNOFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SHOULDIGNOREEVENTSONNOFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateModule { static constexpr ::std::uintptr_t rva = 0x2167FDF0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "UpdateModule"; using Fn = Fn_UpdateModule; };
    ::System::Void UpdateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_UPDATEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_UPDATEMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateModule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_ReleaseMouse = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ReleaseMouse { static constexpr ::std::uintptr_t rva = 0x2167FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseMouse"; using Fn = Fn_ReleaseMouse; };
    ::System::Void ReleaseMouse(::UnityEngine::EventSystems::PointerEventData* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_RELEASEMOUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_RELEASEMOUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsModuleSupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsModuleSupported { static constexpr ::std::uintptr_t rva = 0x21680270u; static constexpr int slot = 26; static constexpr ::std::string_view name = "IsModuleSupported"; using Fn = Fn_IsModuleSupported; };
    ::System::Boolean IsModuleSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_ISMODULESUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_ISMODULESUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsModuleSupported() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_ShouldActivateModule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldActivateModule { static constexpr ::std::uintptr_t rva = 0x216803A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ShouldActivateModule"; using Fn = Fn_ShouldActivateModule; };
    ::System::Boolean ShouldActivateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SHOULDACTIVATEMODULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SHOULDACTIVATEMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldActivateModule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_ActivateModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActivateModule { static constexpr ::std::uintptr_t rva = 0x21680890u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ActivateModule"; using Fn = Fn_ActivateModule; };
    ::System::Void ActivateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_ACTIVATEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_ACTIVATEMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ActivateModule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_DeactivateModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeactivateModule { static constexpr ::std::uintptr_t rva = 0x21680A40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "DeactivateModule"; using Fn = Fn_DeactivateModule; };
    ::System::Void DeactivateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_DEACTIVATEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_DEACTIVATEMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DeactivateModule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Process = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0x21680A50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Process() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_ProcessTouchEvents = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessTouchEvents { static constexpr ::std::uintptr_t rva = 0x21680C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTouchEvents"; using Fn = Fn_ProcessTouchEvents; };
    ::System::Boolean ProcessTouchEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSTOUCHEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSTOUCHEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessTouchPress = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ProcessTouchPress { static constexpr ::std::uintptr_t rva = 0x21681540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTouchPress"; using Fn = Fn_ProcessTouchPress; };
    ::System::Void ProcessTouchPress(::UnityEngine::EventSystems::PointerEventData* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSTOUCHPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSTOUCHPRESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendSubmitEventToSelectedObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SendSubmitEventToSelectedObject { static constexpr ::std::uintptr_t rva = 0x21681280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSubmitEventToSelectedObject"; using Fn = Fn_SendSubmitEventToSelectedObject; };
    ::System::Boolean SendSubmitEventToSelectedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SENDSUBMITEVENTTOSELECTEDOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SENDSUBMITEVENTTOSELECTEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRawMoveVector = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawMoveVector { static constexpr ::std::uintptr_t rva = 0x216821B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRawMoveVector"; using Fn = Fn_GetRawMoveVector; };
    ::UnityEngine::Vector2 GetRawMoveVector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GETRAWMOVEVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GETRAWMOVEVECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendMoveEventToSelectedObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SendMoveEventToSelectedObject { static constexpr ::std::uintptr_t rva = 0x21680FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMoveEventToSelectedObject"; using Fn = Fn_SendMoveEventToSelectedObject; };
    ::System::Boolean SendMoveEventToSelectedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SENDMOVEEVENTTOSELECTEDOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SENDMOVEEVENTTOSELECTEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessMouseEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessMouseEvent { static constexpr ::std::uintptr_t rva = 0x21680FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessMouseEvent"; using Fn = Fn_ProcessMouseEvent; };
    ::System::Void ProcessMouseEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSMOUSEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSMOUSEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceAutoSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ForceAutoSelect { static constexpr ::std::uintptr_t rva = 0x21682970u; static constexpr int slot = 31; static constexpr ::std::string_view name = "ForceAutoSelect"; using Fn = Fn_ForceAutoSelect; };
    ::System::Boolean ForceAutoSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_FORCEAUTOSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_FORCEAUTOSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ForceAutoSelect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_ProcessMouseEvent_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ProcessMouseEvent_2 { static constexpr ::std::uintptr_t rva = 0x216824C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessMouseEvent"; using Fn = Fn_ProcessMouseEvent_2; };
    ::System::Void ProcessMouseEvent_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSMOUSEEVENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSMOUSEEVENT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendUpdateEventToSelectedObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SendUpdateEventToSelectedObject { static constexpr ::std::uintptr_t rva = 0x21680B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendUpdateEventToSelectedObject"; using Fn = Fn_SendUpdateEventToSelectedObject; };
    ::System::Boolean SendUpdateEventToSelectedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SENDUPDATEEVENTTOSELECTEDOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_SENDUPDATEEVENTTOSELECTEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessMousePress = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData*, const ::MethodInfo*);
    struct Hook_ProcessMousePress { static constexpr ::std::uintptr_t rva = 0x21682980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessMousePress"; using Fn = Fn_ProcessMousePress; };
    ::System::Void ProcessMousePress(::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSMOUSEPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_PROCESSMOUSEPRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentFocusedGameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentFocusedGameObject { static constexpr ::std::uintptr_t rva = 0x21682E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentFocusedGameObject"; using Fn = Fn_GetCurrentFocusedGameObject; };
    ::UnityEngine::GameObject* GetCurrentFocusedGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GETCURRENTFOCUSEDGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_STANDALONEINPUTMODULE_GETCURRENTFOCUSEDGAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandaloneInputModule) == 0xB8, "StandaloneInputModule size mismatch");
static_assert(offsetof(StandaloneInputModule, m_PrevActionTime) == 0x58, "StandaloneInputModule.m_PrevActionTime offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_LastMoveVector) == 0x5C, "StandaloneInputModule.m_LastMoveVector offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_ConsecutiveMoveCount) == 0x64, "StandaloneInputModule.m_ConsecutiveMoveCount offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_LastMousePosition) == 0x68, "StandaloneInputModule.m_LastMousePosition offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_MousePosition) == 0x70, "StandaloneInputModule.m_MousePosition offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_CurrentFocusedGameObject) == 0x78, "StandaloneInputModule.m_CurrentFocusedGameObject offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_InputPointerEvent) == 0x80, "StandaloneInputModule.m_InputPointerEvent offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_HorizontalAxis) == 0x88, "StandaloneInputModule.m_HorizontalAxis offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_VerticalAxis) == 0x90, "StandaloneInputModule.m_VerticalAxis offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_SubmitButton) == 0x98, "StandaloneInputModule.m_SubmitButton offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_CancelButton) == 0xA0, "StandaloneInputModule.m_CancelButton offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_InputActionsPerSecond) == 0xA8, "StandaloneInputModule.m_InputActionsPerSecond offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_RepeatDelay) == 0xAC, "StandaloneInputModule.m_RepeatDelay offset mismatch");
static_assert(offsetof(StandaloneInputModule, m_ForceModuleActive) == 0xB0, "StandaloneInputModule.m_ForceModuleActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
