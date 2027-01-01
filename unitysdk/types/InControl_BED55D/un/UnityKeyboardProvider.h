#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_UNITYKEYBOARDPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DAF9980)
#define INCONTROL_UNITYKEYBOARDPROVIDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DAF9990)
#define INCONTROL_UNITYKEYBOARDPROVIDER_SETUP_OFFSET UNITYSDK_OFFSET(0x1DAF9490)
#define INCONTROL_UNITYKEYBOARDPROVIDER_RESET_OFFSET UNITYSDK_OFFSET(0x1DAF9560)
#define INCONTROL_UNITYKEYBOARDPROVIDER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DAF9570)
#define INCONTROL_UNITYKEYBOARDPROVIDER_ANYKEYISPRESSED_OFFSET UNITYSDK_OFFSET(0x1DAF9580)
#define INCONTROL_UNITYKEYBOARDPROVIDER_GETKEYISPRESSED_OFFSET UNITYSDK_OFFSET(0x1DAF9590)
#define INCONTROL_UNITYKEYBOARDPROVIDER_GETNAMEFORKEY_OFFSET UNITYSDK_OFFSET(0x1DAF9670)
#define INCONTROL_UNITYKEYBOARDPROVIDER_GETKEYWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1DAF9740)
#define INCONTROL_UNITYKEYBOARDPROVIDER_GETUINTYKEY_OFFSET UNITYSDK_OFFSET(0x1DAF9820)
#define INCONTROL_UNITYKEYBOARDPROVIDER_ONKEYBOARDCHANGED_OFFSET UNITYSDK_OFFSET(0x1DAF9890)
#define INCONTROL_UNITYKEYBOARDPROVIDER_GETKEYBOARDLAYOUTTYPE_OFFSET UNITYSDK_OFFSET(0x1DAF9950)

