#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WEGAMEDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC81F20)
#define MIHOYO_SDK_WEGAMEDELEGATE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC81F30)
#define MIHOYO_SDK_WEGAMEDELEGATE_ONWEGAMEANTIADDICTION_OFFSET UNITYSDK_OFFSET(0x1DC81D30)
#define MIHOYO_SDK_WEGAMEDELEGATE_ONWEGAMEEXIT_OFFSET UNITYSDK_OFFSET(0x1DC81E30)

namespace MiHoYo::SDK {
namespace offsets {
struct WeGameDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7763u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_UnRegisterCallback = 0x18D30u;
    static constexpr ::std::uint32_t kStatic_GetPlayerName = 0x18D38u;
    static constexpr ::std::uint32_t kStatic_AsyncAcquireSessionTicket = 0x18D40u;
    static constexpr ::std::uint32_t kStatic_AsyncShowPaymentWindow = 0x18D48u;
    static constexpr ::std::uint32_t kStatic_RailFireEvents = 0x18D50u;
    static constexpr ::std::uint32_t kStatic_DoAwake = 0x18D58u;
    static constexpr ::std::uint32_t kStatic_SetNotifyWindowEnable = 0x18D60u;
    static constexpr ::std::uint32_t kStatic_GetPlayerID = 0x18D68u;
    static constexpr ::std::uint32_t kStatic_RegisterCallback = 0x18D70u;
    static constexpr ::std::uint32_t kStatic_antiAddictionNotifyEnable = 0x64D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC81F20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC81F30u;
    static constexpr ::std::uintptr_t kRva_OnWeGameAntiAddiction = 0x1DC81D30u;
    static constexpr ::std::uintptr_t kRva_OnWeGameExit = 0x1DC81E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WeGameDelegate_TypeDefinitionIndex = 7763u;
#pragma pack(push, 1)
class WeGameDelegate : public ::Il2CppObject {
public:
    using RegisterCallbackDelegate = ::MiHoYo::SDK::WeGameDelegate__RegisterCallbackDelegate;
    using UnRegisterCallbackDelegate = ::MiHoYo::SDK::WeGameDelegate__UnRegisterCallbackDelegate;
    using SetNotifyWindowEnableDelegate = ::MiHoYo::SDK::WeGameDelegate__SetNotifyWindowEnableDelegate;
    using AsyncShowPaymentWindowDelegate = ::MiHoYo::SDK::WeGameDelegate__AsyncShowPaymentWindowDelegate;
    using AsyncAcquireSessionTicketDelegate = ::MiHoYo::SDK::WeGameDelegate__AsyncAcquireSessionTicketDelegate;
    using GetPlayerIDDelegate = ::MiHoYo::SDK::WeGameDelegate__GetPlayerIDDelegate;
    using GetPlayerNameDelegate = ::MiHoYo::SDK::WeGameDelegate__GetPlayerNameDelegate;
    using DoAwakeDelegate = ::MiHoYo::SDK::WeGameDelegate__DoAwakeDelegate;
    using RailFireEventsDelegate = ::MiHoYo::SDK::WeGameDelegate__RailFireEventsDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::WeGameDelegate__UnRegisterCallbackDelegate** StaticGet_UnRegisterCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WeGameDelegate__UnRegisterCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WeGameDelegate_TypeDefinitionIndex, 0x18D30u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WeGameDelegate__GetPlayerNameDelegate** StaticGet_GetPlayerName() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WeGameDelegate__GetPlayerNameDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WeGameDelegate_TypeDefinitionIndex, 0x18D38u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WeGameDelegate__AsyncAcquireSessionTicketDelegate** StaticGet_AsyncAcquireSessionTicket() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WeGameDelegate__AsyncAcquireSessionTicketDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WeGameDelegate_TypeDefinitionIndex, 0x18D40u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WeGameDelegate__AsyncShowPaymentWindowDelegate** StaticGet_AsyncShowPaymentWindow() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WeGameDelegate__AsyncShowPaymentWindowDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WeGameDelegate_TypeDefinitionIndex, 0x18D48u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WeGameDelegate__RailFireEventsDelegate** StaticGet_RailFireEvents() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WeGameDelegate__RailFireEventsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WeGameDelegate_TypeDefinitionIndex, 0x18D50u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WeGameDelegate__DoAwakeDelegate** StaticGet_DoAwake() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WeGameDelegate__DoAwakeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WeGameDelegate_TypeDefinitionIndex, 0x18D58u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WeGameDelegate__SetNotifyWindowEnableDelegate** StaticGet_SetNotifyWindowEnable() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WeGameDelegate__SetNotifyWindowEnableDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WeGameDelegate_TypeDefinitionIndex, 0x18D60u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WeGameDelegate__GetPlayerIDDelegate** StaticGet_GetPlayerID() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WeGameDelegate__GetPlayerIDDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WeGameDelegate_TypeDefinitionIndex, 0x18D68u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::WeGameDelegate__RegisterCallbackDelegate** StaticGet_RegisterCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::WeGameDelegate__RegisterCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(WeGameDelegate_TypeDefinitionIndex, 0x18D70u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_antiAddictionNotifyEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(WeGameDelegate_TypeDefinitionIndex, 0x64D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC81F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEGAMEDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEGAMEDELEGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC81F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEGAMEDELEGATE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEGAMEDELEGATE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnWeGameAntiAddiction = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OnWeGameAntiAddiction { static constexpr ::std::uintptr_t rva = 0x1DC81D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWeGameAntiAddiction"; using Fn = Fn_OnWeGameAntiAddiction; };
    static ::System::Void OnWeGameAntiAddiction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEGAMEDELEGATE_ONWEGAMEANTIADDICTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEGAMEDELEGATE_ONWEGAMEANTIADDICTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnWeGameExit = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_OnWeGameExit { static constexpr ::std::uintptr_t rva = 0x1DC81E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWeGameExit"; using Fn = Fn_OnWeGameExit; };
    static ::System::Void OnWeGameExit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEGAMEDELEGATE_ONWEGAMEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEGAMEDELEGATE_ONWEGAMEEXIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WeGameDelegate) == 0x10, "WeGameDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
