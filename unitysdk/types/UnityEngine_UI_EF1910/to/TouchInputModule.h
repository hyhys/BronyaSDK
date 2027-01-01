#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/po/PointerInputModule.h"

#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x21682E20)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_GET_ALLOWACTIVATIONONSTANDALONE_OFFSET UNITYSDK_OFFSET(0x21682F20)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_SET_ALLOWACTIVATIONONSTANDALONE_OFFSET UNITYSDK_OFFSET(0x21682F30)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_GET_FORCEMODULEACTIVE_OFFSET UNITYSDK_OFFSET(0x21682F40)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_SET_FORCEMODULEACTIVE_OFFSET UNITYSDK_OFFSET(0x21682F50)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_UPDATEMODULE_OFFSET UNITYSDK_OFFSET(0x21682F60)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_ISMODULESUPPORTED_OFFSET UNITYSDK_OFFSET(0x216830A0)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_SHOULDACTIVATEMODULE_OFFSET UNITYSDK_OFFSET(0x21683140)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_USEFAKEINPUT_OFFSET UNITYSDK_OFFSET(0x21683360)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_PROCESS_OFFSET UNITYSDK_OFFSET(0x216833F0)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_FAKETOUCHES_OFFSET UNITYSDK_OFFSET(0x216834A0)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_PROCESSTOUCHEVENTS_OFFSET UNITYSDK_OFFSET(0x21683600)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_PROCESSTOUCHPRESS_OFFSET UNITYSDK_OFFSET(0x216838C0)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_DEACTIVATEMODULE_OFFSET UNITYSDK_OFFSET(0x21684100)
#define UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21684110)

