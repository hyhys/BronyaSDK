#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_READERWRITERLOCKSLIM_TIMEOUTTRACKER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF27A0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_TIMEOUTTRACKER_GET_REMAININGMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x3EF2850)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_TIMEOUTTRACKER_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0x3EF28C0)

namespace System::Threading {
namespace offsets {
struct ReaderWriterLockSlim__TimeoutTracker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3118u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_total = 0x0u;
    static constexpr ::std::size_t kField_m_start = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF27A0u;
    static constexpr ::std::uintptr_t kRva_get_RemainingMilliseconds = 0x3EF2850u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0x3EF28C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReaderWriterLockSlim__TimeoutTracker_TypeDefinitionIndex = 3118u;
#pragma pack(push, 1)
struct ReaderWriterLockSlim__TimeoutTracker {
    ::System::Int32 m_total; // 0x0
    ::System::Int32 m_start; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_TIMEOUTTRACKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_TIMEOUTTRACKER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainingMilliseconds = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingMilliseconds { static constexpr ::std::uintptr_t rva = 0x3EF2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingMilliseconds"; using Fn = Fn_get_RemainingMilliseconds; };
    ::System::Int32 get_RemainingMilliseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_TIMEOUTTRACKER_GET_REMAININGMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_TIMEOUTTRACKER_GET_REMAININGMILLISECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0x3EF28C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_TIMEOUTTRACKER_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_TIMEOUTTRACKER_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReaderWriterLockSlim__TimeoutTracker) == 0x8, "ReaderWriterLockSlim__TimeoutTracker size mismatch");
static_assert(offsetof(ReaderWriterLockSlim__TimeoutTracker, m_total) == 0x0, "ReaderWriterLockSlim__TimeoutTracker.m_total offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim__TimeoutTracker, m_start) == 0x4, "ReaderWriterLockSlim__TimeoutTracker.m_start offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
