#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_SDKUICONTROLLERINPUT_GETKEYCODES_OFFSET UNITYSDK_OFFSET(0x1DF4B550)
#define MIHOYO_SDK_PS_SDKUICONTROLLERINPUT_GETKEYUP_OFFSET UNITYSDK_OFFSET(0x1DF4BDF0)
#define MIHOYO_SDK_PS_SDKUICONTROLLERINPUT_GETKEYDOWN_OFFSET UNITYSDK_OFFSET(0x1DF49C00)
#define MIHOYO_SDK_PS_SDKUICONTROLLERINPUT_GETKEY_OFFSET UNITYSDK_OFFSET(0x1DF4C3E0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct SDKUIControllerInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9044u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetKeyCodes = 0x1DF4B550u;
    static constexpr ::std::uintptr_t kRva_GetKeyUp = 0x1DF4BDF0u;
    static constexpr ::std::uintptr_t kRva_GetKeyDown = 0x1DF49C00u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x1DF4C3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKUIControllerInput_TypeDefinitionIndex = 9044u;
#pragma pack(push, 1)
class SDKUIControllerInput : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetKeyCodes = ::Il2CppObject* (*)(::MiHoYo::SDK::PS::SDKUIControllerInputKey, const ::MethodInfo*);
    struct Hook_GetKeyCodes { static constexpr ::std::uintptr_t rva = 0x1DF4B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyCodes"; using Fn = Fn_GetKeyCodes; };
    static ::Il2CppObject* GetKeyCodes(::MiHoYo::SDK::PS::SDKUIControllerInputKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUICONTROLLERINPUT_GETKEYCODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::MiHoYo::SDK::PS::SDKUIControllerInputKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUICONTROLLERINPUT_GETKEYCODES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyUp = ::System::Boolean (*)(::MiHoYo::SDK::PS::SDKUIControllerInputKey, const ::MethodInfo*);
    struct Hook_GetKeyUp { static constexpr ::std::uintptr_t rva = 0x1DF4BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyUp"; using Fn = Fn_GetKeyUp; };
    static ::System::Boolean GetKeyUp(::MiHoYo::SDK::PS::SDKUIControllerInputKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUICONTROLLERINPUT_GETKEYUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::PS::SDKUIControllerInputKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUICONTROLLERINPUT_GETKEYUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeyDown = ::System::Boolean (*)(::MiHoYo::SDK::PS::SDKUIControllerInputKey, const ::MethodInfo*);
    struct Hook_GetKeyDown { static constexpr ::std::uintptr_t rva = 0x1DF49C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyDown"; using Fn = Fn_GetKeyDown; };
    static ::System::Boolean GetKeyDown(::MiHoYo::SDK::PS::SDKUIControllerInputKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUICONTROLLERINPUT_GETKEYDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::PS::SDKUIControllerInputKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUICONTROLLERINPUT_GETKEYDOWN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKey = ::System::Boolean (*)(::MiHoYo::SDK::PS::SDKUIControllerInputKey, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x1DF4C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    static ::System::Boolean GetKey(::MiHoYo::SDK::PS::SDKUIControllerInputKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUICONTROLLERINPUT_GETKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::PS::SDKUIControllerInputKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUICONTROLLERINPUT_GETKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKUIControllerInput) == 0x10, "SDKUIControllerInput size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
