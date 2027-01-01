#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/mo/Mouse.h"

#define INCONTROL_MOUSEBINDINGSOURCELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9A62A0)
#define INCONTROL_MOUSEBINDINGSOURCELISTENER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9A62B0)
#define INCONTROL_MOUSEBINDINGSOURCELISTENER_RESET_OFFSET UNITYSDK_OFFSET(0x1D9A5C30)
#define INCONTROL_MOUSEBINDINGSOURCELISTENER_LISTEN_OFFSET UNITYSDK_OFFSET(0x1D9A5C40)
#define INCONTROL_MOUSEBINDINGSOURCELISTENER_ISPRESSED_OFFSET UNITYSDK_OFFSET(0x1D9A5CC0)
#define INCONTROL_MOUSEBINDINGSOURCELISTENER_LISTENFORCONTROL_OFFSET UNITYSDK_OFFSET(0x1D9A5FA0)

namespace InControl {
namespace offsets {
struct MouseBindingSourceListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42438u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_detectFound = 0x10u;
    static constexpr ::std::size_t kField_detectPhase = 0x14u;
    static constexpr ::std::uint32_t kStatic_ScrollWheelThreshold = 0xDF90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9A62A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D9A62B0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1D9A5C30u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Listen = 0x1D9A5C40u;
    static constexpr int kSlot_Listen = 5;
    static constexpr ::std::uintptr_t kRva_IsPressed = 0x1D9A5CC0u;
    static constexpr ::std::uintptr_t kRva_ListenForControl = 0x1D9A5FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MouseBindingSourceListener_TypeDefinitionIndex = 42438u;
#pragma pack(push, 1)
class MouseBindingSourceListener : public ::Il2CppObject {
public:
    ::InControl::Mouse detectFound; // 0x10
    ::System::Int32 detectPhase; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_ScrollWheelThreshold() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MouseBindingSourceListener_TypeDefinitionIndex, 0xDF90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9A62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCELISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D9A62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCELISTENER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCELISTENER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1D9A5C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCELISTENER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCELISTENER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Listen = ::InControl::BindingSource* (*)(void*, ::InControl::BindingListenOptions*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_Listen { static constexpr ::std::uintptr_t rva = 0x1D9A5C40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Listen"; using Fn = Fn_Listen; };
    ::InControl::BindingSource* Listen(::InControl::BindingListenOptions* a1, ::InControl::InputDevice* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCELISTENER_LISTEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::BindingSource* (*)(void*, ::InControl::BindingListenOptions*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCELISTENER_LISTEN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::InControl::BindingSource* CallVirtual_Listen(::InControl::BindingListenOptions* a1, ::InControl::InputDevice* a2) {
        return ::unitysdk::invoke_virtual<::InControl::BindingSource*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_IsPressed = ::System::Boolean (*)(void*, ::InControl::Mouse, const ::MethodInfo*);
    struct Hook_IsPressed { static constexpr ::std::uintptr_t rva = 0x1D9A5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPressed"; using Fn = Fn_IsPressed; };
    ::System::Boolean IsPressed(::InControl::Mouse a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCELISTENER_ISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::Mouse, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCELISTENER_ISPRESSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ListenForControl = ::InControl::Mouse (*)(void*, ::InControl::BindingListenOptions*, const ::MethodInfo*);
    struct Hook_ListenForControl { static constexpr ::std::uintptr_t rva = 0x1D9A5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ListenForControl"; using Fn = Fn_ListenForControl; };
    ::InControl::Mouse ListenForControl(::InControl::BindingListenOptions* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MOUSEBINDINGSOURCELISTENER_LISTENFORCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::Mouse (*)(void*, ::InControl::BindingListenOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MOUSEBINDINGSOURCELISTENER_LISTENFORCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MouseBindingSourceListener) == 0x18, "MouseBindingSourceListener size mismatch");
static_assert(offsetof(MouseBindingSourceListener, detectFound) == 0x10, "MouseBindingSourceListener.detectFound offset mismatch");
static_assert(offsetof(MouseBindingSourceListener, detectPhase) == 0x14, "MouseBindingSourceListener.detectPhase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
