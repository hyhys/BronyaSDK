#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/ke/Key.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ke/KeyCode.h"

#define INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0x3EA93A0)
#define INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EA93C0)
#define INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EA93E0)
#define INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EA9400)
#define INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_GET_WASPRESSED_OFFSET UNITYSDK_OFFSET(0x3EA9420)
#define INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_GET_ISPRESSED_OFFSET UNITYSDK_OFFSET(0x3EA9460)
#define INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_GET_NAME_OFFSET UNITYSDK_OFFSET(0x3EA94A0)
#define INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_GET_UNITYKEY_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace InControl {
namespace offsets {
struct UnityKeyboardProvider__KeyMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42492u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_source = 0x0u;
    static constexpr ::std::size_t kField_target0 = 0x4u;
    static constexpr ::std::size_t kField_target1 = 0x8u;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_macName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EA93A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EA93C0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EA93E0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EA9400u;
    static constexpr ::std::uintptr_t kRva_get_WasPressed = 0x3EA9420u;
    static constexpr ::std::uintptr_t kRva_get_IsPressed = 0x3EA9460u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x3EA94A0u;
    static constexpr ::std::uintptr_t kRva_get_UnityKey = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityKeyboardProvider__KeyMapping_TypeDefinitionIndex = 42492u;
#pragma pack(push, 1)
struct UnityKeyboardProvider__KeyMapping {
    ::InControl::Key source; // 0x0
    ::UnityEngine::KeyCode target0; // 0x4
    ::UnityEngine::KeyCode target1; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::String* name; // 0x10
    ::System::String* macName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::InControl::Key, ::System::String*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EA93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::InControl::Key a1, ::System::String* a2, ::UnityEngine::KeyCode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Key, ::System::String*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::InControl::Key, ::System::String*, ::UnityEngine::KeyCode, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EA93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::InControl::Key a1, ::System::String* a2, ::UnityEngine::KeyCode a3, ::UnityEngine::KeyCode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Key, ::System::String*, ::UnityEngine::KeyCode, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::InControl::Key, ::System::String*, ::System::String*, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EA93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::InControl::Key a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::KeyCode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Key, ::System::String*, ::System::String*, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::InControl::Key, ::System::String*, ::System::String*, ::UnityEngine::KeyCode, ::UnityEngine::KeyCode, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EA9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::InControl::Key a1, ::System::String* a2, ::System::String* a3, ::UnityEngine::KeyCode a4, ::UnityEngine::KeyCode a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Key, ::System::String*, ::System::String*, ::UnityEngine::KeyCode, ::UnityEngine::KeyCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_WasPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WasPressed { static constexpr ::std::uintptr_t rva = 0x3EA9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WasPressed"; using Fn = Fn_get_WasPressed; };
    ::System::Boolean get_WasPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_GET_WASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_GET_WASPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPressed { static constexpr ::std::uintptr_t rva = 0x3EA9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPressed"; using Fn = Fn_get_IsPressed; };
    ::System::Boolean get_IsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_GET_ISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_GET_ISPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x3EA94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnityKey = ::UnityEngine::KeyCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnityKey { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnityKey"; using Fn = Fn_get_UnityKey; };
    ::UnityEngine::KeyCode get_UnityKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_GET_UNITYKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::KeyCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_KEYMAPPING_GET_UNITYKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityKeyboardProvider__KeyMapping) == 0x20, "UnityKeyboardProvider__KeyMapping size mismatch");
static_assert(offsetof(UnityKeyboardProvider__KeyMapping, source) == 0x0, "UnityKeyboardProvider__KeyMapping.source offset mismatch");
static_assert(offsetof(UnityKeyboardProvider__KeyMapping, target0) == 0x4, "UnityKeyboardProvider__KeyMapping.target0 offset mismatch");
static_assert(offsetof(UnityKeyboardProvider__KeyMapping, target1) == 0x8, "UnityKeyboardProvider__KeyMapping.target1 offset mismatch");
static_assert(offsetof(UnityKeyboardProvider__KeyMapping, name) == 0x10, "UnityKeyboardProvider__KeyMapping.name offset mismatch");
static_assert(offsetof(UnityKeyboardProvider__KeyMapping, macName) == 0x18, "UnityKeyboardProvider__KeyMapping.macName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
