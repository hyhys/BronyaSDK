#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_DEVICEBINDINGSOURCELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D98CA70)
#define INCONTROL_DEVICEBINDINGSOURCELISTENER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D98CA80)
#define INCONTROL_DEVICEBINDINGSOURCELISTENER_RESET_OFFSET UNITYSDK_OFFSET(0x1D98C0C0)
#define INCONTROL_DEVICEBINDINGSOURCELISTENER_LISTEN_OFFSET UNITYSDK_OFFSET(0x1D98C0D0)
#define INCONTROL_DEVICEBINDINGSOURCELISTENER_ISPRESSED_OFFSET UNITYSDK_OFFSET(0x1D98C900)
#define INCONTROL_DEVICEBINDINGSOURCELISTENER_ISPRESSED_OFFSET_2 UNITYSDK_OFFSET(0x1D98C950)
#define INCONTROL_DEVICEBINDINGSOURCELISTENER_ISPRESSED_OFFSET_3 UNITYSDK_OFFSET(0x1D98C3A0)
#define INCONTROL_DEVICEBINDINGSOURCELISTENER_LISTENFORCONTROL_OFFSET UNITYSDK_OFFSET(0x1D98C410)
#define INCONTROL_DEVICEBINDINGSOURCELISTENER_ISCONTROLTYPEINARRAY_OFFSET UNITYSDK_OFFSET(0x1D98CA30)

namespace InControl {
namespace offsets {
struct DeviceBindingSourceListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42431u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_detectFound = 0x10u;
    static constexpr ::std::size_t kField_detectPhase = 0x18u;
    static constexpr ::std::uint32_t kStatic_maxSize = 0xD950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D98CA70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D98CA80u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1D98C0C0u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Listen = 0x1D98C0D0u;
    static constexpr int kSlot_Listen = 5;
    static constexpr ::std::uintptr_t kRva_IsPressed = 0x1D98C900u;
    static constexpr ::std::uintptr_t kRva_IsPressed_2 = 0x1D98C950u;
    static constexpr ::std::uintptr_t kRva_IsPressed_3 = 0x1D98C3A0u;
    static constexpr ::std::uintptr_t kRva_ListenForControl = 0x1D98C410u;
    static constexpr ::std::uintptr_t kRva_IsControlTypeInArray = 0x1D98CA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceBindingSourceListener_TypeDefinitionIndex = 42431u;
#pragma pack(push, 1)
class DeviceBindingSourceListener : public ::Il2CppObject {
public:
    ::Il2CppArray<::InControl::InputControlType>* detectFound; // 0x10
    ::System::Int32 detectPhase; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_maxSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DeviceBindingSourceListener_TypeDefinitionIndex, 0xD950u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D98CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCELISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D98CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCELISTENER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCELISTENER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1D98C0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCELISTENER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCELISTENER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Listen = ::InControl::BindingSource* (*)(void*, ::InControl::BindingListenOptions*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_Listen { static constexpr ::std::uintptr_t rva = 0x1D98C0D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Listen"; using Fn = Fn_Listen; };
    ::InControl::BindingSource* Listen(::InControl::BindingListenOptions* a1, ::InControl::InputDevice* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCELISTENER_LISTEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::BindingSource* (*)(void*, ::InControl::BindingListenOptions*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCELISTENER_LISTEN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::InControl::BindingSource* CallVirtual_Listen(::InControl::BindingListenOptions* a1, ::InControl::InputDevice* a2) {
        return ::unitysdk::invoke_virtual<::InControl::BindingSource*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_IsPressed = ::System::Boolean (*)(void*, ::InControl::InputControl*, const ::MethodInfo*);
    struct Hook_IsPressed { static constexpr ::std::uintptr_t rva = 0x1D98C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPressed"; using Fn = Fn_IsPressed; };
    ::System::Boolean IsPressed(::InControl::InputControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCELISTENER_ISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCELISTENER_ISPRESSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPressed_2 = ::System::Boolean (*)(void*, ::InControl::InputControlType, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_IsPressed_2 { static constexpr ::std::uintptr_t rva = 0x1D98C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPressed"; using Fn = Fn_IsPressed_2; };
    ::System::Boolean IsPressed_2(::InControl::InputControlType a1, ::InControl::InputDevice* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCELISTENER_ISPRESSED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputControlType, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCELISTENER_ISPRESSED_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsPressed_3 = ::System::Boolean (*)(void*, ::Il2CppArray<::InControl::InputControlType>*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_IsPressed_3 { static constexpr ::std::uintptr_t rva = 0x1D98C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPressed"; using Fn = Fn_IsPressed_3; };
    ::System::Boolean IsPressed_3(::Il2CppArray<::InControl::InputControlType>* a1, ::InControl::InputDevice* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCELISTENER_ISPRESSED_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::InControl::InputControlType>*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCELISTENER_ISPRESSED_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ListenForControl = ::Il2CppArray<::InControl::InputControlType>* (*)(void*, ::InControl::BindingListenOptions*, ::InControl::InputDevice*, ::Il2CppArray<::InControl::InputControlType>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ListenForControl { static constexpr ::std::uintptr_t rva = 0x1D98C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ListenForControl"; using Fn = Fn_ListenForControl; };
    ::Il2CppArray<::InControl::InputControlType>* ListenForControl(::InControl::BindingListenOptions* a1, ::InControl::InputDevice* a2, ::Il2CppArray<::InControl::InputControlType>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCELISTENER_LISTENFORCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::InControl::InputControlType>* (*)(void*, ::InControl::BindingListenOptions*, ::InControl::InputDevice*, ::Il2CppArray<::InControl::InputControlType>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCELISTENER_LISTENFORCONTROL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsControlTypeInArray = ::System::Boolean (*)(void*, ::InControl::InputControlType, ::Il2CppArray<::InControl::InputControlType>*, const ::MethodInfo*);
    struct Hook_IsControlTypeInArray { static constexpr ::std::uintptr_t rva = 0x1D98CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsControlTypeInArray"; using Fn = Fn_IsControlTypeInArray; };
    ::System::Boolean IsControlTypeInArray(::InControl::InputControlType a1, ::Il2CppArray<::InControl::InputControlType>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_DEVICEBINDINGSOURCELISTENER_ISCONTROLTYPEINARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputControlType, ::Il2CppArray<::InControl::InputControlType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_DEVICEBINDINGSOURCELISTENER_ISCONTROLTYPEINARRAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceBindingSourceListener) == 0x20, "DeviceBindingSourceListener size mismatch");
static_assert(offsetof(DeviceBindingSourceListener, detectFound) == 0x10, "DeviceBindingSourceListener.detectFound offset mismatch");
static_assert(offsetof(DeviceBindingSourceListener, detectPhase) == 0x18, "DeviceBindingSourceListener.detectPhase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