namespace InControl {
namespace offsets {
struct UnityKeyboardProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42491u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LayoutWatcher = 0x2B4B0u;
    static constexpr ::std::uint32_t kStatic_KeyMappings = 0x2B4B8u;
    static constexpr ::std::uint32_t kStatic_GermanKeyMappings = 0x2B4C0u;
    static constexpr ::std::uint32_t kStatic_FrenchKeyMappings = 0x2B4C8u;
    static constexpr ::std::uint32_t kStatic_m_CurrentKeyMappings = 0x2B4D0u;
    static constexpr ::std::uint32_t kStatic_m_CurrentLayout = 0x8E50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DAF9980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DAF9990u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x1DAF9490u;
    static constexpr int kSlot_Setup = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1DAF9560u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DAF9570u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_AnyKeyIsPressed = 0x1DAF9580u;
    static constexpr int kSlot_AnyKeyIsPressed = 7;
    static constexpr ::std::uintptr_t kRva_GetKeyIsPressed = 0x1DAF9590u;
    static constexpr int kSlot_GetKeyIsPressed = 8;
    static constexpr ::std::uintptr_t kRva_GetNameForKey = 0x1DAF9670u;
    static constexpr int kSlot_GetNameForKey = 10;
    static constexpr ::std::uintptr_t kRva_GetKeyWasPressed = 0x1DAF9740u;
    static constexpr int kSlot_GetKeyWasPressed = 9;
    static constexpr ::std::uintptr_t kRva_GetUintyKey = 0x1DAF9820u;
    static constexpr ::std::uintptr_t kRva_OnKeyboardChanged = 0x1DAF9890u;
    static constexpr ::std::uintptr_t kRva_GetKeyboardLayoutType = 0x1DAF9950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityKeyboardProvider_TypeDefinitionIndex = 42491u;
#pragma pack(push, 1)
class UnityKeyboardProvider : public ::Il2CppObject {
public:
    using KeyMapping = ::InControl::UnityKeyboardProvider__KeyMapping;
    using WindowsKeyboardLayoutMapping = ::InControl::UnityKeyboardProvider__WindowsKeyboardLayoutMapping;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::InControl::KeyboardLayoutWatcher** StaticGet_LayoutWatcher() noexcept {
        return reinterpret_cast<::InControl::KeyboardLayoutWatcher**>(::Il2CppClass::GetStaticFieldFromIndex(UnityKeyboardProvider_TypeDefinitionIndex, 0x2B4B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::InControl::UnityKeyboardProvider__KeyMapping>** StaticGet_KeyMappings() noexcept {
        return reinterpret_cast<::Il2CppArray<::InControl::UnityKeyboardProvider__KeyMapping>**>(::Il2CppClass::GetStaticFieldFromIndex(UnityKeyboardProvider_TypeDefinitionIndex, 0x2B4B8u));
    }
    [[nodiscard]] static ::Il2CppArray<::InControl::UnityKeyboardProvider__KeyMapping>** StaticGet_GermanKeyMappings() noexcept {
        return reinterpret_cast<::Il2CppArray<::InControl::UnityKeyboardProvider__KeyMapping>**>(::Il2CppClass::GetStaticFieldFromIndex(UnityKeyboardProvider_TypeDefinitionIndex, 0x2B4C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::InControl::UnityKeyboardProvider__KeyMapping>** StaticGet_FrenchKeyMappings() noexcept {
        return reinterpret_cast<::Il2CppArray<::InControl::UnityKeyboardProvider__KeyMapping>**>(::Il2CppClass::GetStaticFieldFromIndex(UnityKeyboardProvider_TypeDefinitionIndex, 0x2B4C8u));
    }
    [[nodiscard]] static ::Il2CppArray<::InControl::UnityKeyboardProvider__KeyMapping>** StaticGet_m_CurrentKeyMappings() noexcept {
        return reinterpret_cast<::Il2CppArray<::InControl::UnityKeyboardProvider__KeyMapping>**>(::Il2CppClass::GetStaticFieldFromIndex(UnityKeyboardProvider_TypeDefinitionIndex, 0x2B4D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CurrentLayout() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UnityKeyboardProvider_TypeDefinitionIndex, 0x8E50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DAF9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DAF9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x1DAF9490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_SETUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Setup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1DAF9560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DAF9570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AnyKeyIsPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AnyKeyIsPressed { static constexpr ::std::uintptr_t rva = 0x1DAF9580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AnyKeyIsPressed"; using Fn = Fn_AnyKeyIsPressed; };
    ::System::Boolean AnyKeyIsPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_ANYKEYISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_ANYKEYISPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AnyKeyIsPressed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetKeyIsPressed = ::System::Boolean (*)(void*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_GetKeyIsPressed { static constexpr ::std::uintptr_t rva = 0x1DAF9590u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetKeyIsPressed"; using Fn = Fn_GetKeyIsPressed; };
    ::System::Boolean GetKeyIsPressed(::InControl::Key a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_GETKEYISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_GETKEYISPRESSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetKeyIsPressed(::InControl::Key a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetNameForKey = ::System::String* (*)(void*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_GetNameForKey { static constexpr ::std::uintptr_t rva = 0x1DAF9670u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetNameForKey"; using Fn = Fn_GetNameForKey; };
    ::System::String* GetNameForKey(::InControl::Key a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_GETNAMEFORKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_GETNAMEFORKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetNameForKey(::InControl::Key a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetKeyWasPressed = ::System::Boolean (*)(void*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_GetKeyWasPressed { static constexpr ::std::uintptr_t rva = 0x1DAF9740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetKeyWasPressed"; using Fn = Fn_GetKeyWasPressed; };
    ::System::Boolean GetKeyWasPressed(::InControl::Key a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_GETKEYWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_GETKEYWASPRESSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetKeyWasPressed(::InControl::Key a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetUintyKey = ::UnityEngine::KeyCode (*)(void*, ::InControl::Key, const ::MethodInfo*);
    struct Hook_GetUintyKey { static constexpr ::std::uintptr_t rva = 0x1DAF9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUintyKey"; using Fn = Fn_GetUintyKey; };
    ::UnityEngine::KeyCode GetUintyKey(::InControl::Key a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_GETUINTYKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::KeyCode (*)(void*, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_GETUINTYKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnKeyboardChanged = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnKeyboardChanged { static constexpr ::std::uintptr_t rva = 0x1DAF9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnKeyboardChanged"; using Fn = Fn_OnKeyboardChanged; };
    ::System::Void OnKeyboardChanged(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_ONKEYBOARDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_ONKEYBOARDCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetKeyboardLayoutType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetKeyboardLayoutType { static constexpr ::std::uintptr_t rva = 0x1DAF9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyboardLayoutType"; using Fn = Fn_GetKeyboardLayoutType; };
    ::System::Int32 GetKeyboardLayoutType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYKEYBOARDPROVIDER_GETKEYBOARDLAYOUTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYKEYBOARDPROVIDER_GETKEYBOARDLAYOUTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityKeyboardProvider) == 0x10, "UnityKeyboardProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
