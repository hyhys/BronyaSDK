#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/ke/KeyCombo.h"

#define INCONTROL_KEYBINDINGSOURCELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9A4610)
#define INCONTROL_KEYBINDINGSOURCELISTENER_RESET_OFFSET UNITYSDK_OFFSET(0x1D9A44A0)
#define INCONTROL_KEYBINDINGSOURCELISTENER_LISTEN_OFFSET UNITYSDK_OFFSET(0x1D9A44F0)

namespace InControl {
namespace offsets {
struct KeyBindingSourceListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42434u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_detectFound = 0x10u;
    static constexpr ::std::size_t kField_detectPhase = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9A4610u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1D9A44A0u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Listen = 0x1D9A44F0u;
    static constexpr int kSlot_Listen = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyBindingSourceListener_TypeDefinitionIndex = 42434u;
#pragma pack(push, 1)
class KeyBindingSourceListener : public ::Il2CppObject {
public:
    ::InControl::KeyCombo detectFound; // 0x10
    ::System::Int32 detectPhase; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9A4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCELISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1D9A44A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCELISTENER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCELISTENER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Listen = ::InControl::BindingSource* (*)(void*, ::InControl::BindingListenOptions*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_Listen { static constexpr ::std::uintptr_t rva = 0x1D9A44F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Listen"; using Fn = Fn_Listen; };
    ::InControl::BindingSource* Listen(::InControl::BindingListenOptions* a1, ::InControl::InputDevice* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBINDINGSOURCELISTENER_LISTEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::BindingSource* (*)(void*, ::InControl::BindingListenOptions*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBINDINGSOURCELISTENER_LISTEN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::InControl::BindingSource* CallVirtual_Listen(::InControl::BindingListenOptions* a1, ::InControl::InputDevice* a2) {
        return ::unitysdk::invoke_virtual<::InControl::BindingSource*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyBindingSourceListener) == 0x38, "KeyBindingSourceListener size mismatch");
static_assert(offsetof(KeyBindingSourceListener, detectFound) == 0x10, "KeyBindingSourceListener.detectFound offset mismatch");
static_assert(offsetof(KeyBindingSourceListener, detectPhase) == 0x30, "KeyBindingSourceListener.detectPhase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
