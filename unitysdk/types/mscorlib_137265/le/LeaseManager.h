#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A5FA0)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_SETPOLLTIME_OFFSET UNITYSDK_OFFSET(0x1E2A5560)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_TRACKLIFETIME_OFFSET UNITYSDK_OFFSET(0x1E2A56F0)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_STARTMANAGER_OFFSET UNITYSDK_OFFSET(0x1E2A58E0)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_STOPMANAGER_OFFSET UNITYSDK_OFFSET(0x1E2A5AE0)
#define SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_MANAGELEASES_OFFSET UNITYSDK_OFFSET(0x1E2A5B00)

namespace System::Runtime::Remoting::Lifetime {
namespace offsets {
struct LeaseManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1242u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__objects = 0x10u;
    static constexpr ::std::size_t kField__timer = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A5FA0u;
    static constexpr ::std::uintptr_t kRva_SetPollTime = 0x1E2A5560u;
    static constexpr ::std::uintptr_t kRva_TrackLifetime = 0x1E2A56F0u;
    static constexpr ::std::uintptr_t kRva_StartManager = 0x1E2A58E0u;
    static constexpr ::std::uintptr_t kRva_StopManager = 0x1E2A5AE0u;
    static constexpr ::std::uintptr_t kRva_ManageLeases = 0x1E2A5B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LeaseManager_TypeDefinitionIndex = 1242u;
#pragma pack(push, 1)
class LeaseManager : public ::Il2CppObject {
public:
    ::System::Collections::ArrayList* _objects; // 0x10
    ::System::Threading::Timer* _timer; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPollTime = ::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_SetPollTime { static constexpr ::std::uintptr_t rva = 0x1E2A5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPollTime"; using Fn = Fn_SetPollTime; };
    ::System::Void SetPollTime(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_SETPOLLTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_SETPOLLTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrackLifetime = ::System::Void (*)(void*, ::System::Runtime::Remoting::ServerIdentity*, const ::MethodInfo*);
    struct Hook_TrackLifetime { static constexpr ::std::uintptr_t rva = 0x1E2A56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackLifetime"; using Fn = Fn_TrackLifetime; };
    ::System::Void TrackLifetime(::System::Runtime::Remoting::ServerIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_TRACKLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::ServerIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_TRACKLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartManager { static constexpr ::std::uintptr_t rva = 0x1E2A58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartManager"; using Fn = Fn_StartManager; };
    ::System::Void StartManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_STARTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_STARTMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopManager { static constexpr ::std::uintptr_t rva = 0x1E2A5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopManager"; using Fn = Fn_StopManager; };
    ::System::Void StopManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_STOPMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_STOPMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManageLeases = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ManageLeases { static constexpr ::std::uintptr_t rva = 0x1E2A5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManageLeases"; using Fn = Fn_ManageLeases; };
    ::System::Void ManageLeases(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_MANAGELEASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_LIFETIME_LEASEMANAGER_MANAGELEASES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LeaseManager) == 0x20, "LeaseManager size mismatch");
static_assert(offsetof(LeaseManager, _objects) == 0x10, "LeaseManager._objects offset mismatch");
static_assert(offsetof(LeaseManager, _timer) == 0x18, "LeaseManager._timer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Lifetime
