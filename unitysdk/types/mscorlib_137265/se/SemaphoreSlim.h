#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define SYSTEM_THREADING_SEMAPHORESLIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E110660)
#define SYSTEM_THREADING_SEMAPHORESLIM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E110670)
#define SYSTEM_THREADING_SEMAPHORESLIM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E111EE0)
#define SYSTEM_THREADING_SEMAPHORESLIM_GET_CURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0x1E110650)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAIT_OFFSET UNITYSDK_OFFSET(0x1E110790)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAIT_OFFSET_2 UNITYSDK_OFFSET(0x1E110E80)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAIT_OFFSET_3 UNITYSDK_OFFSET(0x1E1107A0)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAITUNTILCOUNTORTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1E1112C0)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAITASYNC_OFFSET UNITYSDK_OFFSET(0x1E1115D0)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAITASYNC_OFFSET_2 UNITYSDK_OFFSET(0x1E110F80)
#define SYSTEM_THREADING_SEMAPHORESLIM_CREATEANDADDASYNCWAITER_OFFSET UNITYSDK_OFFSET(0x1E1115E0)
#define SYSTEM_THREADING_SEMAPHORESLIM_REMOVEASYNCWAITER_OFFSET UNITYSDK_OFFSET(0x1E1118C0)
#define SYSTEM_THREADING_SEMAPHORESLIM_WAITUNTILCOUNTORTIMEOUTASYNC_OFFSET UNITYSDK_OFFSET(0x1E111690)
#define SYSTEM_THREADING_SEMAPHORESLIM_RELEASE_OFFSET UNITYSDK_OFFSET(0x1E111940)
#define SYSTEM_THREADING_SEMAPHORESLIM_RELEASE_OFFSET_2 UNITYSDK_OFFSET(0x1E111950)
#define SYSTEM_THREADING_SEMAPHORESLIM_QUEUEWAITERTASK_OFFSET UNITYSDK_OFFSET(0x1E111CB0)
#define SYSTEM_THREADING_SEMAPHORESLIM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E111CC0)
#define SYSTEM_THREADING_SEMAPHORESLIM_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E111DA0)
#define SYSTEM_THREADING_SEMAPHORESLIM_CANCELLATIONTOKENCANCELEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x1E111DF0)
#define SYSTEM_THREADING_SEMAPHORESLIM_CHECKDISPOSE_OFFSET UNITYSDK_OFFSET(0x1E110E90)
#define SYSTEM_THREADING_SEMAPHORESLIM_GETRESOURCESTRING_OFFSET UNITYSDK_OFFSET(0x1E110780)

