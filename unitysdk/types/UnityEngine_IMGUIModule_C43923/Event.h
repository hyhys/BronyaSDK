#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_EVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x215E9AA0)
#define UNITYENGINE_EVENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215E9A80)
#define UNITYENGINE_EVENT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x215E9AC0)
#define UNITYENGINE_EVENT_GET_RAWTYPE_OFFSET UNITYSDK_OFFSET(0x215E9750)
#define UNITYENGINE_EVENT_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x215E9760)
#define UNITYENGINE_EVENT_SET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x215E97A0)
#define UNITYENGINE_EVENT_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x215E97D0)
#define UNITYENGINE_EVENT_GET_POINTERTYPE_OFFSET UNITYSDK_OFFSET(0x215E9810)
#define UNITYENGINE_EVENT_GET_BUTTON_OFFSET UNITYSDK_OFFSET(0x215E9820)
#define UNITYENGINE_EVENT_GET_MODIFIERS_OFFSET UNITYSDK_OFFSET(0x215E9830)
#define UNITYENGINE_EVENT_SET_MODIFIERS_OFFSET UNITYSDK_OFFSET(0x215E9840)
#define UNITYENGINE_EVENT_GET_PRESSURE_OFFSET UNITYSDK_OFFSET(0x215E9850)
#define UNITYENGINE_EVENT_GET_CLICKCOUNT_OFFSET UNITYSDK_OFFSET(0x215E9860)
#define UNITYENGINE_EVENT_GET_CHARACTER_OFFSET UNITYSDK_OFFSET(0x215E9870)
#define UNITYENGINE_EVENT_SET_CHARACTER_OFFSET UNITYSDK_OFFSET(0x215E9880)
#define UNITYENGINE_EVENT_GET_KEYCODE_OFFSET UNITYSDK_OFFSET(0x215E9890)
#define UNITYENGINE_EVENT_SET_KEYCODE_OFFSET UNITYSDK_OFFSET(0x215E98A0)
#define UNITYENGINE_EVENT_GET_DISPLAYINDEX_OFFSET UNITYSDK_OFFSET(0x215E98B0)
#define UNITYENGINE_EVENT_SET_DISPLAYINDEX_OFFSET UNITYSDK_OFFSET(0x215E98C0)
#define UNITYENGINE_EVENT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x215E98D0)
#define UNITYENGINE_EVENT_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x215E98E0)
#define UNITYENGINE_EVENT_GET_COMMANDNAME_OFFSET UNITYSDK_OFFSET(0x215E98F0)
#define UNITYENGINE_EVENT_SET_COMMANDNAME_OFFSET UNITYSDK_OFFSET(0x215E9900)
#define UNITYENGINE_EVENT_INTERNAL_USE_OFFSET UNITYSDK_OFFSET(0x215E9910)
#define UNITYENGINE_EVENT_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x215E9920)
#define UNITYENGINE_EVENT_INTERNAL_DESTROY_OFFSET UNITYSDK_OFFSET(0x215E9930)
#define UNITYENGINE_EVENT_INTERNAL_COPY_OFFSET UNITYSDK_OFFSET(0x215E9940)
#define UNITYENGINE_EVENT_GETTYPEFORCONTROL_OFFSET UNITYSDK_OFFSET(0x215E9950)
#define UNITYENGINE_EVENT_COPYFROMPTR_OFFSET UNITYSDK_OFFSET(0x215E9960)
#define UNITYENGINE_EVENT_POPEVENT_OFFSET UNITYSDK_OFFSET(0x215E9970)
#define UNITYENGINE_EVENT_PUSHGUIEVENT_OFFSET UNITYSDK_OFFSET(0x215E9980)
#define UNITYENGINE_EVENT_PUSHGUIEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215E99B0)
#define UNITYENGINE_EVENT_INTERNAL_SETNATIVEEVENT_OFFSET UNITYSDK_OFFSET(0x215E99F0)
#define UNITYENGINE_EVENT_INTERNAL_MAKEMASTEREVENTCURRENT_OFFSET UNITYSDK_OFFSET(0x215E9A00)
#define UNITYENGINE_EVENT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x215E9B40)
#define UNITYENGINE_EVENT_COPYFROM_OFFSET UNITYSDK_OFFSET(0x215E9BC0)
#define UNITYENGINE_EVENT_GET_SHIFT_OFFSET UNITYSDK_OFFSET(0x215E9BF0)
#define UNITYENGINE_EVENT_GET_CONTROL_OFFSET UNITYSDK_OFFSET(0x215E9C10)
#define UNITYENGINE_EVENT_GET_ALT_OFFSET UNITYSDK_OFFSET(0x215E9C30)
#define UNITYENGINE_EVENT_GET_COMMAND_OFFSET UNITYSDK_OFFSET(0x215E9C50)
#define UNITYENGINE_EVENT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x215E9C70)
#define UNITYENGINE_EVENT_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x215E9C80)
#define UNITYENGINE_EVENT_GET_ISKEY_OFFSET UNITYSDK_OFFSET(0x215E9CD0)
#define UNITYENGINE_EVENT_GET_ISMOUSE_OFFSET UNITYSDK_OFFSET(0x215E9CF0)
#define UNITYENGINE_EVENT_GET_ISDIRECTMANIPULATIONDEVICE_OFFSET UNITYSDK_OFFSET(0x215E9D20)
#define UNITYENGINE_EVENT_KEYBOARDEVENT_OFFSET UNITYSDK_OFFSET(0x215E9D50)
#define UNITYENGINE_EVENT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x215EB1D0)
#define UNITYENGINE_EVENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x215EB270)
#define UNITYENGINE_EVENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x215EB3D0)
#define UNITYENGINE_EVENT_USE_OFFSET UNITYSDK_OFFSET(0x215EBCA0)
#define UNITYENGINE_EVENT_GET_MOUSEPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E9790)
#define UNITYENGINE_EVENT_SET_MOUSEPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E97C0)
#define UNITYENGINE_EVENT_GET_DELTA_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E9800)
#define UNITYENGINE_EVENT_PUSHGUIEVENT_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215E99E0)

