#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_LAZYASYNCRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x211E9770)
#define SYSTEM_NET_LAZYASYNCRESULT_GET_CURRENTTHREADCONTEXT_OFFSET UNITYSDK_OFFSET(0x21213690)
#define SYSTEM_NET_LAZYASYNCRESULT_GET_ASYNCOBJECT_OFFSET UNITYSDK_OFFSET(0x21213760)
#define SYSTEM_NET_LAZYASYNCRESULT_GET_ASYNCSTATE_OFFSET UNITYSDK_OFFSET(0x21213770)
#define SYSTEM_NET_LAZYASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x21213780)
#define SYSTEM_NET_LAZYASYNCRESULT_LAZILYCREATEEVENT_OFFSET UNITYSDK_OFFSET(0x21213800)
#define SYSTEM_NET_LAZYASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x21213990)
#define SYSTEM_NET_LAZYASYNCRESULT_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x211EBB60)
#define SYSTEM_NET_LAZYASYNCRESULT_GET_INTERNALPEEKCOMPLETED_OFFSET UNITYSDK_OFFSET(0x21213980)
#define SYSTEM_NET_LAZYASYNCRESULT_PROTECTEDINVOKECALLBACK_OFFSET UNITYSDK_OFFSET(0x212139B0)
#define SYSTEM_NET_LAZYASYNCRESULT_INVOKECALLBACK_OFFSET UNITYSDK_OFFSET(0x211EAD20)
#define SYSTEM_NET_LAZYASYNCRESULT_COMPLETE_OFFSET UNITYSDK_OFFSET(0x21213C30)
#define SYSTEM_NET_LAZYASYNCRESULT_WORKERTHREADCOMPLETE_OFFSET UNITYSDK_OFFSET(0x21213EB0)
#define SYSTEM_NET_LAZYASYNCRESULT_CLEANUP_OFFSET UNITYSDK_OFFSET(0x21213FA0)
#define SYSTEM_NET_LAZYASYNCRESULT_INTERNALWAITFORCOMPLETION_OFFSET UNITYSDK_OFFSET(0x211E9D50)
#define SYSTEM_NET_LAZYASYNCRESULT_WAITFORCOMPLETION_OFFSET UNITYSDK_OFFSET(0x21213FB0)

