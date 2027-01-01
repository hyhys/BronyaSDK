#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDDD470)
#define MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_GETKEYCODES_OFFSET UNITYSDK_OFFSET(0x1DDDF490)
#define MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_GETKEYUP_OFFSET UNITYSDK_OFFSET(0x1DDDFE60)
#define MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_GETKEYDOWN_OFFSET UNITYSDK_OFFSET(0x1DDDC7B0)
#define MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_GETKEY_OFFSET UNITYSDK_OFFSET(0x1DDE0480)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct SDKUIControllerInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9090u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KeyCodeMappingCommon = 0x45AD0u;
    static constexpr ::std::uint32_t kStatic_KeyCodeMappingPS = 0x45AD8u;
    static constexpr ::std::uint32_t kStatic_KeyCodeMappingNS = 0x45AE0u;
    static constexpr ::std::uint32_t kStatic_KeyCodeMappingXCloud = 0x45AE8u;
    static constexpr ::std::uint32_t kStatic_KeyCodeMappingCX = 0x45AF0u;
    static constexpr ::std::uint32_t kStatic_KeyCodeMappingCXHandheld = 0x45AF8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DDDD470u;
    static constexpr ::std::uintptr_t kRva_GetKeyCodes = 0x1DDDF490u;
    static constexpr ::std::uintptr_t kRva_GetKeyUp = 0x1DDDFE60u;
    static constexpr ::std::uintptr_t kRva_GetKeyDown = 0x1DDDC7B0u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x1DDE0480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKUIControllerInput_TypeDefinitionIndex = 9090u;
#pragma pack(push, 1)
class SDKUIControllerInput : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::MiHoYo::SDK::Console::SDKUIControllerInputKey, ::UnityEngine::KeyCode>** StaticGet_KeyCodeMappingCommon() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::MiHoYo::SDK::Console::SDKUIControllerInputKey, ::UnityEngine::KeyCode>**>(::Il2CppClass::GetStaticFieldFromIndex(SDKUIControllerInput_TypeDefinitionIndex, 0x45AD0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::MiHoYo::SDK::Console::SDKUIControllerInputKey, ::UnityEngine::KeyCode>** StaticGet_KeyCodeMappingPS() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::MiHoYo::SDK::Console::SDKUIControllerInputKey, ::UnityEngine::KeyCode>**>(::Il2CppClass::GetStaticFieldFromIndex(SDKUIControllerInput_TypeDefinitionIndex, 0x45AD8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::MiHoYo::SDK::Console::SDKUIControllerInputKey, ::UnityEngine::KeyCode>** StaticGet_KeyCodeMappingNS() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::MiHoYo::SDK::Console::SDKUIControllerInputKey, ::UnityEngine::KeyCode>**>(::Il2CppClass::GetStaticFieldFromIndex(SDKUIControllerInput_TypeDefinitionIndex, 0x45AE0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::MiHoYo::SDK::Console::SDKUIControllerInputKey, ::Il2CppList<::UnityEngine::KeyCode>*>** StaticGet_KeyCodeMappingXCloud() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::MiHoYo::SDK::Console::SDKUIControllerInputKey, ::Il2CppList<::UnityEngine::KeyCode>*>**>(::Il2CppClass::GetStaticFieldFromIndex(SDKUIControllerInput_TypeDefinitionIndex, 0x45AE8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::MiHoYo::SDK::Console::SDKUIControllerInputKey, ::UnityEngine::KeyCode>** StaticGet_KeyCodeMappingCX() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::MiHoYo::SDK::Console::SDKUIControllerInputKey, ::UnityEngine::KeyCode>**>(::Il2CppClass::GetStaticFieldFromIndex(SDKUIControllerInput_TypeDefinitionIndex, 0x45AF0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::MiHoYo::SDK::Console::SDKUIControllerInputKey, ::Il2CppList<::UnityEngine::KeyCode>*>** StaticGet_KeyCodeMappingCXHandheld() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::MiHoYo::SDK::Console::SDKUIControllerInputKey, ::Il2CppList<::UnityEngine::KeyCode>*>**>(::Il2CppClass::GetStaticFieldFromIndex(SDKUIControllerInput_TypeDefinitionIndex, 0x45AF8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DDDD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetKeyCodes = ::Il2CppObject* (*)(::MiHoYo::SDK::Console::SDKUIControllerInputKey, const ::MethodInfo*);
    struct Hook_GetKeyCodes { static constexpr ::std::uintptr_t rva = 0x1DDDF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyCodes"; using Fn = Fn_GetKeyCodes; };
    static ::Il2CppObject* GetKeyCodes(::MiHoYo::SDK::Console::SDKUIControllerInputKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_GETKEYCODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::MiHoYo::SDK::Console::SDKUIControllerInputKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_GETKEYCODES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyUp = ::System::Boolean (*)(::MiHoYo::SDK::Console::SDKUIControllerInputKey, const ::MethodInfo*);
    struct Hook_GetKeyUp { static constexpr ::std::uintptr_t rva = 0x1DDDFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyUp"; using Fn = Fn_GetKeyUp; };
    static ::System::Boolean GetKeyUp(::MiHoYo::SDK::Console::SDKUIControllerInputKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_GETKEYUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::Console::SDKUIControllerInputKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_GETKEYUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyDown = ::System::Boolean (*)(::MiHoYo::SDK::Console::SDKUIControllerInputKey, const ::MethodInfo*);
    struct Hook_GetKeyDown { static constexpr ::std::uintptr_t rva = 0x1DDDC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyDown"; using Fn = Fn_GetKeyDown; };
    static ::System::Boolean GetKeyDown(::MiHoYo::SDK::Console::SDKUIControllerInputKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_GETKEYDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::Console::SDKUIControllerInputKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_GETKEYDOWN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKey = ::System::Boolean (*)(::MiHoYo::SDK::Console::SDKUIControllerInputKey, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x1DDE0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    static ::System::Boolean GetKey(::MiHoYo::SDK::Console::SDKUIControllerInputKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_GETKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::Console::SDKUIControllerInputKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUICONTROLLERINPUT_GETKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKUIControllerInput) == 0x10, "SDKUIControllerInput size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