namespace UnityEngine::EventSystems {
namespace offsets {
struct TouchInputModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6970u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastMousePosition = 0x58u;
    static constexpr ::std::size_t kField_m_MousePosition = 0x60u;
    static constexpr ::std::size_t kField_m_InputPointerEvent = 0x68u;
    static constexpr ::std::size_t kField_m_ForceModuleActive = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21682E20u;
    static constexpr ::std::uintptr_t kRva_get_allowActivationOnStandalone = 0x21682F20u;
    static constexpr ::std::uintptr_t kRva_set_allowActivationOnStandalone = 0x21682F30u;
    static constexpr ::std::uintptr_t kRva_get_forceModuleActive = 0x21682F40u;
    static constexpr ::std::uintptr_t kRva_set_forceModuleActive = 0x21682F50u;
    static constexpr ::std::uintptr_t kRva_UpdateModule = 0x21682F60u;
    static constexpr int kSlot_UpdateModule = 25;
    static constexpr ::std::uintptr_t kRva_IsModuleSupported = 0x216830A0u;
    static constexpr int kSlot_IsModuleSupported = 26;
    static constexpr ::std::uintptr_t kRva_ShouldActivateModule = 0x21683140u;
    static constexpr int kSlot_ShouldActivateModule = 22;
    static constexpr ::std::uintptr_t kRva_UseFakeInput = 0x21683360u;
    static constexpr ::std::uintptr_t kRva_Process = 0x216833F0u;
    static constexpr int kSlot_Process = 18;
    static constexpr ::std::uintptr_t kRva_FakeTouches = 0x216834A0u;
    static constexpr ::std::uintptr_t kRva_ProcessTouchEvents = 0x21683600u;
    static constexpr ::std::uintptr_t kRva_ProcessTouchPress = 0x216838C0u;
    static constexpr ::std::uintptr_t kRva_DeactivateModule = 0x21684100u;
    static constexpr int kSlot_DeactivateModule = 23;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21684110u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchInputModule_TypeDefinitionIndex = 6970u;
#pragma pack(push, 1)
class TouchInputModule : public ::UnityEngine::EventSystems::PointerInputModule {
public:
    ::UnityEngine::Vector2 m_LastMousePosition; // 0x58
    ::UnityEngine::Vector2 m_MousePosition; // 0x60
    ::UnityEngine::EventSystems::PointerEventData* m_InputPointerEvent; // 0x68
    ::System::Boolean m_ForceModuleActive; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21682E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_allowActivationOnStandalone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_allowActivationOnStandalone { static constexpr ::std::uintptr_t rva = 0x21682F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_allowActivationOnStandalone"; using Fn = Fn_get_allowActivationOnStandalone; };
    ::System::Boolean get_allowActivationOnStandalone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_GET_ALLOWACTIVATIONONSTANDALONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_GET_ALLOWACTIVATIONONSTANDALONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_allowActivationOnStandalone = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_allowActivationOnStandalone { static constexpr ::std::uintptr_t rva = 0x21682F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_allowActivationOnStandalone"; using Fn = Fn_set_allowActivationOnStandalone; };
    ::System::Void set_allowActivationOnStandalone(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_SET_ALLOWACTIVATIONONSTANDALONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_SET_ALLOWACTIVATIONONSTANDALONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_forceModuleActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_forceModuleActive { static constexpr ::std::uintptr_t rva = 0x21682F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_forceModuleActive"; using Fn = Fn_get_forceModuleActive; };
    ::System::Boolean get_forceModuleActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_GET_FORCEMODULEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_GET_FORCEMODULEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_forceModuleActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_forceModuleActive { static constexpr ::std::uintptr_t rva = 0x21682F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_forceModuleActive"; using Fn = Fn_set_forceModuleActive; };
    ::System::Void set_forceModuleActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_SET_FORCEMODULEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_SET_FORCEMODULEACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateModule { static constexpr ::std::uintptr_t rva = 0x21682F60u; static constexpr int slot = 25; static constexpr ::std::string_view name = "UpdateModule"; using Fn = Fn_UpdateModule; };
    ::System::Void UpdateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_UPDATEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_UPDATEMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateModule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_IsModuleSupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsModuleSupported { static constexpr ::std::uintptr_t rva = 0x216830A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "IsModuleSupported"; using Fn = Fn_IsModuleSupported; };
    ::System::Boolean IsModuleSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_ISMODULESUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_ISMODULESUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsModuleSupported() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_ShouldActivateModule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldActivateModule { static constexpr ::std::uintptr_t rva = 0x21683140u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ShouldActivateModule"; using Fn = Fn_ShouldActivateModule; };
    ::System::Boolean ShouldActivateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_SHOULDACTIVATEMODULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_SHOULDACTIVATEMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldActivateModule() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_UseFakeInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseFakeInput { static constexpr ::std::uintptr_t rva = 0x21683360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseFakeInput"; using Fn = Fn_UseFakeInput; };
    ::System::Boolean UseFakeInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_USEFAKEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_USEFAKEINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Process = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0x216833F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_PROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Process() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_FakeTouches = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FakeTouches { static constexpr ::std::uintptr_t rva = 0x216834A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FakeTouches"; using Fn = Fn_FakeTouches; };
    ::System::Void FakeTouches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_FAKETOUCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_FAKETOUCHES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessTouchEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessTouchEvents { static constexpr ::std::uintptr_t rva = 0x21683600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTouchEvents"; using Fn = Fn_ProcessTouchEvents; };
    ::System::Void ProcessTouchEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_PROCESSTOUCHEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_PROCESSTOUCHEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessTouchPress = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ProcessTouchPress { static constexpr ::std::uintptr_t rva = 0x216838C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessTouchPress"; using Fn = Fn_ProcessTouchPress; };
    ::System::Void ProcessTouchPress(::UnityEngine::EventSystems::PointerEventData* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_PROCESSTOUCHPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_PROCESSTOUCHPRESS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DeactivateModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeactivateModule { static constexpr ::std::uintptr_t rva = 0x21684100u; static constexpr int slot = 23; static constexpr ::std::string_view name = "DeactivateModule"; using Fn = Fn_DeactivateModule; };
    ::System::Void DeactivateModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_DEACTIVATEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_DEACTIVATEMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DeactivateModule() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21684110u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_TOUCHINPUTMODULE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchInputModule) == 0x78, "TouchInputModule size mismatch");
static_assert(offsetof(TouchInputModule, m_LastMousePosition) == 0x58, "TouchInputModule.m_LastMousePosition offset mismatch");
static_assert(offsetof(TouchInputModule, m_MousePosition) == 0x60, "TouchInputModule.m_MousePosition offset mismatch");
static_assert(offsetof(TouchInputModule, m_InputPointerEvent) == 0x68, "TouchInputModule.m_InputPointerEvent offset mismatch");
static_assert(offsetof(TouchInputModule, m_ForceModuleActive) == 0x70, "TouchInputModule.m_ForceModuleActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
