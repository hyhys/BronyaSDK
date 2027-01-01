#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define INCONTROL_UNITYMOUSEPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DAFEA10)
#define INCONTROL_UNITYMOUSEPROVIDER_SETUP_OFFSET UNITYSDK_OFFSET(0x1DAFE020)
#define INCONTROL_UNITYMOUSEPROVIDER_RESET_OFFSET UNITYSDK_OFFSET(0x1DAFE100)
#define INCONTROL_UNITYMOUSEPROVIDER_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x1DAFE170)
#define INCONTROL_UNITYMOUSEPROVIDER_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x1DAFE180)
#define INCONTROL_UNITYMOUSEPROVIDER_ISANYMOVED_OFFSET UNITYSDK_OFFSET(0x1DAFE190)
#define INCONTROL_UNITYMOUSEPROVIDER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DAFE1A0)
#define INCONTROL_UNITYMOUSEPROVIDER_SAFEGETMOUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x1DAFE860)
#define INCONTROL_UNITYMOUSEPROVIDER_CLEARSTATE_OFFSET UNITYSDK_OFFSET(0x1DAFE090)
#define INCONTROL_UNITYMOUSEPROVIDER_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x1DAFE8F0)
#define INCONTROL_UNITYMOUSEPROVIDER_GETDELTAX_OFFSET UNITYSDK_OFFSET(0x1DAFE900)
#define INCONTROL_UNITYMOUSEPROVIDER_GETDELTAY_OFFSET UNITYSDK_OFFSET(0x1DAFE910)
#define INCONTROL_UNITYMOUSEPROVIDER_GETDELTASCROLL_OFFSET UNITYSDK_OFFSET(0x1DAFE920)
#define INCONTROL_UNITYMOUSEPROVIDER_GETBUTTONISPRESSED_OFFSET UNITYSDK_OFFSET(0x1DAFE930)
#define INCONTROL_UNITYMOUSEPROVIDER_GETBUTTONWASPRESSED_OFFSET UNITYSDK_OFFSET(0x1DAFE960)
#define INCONTROL_UNITYMOUSEPROVIDER_GETBUTTONWASRELEASED_OFFSET UNITYSDK_OFFSET(0x1DAFE9B0)
#define INCONTROL_UNITYMOUSEPROVIDER_HASMOUSEPRESENT_OFFSET UNITYSDK_OFFSET(0x1DAFEA00)