namespace System::Threading {
namespace offsets {
struct SemaphoreSlim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 809u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_waitHandle = 0x10u;
    static constexpr ::std::size_t kField_m_asyncTail = 0x18u;
    static constexpr ::std::size_t kField_m_asyncHead = 0x20u;
    static constexpr ::std::size_t kField_m_lockObj = 0x28u;
    static constexpr ::std::size_t kField_m_currentCount = 0x30u;
    static constexpr ::std::size_t kField_m_maxCount = 0x34u;
    static constexpr ::std::size_t kField_m_waitCount = 0x38u;
    static constexpr ::std::uint32_t kStatic_s_trueTask = 0x29820u;
    static constexpr ::std::uint32_t kStatic_s_cancellationTokenCanceledEventHandler = 0x29828u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E110660u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E110670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E111EE0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCount = 0x1E110650u;
    static constexpr ::std::uintptr_t kRva_Wait = 0x1E110790u;
    static constexpr ::std::uintptr_t kRva_Wait_2 = 0x1E110E80u;
    static constexpr ::std::uintptr_t kRva_Wait_3 = 0x1E1107A0u;
    static constexpr ::std::uintptr_t kRva_WaitUntilCountOrTimeout = 0x1E1112C0u;
    static constexpr ::std::uintptr_t kRva_WaitAsync = 0x1E1115D0u;
    static constexpr ::std::uintptr_t kRva_WaitAsync_2 = 0x1E110F80u;
    static constexpr ::std::uintptr_t kRva_CreateAndAddAsyncWaiter = 0x1E1115E0u;
    static constexpr ::std::uintptr_t kRva_RemoveAsyncWaiter = 0x1E1118C0u;
    static constexpr ::std::uintptr_t kRva_WaitUntilCountOrTimeoutAsync = 0x1E111690u;
    static constexpr ::std::uintptr_t kRva_Release = 0x1E111940u;
    static constexpr ::std::uintptr_t kRva_Release_2 = 0x1E111950u;
    static constexpr ::std::uintptr_t kRva_QueueWaiterTask = 0x1E111CB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E111CC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E111DA0u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_CancellationTokenCanceledEventHandler = 0x1E111DF0u;
    static constexpr ::std::uintptr_t kRva_CheckDispose = 0x1E110E90u;
    static constexpr ::std::uintptr_t kRva_GetResourceString = 0x1E110780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SemaphoreSlim_TypeDefinitionIndex = 809u;
#pragma pack(push, 1)
class SemaphoreSlim : public ::Il2CppObject {
public:
    using TaskNode = ::System::Threading::SemaphoreSlim__TaskNode;
    using m_WaitUntilCountOrTimeoutAsync_d_u_31 = ::System::Threading::SemaphoreSlim__m_WaitUntilCountOrTimeoutAsync_d_u_31;
    ::System::Threading::ManualResetEvent* m_waitHandle; // 0x10
    ::System::Threading::SemaphoreSlim__TaskNode* m_asyncTail; // 0x18
    ::System::Threading::SemaphoreSlim__TaskNode* m_asyncHead; // 0x20
    ::Il2CppObject* m_lockObj; // 0x28
    ::System::Int32 m_currentCount; // 0x30
    ::System::Int32 m_maxCount; // 0x34
    ::System::Int32 m_waitCount; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_trueTask() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SemaphoreSlim_TypeDefinitionIndex, 0x29820u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_cancellationTokenCanceledEventHandler() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SemaphoreSlim_TypeDefinitionIndex, 0x29828u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E110660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E110670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E111EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCount { static constexpr ::std::uintptr_t rva = 0x1E110650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCount"; using Fn = Fn_get_CurrentCount; };
    ::System::Int32 get_CurrentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_GET_CURRENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_GET_CURRENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Wait = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Wait { static constexpr ::std::uintptr_t rva = 0x1E110790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wait"; using Fn = Fn_Wait; };
    ::System::Void Wait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_WAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_WAIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Wait_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Wait_2 { static constexpr ::std::uintptr_t rva = 0x1E110E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wait"; using Fn = Fn_Wait_2; };
    ::System::Boolean Wait_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_WAIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_WAIT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Wait_3 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Wait_3 { static constexpr ::std::uintptr_t rva = 0x1E1107A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wait"; using Fn = Fn_Wait_3; };
    ::System::Boolean Wait_3(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_WAIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_WAIT_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WaitUntilCountOrTimeout = ::System::Boolean (*)(void*, ::System::Int32, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WaitUntilCountOrTimeout { static constexpr ::std::uintptr_t rva = 0x1E1112C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitUntilCountOrTimeout"; using Fn = Fn_WaitUntilCountOrTimeout; };
    ::System::Boolean WaitUntilCountOrTimeout(::System::Int32 a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_WAITUNTILCOUNTORTIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_WAITUNTILCOUNTORTIMEOUT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WaitAsync = ::System::Threading::Tasks::Task* (*)(void*, const ::MethodInfo*);
    struct Hook_WaitAsync { static constexpr ::std::uintptr_t rva = 0x1E1115D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAsync"; using Fn = Fn_WaitAsync; };
    ::System::Threading::Tasks::Task* WaitAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_WAITASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_WAITASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitAsync_2 = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WaitAsync_2 { static constexpr ::std::uintptr_t rva = 0x1E110F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAsync"; using Fn = Fn_WaitAsync_2; };
    ::Il2CppObject* WaitAsync_2(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_WAITASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_WAITASYNC_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateAndAddAsyncWaiter = ::System::Threading::SemaphoreSlim__TaskNode* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAndAddAsyncWaiter { static constexpr ::std::uintptr_t rva = 0x1E1115E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAndAddAsyncWaiter"; using Fn = Fn_CreateAndAddAsyncWaiter; };
    ::System::Threading::SemaphoreSlim__TaskNode* CreateAndAddAsyncWaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_CREATEANDADDASYNCWAITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SemaphoreSlim__TaskNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_CREATEANDADDASYNCWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAsyncWaiter = ::System::Boolean (*)(void*, ::System::Threading::SemaphoreSlim__TaskNode*, const ::MethodInfo*);
    struct Hook_RemoveAsyncWaiter { static constexpr ::std::uintptr_t rva = 0x1E1118C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAsyncWaiter"; using Fn = Fn_RemoveAsyncWaiter; };
    ::System::Boolean RemoveAsyncWaiter(::System::Threading::SemaphoreSlim__TaskNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_REMOVEASYNCWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::SemaphoreSlim__TaskNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_REMOVEASYNCWAITER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WaitUntilCountOrTimeoutAsync = ::Il2CppObject* (*)(void*, ::System::Threading::SemaphoreSlim__TaskNode*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WaitUntilCountOrTimeoutAsync { static constexpr ::std::uintptr_t rva = 0x1E111690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitUntilCountOrTimeoutAsync"; using Fn = Fn_WaitUntilCountOrTimeoutAsync; };
    ::Il2CppObject* WaitUntilCountOrTimeoutAsync(::System::Threading::SemaphoreSlim__TaskNode* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_WAITUNTILCOUNTORTIMEOUTASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::SemaphoreSlim__TaskNode*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_WAITUNTILCOUNTORTIMEOUTASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Release = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x1E111940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Int32 Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_RELEASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_RELEASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Release_2 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Release_2 { static constexpr ::std::uintptr_t rva = 0x1E111950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release_2; };
    ::System::Int32 Release_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_RELEASE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_RELEASE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QueueWaiterTask = ::System::Void (*)(::System::Threading::SemaphoreSlim__TaskNode*, const ::MethodInfo*);
    struct Hook_QueueWaiterTask { static constexpr ::std::uintptr_t rva = 0x1E111CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueueWaiterTask"; using Fn = Fn_QueueWaiterTask; };
    static ::System::Void QueueWaiterTask(::System::Threading::SemaphoreSlim__TaskNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_QUEUEWAITERTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::SemaphoreSlim__TaskNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_QUEUEWAITERTASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E111CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E111DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CancellationTokenCanceledEventHandler = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CancellationTokenCanceledEventHandler { static constexpr ::std::uintptr_t rva = 0x1E111DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancellationTokenCanceledEventHandler"; using Fn = Fn_CancellationTokenCanceledEventHandler; };
    static ::System::Void CancellationTokenCanceledEventHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_CANCELLATIONTOKENCANCELEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_CANCELLATIONTOKENCANCELEDEVENTHANDLER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckDispose { static constexpr ::std::uintptr_t rva = 0x1E110E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDispose"; using Fn = Fn_CheckDispose; };
    ::System::Void CheckDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_CHECKDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_CHECKDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResourceString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetResourceString { static constexpr ::std::uintptr_t rva = 0x1E110780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceString"; using Fn = Fn_GetResourceString; };
    static ::System::String* GetResourceString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_GETRESOURCESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_GETRESOURCESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SemaphoreSlim) == 0x40, "SemaphoreSlim size mismatch");
static_assert(offsetof(SemaphoreSlim, m_waitHandle) == 0x10, "SemaphoreSlim.m_waitHandle offset mismatch");
static_assert(offsetof(SemaphoreSlim, m_asyncTail) == 0x18, "SemaphoreSlim.m_asyncTail offset mismatch");
static_assert(offsetof(SemaphoreSlim, m_asyncHead) == 0x20, "SemaphoreSlim.m_asyncHead offset mismatch");
static_assert(offsetof(SemaphoreSlim, m_lockObj) == 0x28, "SemaphoreSlim.m_lockObj offset mismatch");
static_assert(offsetof(SemaphoreSlim, m_currentCount) == 0x30, "SemaphoreSlim.m_currentCount offset mismatch");
static_assert(offsetof(SemaphoreSlim, m_maxCount) == 0x34, "SemaphoreSlim.m_maxCount offset mismatch");
static_assert(offsetof(SemaphoreSlim, m_waitCount) == 0x38, "SemaphoreSlim.m_waitCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
