#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_INPUTDEVICEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D99C7E0)
#define INCONTROL_INPUTDEVICEMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0x1D99C7D0)

namespace InControl {
namespace offsets {
struct InputDeviceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42474u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_devices = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D99C7E0u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x1D99C7D0u;
    static constexpr int kSlot_Destroy = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputDeviceManager_TypeDefinitionIndex = 42474u;
#pragma pack(push, 1)
class InputDeviceManager : public ::Il2CppObject {
public:
    ::Il2CppList<::InControl::InputDevice*>* devices; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D99C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x1D99C7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTDEVICEMANAGER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTDEVICEMANAGER_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputDeviceManager) == 0x18, "InputDeviceManager size mismatch");
static_assert(offsetof(InputDeviceManager, devices) == 0x10, "InputDeviceManager.devices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