namespace UnityEngine {
namespace offsets {
struct Event_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5177u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_Current = 0xD660u;
    static constexpr ::std::uint32_t kStatic_s_MasterEvent = 0xD668u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E9AA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215E9A80u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x215E9AC0u;
    static constexpr ::std::uintptr_t kRva_get_rawType = 0x215E9750u;
    static constexpr ::std::uintptr_t kRva_get_mousePosition = 0x215E9760u;
    static constexpr ::std::uintptr_t kRva_set_mousePosition = 0x215E97A0u;
    static constexpr ::std::uintptr_t kRva_get_delta = 0x215E97D0u;
    static constexpr ::std::uintptr_t kRva_get_pointerType = 0x215E9810u;
    static constexpr ::std::uintptr_t kRva_get_button = 0x215E9820u;
    static constexpr ::std::uintptr_t kRva_get_modifiers = 0x215E9830u;
    static constexpr ::std::uintptr_t kRva_set_modifiers = 0x215E9840u;
    static constexpr ::std::uintptr_t kRva_get_pressure = 0x215E9850u;
    static constexpr ::std::uintptr_t kRva_get_clickCount = 0x215E9860u;
    static constexpr ::std::uintptr_t kRva_get_character = 0x215E9870u;
    static constexpr ::std::uintptr_t kRva_set_character = 0x215E9880u;
    static constexpr ::std::uintptr_t kRva_get_keyCode = 0x215E9890u;
    static constexpr ::std::uintptr_t kRva_set_keyCode = 0x215E98A0u;
    static constexpr ::std::uintptr_t kRva_get_displayIndex = 0x215E98B0u;
    static constexpr ::std::uintptr_t kRva_set_displayIndex = 0x215E98C0u;
    static constexpr ::std::uintptr_t kRva_get_type = 0x215E98D0u;
    static constexpr ::std::uintptr_t kRva_set_type = 0x215E98E0u;
    static constexpr ::std::uintptr_t kRva_get_commandName = 0x215E98F0u;
    static constexpr ::std::uintptr_t kRva_set_commandName = 0x215E9900u;
    static constexpr ::std::uintptr_t kRva_Internal_Use = 0x215E9910u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x215E9920u;
    static constexpr ::std::uintptr_t kRva_Internal_Destroy = 0x215E9930u;
    static constexpr ::std::uintptr_t kRva_Internal_Copy = 0x215E9940u;
    static constexpr ::std::uintptr_t kRva_GetTypeForControl = 0x215E9950u;
    static constexpr ::std::uintptr_t kRva_CopyFromPtr = 0x215E9960u;
    static constexpr ::std::uintptr_t kRva_PopEvent = 0x215E9970u;
    static constexpr ::std::uintptr_t kRva_PushGUIEvent = 0x215E9980u;
    static constexpr ::std::uintptr_t kRva_PushGUIEvent_Internal = 0x215E99B0u;
    static constexpr ::std::uintptr_t kRva_Internal_SetNativeEvent = 0x215E99F0u;
    static constexpr ::std::uintptr_t kRva_Internal_MakeMasterEventCurrent = 0x215E9A00u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x215E9B40u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x215E9BC0u;
    static constexpr ::std::uintptr_t kRva_get_shift = 0x215E9BF0u;
    static constexpr ::std::uintptr_t kRva_get_control = 0x215E9C10u;
    static constexpr ::std::uintptr_t kRva_get_alt = 0x215E9C30u;
    static constexpr ::std::uintptr_t kRva_get_command = 0x215E9C50u;
    static constexpr ::std::uintptr_t kRva_get_current = 0x215E9C70u;
    static constexpr ::std::uintptr_t kRva_set_current = 0x215E9C80u;
    static constexpr ::std::uintptr_t kRva_get_isKey = 0x215E9CD0u;
    static constexpr ::std::uintptr_t kRva_get_isMouse = 0x215E9CF0u;
    static constexpr ::std::uintptr_t kRva_get_isDirectManipulationDevice = 0x215E9D20u;
    static constexpr ::std::uintptr_t kRva_KeyboardEvent = 0x215E9D50u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x215EB1D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x215EB270u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_ToString = 0x215EB3D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Use = 0x215EBCA0u;
    static constexpr ::std::uintptr_t kRva_get_mousePosition_Injected = 0x215E9790u;
    static constexpr ::std::uintptr_t kRva_set_mousePosition_Injected = 0x215E97C0u;
    static constexpr ::std::uintptr_t kRva_get_delta_Injected = 0x215E9800u;
    static constexpr ::std::uintptr_t kRva_PushGUIEvent_Internal_Injected = 0x215E99E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Event_TypeDefinitionIndex = 5177u;
#pragma pack(push, 1)
class Event : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Event** StaticGet_s_Current() noexcept {
        return reinterpret_cast<::UnityEngine::Event**>(::Il2CppClass::GetStaticFieldFromIndex(Event_TypeDefinitionIndex, 0xD660u));
    }
    [[nodiscard]] static ::UnityEngine::Event** StaticGet_s_MasterEvent() noexcept {
        return reinterpret_cast<::UnityEngine::Event**>(::Il2CppClass::GetStaticFieldFromIndex(Event_TypeDefinitionIndex, 0xD668u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215E9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x215E9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rawType = ::UnityEngine::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_rawType { static constexpr ::std::uintptr_t rva = 0x215E9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rawType"; using Fn = Fn_get_rawType; };
    ::UnityEngine::EventType get_rawType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_RAWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_RAWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mousePosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mousePosition { static constexpr ::std::uintptr_t rva = 0x215E9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mousePosition"; using Fn = Fn_get_mousePosition; };
    ::UnityEngine::Vector2 get_mousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_MOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_MOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mousePosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_mousePosition { static constexpr ::std::uintptr_t rva = 0x215E97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mousePosition"; using Fn = Fn_set_mousePosition; };
    ::System::Void set_mousePosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_SET_MOUSEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_SET_MOUSEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_delta = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_delta { static constexpr ::std::uintptr_t rva = 0x215E97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_delta"; using Fn = Fn_get_delta; };
    ::UnityEngine::Vector2 get_delta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_DELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_DELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pointerType = ::UnityEngine::PointerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointerType { static constexpr ::std::uintptr_t rva = 0x215E9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerType"; using Fn = Fn_get_pointerType; };
    ::UnityEngine::PointerType get_pointerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_POINTERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PointerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_POINTERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_button = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_button { static constexpr ::std::uintptr_t rva = 0x215E9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_button"; using Fn = Fn_get_button; };
    ::System::Int32 get_button(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_BUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_BUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_modifiers = ::UnityEngine::EventModifiers (*)(void*, const ::MethodInfo*);
    struct Hook_get_modifiers { static constexpr ::std::uintptr_t rva = 0x215E9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_modifiers"; using Fn = Fn_get_modifiers; };
    ::UnityEngine::EventModifiers get_modifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_MODIFIERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventModifiers (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_MODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_modifiers = ::System::Void (*)(void*, ::UnityEngine::EventModifiers, const ::MethodInfo*);
    struct Hook_set_modifiers { static constexpr ::std::uintptr_t rva = 0x215E9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_modifiers"; using Fn = Fn_set_modifiers; };
    ::System::Void set_modifiers(::UnityEngine::EventModifiers a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_SET_MODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventModifiers, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_SET_MODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pressure = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pressure { static constexpr ::std::uintptr_t rva = 0x215E9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pressure"; using Fn = Fn_get_pressure; };
    ::System::Single get_pressure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_PRESSURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_PRESSURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_clickCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_clickCount { static constexpr ::std::uintptr_t rva = 0x215E9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clickCount"; using Fn = Fn_get_clickCount; };
    ::System::Int32 get_clickCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_CLICKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_CLICKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_character = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_character { static constexpr ::std::uintptr_t rva = 0x215E9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_character"; using Fn = Fn_get_character; };
    ::System::Char get_character(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_CHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_CHARACTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_character = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_set_character { static constexpr ::std::uintptr_t rva = 0x215E9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_character"; using Fn = Fn_set_character; };
    ::System::Void set_character(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_SET_CHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_SET_CHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_keyCode = ::UnityEngine::KeyCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_keyCode { static constexpr ::std::uintptr_t rva = 0x215E9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_keyCode"; using Fn = Fn_get_keyCode; };
    ::UnityEngine::KeyCode get_keyCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_KEYCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::KeyCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_KEYCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_keyCode = ::System::Void (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook_set_keyCode { static constexpr ::std::uintptr_t rva = 0x215E98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_keyCode"; using Fn = Fn_set_keyCode; };
    ::System::Void set_keyCode(::UnityEngine::KeyCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_SET_KEYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_SET_KEYCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_displayIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_displayIndex { static constexpr ::std::uintptr_t rva = 0x215E98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_displayIndex"; using Fn = Fn_get_displayIndex; };
    ::System::Int32 get_displayIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_DISPLAYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_DISPLAYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_displayIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_displayIndex { static constexpr ::std::uintptr_t rva = 0x215E98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_displayIndex"; using Fn = Fn_set_displayIndex; };
    ::System::Void set_displayIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_SET_DISPLAYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_SET_DISPLAYINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_type = ::UnityEngine::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_type { static constexpr ::std::uintptr_t rva = 0x215E98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_type"; using Fn = Fn_get_type; };
    ::UnityEngine::EventType get_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_type = ::System::Void (*)(void*, ::UnityEngine::EventType, const ::MethodInfo*);
    struct Hook_set_type { static constexpr ::std::uintptr_t rva = 0x215E98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_type"; using Fn = Fn_set_type; };
    ::System::Void set_type(::UnityEngine::EventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_commandName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_commandName { static constexpr ::std::uintptr_t rva = 0x215E98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_commandName"; using Fn = Fn_get_commandName; };
    ::System::String* get_commandName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_COMMANDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_COMMANDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_commandName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_commandName { static constexpr ::std::uintptr_t rva = 0x215E9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_commandName"; using Fn = Fn_set_commandName; };
    ::System::Void set_commandName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_SET_COMMANDNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_SET_COMMANDNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_Use = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Internal_Use { static constexpr ::std::uintptr_t rva = 0x215E9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Use"; using Fn = Fn_Internal_Use; };
    ::System::Void Internal_Use(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_INTERNAL_USE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_INTERNAL_USE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::IntPtr (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x215E9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::IntPtr Internal_Create(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_INTERNAL_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_INTERNAL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Destroy { static constexpr ::std::uintptr_t rva = 0x215E9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Destroy"; using Fn = Fn_Internal_Destroy; };
    static ::System::Void Internal_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_INTERNAL_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_INTERNAL_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_Copy = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Copy { static constexpr ::std::uintptr_t rva = 0x215E9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Copy"; using Fn = Fn_Internal_Copy; };
    static ::System::IntPtr Internal_Copy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_INTERNAL_COPY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_INTERNAL_COPY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeForControl = ::UnityEngine::EventType (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTypeForControl { static constexpr ::std::uintptr_t rva = 0x215E9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeForControl"; using Fn = Fn_GetTypeForControl; };
    ::UnityEngine::EventType GetTypeForControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GETTYPEFORCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventType (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GETTYPEFORCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFromPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CopyFromPtr { static constexpr ::std::uintptr_t rva = 0x215E9960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFromPtr"; using Fn = Fn_CopyFromPtr; };
    ::System::Void CopyFromPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_COPYFROMPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_COPYFROMPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopEvent = ::System::Boolean (*)(::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_PopEvent { static constexpr ::std::uintptr_t rva = 0x215E9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopEvent"; using Fn = Fn_PopEvent; };
    static ::System::Boolean PopEvent(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_POPEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_POPEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PushGUIEvent = ::System::Void (*)(::UnityEngine::EventType, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PushGUIEvent { static constexpr ::std::uintptr_t rva = 0x215E9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushGUIEvent"; using Fn = Fn_PushGUIEvent; };
    static ::System::Void PushGUIEvent(::UnityEngine::EventType a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_PUSHGUIEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventType, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_PUSHGUIEVENT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PushGUIEvent_Internal = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PushGUIEvent_Internal { static constexpr ::std::uintptr_t rva = 0x215E99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushGUIEvent_Internal"; using Fn = Fn_PushGUIEvent_Internal; };
    static ::System::Void PushGUIEvent_Internal(::System::Int32 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_PUSHGUIEVENT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_PUSHGUIEVENT_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_SetNativeEvent = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_SetNativeEvent { static constexpr ::std::uintptr_t rva = 0x215E99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetNativeEvent"; using Fn = Fn_Internal_SetNativeEvent; };
    static ::System::Void Internal_SetNativeEvent(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_INTERNAL_SETNATIVEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_INTERNAL_SETNATIVEEVENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_MakeMasterEventCurrent = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_MakeMasterEventCurrent { static constexpr ::std::uintptr_t rva = 0x215E9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_MakeMasterEventCurrent"; using Fn = Fn_Internal_MakeMasterEventCurrent; };
    static ::System::Void Internal_MakeMasterEventCurrent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_INTERNAL_MAKEMASTEREVENTCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_INTERNAL_MAKEMASTEREVENTCURRENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x215E9B40u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x215E9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shift = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_shift { static constexpr ::std::uintptr_t rva = 0x215E9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shift"; using Fn = Fn_get_shift; };
    ::System::Boolean get_shift(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_SHIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_SHIFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_control = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_control { static constexpr ::std::uintptr_t rva = 0x215E9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_control"; using Fn = Fn_get_control; };
    ::System::Boolean get_control(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_CONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_CONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_alt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_alt { static constexpr ::std::uintptr_t rva = 0x215E9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alt"; using Fn = Fn_get_alt; };
    ::System::Boolean get_alt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_ALT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_ALT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_command = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_command { static constexpr ::std::uintptr_t rva = 0x215E9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_command"; using Fn = Fn_get_command; };
    ::System::Boolean get_command(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_COMMAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_COMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_current = ::UnityEngine::Event* (*)(const ::MethodInfo*);
    struct Hook_get_current { static constexpr ::std::uintptr_t rva = 0x215E9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_current"; using Fn = Fn_get_current; };
    static ::UnityEngine::Event* get_current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Event* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_CURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_current = ::System::Void (*)(::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_set_current { static constexpr ::std::uintptr_t rva = 0x215E9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_current"; using Fn = Fn_set_current; };
    static ::System::Void set_current(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_SET_CURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_SET_CURRENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_isKey = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isKey { static constexpr ::std::uintptr_t rva = 0x215E9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isKey"; using Fn = Fn_get_isKey; };
    ::System::Boolean get_isKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_ISKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_ISKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isMouse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isMouse { static constexpr ::std::uintptr_t rva = 0x215E9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isMouse"; using Fn = Fn_get_isMouse; };
    ::System::Boolean get_isMouse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_ISMOUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_ISMOUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isDirectManipulationDevice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDirectManipulationDevice { static constexpr ::std::uintptr_t rva = 0x215E9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDirectManipulationDevice"; using Fn = Fn_get_isDirectManipulationDevice; };
    ::System::Boolean get_isDirectManipulationDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_ISDIRECTMANIPULATIONDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_ISDIRECTMANIPULATIONDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KeyboardEvent = ::UnityEngine::Event* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KeyboardEvent { static constexpr ::std::uintptr_t rva = 0x215E9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KeyboardEvent"; using Fn = Fn_KeyboardEvent; };
    static ::UnityEngine::Event* KeyboardEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_KEYBOARDEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Event* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_KEYBOARDEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x215EB1D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x215EB270u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x215EB3D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Use = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Use { static constexpr ::std::uintptr_t rva = 0x215EBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Use"; using Fn = Fn_Use; };
    ::System::Void Use(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_USE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_USE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mousePosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_mousePosition_Injected { static constexpr ::std::uintptr_t rva = 0x215E9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mousePosition_Injected"; using Fn = Fn_get_mousePosition_Injected; };
    ::System::Void get_mousePosition_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_MOUSEPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_MOUSEPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_mousePosition_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_set_mousePosition_Injected { static constexpr ::std::uintptr_t rva = 0x215E97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mousePosition_Injected"; using Fn = Fn_set_mousePosition_Injected; };
    ::System::Void set_mousePosition_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_SET_MOUSEPOSITION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_SET_MOUSEPOSITION_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_delta_Injected = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_get_delta_Injected { static constexpr ::std::uintptr_t rva = 0x215E9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_delta_Injected"; using Fn = Fn_get_delta_Injected; };
    ::System::Void get_delta_Injected(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_GET_DELTA_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_GET_DELTA_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushGUIEvent_Internal_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_PushGUIEvent_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x215E99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushGUIEvent_Internal_Injected"; using Fn = Fn_PushGUIEvent_Internal_Injected; };
    static ::System::Void PushGUIEvent_Internal_Injected(::System::Int32 a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENT_PUSHGUIEVENT_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENT_PUSHGUIEVENT_INTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Event) == 0x18, "Event size mismatch");
static_assert(offsetof(Event, m_Ptr) == 0x10, "Event.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
