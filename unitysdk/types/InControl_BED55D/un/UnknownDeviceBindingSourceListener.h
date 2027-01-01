#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/un/UnknownDeviceBindingSourceListener__DetectPh.h"
#include "unitysdk/types/InControl_BED55D/un/UnknownDeviceControl.h"

#define INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DAFFCA0)
#define INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_RESET_OFFSET UNITYSDK_OFFSET(0x1DAFF680)
#define INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_TAKESNAPSHOTONUNKNOWNDEVICES_OFFSET UNITYSDK_OFFSET(0x1DAFF6F0)
#define INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_LISTEN_OFFSET UNITYSDK_OFFSET(0x1DAFF860)
#define INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_ISPRESSED_OFFSET UNITYSDK_OFFSET(0x1DAFFAE0)
#define INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_LISTENFORCONTROL_OFFSET UNITYSDK_OFFSET(0x1DAFFB20)

namespace InControl {
namespace offsets {
struct UnknownDeviceBindingSourceListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42444u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_detectPhase = 0x10u;
    static constexpr ::std::size_t kField_detectFound = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DAFFCA0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1DAFF680u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_TakeSnapshotOnUnknownDevices = 0x1DAFF6F0u;
    static constexpr ::std::uintptr_t kRva_Listen = 0x1DAFF860u;
    static constexpr int kSlot_Listen = 5;
    static constexpr ::std::uintptr_t kRva_IsPressed = 0x1DAFFAE0u;
    static constexpr ::std::uintptr_t kRva_ListenForControl = 0x1DAFFB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnknownDeviceBindingSourceListener_TypeDefinitionIndex = 42444u;
#pragma pack(push, 1)
class UnknownDeviceBindingSourceListener : public ::Il2CppObject {
public:
    using DetectPhase = ::InControl::UnknownDeviceBindingSourceListener__DetectPhase;
    ::InControl::UnknownDeviceBindingSourceListener__DetectPhase detectPhase; // 0x10
    ::InControl::UnknownDeviceControl detectFound; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DAFFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1DAFF680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TakeSnapshotOnUnknownDevices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeSnapshotOnUnknownDevices { static constexpr ::std::uintptr_t rva = 0x1DAFF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeSnapshotOnUnknownDevices"; using Fn = Fn_TakeSnapshotOnUnknownDevices; };
    ::System::Void TakeSnapshotOnUnknownDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_TAKESNAPSHOTONUNKNOWNDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_TAKESNAPSHOTONUNKNOWNDEVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Listen = ::InControl::BindingSource* (*)(void*, ::InControl::BindingListenOptions*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_Listen { static constexpr ::std::uintptr_t rva = 0x1DAFF860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Listen"; using Fn = Fn_Listen; };
    ::InControl::BindingSource* Listen(::InControl::BindingListenOptions* a1, ::InControl::InputDevice* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_LISTEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::BindingSource* (*)(void*, ::InControl::BindingListenOptions*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_LISTEN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::InControl::BindingSource* CallVirtual_Listen(::InControl::BindingListenOptions* a1, ::InControl::InputDevice* a2) {
        return ::unitysdk::invoke_virtual<::InControl::BindingSource*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_IsPressed = ::System::Boolean (*)(void*, ::InControl::UnknownDeviceControl, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_IsPressed { static constexpr ::std::uintptr_t rva = 0x1DAFFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPressed"; using Fn = Fn_IsPressed; };
    ::System::Boolean IsPressed(::InControl::UnknownDeviceControl a1, ::InControl::InputDevice* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_ISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::UnknownDeviceControl, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_ISPRESSED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ListenForControl = ::InControl::UnknownDeviceControl (*)(void*, ::InControl::BindingListenOptions*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_ListenForControl { static constexpr ::std::uintptr_t rva = 0x1DAFFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ListenForControl"; using Fn = Fn_ListenForControl; };
    ::InControl::UnknownDeviceControl ListenForControl(::InControl::BindingListenOptions* a1, ::InControl::InputDevice* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_LISTENFORCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::UnknownDeviceControl (*)(void*, ::InControl::BindingListenOptions*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNKNOWNDEVICEBINDINGSOURCELISTENER_LISTENFORCONTROL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnknownDeviceBindingSourceListener) == 0x20, "UnknownDeviceBindingSourceListener size mismatch");
static_assert(offsetof(UnknownDeviceBindingSourceListener, detectPhase) == 0x10, "UnknownDeviceBindingSourceListener.detectPhase offset mismatch");
static_assert(offsetof(UnknownDeviceBindingSourceListener, detectFound) == 0x14, "UnknownDeviceBindingSourceListener.detectFound offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
