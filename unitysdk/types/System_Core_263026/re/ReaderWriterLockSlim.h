#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/re/ReaderWriterLockSlim__TimeoutTracker.h"

#define SYSTEM_THREADING_READERWRITERLOCKSLIM_CTOR_OFFSET UNITYSDK_OFFSET(0x20FE84A0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_INITIALIZETHREADCOUNTS_OFFSET UNITYSDK_OFFSET(0x20FE8490)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_ISRWENTRYEMPTY_OFFSET UNITYSDK_OFFSET(0x20FE8510)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_ISRWHASHENTRYCHANGED_OFFSET UNITYSDK_OFFSET(0x20FE8550)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_GETTHREADRWCOUNT_OFFSET UNITYSDK_OFFSET(0x20FE8570)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERREADLOCK_OFFSET UNITYSDK_OFFSET(0x20FE8710)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERREADLOCK_OFFSET UNITYSDK_OFFSET(0x20FE8750)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERREADLOCK_OFFSET_2 UNITYSDK_OFFSET(0x20FE88C0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERREADLOCKCORE_OFFSET UNITYSDK_OFFSET(0x20FE88D0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERWRITELOCK_OFFSET UNITYSDK_OFFSET(0x20FE9440)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERWRITELOCK_OFFSET UNITYSDK_OFFSET(0x20FE9480)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERWRITELOCK_OFFSET_2 UNITYSDK_OFFSET(0x20FE9540)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERWRITELOCKCORE_OFFSET UNITYSDK_OFFSET(0x20FE9550)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERUPGRADEABLEREADLOCK_OFFSET UNITYSDK_OFFSET(0x20FE9CB0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERUPGRADEABLEREADLOCK_OFFSET UNITYSDK_OFFSET(0x20FE9CF0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERUPGRADEABLEREADLOCK_OFFSET_2 UNITYSDK_OFFSET(0x20FE9DB0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERUPGRADEABLEREADLOCKCORE_OFFSET UNITYSDK_OFFSET(0x20FE9DC0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITREADLOCK_OFFSET UNITYSDK_OFFSET(0x20FEA520)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITWRITELOCK_OFFSET UNITYSDK_OFFSET(0x20FEA7B0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITUPGRADEABLEREADLOCK_OFFSET UNITYSDK_OFFSET(0x20FEAAA0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_LAZYCREATEEVENT_OFFSET UNITYSDK_OFFSET(0x20FE9050)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_WAITONEVENT_OFFSET UNITYSDK_OFFSET(0x20FE9160)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITANDWAKEUPAPPROPRIATEWAITERS_OFFSET UNITYSDK_OFFSET(0x20FEA790)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITANDWAKEUPAPPROPRIATEWAITERSPREFERRINGWRITERS_OFFSET UNITYSDK_OFFSET(0x20FEAF90)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITANDWAKEUPAPPROPRIATEREADWAITERS_OFFSET UNITYSDK_OFFSET(0x20FEAEA0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_ISWRITERACQUIRED_OFFSET UNITYSDK_OFFSET(0x20FE9C80)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_SETWRITERACQUIRED_OFFSET UNITYSDK_OFFSET(0x20FE9C90)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_CLEARWRITERACQUIRED_OFFSET UNITYSDK_OFFSET(0x20FEAA90)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_SETWRITERSWAITING_OFFSET UNITYSDK_OFFSET(0x20FEADF0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_CLEARWRITERSWAITING_OFFSET UNITYSDK_OFFSET(0x20FEAE80)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_SETUPGRADERWAITING_OFFSET UNITYSDK_OFFSET(0x20FEAE00)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_CLEARUPGRADERWAITING_OFFSET UNITYSDK_OFFSET(0x20FEAE90)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_GETNUMREADERS_OFFSET UNITYSDK_OFFSET(0x20FE9CA0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERMYLOCK_OFFSET UNITYSDK_OFFSET(0x20FEB0D0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERMYLOCKSPIN_OFFSET UNITYSDK_OFFSET(0x20FEB170)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITMYLOCK_OFFSET UNITYSDK_OFFSET(0x20FE8FA0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_SPINWAIT_OFFSET UNITYSDK_OFFSET(0x20FE9020)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20FEB200)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x20FEB210)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_ISREADLOCKHELD_OFFSET UNITYSDK_OFFSET(0x20FEB3F0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_ISUPGRADEABLEREADLOCKHELD_OFFSET UNITYSDK_OFFSET(0x20FEB490)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_ISWRITELOCKHELD_OFFSET UNITYSDK_OFFSET(0x20FEB4B0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_RECURSIVEREADCOUNT_OFFSET UNITYSDK_OFFSET(0x20FEB4D0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_RECURSIVEUPGRADECOUNT_OFFSET UNITYSDK_OFFSET(0x20FEB560)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_RECURSIVEWRITECOUNT_OFFSET UNITYSDK_OFFSET(0x20FEB6A0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_WAITINGREADCOUNT_OFFSET UNITYSDK_OFFSET(0x20FEB7E0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_WAITINGUPGRADECOUNT_OFFSET UNITYSDK_OFFSET(0x20FEB7F0)
#define SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_WAITINGWRITECOUNT_OFFSET UNITYSDK_OFFSET(0x20FEB800)

