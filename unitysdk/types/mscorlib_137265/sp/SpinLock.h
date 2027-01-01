#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_SPINLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB4280)
#define SYSTEM_THREADING_SPINLOCK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E113540)
#define SYSTEM_THREADING_SPINLOCK_ENTER_OFFSET UNITYSDK_OFFSET(0x3EB42A0)
#define SYSTEM_THREADING_SPINLOCK_TRYENTER_OFFSET UNITYSDK_OFFSET(0x3EB4310)
#define SYSTEM_THREADING_SPINLOCK_CONTINUETRYENTER_OFFSET UNITYSDK_OFFSET(0x3EB4390)
#define SYSTEM_THREADING_SPINLOCK_DECREMENTWAITERS_OFFSET UNITYSDK_OFFSET(0x3EB43A0)
#define SYSTEM_THREADING_SPINLOCK_CONTINUETRYENTERWITHTHREADTRACKING_OFFSET UNITYSDK_OFFSET(0x3EB4400)
#define SYSTEM_THREADING_SPINLOCK_EXIT_OFFSET UNITYSDK_OFFSET(0x3EB4410)
#define SYSTEM_THREADING_SPINLOCK_EXIT_OFFSET_2 UNITYSDK_OFFSET(0x3EB4490)
#define SYSTEM_THREADING_SPINLOCK_EXITSLOWPATH_OFFSET UNITYSDK_OFFSET(0x3EB4530)
#define SYSTEM_THREADING_SPINLOCK_GET_ISHELDBYCURRENTTHREAD_OFFSET UNITYSDK_OFFSET(0x3EB45C0)
#define SYSTEM_THREADING_SPINLOCK_GET_ISTHREADOWNERTRACKINGENABLED_OFFSET UNITYSDK_OFFSET(0x3EB45D0)

namespace System::Threading {
namespace offsets {
struct SpinLock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 812u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_owner = 0x0u;
    static constexpr ::std::uint32_t kStatic_MAXIMUM_WAITERS = 0x8A20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB4280u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E113540u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x3EB42A0u;
    static constexpr ::std::uintptr_t kRva_TryEnter = 0x3EB4310u;
    static constexpr ::std::uintptr_t kRva_ContinueTryEnter = 0x3EB4390u;
    static constexpr ::std::uintptr_t kRva_DecrementWaiters = 0x3EB43A0u;
    static constexpr ::std::uintptr_t kRva_ContinueTryEnterWithThreadTracking = 0x3EB4400u;
    static constexpr ::std::uintptr_t kRva_Exit = 0x3EB4410u;
    static constexpr ::std::uintptr_t kRva_Exit_2 = 0x3EB4490u;
    static constexpr ::std::uintptr_t kRva_ExitSlowPath = 0x3EB4530u;
    static constexpr ::std::uintptr_t kRva_get_IsHeldByCurrentThread = 0x3EB45C0u;
    static constexpr ::std::uintptr_t kRva_get_IsThreadOwnerTrackingEnabled = 0x3EB45D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpinLock_TypeDefinitionIndex = 812u;
#pragma pack(push, 1)
struct SpinLock {
    ::System::Int32 m_owner; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_MAXIMUM_WAITERS() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SpinLock_TypeDefinitionIndex, 0x8A20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E113540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINLOCK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINLOCK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x3EB42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINLOCK_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINLOCK_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryEnter = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TryEnter { static constexpr ::std::uintptr_t rva = 0x3EB4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnter"; using Fn = Fn_TryEnter; };
    ::System::Void TryEnter(::System::Int32 a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINLOCK_TRYENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINLOCK_TRYENTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ContinueTryEnter = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ContinueTryEnter { static constexpr ::std::uintptr_t rva = 0x3EB4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueTryEnter"; using Fn = Fn_ContinueTryEnter; };
    ::System::Void ContinueTryEnter(::System::Int32 a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINLOCK_CONTINUETRYENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINLOCK_CONTINUETRYENTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DecrementWaiters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DecrementWaiters { static constexpr ::std::uintptr_t rva = 0x3EB43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecrementWaiters"; using Fn = Fn_DecrementWaiters; };
    ::System::Void DecrementWaiters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINLOCK_DECREMENTWAITERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINLOCK_DECREMENTWAITERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ContinueTryEnterWithThreadTracking = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ContinueTryEnterWithThreadTracking { static constexpr ::std::uintptr_t rva = 0x3EB4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueTryEnterWithThreadTracking"; using Fn = Fn_ContinueTryEnterWithThreadTracking; };
    ::System::Void ContinueTryEnterWithThreadTracking(::System::Int32 a1, ::System::UInt32 a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINLOCK_CONTINUETRYENTERWITHTHREADTRACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINLOCK_CONTINUETRYENTERWITHTHREADTRACKING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x3EB4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINLOCK_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINLOCK_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Exit_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Exit_2 { static constexpr ::std::uintptr_t rva = 0x3EB4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit_2; };
    ::System::Void Exit_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINLOCK_EXIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINLOCK_EXIT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitSlowPath = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExitSlowPath { static constexpr ::std::uintptr_t rva = 0x3EB4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitSlowPath"; using Fn = Fn_ExitSlowPath; };
    ::System::Void ExitSlowPath(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINLOCK_EXITSLOWPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINLOCK_EXITSLOWPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHeldByCurrentThread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHeldByCurrentThread { static constexpr ::std::uintptr_t rva = 0x3EB45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHeldByCurrentThread"; using Fn = Fn_get_IsHeldByCurrentThread; };
    ::System::Boolean get_IsHeldByCurrentThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINLOCK_GET_ISHELDBYCURRENTTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINLOCK_GET_ISHELDBYCURRENTTHREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsThreadOwnerTrackingEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsThreadOwnerTrackingEnabled { static constexpr ::std::uintptr_t rva = 0x3EB45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsThreadOwnerTrackingEnabled"; using Fn = Fn_get_IsThreadOwnerTrackingEnabled; };
    ::System::Boolean get_IsThreadOwnerTrackingEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SPINLOCK_GET_ISTHREADOWNERTRACKINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SPINLOCK_GET_ISTHREADOWNERTRACKINGENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpinLock) == 0x4, "SpinLock size mismatch");
static_assert(offsetof(SpinLock, m_owner) == 0x0, "SpinLock.m_owner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
