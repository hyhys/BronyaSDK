#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BILIBILIDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBE07A0)

namespace MiHoYo::SDK {
namespace offsets {
struct BiliBiliDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7625u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_SDKLogout = 0x19800u;
    static constexpr ::std::uint32_t kStatic_SDKPay = 0x19808u;
    static constexpr ::std::uint32_t kStatic_GetProcessWnd = 0x19810u;
    static constexpr ::std::uint32_t kStatic_SDKUnInit = 0x19818u;
    static constexpr ::std::uint32_t kStatic_SDKInit = 0x19820u;
    static constexpr ::std::uint32_t kStatic_SDKStartHeartbeat = 0x19828u;
    static constexpr ::std::uint32_t kStatic_SDKLogin = 0x19830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBE07A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BiliBiliDelegate_TypeDefinitionIndex = 7625u;
#pragma pack(push, 1)
class BiliBiliDelegate : public ::Il2CppObject {
public:
    using InitCallback = ::MiHoYo::SDK::BiliBiliDelegate__InitCallback;
    using LoginCallback = ::MiHoYo::SDK::BiliBiliDelegate__LoginCallback;
    using PayCallback = ::MiHoYo::SDK::BiliBiliDelegate__PayCallback;
    using AntiAddictionCallback = ::MiHoYo::SDK::BiliBiliDelegate__AntiAddictionCallback;
    using SDKInitDelegate = ::MiHoYo::SDK::BiliBiliDelegate__SDKInitDelegate;
    using SDKUnInitDelegate = ::MiHoYo::SDK::BiliBiliDelegate__SDKUnInitDelegate;
    using SDKLoginDelegate = ::MiHoYo::SDK::BiliBiliDelegate__SDKLoginDelegate;
    using SDKPayDelegate = ::MiHoYo::SDK::BiliBiliDelegate__SDKPayDelegate;
    using SDKStartHeartbeatDelegate = ::MiHoYo::SDK::BiliBiliDelegate__SDKStartHeartbeatDelegate;
    using SDKLogoutDelegate = ::MiHoYo::SDK::BiliBiliDelegate__SDKLogoutDelegate;
    using GetProcessWndDelegate = ::MiHoYo::SDK::BiliBiliDelegate__GetProcessWndDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__SDKLogoutDelegate** StaticGet_SDKLogout() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__SDKLogoutDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliDelegate_TypeDefinitionIndex, 0x19800u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__SDKPayDelegate** StaticGet_SDKPay() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__SDKPayDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliDelegate_TypeDefinitionIndex, 0x19808u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__GetProcessWndDelegate** StaticGet_GetProcessWnd() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__GetProcessWndDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliDelegate_TypeDefinitionIndex, 0x19810u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__SDKUnInitDelegate** StaticGet_SDKUnInit() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__SDKUnInitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliDelegate_TypeDefinitionIndex, 0x19818u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__SDKInitDelegate** StaticGet_SDKInit() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__SDKInitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliDelegate_TypeDefinitionIndex, 0x19820u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__SDKStartHeartbeatDelegate** StaticGet_SDKStartHeartbeat() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__SDKStartHeartbeatDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliDelegate_TypeDefinitionIndex, 0x19828u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__SDKLoginDelegate** StaticGet_SDKLogin() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__SDKLoginDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliDelegate_TypeDefinitionIndex, 0x19830u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBE07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BILIBILIDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BILIBILIDELEGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BiliBiliDelegate) == 0x10, "BiliBiliDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