namespace System::Threading {
namespace offsets {
struct ReaderWriterLockSlim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3117u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_waitUpgradeEvent = 0x10u;
    static constexpr ::std::size_t kField_readEvent = 0x18u;
    static constexpr ::std::size_t kField_upgradeEvent = 0x20u;
    static constexpr ::std::size_t kField_writeEvent = 0x28u;
    static constexpr ::std::size_t kField_owners = 0x30u;
    static constexpr ::std::size_t kField_numReadWaiters = 0x34u;
    static constexpr ::std::size_t kField_numUpgradeWaiters = 0x38u;
    static constexpr ::std::size_t kField_fNoWaiters = 0x3Cu;
    static constexpr ::std::size_t kField_fDisposed = 0x3Du;
    static constexpr ::std::size_t kField_fUpgradeThreadHoldingRead = 0x3Eu;
    static constexpr ::std::size_t kField_fIsReentrant = 0x3Fu;
    static constexpr ::std::size_t kField_lockID = 0x40u;
    static constexpr ::std::size_t kField_upgradeLockOwnerId = 0x48u;
    static constexpr ::std::size_t kField_numWriteUpgradeWaiters = 0x4Cu;
    static constexpr ::std::size_t kField_writeLockOwnerId = 0x50u;
    static constexpr ::std::size_t kField_myLock = 0x54u;
    static constexpr ::std::size_t kField_numWriteWaiters = 0x58u;
    static constexpr ::std::uint32_t kStatic_s_nextLockID = 0x0u;
    static constexpr ::std::uint32_t kStatic_t_rwc = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FE84A0u;
    static constexpr ::std::uintptr_t kRva_InitializeThreadCounts = 0x20FE8490u;
    static constexpr ::std::uintptr_t kRva_IsRWEntryEmpty = 0x20FE8510u;
    static constexpr ::std::uintptr_t kRva_IsRwHashEntryChanged = 0x20FE8550u;
    static constexpr ::std::uintptr_t kRva_GetThreadRWCount = 0x20FE8570u;
    static constexpr ::std::uintptr_t kRva_EnterReadLock = 0x20FE8710u;
    static constexpr ::std::uintptr_t kRva_TryEnterReadLock = 0x20FE8750u;
    static constexpr ::std::uintptr_t kRva_TryEnterReadLock_2 = 0x20FE88C0u;
    static constexpr ::std::uintptr_t kRva_TryEnterReadLockCore = 0x20FE88D0u;
    static constexpr ::std::uintptr_t kRva_EnterWriteLock = 0x20FE9440u;
    static constexpr ::std::uintptr_t kRva_TryEnterWriteLock = 0x20FE9480u;
    static constexpr ::std::uintptr_t kRva_TryEnterWriteLock_2 = 0x20FE9540u;
    static constexpr ::std::uintptr_t kRva_TryEnterWriteLockCore = 0x20FE9550u;
    static constexpr ::std::uintptr_t kRva_EnterUpgradeableReadLock = 0x20FE9CB0u;
    static constexpr ::std::uintptr_t kRva_TryEnterUpgradeableReadLock = 0x20FE9CF0u;
    static constexpr ::std::uintptr_t kRva_TryEnterUpgradeableReadLock_2 = 0x20FE9DB0u;
    static constexpr ::std::uintptr_t kRva_TryEnterUpgradeableReadLockCore = 0x20FE9DC0u;
    static constexpr ::std::uintptr_t kRva_ExitReadLock = 0x20FEA520u;
    static constexpr ::std::uintptr_t kRva_ExitWriteLock = 0x20FEA7B0u;
    static constexpr ::std::uintptr_t kRva_ExitUpgradeableReadLock = 0x20FEAAA0u;
    static constexpr ::std::uintptr_t kRva_LazyCreateEvent = 0x20FE9050u;
    static constexpr ::std::uintptr_t kRva_WaitOnEvent = 0x20FE9160u;
    static constexpr ::std::uintptr_t kRva_ExitAndWakeUpAppropriateWaiters = 0x20FEA790u;
    static constexpr ::std::uintptr_t kRva_ExitAndWakeUpAppropriateWaitersPreferringWriters = 0x20FEAF90u;
    static constexpr ::std::uintptr_t kRva_ExitAndWakeUpAppropriateReadWaiters = 0x20FEAEA0u;
    static constexpr ::std::uintptr_t kRva_IsWriterAcquired = 0x20FE9C80u;
    static constexpr ::std::uintptr_t kRva_SetWriterAcquired = 0x20FE9C90u;
    static constexpr ::std::uintptr_t kRva_ClearWriterAcquired = 0x20FEAA90u;
    static constexpr ::std::uintptr_t kRva_SetWritersWaiting = 0x20FEADF0u;
    static constexpr ::std::uintptr_t kRva_ClearWritersWaiting = 0x20FEAE80u;
    static constexpr ::std::uintptr_t kRva_SetUpgraderWaiting = 0x20FEAE00u;
    static constexpr ::std::uintptr_t kRva_ClearUpgraderWaiting = 0x20FEAE90u;
    static constexpr ::std::uintptr_t kRva_GetNumReaders = 0x20FE9CA0u;
    static constexpr ::std::uintptr_t kRva_EnterMyLock = 0x20FEB0D0u;
    static constexpr ::std::uintptr_t kRva_EnterMyLockSpin = 0x20FEB170u;
    static constexpr ::std::uintptr_t kRva_ExitMyLock = 0x20FE8FA0u;
    static constexpr ::std::uintptr_t kRva_SpinWait = 0x20FE9020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20FEB200u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x20FEB210u;
    static constexpr ::std::uintptr_t kRva_get_IsReadLockHeld = 0x20FEB3F0u;
    static constexpr ::std::uintptr_t kRva_get_IsUpgradeableReadLockHeld = 0x20FEB490u;
    static constexpr ::std::uintptr_t kRva_get_IsWriteLockHeld = 0x20FEB4B0u;
    static constexpr ::std::uintptr_t kRva_get_RecursiveReadCount = 0x20FEB4D0u;
    static constexpr ::std::uintptr_t kRva_get_RecursiveUpgradeCount = 0x20FEB560u;
    static constexpr ::std::uintptr_t kRva_get_RecursiveWriteCount = 0x20FEB6A0u;
    static constexpr ::std::uintptr_t kRva_get_WaitingReadCount = 0x20FEB7E0u;
    static constexpr ::std::uintptr_t kRva_get_WaitingUpgradeCount = 0x20FEB7F0u;
    static constexpr ::std::uintptr_t kRva_get_WaitingWriteCount = 0x20FEB800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReaderWriterLockSlim_TypeDefinitionIndex = 3117u;
#pragma pack(push, 1)
class ReaderWriterLockSlim : public ::Il2CppObject {
public:
    using TimeoutTracker = ::System::Threading::ReaderWriterLockSlim__TimeoutTracker;
    ::System::Threading::EventWaitHandle* waitUpgradeEvent; // 0x10
    ::System::Threading::EventWaitHandle* readEvent; // 0x18
    ::System::Threading::EventWaitHandle* upgradeEvent; // 0x20
    ::System::Threading::EventWaitHandle* writeEvent; // 0x28
    ::System::UInt32 owners; // 0x30
    ::System::UInt32 numReadWaiters; // 0x34
    ::System::UInt32 numUpgradeWaiters; // 0x38
    ::System::Boolean fNoWaiters; // 0x3C
    ::System::Boolean fDisposed; // 0x3D
    ::System::Boolean fUpgradeThreadHoldingRead; // 0x3E
    ::System::Boolean fIsReentrant; // 0x3F
    ::System::Int64 lockID; // 0x40
    ::System::Int32 upgradeLockOwnerId; // 0x48
    ::System::UInt32 numWriteUpgradeWaiters; // 0x4C
    ::System::Int32 writeLockOwnerId; // 0x50
    ::System::Int32 myLock; // 0x54
    ::System::UInt32 numWriteWaiters; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    // skipped colliding 0x0 static field (ThreadStatic/non-pool): s_nextLockID
    // skipped colliding 0x0 static field (ThreadStatic/non-pool): t_rwc
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::LockRecursionPolicy, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FE84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::LockRecursionPolicy a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::LockRecursionPolicy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeThreadCounts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeThreadCounts { static constexpr ::std::uintptr_t rva = 0x20FE8490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeThreadCounts"; using Fn = Fn_InitializeThreadCounts; };
    ::System::Void InitializeThreadCounts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_INITIALIZETHREADCOUNTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_INITIALIZETHREADCOUNTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRWEntryEmpty = ::System::Boolean (*)(::System::Threading::ReaderWriterCount*, const ::MethodInfo*);
    struct Hook_IsRWEntryEmpty { static constexpr ::std::uintptr_t rva = 0x20FE8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRWEntryEmpty"; using Fn = Fn_IsRWEntryEmpty; };
    static ::System::Boolean IsRWEntryEmpty(::System::Threading::ReaderWriterCount* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_ISRWENTRYEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Threading::ReaderWriterCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_ISRWENTRYEMPTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRwHashEntryChanged = ::System::Boolean (*)(void*, ::System::Threading::ReaderWriterCount*, const ::MethodInfo*);
    struct Hook_IsRwHashEntryChanged { static constexpr ::std::uintptr_t rva = 0x20FE8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRwHashEntryChanged"; using Fn = Fn_IsRwHashEntryChanged; };
    ::System::Boolean IsRwHashEntryChanged(::System::Threading::ReaderWriterCount* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_ISRWHASHENTRYCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::ReaderWriterCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_ISRWHASHENTRYCHANGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetThreadRWCount = ::System::Threading::ReaderWriterCount* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetThreadRWCount { static constexpr ::std::uintptr_t rva = 0x20FE8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetThreadRWCount"; using Fn = Fn_GetThreadRWCount; };
    ::System::Threading::ReaderWriterCount* GetThreadRWCount(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_GETTHREADRWCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ReaderWriterCount* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_GETTHREADRWCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterReadLock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterReadLock { static constexpr ::std::uintptr_t rva = 0x20FE8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterReadLock"; using Fn = Fn_EnterReadLock; };
    ::System::Void EnterReadLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERREADLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERREADLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEnterReadLock = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryEnterReadLock { static constexpr ::std::uintptr_t rva = 0x20FE8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterReadLock"; using Fn = Fn_TryEnterReadLock; };
    ::System::Boolean TryEnterReadLock(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERREADLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERREADLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryEnterReadLock_2 = ::System::Boolean (*)(void*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, const ::MethodInfo*);
    struct Hook_TryEnterReadLock_2 { static constexpr ::std::uintptr_t rva = 0x20FE88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterReadLock"; using Fn = Fn_TryEnterReadLock_2; };
    ::System::Boolean TryEnterReadLock_2(::System::Threading::ReaderWriterLockSlim__TimeoutTracker a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERREADLOCK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERREADLOCK_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryEnterReadLockCore = ::System::Boolean (*)(void*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, const ::MethodInfo*);
    struct Hook_TryEnterReadLockCore { static constexpr ::std::uintptr_t rva = 0x20FE88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterReadLockCore"; using Fn = Fn_TryEnterReadLockCore; };
    ::System::Boolean TryEnterReadLockCore(::System::Threading::ReaderWriterLockSlim__TimeoutTracker a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERREADLOCKCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERREADLOCKCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterWriteLock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterWriteLock { static constexpr ::std::uintptr_t rva = 0x20FE9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterWriteLock"; using Fn = Fn_EnterWriteLock; };
    ::System::Void EnterWriteLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERWRITELOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERWRITELOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEnterWriteLock = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryEnterWriteLock { static constexpr ::std::uintptr_t rva = 0x20FE9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterWriteLock"; using Fn = Fn_TryEnterWriteLock; };
    ::System::Boolean TryEnterWriteLock(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERWRITELOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERWRITELOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryEnterWriteLock_2 = ::System::Boolean (*)(void*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, const ::MethodInfo*);
    struct Hook_TryEnterWriteLock_2 { static constexpr ::std::uintptr_t rva = 0x20FE9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterWriteLock"; using Fn = Fn_TryEnterWriteLock_2; };
    ::System::Boolean TryEnterWriteLock_2(::System::Threading::ReaderWriterLockSlim__TimeoutTracker a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERWRITELOCK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERWRITELOCK_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryEnterWriteLockCore = ::System::Boolean (*)(void*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, const ::MethodInfo*);
    struct Hook_TryEnterWriteLockCore { static constexpr ::std::uintptr_t rva = 0x20FE9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterWriteLockCore"; using Fn = Fn_TryEnterWriteLockCore; };
    ::System::Boolean TryEnterWriteLockCore(::System::Threading::ReaderWriterLockSlim__TimeoutTracker a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERWRITELOCKCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERWRITELOCKCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterUpgradeableReadLock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterUpgradeableReadLock { static constexpr ::std::uintptr_t rva = 0x20FE9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterUpgradeableReadLock"; using Fn = Fn_EnterUpgradeableReadLock; };
    ::System::Void EnterUpgradeableReadLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERUPGRADEABLEREADLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERUPGRADEABLEREADLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEnterUpgradeableReadLock = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryEnterUpgradeableReadLock { static constexpr ::std::uintptr_t rva = 0x20FE9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterUpgradeableReadLock"; using Fn = Fn_TryEnterUpgradeableReadLock; };
    ::System::Boolean TryEnterUpgradeableReadLock(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERUPGRADEABLEREADLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERUPGRADEABLEREADLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryEnterUpgradeableReadLock_2 = ::System::Boolean (*)(void*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, const ::MethodInfo*);
    struct Hook_TryEnterUpgradeableReadLock_2 { static constexpr ::std::uintptr_t rva = 0x20FE9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterUpgradeableReadLock"; using Fn = Fn_TryEnterUpgradeableReadLock_2; };
    ::System::Boolean TryEnterUpgradeableReadLock_2(::System::Threading::ReaderWriterLockSlim__TimeoutTracker a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERUPGRADEABLEREADLOCK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERUPGRADEABLEREADLOCK_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryEnterUpgradeableReadLockCore = ::System::Boolean (*)(void*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, const ::MethodInfo*);
    struct Hook_TryEnterUpgradeableReadLockCore { static constexpr ::std::uintptr_t rva = 0x20FE9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterUpgradeableReadLockCore"; using Fn = Fn_TryEnterUpgradeableReadLockCore; };
    ::System::Boolean TryEnterUpgradeableReadLockCore(::System::Threading::ReaderWriterLockSlim__TimeoutTracker a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERUPGRADEABLEREADLOCKCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_TRYENTERUPGRADEABLEREADLOCKCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitReadLock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitReadLock { static constexpr ::std::uintptr_t rva = 0x20FEA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitReadLock"; using Fn = Fn_ExitReadLock; };
    ::System::Void ExitReadLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITREADLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITREADLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitWriteLock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitWriteLock { static constexpr ::std::uintptr_t rva = 0x20FEA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitWriteLock"; using Fn = Fn_ExitWriteLock; };
    ::System::Void ExitWriteLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITWRITELOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITWRITELOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitUpgradeableReadLock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitUpgradeableReadLock { static constexpr ::std::uintptr_t rva = 0x20FEAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitUpgradeableReadLock"; using Fn = Fn_ExitUpgradeableReadLock; };
    ::System::Void ExitUpgradeableReadLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITUPGRADEABLEREADLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITUPGRADEABLEREADLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LazyCreateEvent = ::System::Void (*)(void*, ::System::Threading::EventWaitHandle**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LazyCreateEvent { static constexpr ::std::uintptr_t rva = 0x20FE9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LazyCreateEvent"; using Fn = Fn_LazyCreateEvent; };
    ::System::Void LazyCreateEvent(::System::Threading::EventWaitHandle** a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_LAZYCREATEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::EventWaitHandle**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_LAZYCREATEEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WaitOnEvent = ::System::Boolean (*)(void*, ::System::Threading::EventWaitHandle*, ::System::UInt32*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitOnEvent { static constexpr ::std::uintptr_t rva = 0x20FE9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitOnEvent"; using Fn = Fn_WaitOnEvent; };
    ::System::Boolean WaitOnEvent(::System::Threading::EventWaitHandle* a1, ::System::UInt32* a2, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_WAITONEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::EventWaitHandle*, ::System::UInt32*, ::System::Threading::ReaderWriterLockSlim__TimeoutTracker, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_WAITONEVENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ExitAndWakeUpAppropriateWaiters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitAndWakeUpAppropriateWaiters { static constexpr ::std::uintptr_t rva = 0x20FEA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitAndWakeUpAppropriateWaiters"; using Fn = Fn_ExitAndWakeUpAppropriateWaiters; };
    ::System::Void ExitAndWakeUpAppropriateWaiters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITANDWAKEUPAPPROPRIATEWAITERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITANDWAKEUPAPPROPRIATEWAITERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitAndWakeUpAppropriateWaitersPreferringWriters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitAndWakeUpAppropriateWaitersPreferringWriters { static constexpr ::std::uintptr_t rva = 0x20FEAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitAndWakeUpAppropriateWaitersPreferringWriters"; using Fn = Fn_ExitAndWakeUpAppropriateWaitersPreferringWriters; };
    ::System::Void ExitAndWakeUpAppropriateWaitersPreferringWriters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITANDWAKEUPAPPROPRIATEWAITERSPREFERRINGWRITERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITANDWAKEUPAPPROPRIATEWAITERSPREFERRINGWRITERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitAndWakeUpAppropriateReadWaiters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitAndWakeUpAppropriateReadWaiters { static constexpr ::std::uintptr_t rva = 0x20FEAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitAndWakeUpAppropriateReadWaiters"; using Fn = Fn_ExitAndWakeUpAppropriateReadWaiters; };
    ::System::Void ExitAndWakeUpAppropriateReadWaiters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITANDWAKEUPAPPROPRIATEREADWAITERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITANDWAKEUPAPPROPRIATEREADWAITERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsWriterAcquired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsWriterAcquired { static constexpr ::std::uintptr_t rva = 0x20FE9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWriterAcquired"; using Fn = Fn_IsWriterAcquired; };
    ::System::Boolean IsWriterAcquired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_ISWRITERACQUIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_ISWRITERACQUIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWriterAcquired = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetWriterAcquired { static constexpr ::std::uintptr_t rva = 0x20FE9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWriterAcquired"; using Fn = Fn_SetWriterAcquired; };
    ::System::Void SetWriterAcquired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_SETWRITERACQUIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_SETWRITERACQUIRED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearWriterAcquired = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearWriterAcquired { static constexpr ::std::uintptr_t rva = 0x20FEAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearWriterAcquired"; using Fn = Fn_ClearWriterAcquired; };
    ::System::Void ClearWriterAcquired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_CLEARWRITERACQUIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_CLEARWRITERACQUIRED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetWritersWaiting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetWritersWaiting { static constexpr ::std::uintptr_t rva = 0x20FEADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWritersWaiting"; using Fn = Fn_SetWritersWaiting; };
    ::System::Void SetWritersWaiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_SETWRITERSWAITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_SETWRITERSWAITING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearWritersWaiting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearWritersWaiting { static constexpr ::std::uintptr_t rva = 0x20FEAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearWritersWaiting"; using Fn = Fn_ClearWritersWaiting; };
    ::System::Void ClearWritersWaiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_CLEARWRITERSWAITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_CLEARWRITERSWAITING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUpgraderWaiting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetUpgraderWaiting { static constexpr ::std::uintptr_t rva = 0x20FEAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUpgraderWaiting"; using Fn = Fn_SetUpgraderWaiting; };
    ::System::Void SetUpgraderWaiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_SETUPGRADERWAITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_SETUPGRADERWAITING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearUpgraderWaiting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearUpgraderWaiting { static constexpr ::std::uintptr_t rva = 0x20FEAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUpgraderWaiting"; using Fn = Fn_ClearUpgraderWaiting; };
    ::System::Void ClearUpgraderWaiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_CLEARUPGRADERWAITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_CLEARUPGRADERWAITING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNumReaders = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumReaders { static constexpr ::std::uintptr_t rva = 0x20FE9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumReaders"; using Fn = Fn_GetNumReaders; };
    ::System::UInt32 GetNumReaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_GETNUMREADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_GETNUMREADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterMyLock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterMyLock { static constexpr ::std::uintptr_t rva = 0x20FEB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterMyLock"; using Fn = Fn_EnterMyLock; };
    ::System::Void EnterMyLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERMYLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERMYLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterMyLockSpin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterMyLockSpin { static constexpr ::std::uintptr_t rva = 0x20FEB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterMyLockSpin"; using Fn = Fn_EnterMyLockSpin; };
    ::System::Void EnterMyLockSpin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERMYLOCKSPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_ENTERMYLOCKSPIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitMyLock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitMyLock { static constexpr ::std::uintptr_t rva = 0x20FE8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitMyLock"; using Fn = Fn_ExitMyLock; };
    ::System::Void ExitMyLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITMYLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_EXITMYLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SpinWait = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SpinWait { static constexpr ::std::uintptr_t rva = 0x20FE9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpinWait"; using Fn = Fn_SpinWait; };
    static ::System::Void SpinWait(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_SPINWAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_SPINWAIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20FEB200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x20FEB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReadLockHeld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadLockHeld { static constexpr ::std::uintptr_t rva = 0x20FEB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReadLockHeld"; using Fn = Fn_get_IsReadLockHeld; };
    ::System::Boolean get_IsReadLockHeld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_ISREADLOCKHELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_ISREADLOCKHELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUpgradeableReadLockHeld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgradeableReadLockHeld { static constexpr ::std::uintptr_t rva = 0x20FEB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpgradeableReadLockHeld"; using Fn = Fn_get_IsUpgradeableReadLockHeld; };
    ::System::Boolean get_IsUpgradeableReadLockHeld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_ISUPGRADEABLEREADLOCKHELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_ISUPGRADEABLEREADLOCKHELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWriteLockHeld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWriteLockHeld { static constexpr ::std::uintptr_t rva = 0x20FEB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWriteLockHeld"; using Fn = Fn_get_IsWriteLockHeld; };
    ::System::Boolean get_IsWriteLockHeld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_ISWRITELOCKHELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_ISWRITELOCKHELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecursiveReadCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecursiveReadCount { static constexpr ::std::uintptr_t rva = 0x20FEB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecursiveReadCount"; using Fn = Fn_get_RecursiveReadCount; };
    ::System::Int32 get_RecursiveReadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_RECURSIVEREADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_RECURSIVEREADCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecursiveUpgradeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecursiveUpgradeCount { static constexpr ::std::uintptr_t rva = 0x20FEB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecursiveUpgradeCount"; using Fn = Fn_get_RecursiveUpgradeCount; };
    ::System::Int32 get_RecursiveUpgradeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_RECURSIVEUPGRADECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_RECURSIVEUPGRADECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecursiveWriteCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecursiveWriteCount { static constexpr ::std::uintptr_t rva = 0x20FEB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecursiveWriteCount"; using Fn = Fn_get_RecursiveWriteCount; };
    ::System::Int32 get_RecursiveWriteCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_RECURSIVEWRITECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_RECURSIVEWRITECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaitingReadCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingReadCount { static constexpr ::std::uintptr_t rva = 0x20FEB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitingReadCount"; using Fn = Fn_get_WaitingReadCount; };
    ::System::Int32 get_WaitingReadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_WAITINGREADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_WAITINGREADCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaitingUpgradeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingUpgradeCount { static constexpr ::std::uintptr_t rva = 0x20FEB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitingUpgradeCount"; using Fn = Fn_get_WaitingUpgradeCount; };
    ::System::Int32 get_WaitingUpgradeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_WAITINGUPGRADECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_WAITINGUPGRADECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaitingWriteCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingWriteCount { static constexpr ::std::uintptr_t rva = 0x20FEB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitingWriteCount"; using Fn = Fn_get_WaitingWriteCount; };
    ::System::Int32 get_WaitingWriteCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_WAITINGWRITECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_READERWRITERLOCKSLIM_GET_WAITINGWRITECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReaderWriterLockSlim) == 0x60, "ReaderWriterLockSlim size mismatch");
static_assert(offsetof(ReaderWriterLockSlim, waitUpgradeEvent) == 0x10, "ReaderWriterLockSlim.waitUpgradeEvent offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, readEvent) == 0x18, "ReaderWriterLockSlim.readEvent offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, upgradeEvent) == 0x20, "ReaderWriterLockSlim.upgradeEvent offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, writeEvent) == 0x28, "ReaderWriterLockSlim.writeEvent offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, owners) == 0x30, "ReaderWriterLockSlim.owners offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, numReadWaiters) == 0x34, "ReaderWriterLockSlim.numReadWaiters offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, numUpgradeWaiters) == 0x38, "ReaderWriterLockSlim.numUpgradeWaiters offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, fNoWaiters) == 0x3C, "ReaderWriterLockSlim.fNoWaiters offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, fDisposed) == 0x3D, "ReaderWriterLockSlim.fDisposed offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, fUpgradeThreadHoldingRead) == 0x3E, "ReaderWriterLockSlim.fUpgradeThreadHoldingRead offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, fIsReentrant) == 0x3F, "ReaderWriterLockSlim.fIsReentrant offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, lockID) == 0x40, "ReaderWriterLockSlim.lockID offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, upgradeLockOwnerId) == 0x48, "ReaderWriterLockSlim.upgradeLockOwnerId offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, numWriteUpgradeWaiters) == 0x4C, "ReaderWriterLockSlim.numWriteUpgradeWaiters offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, writeLockOwnerId) == 0x50, "ReaderWriterLockSlim.writeLockOwnerId offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, myLock) == 0x54, "ReaderWriterLockSlim.myLock offset mismatch");
static_assert(offsetof(ReaderWriterLockSlim, numWriteWaiters) == 0x58, "ReaderWriterLockSlim.numWriteWaiters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