namespace System::Net {
namespace offsets {
struct LazyAsyncResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2780u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Event = 0x10u;
    static constexpr ::std::size_t kField_m_AsyncObject = 0x18u;
    static constexpr ::std::size_t kField_m_AsyncCallback = 0x20u;
    static constexpr ::std::size_t kField_m_AsyncState = 0x28u;
    static constexpr ::std::size_t kField_m_Result = 0x30u;
    static constexpr ::std::size_t kField_m_UserEvent = 0x38u;
    static constexpr ::std::size_t kField_m_IntCompleted = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_t_ThreadContext = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211E9770u;
    static constexpr ::std::uintptr_t kRva_get_CurrentThreadContext = 0x21213690u;
    static constexpr ::std::uintptr_t kRva_get_AsyncObject = 0x21213760u;
    static constexpr ::std::uintptr_t kRva_get_AsyncState = 0x21213770u;
    static constexpr int kSlot_get_AsyncState = 6;
    static constexpr ::std::uintptr_t kRva_get_AsyncWaitHandle = 0x21213780u;
    static constexpr int kSlot_get_AsyncWaitHandle = 5;
    static constexpr ::std::uintptr_t kRva_LazilyCreateEvent = 0x21213800u;
    static constexpr ::std::uintptr_t kRva_get_CompletedSynchronously = 0x21213990u;
    static constexpr int kSlot_get_CompletedSynchronously = 7;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x211EBB60u;
    static constexpr int kSlot_get_IsCompleted = 4;
    static constexpr ::std::uintptr_t kRva_get_InternalPeekCompleted = 0x21213980u;
    static constexpr ::std::uintptr_t kRva_ProtectedInvokeCallback = 0x212139B0u;
    static constexpr ::std::uintptr_t kRva_InvokeCallback = 0x211EAD20u;
    static constexpr ::std::uintptr_t kRva_Complete = 0x21213C30u;
    static constexpr int kSlot_Complete = 8;
    static constexpr ::std::uintptr_t kRva_WorkerThreadComplete = 0x21213EB0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x21213FA0u;
    static constexpr int kSlot_Cleanup = 9;
    static constexpr ::std::uintptr_t kRva_InternalWaitForCompletion = 0x211E9D50u;
    static constexpr ::std::uintptr_t kRva_WaitForCompletion = 0x21213FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LazyAsyncResult_TypeDefinitionIndex = 2780u;
#pragma pack(push, 1)
class LazyAsyncResult : public ::Il2CppObject {
public:
    using ThreadContext = ::System::Net::LazyAsyncResult__ThreadContext;
    ::Il2CppObject* m_Event; // 0x10
    ::Il2CppObject* m_AsyncObject; // 0x18
    ::System::AsyncCallback* m_AsyncCallback; // 0x20
    ::Il2CppObject* m_AsyncState; // 0x28
    ::Il2CppObject* m_Result; // 0x30
    ::System::Boolean m_UserEvent; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 m_IntCompleted; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::LazyAsyncResult__ThreadContext** StaticGet_t_ThreadContext() noexcept {
        return reinterpret_cast<::System::Net::LazyAsyncResult__ThreadContext**>(::Il2CppClass::GetStaticFieldFromIndex(LazyAsyncResult_TypeDefinitionIndex, 0x0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::AsyncCallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211E9770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::AsyncCallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::AsyncCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CurrentThreadContext = ::System::Net::LazyAsyncResult__ThreadContext* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentThreadContext { static constexpr ::std::uintptr_t rva = 0x21213690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentThreadContext"; using Fn = Fn_get_CurrentThreadContext; };
    static ::System::Net::LazyAsyncResult__ThreadContext* get_CurrentThreadContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_GET_CURRENTTHREADCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::LazyAsyncResult__ThreadContext* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_GET_CURRENTTHREADCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AsyncObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncObject { static constexpr ::std::uintptr_t rva = 0x21213760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsyncObject"; using Fn = Fn_get_AsyncObject; };
    ::Il2CppObject* get_AsyncObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_GET_ASYNCOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_GET_ASYNCOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AsyncState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncState { static constexpr ::std::uintptr_t rva = 0x21213770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AsyncState"; using Fn = Fn_get_AsyncState; };
    ::Il2CppObject* get_AsyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_GET_ASYNCSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_GET_ASYNCSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AsyncState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_AsyncWaitHandle = ::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncWaitHandle { static constexpr ::std::uintptr_t rva = 0x21213780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AsyncWaitHandle"; using Fn = Fn_get_AsyncWaitHandle; };
    ::System::Threading::WaitHandle* get_AsyncWaitHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::WaitHandle* CallVirtual_get_AsyncWaitHandle() {
        return ::unitysdk::invoke_virtual<::System::Threading::WaitHandle*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LazilyCreateEvent = ::System::Boolean (*)(void*, ::System::Threading::ManualResetEvent**, const ::MethodInfo*);
    struct Hook_LazilyCreateEvent { static constexpr ::std::uintptr_t rva = 0x21213800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LazilyCreateEvent"; using Fn = Fn_LazilyCreateEvent; };
    ::System::Boolean LazilyCreateEvent(::System::Threading::ManualResetEvent** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_LAZILYCREATEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::ManualResetEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_LAZILYCREATEEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompletedSynchronously = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedSynchronously { static constexpr ::std::uintptr_t rva = 0x21213990u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CompletedSynchronously"; using Fn = Fn_get_CompletedSynchronously; };
    ::System::Boolean get_CompletedSynchronously(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CompletedSynchronously() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x211EBB60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_InternalPeekCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalPeekCompleted { static constexpr ::std::uintptr_t rva = 0x21213980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalPeekCompleted"; using Fn = Fn_get_InternalPeekCompleted; };
    ::System::Boolean get_InternalPeekCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_GET_INTERNALPEEKCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_GET_INTERNALPEEKCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProtectedInvokeCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ProtectedInvokeCallback { static constexpr ::std::uintptr_t rva = 0x212139B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProtectedInvokeCallback"; using Fn = Fn_ProtectedInvokeCallback; };
    ::System::Void ProtectedInvokeCallback(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_PROTECTEDINVOKECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_PROTECTEDINVOKECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvokeCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InvokeCallback { static constexpr ::std::uintptr_t rva = 0x211EAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeCallback"; using Fn = Fn_InvokeCallback; };
    ::System::Void InvokeCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_INVOKECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_INVOKECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Complete = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Complete { static constexpr ::std::uintptr_t rva = 0x21213C30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete; };
    ::System::Void Complete(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_COMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Complete(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_WorkerThreadComplete = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WorkerThreadComplete { static constexpr ::std::uintptr_t rva = 0x21213EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorkerThreadComplete"; using Fn = Fn_WorkerThreadComplete; };
    ::System::Void WorkerThreadComplete(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_WORKERTHREADCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_WORKERTHREADCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x21213FA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cleanup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_InternalWaitForCompletion = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalWaitForCompletion { static constexpr ::std::uintptr_t rva = 0x211E9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWaitForCompletion"; using Fn = Fn_InternalWaitForCompletion; };
    ::Il2CppObject* InternalWaitForCompletion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_INTERNALWAITFORCOMPLETION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_INTERNALWAITFORCOMPLETION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitForCompletion = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitForCompletion { static constexpr ::std::uintptr_t rva = 0x21213FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForCompletion"; using Fn = Fn_WaitForCompletion; };
    ::Il2CppObject* WaitForCompletion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LAZYASYNCRESULT_WAITFORCOMPLETION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LAZYASYNCRESULT_WAITFORCOMPLETION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LazyAsyncResult) == 0x40, "LazyAsyncResult size mismatch");
static_assert(offsetof(LazyAsyncResult, m_Event) == 0x10, "LazyAsyncResult.m_Event offset mismatch");
static_assert(offsetof(LazyAsyncResult, m_AsyncObject) == 0x18, "LazyAsyncResult.m_AsyncObject offset mismatch");
static_assert(offsetof(LazyAsyncResult, m_AsyncCallback) == 0x20, "LazyAsyncResult.m_AsyncCallback offset mismatch");
static_assert(offsetof(LazyAsyncResult, m_AsyncState) == 0x28, "LazyAsyncResult.m_AsyncState offset mismatch");
static_assert(offsetof(LazyAsyncResult, m_Result) == 0x30, "LazyAsyncResult.m_Result offset mismatch");
static_assert(offsetof(LazyAsyncResult, m_UserEvent) == 0x38, "LazyAsyncResult.m_UserEvent offset mismatch");
static_assert(offsetof(LazyAsyncResult, m_IntCompleted) == 0x3C, "LazyAsyncResult.m_IntCompleted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
