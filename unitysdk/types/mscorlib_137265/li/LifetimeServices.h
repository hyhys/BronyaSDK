#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2A6960)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_GET_LEASEMANAGERPOLLTIME_OFFSET UNITYSDK_OFFSET(0x1E2A6A00)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_SET_LEASEMANAGERPOLLTIME_OFFSET UNITYSDK_OFFSET(0x1E2A6A60)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_GET_LEASETIME_OFFSET UNITYSDK_OFFSET(0x1E2A6AE0)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_SET_LEASETIME_OFFSET UNITYSDK_OFFSET(0x1E2A6B40)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_GET_RENEWONCALLTIME_OFFSET UNITYSDK_OFFSET(0x1E2A6BA0)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_SET_RENEWONCALLTIME_OFFSET UNITYSDK_OFFSET(0x1E2A6C00)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_GET_SPONSORSHIPTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1E2A6C60)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_SET_SPONSORSHIPTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1E2A6CC0)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_TRACKLIFETIME_OFFSET UNITYSDK_OFFSET(0x1E2A6D20)

namespace System::Runtime::Remoting::Lifetime {
namespace offsets {
struct LifetimeServices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1245u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__leaseManager = 0x1CBB0u;
    static constexpr ::std::uint32_t kStatic__renewOnCallTime = 0x7400u;
    static constexpr ::std::uint32_t kStatic__sponsorshipTimeout = 0x7408u;
    static constexpr ::std::uint32_t kStatic__leaseTime = 0x7410u;
    static constexpr ::std::uint32_t kStatic__leaseManagerPollTime = 0x7418u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2A6960u;
    static constexpr ::std::uintptr_t kRva_get_LeaseManagerPollTime = 0x1E2A6A00u;
    static constexpr ::std::uintptr_t kRva_set_LeaseManagerPollTime = 0x1E2A6A60u;
    static constexpr ::std::uintptr_t kRva_get_LeaseTime = 0x1E2A6AE0u;
    static constexpr ::std::uintptr_t kRva_set_LeaseTime = 0x1E2A6B40u;
    static constexpr ::std::uintptr_t kRva_get_RenewOnCallTime = 0x1E2A6BA0u;
    static constexpr ::std::uintptr_t kRva_set_RenewOnCallTime = 0x1E2A6C00u;
    static constexpr ::std::uintptr_t kRva_get_SponsorshipTimeout = 0x1E2A6C60u;
    static constexpr ::std::uintptr_t kRva_set_SponsorshipTimeout = 0x1E2A6CC0u;
    static constexpr ::std::uintptr_t kRva_TrackLifetime = 0x1E2A6D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LifetimeServices_TypeDefinitionIndex = 1245u;
#pragma pack(push, 1)
class LifetimeServices : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Runtime::Remoting::Lifetime::LeaseManager** StaticGet__leaseManager() noexcept {
        return reinterpret_cast<::System::Runtime::Remoting::Lifetime::LeaseManager**>(::Il2CppClass::GetStaticFieldFromIndex(LifetimeServices_TypeDefinitionIndex, 0x1CBB0u));
    }
    [[nodiscard]] static ::System::TimeSpan* StaticGet__renewOnCallTime() noexcept {
        return reinterpret_cast<::System::TimeSpan*>(::Il2CppClass::GetStaticFieldFromIndex(LifetimeServices_TypeDefinitionIndex, 0x7400u));
    }
    [[nodiscard]] static ::System::TimeSpan* StaticGet__sponsorshipTimeout() noexcept {
        return reinterpret_cast<::System::TimeSpan*>(::Il2CppClass::GetStaticFieldFromIndex(LifetimeServices_TypeDefinitionIndex, 0x7408u));
    }
    [[nodiscard]] static ::System::TimeSpan* StaticGet__leaseTime() noexcept {
        return reinterpret_cast<::System::TimeSpan*>(::Il2CppClass::GetStaticFieldFromIndex(LifetimeServices_TypeDefinitionIndex, 0x7410u));
    }
    [[nodiscard]] static ::System::TimeSpan* StaticGet__leaseManagerPollTime() noexcept {
        return reinterpret_cast<::System::TimeSpan*>(::Il2CppClass::GetStaticFieldFromIndex(LifetimeServices_TypeDefinitionIndex, 0x7418u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2A6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_LeaseManagerPollTime = ::System::TimeSpan (*)(const ::MethodInfo*);
    struct Hook_get_LeaseManagerPollTime { static constexpr ::std::uintptr_t rva = 0x1E2A6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaseManagerPollTime"; using Fn = Fn_get_LeaseManagerPollTime; };
    static ::System::TimeSpan get_LeaseManagerPollTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_GET_LEASEMANAGERPOLLTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_GET_LEASEMANAGERPOLLTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LeaseManagerPollTime = ::System::Void (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_set_LeaseManagerPollTime { static constexpr ::std::uintptr_t rva = 0x1E2A6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeaseManagerPollTime"; using Fn = Fn_set_LeaseManagerPollTime; };
    static ::System::Void set_LeaseManagerPollTime(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_SET_LEASEMANAGERPOLLTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_SET_LEASEMANAGERPOLLTIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_LeaseTime = ::System::TimeSpan (*)(const ::MethodInfo*);
    struct Hook_get_LeaseTime { static constexpr ::std::uintptr_t rva = 0x1E2A6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaseTime"; using Fn = Fn_get_LeaseTime; };
    static ::System::TimeSpan get_LeaseTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_GET_LEASETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_GET_LEASETIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LeaseTime = ::System::Void (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_set_LeaseTime { static constexpr ::std::uintptr_t rva = 0x1E2A6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeaseTime"; using Fn = Fn_set_LeaseTime; };
    static ::System::Void set_LeaseTime(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_SET_LEASETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_SET_LEASETIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RenewOnCallTime = ::System::TimeSpan (*)(const ::MethodInfo*);
    struct Hook_get_RenewOnCallTime { static constexpr ::std::uintptr_t rva = 0x1E2A6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenewOnCallTime"; using Fn = Fn_get_RenewOnCallTime; };
    static ::System::TimeSpan get_RenewOnCallTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_GET_RENEWONCALLTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_GET_RENEWONCALLTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RenewOnCallTime = ::System::Void (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_set_RenewOnCallTime { static constexpr ::std::uintptr_t rva = 0x1E2A6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RenewOnCallTime"; using Fn = Fn_set_RenewOnCallTime; };
    static ::System::Void set_RenewOnCallTime(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_SET_RENEWONCALLTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_SET_RENEWONCALLTIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SponsorshipTimeout = ::System::TimeSpan (*)(const ::MethodInfo*);
    struct Hook_get_SponsorshipTimeout { static constexpr ::std::uintptr_t rva = 0x1E2A6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SponsorshipTimeout"; using Fn = Fn_get_SponsorshipTimeout; };
    static ::System::TimeSpan get_SponsorshipTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_GET_SPONSORSHIPTIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_GET_SPONSORSHIPTIMEOUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_SponsorshipTimeout = ::System::Void (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_set_SponsorshipTimeout { static constexpr ::std::uintptr_t rva = 0x1E2A6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SponsorshipTimeout"; using Fn = Fn_set_SponsorshipTimeout; };
    static ::System::Void set_SponsorshipTimeout(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_SET_SPONSORSHIPTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_SET_SPONSORSHIPTIMEOUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TrackLifetime = ::System::Void (*)(::System::Runtime::Remoting::ServerIdentity*, const ::MethodInfo*);
    struct Hook_TrackLifetime { static constexpr ::std::uintptr_t rva = 0x1E2A6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackLifetime"; using Fn = Fn_TrackLifetime; };
    static ::System::Void TrackLifetime(::System::Runtime::Remoting::ServerIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_TRACKLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Runtime::Remoting::ServerIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LIFETIMESERVICES_TRACKLIFETIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LifetimeServices) == 0x10, "LifetimeServices size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Lifetime
