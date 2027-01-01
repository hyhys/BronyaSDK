#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceManager.h"

#define INCONTROL_OUYAEVERYWHEREDEVICEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA142A0)
#define INCONTROL_OUYAEVERYWHEREDEVICEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA14540)
#define INCONTROL_OUYAEVERYWHEREDEVICEMANAGER_ENABLE_OFFSET UNITYSDK_OFFSET(0x1DA148C0)

namespace InControl {
namespace offsets {
struct OuyaEverywhereDeviceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42507u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deviceConnected = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA142A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA14540u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_Enable = 0x1DA148C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OuyaEverywhereDeviceManager_TypeDefinitionIndex = 42507u;
#pragma pack(push, 1)
class OuyaEverywhereDeviceManager : public ::InControl::InputDeviceManager {
public:
    ::Il2CppArray<::System::Boolean>* deviceConnected; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA142A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OUYAEVERYWHEREDEVICEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OUYAEVERYWHEREDEVICEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA14540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OUYAEVERYWHEREDEVICEMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OUYAEVERYWHEREDEVICEMANAGER_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::UInt64 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Enable = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Enable { static constexpr ::std::uintptr_t rva = 0x1DA148C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enable"; using Fn = Fn_Enable; };
    static ::System::Void Enable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_OUYAEVERYWHEREDEVICEMANAGER_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_OUYAEVERYWHEREDEVICEMANAGER_ENABLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OuyaEverywhereDeviceManager) == 0x20, "OuyaEverywhereDeviceManager size mismatch");
static_assert(offsetof(OuyaEverywhereDeviceManager, deviceConnected) == 0x18, "OuyaEverywhereDeviceManager.deviceConnected offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
