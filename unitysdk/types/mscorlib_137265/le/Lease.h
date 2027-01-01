#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/le/LeaseState.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A4440)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_GET_CURRENTLEASETIME_OFFSET UNITYSDK_OFFSET(0x1E2A46A0)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x1E2A46F0)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_ACTIVATE_OFFSET UNITYSDK_OFFSET(0x1E2A4700)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_GET_RENEWONCALLTIME_OFFSET UNITYSDK_OFFSET(0x1E2A4710)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_RENEW_OFFSET UNITYSDK_OFFSET(0x1E2A4720)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1E2A4810)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0x1E2A4A90)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_CHECKNEXTSPONSOR_OFFSET UNITYSDK_OFFSET(0x1E2A4BC0)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_PROCESSSPONSORRESPONSE_OFFSET UNITYSDK_OFFSET(0x1E2A5280)

namespace System::Runtime::Remoting::Lifetime {
namespace offsets {
struct Lease_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1240u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__renewalDelegate = 0x18u;
    static constexpr ::std::size_t kField__renewingSponsors = 0x20u;
    static constexpr ::std::size_t kField__sponsors = 0x28u;
    static constexpr ::std::size_t kField__initialLeaseTime = 0x30u;
    static constexpr ::std::size_t kField__currentState = 0x38u;
    static constexpr ::std::size_t kField__renewOnCallTime = 0x40u;
    static constexpr ::std::size_t kField__sponsorshipTimeout = 0x48u;
    static constexpr ::std::size_t kField__leaseExpireTime = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A4440u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLeaseTime = 0x1E2A46A0u;
    static constexpr int kSlot_get_CurrentLeaseTime = 6;
    static constexpr ::std::uintptr_t kRva_get_CurrentState = 0x1E2A46F0u;
    static constexpr int kSlot_get_CurrentState = 7;
    static constexpr ::std::uintptr_t kRva_Activate = 0x1E2A4700u;
    static constexpr ::std::uintptr_t kRva_get_RenewOnCallTime = 0x1E2A4710u;
    static constexpr int kSlot_get_RenewOnCallTime = 8;
    static constexpr ::std::uintptr_t kRva_Renew = 0x1E2A4720u;
    static constexpr int kSlot_Renew = 9;
    static constexpr ::std::uintptr_t kRva_Unregister = 0x1E2A4810u;
    static constexpr int kSlot_Unregister = 10;
    static constexpr ::std::uintptr_t kRva_UpdateState = 0x1E2A4A90u;
    static constexpr ::std::uintptr_t kRva_CheckNextSponsor = 0x1E2A4BC0u;
    static constexpr ::std::uintptr_t kRva_ProcessSponsorResponse = 0x1E2A5280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Lease_TypeDefinitionIndex = 1240u;
#pragma pack(push, 1)
class Lease : public ::System::MarshalByRefObject {
public:
    using RenewalDelegate = ::System::Runtime::Remoting::Lifetime::Lease__RenewalDelegate;
    ::System::Runtime::Remoting::Lifetime::Lease__RenewalDelegate* _renewalDelegate; // 0x18
    ::System::Collections::Queue* _renewingSponsors; // 0x20
    ::System::Collections::ArrayList* _sponsors; // 0x28
    ::System::TimeSpan _initialLeaseTime; // 0x30
    ::System::Runtime::Remoting::Lifetime::LeaseState _currentState; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::TimeSpan _renewOnCallTime; // 0x40
    ::System::TimeSpan _sponsorshipTimeout; // 0x48
    ::System::DateTime _leaseExpireTime; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLeaseTime = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLeaseTime { static constexpr ::std::uintptr_t rva = 0x1E2A46A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CurrentLeaseTime"; using Fn = Fn_get_CurrentLeaseTime; };
    ::System::TimeSpan get_CurrentLeaseTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_GET_CURRENTLEASETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_GET_CURRENTLEASETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TimeSpan CallVirtual_get_CurrentLeaseTime() {
        return ::unitysdk::invoke_virtual<::System::TimeSpan>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CurrentState = ::System::Runtime::Remoting::Lifetime::LeaseState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentState { static constexpr ::std::uintptr_t rva = 0x1E2A46F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CurrentState"; using Fn = Fn_get_CurrentState; };
    ::System::Runtime::Remoting::Lifetime::LeaseState get_CurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_GET_CURRENTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Lifetime::LeaseState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Lifetime::LeaseState CallVirtual_get_CurrentState() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Lifetime::LeaseState>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Activate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Activate { static constexpr ::std::uintptr_t rva = 0x1E2A4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Activate"; using Fn = Fn_Activate; };
    ::System::Void Activate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_ACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_ACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RenewOnCallTime = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenewOnCallTime { static constexpr ::std::uintptr_t rva = 0x1E2A4710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_RenewOnCallTime"; using Fn = Fn_get_RenewOnCallTime; };
    ::System::TimeSpan get_RenewOnCallTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_GET_RENEWONCALLTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_GET_RENEWONCALLTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::TimeSpan CallVirtual_get_RenewOnCallTime() {
        return ::unitysdk::invoke_virtual<::System::TimeSpan>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Renew = ::System::TimeSpan (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Renew { static constexpr ::std::uintptr_t rva = 0x1E2A4720u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Renew"; using Fn = Fn_Renew; };
    ::System::TimeSpan Renew(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_RENEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_RENEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::TimeSpan CallVirtual_Renew(::System::TimeSpan a1) {
        return ::unitysdk::invoke_virtual<::System::TimeSpan>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Unregister = ::System::Void (*)(void*, ::System::Runtime::Remoting::Lifetime::ISponsor*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0x1E2A4810u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    ::System::Void Unregister(::System::Runtime::Remoting::Lifetime::ISponsor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Lifetime::ISponsor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_UNREGISTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unregister(::System::Runtime::Remoting::Lifetime::ISponsor* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_UpdateState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateState { static constexpr ::std::uintptr_t rva = 0x1E2A4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateState"; using Fn = Fn_UpdateState; };
    ::System::Void UpdateState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_UPDATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_UPDATESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckNextSponsor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckNextSponsor { static constexpr ::std::uintptr_t rva = 0x1E2A4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNextSponsor"; using Fn = Fn_CheckNextSponsor; };
    ::System::Void CheckNextSponsor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_CHECKNEXTSPONSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_CHECKNEXTSPONSOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessSponsorResponse = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ProcessSponsorResponse { static constexpr ::std::uintptr_t rva = 0x1E2A5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessSponsorResponse"; using Fn = Fn_ProcessSponsorResponse; };
    ::System::Void ProcessSponsorResponse(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_PROCESSSPONSORRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASE_PROCESSSPONSORRESPONSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Lease) == 0x58, "Lease size mismatch");
static_assert(offsetof(Lease, _renewalDelegate) == 0x18, "Lease._renewalDelegate offset mismatch");
static_assert(offsetof(Lease, _renewingSponsors) == 0x20, "Lease._renewingSponsors offset mismatch");
static_assert(offsetof(Lease, _sponsors) == 0x28, "Lease._sponsors offset mismatch");
static_assert(offsetof(Lease, _initialLeaseTime) == 0x30, "Lease._initialLeaseTime offset mismatch");
static_assert(offsetof(Lease, _currentState) == 0x38, "Lease._currentState offset mismatch");
static_assert(offsetof(Lease, _renewOnCallTime) == 0x40, "Lease._renewOnCallTime offset mismatch");
static_assert(offsetof(Lease, _sponsorshipTimeout) == 0x48, "Lease._sponsorshipTimeout offset mismatch");
static_assert(offsetof(Lease, _leaseExpireTime) == 0x50, "Lease._leaseExpireTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Lifetime
