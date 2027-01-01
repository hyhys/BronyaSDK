#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DEVICEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xB912270)
#define MIHOYO_SDK_DEVICEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9125A0)
#define MIHOYO_SDK_DEVICEMANAGER_SETDEVICEID_OFFSET UNITYSDK_OFFSET(0xB912280)
#define MIHOYO_SDK_DEVICEMANAGER_GETDEVICEID_OFFSET UNITYSDK_OFFSET(0xB911210)
#define MIHOYO_SDK_DEVICEMANAGER_ONDEVICEIDREADY_OFFSET UNITYSDK_OFFSET(0xB912340)
#define MIHOYO_SDK_DEVICEMANAGER_CHECKINVALIDDEVICEID_OFFSET UNITYSDK_OFFSET(0xB9124B0)

namespace MiHoYo::SDK {
namespace offsets {
struct DeviceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48148u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x5520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB912270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9125A0u;
    static constexpr ::std::uintptr_t kRva_SetDeviceID = 0xB912280u;
    static constexpr ::std::uintptr_t kRva_GetDeviceID = 0xB911210u;
    static constexpr ::std::uintptr_t kRva_OnDeviceIDReady = 0xB912340u;
    static constexpr ::std::uintptr_t kRva_CheckInvalidDeviceID = 0xB9124B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceManager_TypeDefinitionIndex = 48148u;
#pragma pack(push, 1)
class DeviceManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::DeviceManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::DeviceManager**>(::Il2CppClass::GetStaticFieldFromIndex(DeviceManager_TypeDefinitionIndex, 0x5520u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB912270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9125A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetDeviceID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetDeviceID { static constexpr ::std::uintptr_t rva = 0xB912280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDeviceID"; using Fn = Fn_SetDeviceID; };
    ::System::Void SetDeviceID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEMANAGER_SETDEVICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEMANAGER_SETDEVICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDeviceID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeviceID { static constexpr ::std::uintptr_t rva = 0xB911210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceID"; using Fn = Fn_GetDeviceID; };
    ::System::String* GetDeviceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEMANAGER_GETDEVICEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEMANAGER_GETDEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeviceIDReady = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnDeviceIDReady { static constexpr ::std::uintptr_t rva = 0xB912340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeviceIDReady"; using Fn = Fn_OnDeviceIDReady; };
    ::System::Void OnDeviceIDReady(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEMANAGER_ONDEVICEIDREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEMANAGER_ONDEVICEIDREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckInvalidDeviceID = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckInvalidDeviceID { static constexpr ::std::uintptr_t rva = 0xB9124B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInvalidDeviceID"; using Fn = Fn_CheckInvalidDeviceID; };
    ::System::Boolean CheckInvalidDeviceID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DEVICEMANAGER_CHECKINVALIDDEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DEVICEMANAGER_CHECKINVALIDDEVICEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceManager) == 0x10, "DeviceManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