namespace InControl {
namespace offsets {
struct UnityMouseProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42497u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lastButtonPressed = 0x10u;
    static constexpr ::std::size_t kField_buttonPressed = 0x18u;
    static constexpr ::std::size_t kField_lastPosition = 0x20u;
    static constexpr ::std::size_t kField_position = 0x28u;
    static constexpr ::std::size_t kField_m_IsDirty_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_scroll = 0x34u;
    static constexpr ::std::size_t kField_delta = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DAFEA10u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x1DAFE020u;
    static constexpr int kSlot_Setup = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1DAFE100u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_set_IsDirty = 0x1DAFE170u;
    static constexpr ::std::uintptr_t kRva_get_IsDirty = 0x1DAFE180u;
    static constexpr ::std::uintptr_t kRva_IsAnyMoved = 0x1DAFE190u;
    static constexpr int kSlot_IsAnyMoved = 15;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DAFE1A0u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_SafeGetMouseButton = 0x1DAFE860u;
    static constexpr ::std::uintptr_t kRva_ClearState = 0x1DAFE090u;
    static constexpr ::std::uintptr_t kRva_GetPosition = 0x1DAFE8F0u;
    static constexpr int kSlot_GetPosition = 7;
    static constexpr ::std::uintptr_t kRva_GetDeltaX = 0x1DAFE900u;
    static constexpr int kSlot_GetDeltaX = 8;
    static constexpr ::std::uintptr_t kRva_GetDeltaY = 0x1DAFE910u;
    static constexpr int kSlot_GetDeltaY = 9;
    static constexpr ::std::uintptr_t kRva_GetDeltaScroll = 0x1DAFE920u;
    static constexpr int kSlot_GetDeltaScroll = 10;
    static constexpr ::std::uintptr_t kRva_GetButtonIsPressed = 0x1DAFE930u;
    static constexpr int kSlot_GetButtonIsPressed = 11;
    static constexpr ::std::uintptr_t kRva_GetButtonWasPressed = 0x1DAFE960u;
    static constexpr int kSlot_GetButtonWasPressed = 12;
    static constexpr ::std::uintptr_t kRva_GetButtonWasReleased = 0x1DAFE9B0u;
    static constexpr int kSlot_GetButtonWasReleased = 13;
    static constexpr ::std::uintptr_t kRva_HasMousePresent = 0x1DAFEA00u;
    static constexpr int kSlot_HasMousePresent = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityMouseProvider_TypeDefinitionIndex = 42497u;
#pragma pack(push, 1)
class UnityMouseProvider : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Boolean>* lastButtonPressed; // 0x10
    ::Il2CppArray<::System::Boolean>* buttonPressed; // 0x18
    ::UnityEngine::Vector2 lastPosition; // 0x20
    ::UnityEngine::Vector2 position; // 0x28
    ::System::Boolean m_IsDirty_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single scroll; // 0x34
    ::UnityEngine::Vector2 delta; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DAFEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x1DAFE020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_SETUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Setup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1DAFE100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDirty { static constexpr ::std::uintptr_t rva = 0x1DAFE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDirty"; using Fn = Fn_set_IsDirty; };
    ::System::Void set_IsDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_SET_ISDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_SET_ISDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDirty { static constexpr ::std::uintptr_t rva = 0x1DAFE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDirty"; using Fn = Fn_get_IsDirty; };
    ::System::Boolean get_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_GET_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_GET_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyMoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyMoved { static constexpr ::std::uintptr_t rva = 0x1DAFE190u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsAnyMoved"; using Fn = Fn_IsAnyMoved; };
    ::System::Boolean IsAnyMoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_ISANYMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_ISANYMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAnyMoved() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DAFE1A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SafeGetMouseButton = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SafeGetMouseButton { static constexpr ::std::uintptr_t rva = 0x1DAFE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeGetMouseButton"; using Fn = Fn_SafeGetMouseButton; };
    static ::System::Boolean SafeGetMouseButton(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_SAFEGETMOUSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_SAFEGETMOUSEBUTTON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearState { static constexpr ::std::uintptr_t rva = 0x1DAFE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearState"; using Fn = Fn_ClearState; };
    ::System::Void ClearState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_CLEARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_CLEARSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPosition { static constexpr ::std::uintptr_t rva = 0x1DAFE8F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetPosition"; using Fn = Fn_GetPosition; };
    ::UnityEngine::Vector2 GetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_GETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_GetPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetDeltaX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeltaX { static constexpr ::std::uintptr_t rva = 0x1DAFE900u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetDeltaX"; using Fn = Fn_GetDeltaX; };
    ::System::Single GetDeltaX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_GETDELTAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_GETDELTAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDeltaX() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetDeltaY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeltaY { static constexpr ::std::uintptr_t rva = 0x1DAFE910u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetDeltaY"; using Fn = Fn_GetDeltaY; };
    ::System::Single GetDeltaY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_GETDELTAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_GETDELTAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDeltaY() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetDeltaScroll = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeltaScroll { static constexpr ::std::uintptr_t rva = 0x1DAFE920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDeltaScroll"; using Fn = Fn_GetDeltaScroll; };
    ::System::Single GetDeltaScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_GETDELTASCROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_GETDELTASCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDeltaScroll() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetButtonIsPressed = ::System::Boolean (*)(void*, ::InControl::Mouse, const ::MethodInfo*);
    struct Hook_GetButtonIsPressed { static constexpr ::std::uintptr_t rva = 0x1DAFE930u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetButtonIsPressed"; using Fn = Fn_GetButtonIsPressed; };
    ::System::Boolean GetButtonIsPressed(::InControl::Mouse a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_GETBUTTONISPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::Mouse, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_GETBUTTONISPRESSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetButtonIsPressed(::InControl::Mouse a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetButtonWasPressed = ::System::Boolean (*)(void*, ::InControl::Mouse, const ::MethodInfo*);
    struct Hook_GetButtonWasPressed { static constexpr ::std::uintptr_t rva = 0x1DAFE960u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetButtonWasPressed"; using Fn = Fn_GetButtonWasPressed; };
    ::System::Boolean GetButtonWasPressed(::InControl::Mouse a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_GETBUTTONWASPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::Mouse, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_GETBUTTONWASPRESSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetButtonWasPressed(::InControl::Mouse a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetButtonWasReleased = ::System::Boolean (*)(void*, ::InControl::Mouse, const ::MethodInfo*);
    struct Hook_GetButtonWasReleased { static constexpr ::std::uintptr_t rva = 0x1DAFE9B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetButtonWasReleased"; using Fn = Fn_GetButtonWasReleased; };
    ::System::Boolean GetButtonWasReleased(::InControl::Mouse a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_GETBUTTONWASRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::Mouse, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_GETBUTTONWASRELEASED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetButtonWasReleased(::InControl::Mouse a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_HasMousePresent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMousePresent { static constexpr ::std::uintptr_t rva = 0x1DAFEA00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HasMousePresent"; using Fn = Fn_HasMousePresent; };
    ::System::Boolean HasMousePresent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYMOUSEPROVIDER_HASMOUSEPRESENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYMOUSEPROVIDER_HASMOUSEPRESENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasMousePresent() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityMouseProvider) == 0x40, "UnityMouseProvider size mismatch");
static_assert(offsetof(UnityMouseProvider, lastButtonPressed) == 0x10, "UnityMouseProvider.lastButtonPressed offset mismatch");
static_assert(offsetof(UnityMouseProvider, buttonPressed) == 0x18, "UnityMouseProvider.buttonPressed offset mismatch");
static_assert(offsetof(UnityMouseProvider, lastPosition) == 0x20, "UnityMouseProvider.lastPosition offset mismatch");
static_assert(offsetof(UnityMouseProvider, position) == 0x28, "UnityMouseProvider.position offset mismatch");
static_assert(offsetof(UnityMouseProvider, m_IsDirty_k_u_BackingField) == 0x30, "UnityMouseProvider.m_IsDirty_k_u_BackingField offset mismatch");
static_assert(offsetof(UnityMouseProvider, scroll) == 0x34, "UnityMouseProvider.scroll offset mismatch");
static_assert(offsetof(UnityMouseProvider, delta) == 0x38, "UnityMouseProvider.delta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
