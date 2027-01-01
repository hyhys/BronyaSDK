#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/na/NativeInputOptions.h"

#define INCONTROL_NATIVE_INIT_OFFSET UNITYSDK_OFFSET(0x1D9A62C0)
#define INCONTROL_NATIVE_STOP_OFFSET UNITYSDK_OFFSET(0x1D9A6350)
#define INCONTROL_NATIVE_GETVERSIONINFO_OFFSET UNITYSDK_OFFSET(0x1D9A63D0)
#define INCONTROL_NATIVE_GETDEVICEINFO_OFFSET UNITYSDK_OFFSET(0x1D9A6450)
#define INCONTROL_NATIVE_GETDEVICESTATE_OFFSET UNITYSDK_OFFSET(0x1D9A6590)
#define INCONTROL_NATIVE_GETDEVICEEVENTS_OFFSET UNITYSDK_OFFSET(0x1D9A6620)
#define INCONTROL_NATIVE_SETHAPTICSTATE_OFFSET UNITYSDK_OFFSET(0x1D9A66A0)
#define INCONTROL_NATIVE_SETTRIGGERSHAPTICSTATE_OFFSET UNITYSDK_OFFSET(0x1D9A6730)
#define INCONTROL_NATIVE_SETLIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x1D9A67C0)
#define INCONTROL_NATIVE_SETLIGHTFLASH_OFFSET UNITYSDK_OFFSET(0x1D9A6850)
#define INCONTROL_NATIVE_GETANALOGGLYPHNAME_OFFSET UNITYSDK_OFFSET(0x1D9A68E0)
#define INCONTROL_NATIVE_GETBUTTONGLYPHNAME_OFFSET UNITYSDK_OFFSET(0x1D9A6970)

namespace InControl {
namespace offsets {
struct Native_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42498u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Init = 0x1D9A62C0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1D9A6350u;
    static constexpr ::std::uintptr_t kRva_GetVersionInfo = 0x1D9A63D0u;
    static constexpr ::std::uintptr_t kRva_GetDeviceInfo = 0x1D9A6450u;
    static constexpr ::std::uintptr_t kRva_GetDeviceState = 0x1D9A6590u;
    static constexpr ::std::uintptr_t kRva_GetDeviceEvents = 0x1D9A6620u;
    static constexpr ::std::uintptr_t kRva_SetHapticState = 0x1D9A66A0u;
    static constexpr ::std::uintptr_t kRva_SetTriggersHapticState = 0x1D9A6730u;
    static constexpr ::std::uintptr_t kRva_SetLightColor = 0x1D9A67C0u;
    static constexpr ::std::uintptr_t kRva_SetLightFlash = 0x1D9A6850u;
    static constexpr ::std::uintptr_t kRva_GetAnalogGlyphName = 0x1D9A68E0u;
    static constexpr ::std::uintptr_t kRva_GetButtonGlyphName = 0x1D9A6970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Native_TypeDefinitionIndex = 42498u;
#pragma pack(push, 1)
class Native : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(::InControl::NativeInputOptions, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1D9A62C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(::InControl::NativeInputOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::InControl::NativeInputOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVE_INIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1D9A6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    static ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVE_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVE_STOP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetVersionInfo = ::System::Void (*)(::InControl::NativeVersionInfo*, const ::MethodInfo*);
    struct Hook_GetVersionInfo { static constexpr ::std::uintptr_t rva = 0x1D9A63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVersionInfo"; using Fn = Fn_GetVersionInfo; };
    static ::System::Void GetVersionInfo(::InControl::NativeVersionInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVE_GETVERSIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::InControl::NativeVersionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVE_GETVERSIONINFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDeviceInfo = ::System::Boolean (*)(::System::UInt32, ::InControl::InputDeviceInfo*, const ::MethodInfo*);
    struct Hook_GetDeviceInfo { static constexpr ::std::uintptr_t rva = 0x1D9A6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceInfo"; using Fn = Fn_GetDeviceInfo; };
    static ::System::Boolean GetDeviceInfo(::System::UInt32 a1, ::InControl::InputDeviceInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVE_GETDEVICEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::InControl::InputDeviceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVE_GETDEVICEINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDeviceState = ::System::Boolean (*)(::System::UInt32, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_GetDeviceState { static constexpr ::std::uintptr_t rva = 0x1D9A6590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceState"; using Fn = Fn_GetDeviceState; };
    static ::System::Boolean GetDeviceState(::System::UInt32 a1, ::System::IntPtr* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVE_GETDEVICESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVE_GETDEVICESTATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDeviceEvents = ::System::Int32 (*)(::System::IntPtr*, const ::MethodInfo*);
    struct Hook_GetDeviceEvents { static constexpr ::std::uintptr_t rva = 0x1D9A6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceEvents"; using Fn = Fn_GetDeviceEvents; };
    static ::System::Int32 GetDeviceEvents(::System::IntPtr* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVE_GETDEVICEEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVE_GETDEVICEEVENTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetHapticState = ::System::Void (*)(::System::UInt32, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_SetHapticState { static constexpr ::std::uintptr_t rva = 0x1D9A66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHapticState"; using Fn = Fn_SetHapticState; };
    static ::System::Void SetHapticState(::System::UInt32 a1, ::System::Byte a2, ::System::Byte a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVE_SETHAPTICSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVE_SETHAPTICSTATE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTriggersHapticState = ::System::Void (*)(::System::UInt32, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_SetTriggersHapticState { static constexpr ::std::uintptr_t rva = 0x1D9A6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriggersHapticState"; using Fn = Fn_SetTriggersHapticState; };
    static ::System::Void SetTriggersHapticState(::System::UInt32 a1, ::System::Byte a2, ::System::Byte a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVE_SETTRIGGERSHAPTICSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVE_SETTRIGGERSHAPTICSTATE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetLightColor = ::System::Void (*)(::System::UInt32, ::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_SetLightColor { static constexpr ::std::uintptr_t rva = 0x1D9A67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightColor"; using Fn = Fn_SetLightColor; };
    static ::System::Void SetLightColor(::System::UInt32 a1, ::System::Byte a2, ::System::Byte a3, ::System::Byte a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVE_SETLIGHTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVE_SETLIGHTCOLOR_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetLightFlash = ::System::Void (*)(::System::UInt32, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_SetLightFlash { static constexpr ::std::uintptr_t rva = 0x1D9A6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightFlash"; using Fn = Fn_SetLightFlash; };
    static ::System::Void SetLightFlash(::System::UInt32 a1, ::System::Byte a2, ::System::Byte a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVE_SETLIGHTFLASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVE_SETLIGHTFLASH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAnalogGlyphName = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_GetAnalogGlyphName { static constexpr ::std::uintptr_t rva = 0x1D9A68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnalogGlyphName"; using Fn = Fn_GetAnalogGlyphName; };
    static ::System::UInt32 GetAnalogGlyphName(::System::UInt32 a1, ::System::UInt32 a2, ::System::IntPtr* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVE_GETANALOGGLYPHNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVE_GETANALOGGLYPHNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetButtonGlyphName = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::IntPtr*, const ::MethodInfo*);
    struct Hook_GetButtonGlyphName { static constexpr ::std::uintptr_t rva = 0x1D9A6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButtonGlyphName"; using Fn = Fn_GetButtonGlyphName; };
    static ::System::UInt32 GetButtonGlyphName(::System::UInt32 a1, ::System::UInt32 a2, ::System::IntPtr* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVE_GETBUTTONGLYPHNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, ::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVE_GETBUTTONGLYPHNAME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Native) == 0x10, "Native size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
