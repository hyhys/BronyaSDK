#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_LISTENERASYNCRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x211FF430)
#define SYSTEM_NET_LISTENERASYNCRESULT_CCTOR_OFFSET UNITYSDK_OFFSET(0x212142C0)
#define SYSTEM_NET_LISTENERASYNCRESULT_COMPLETE_OFFSET UNITYSDK_OFFSET(0x211FEDC0)
#define SYSTEM_NET_LISTENERASYNCRESULT_INVOKECALLBACK_OFFSET UNITYSDK_OFFSET(0x212141B0)
#define SYSTEM_NET_LISTENERASYNCRESULT_COMPLETE_OFFSET_2 UNITYSDK_OFFSET(0x212008B0)
#define SYSTEM_NET_LISTENERASYNCRESULT_COMPLETE_OFFSET_3 UNITYSDK_OFFSET(0x211FF630)
#define SYSTEM_NET_LISTENERASYNCRESULT_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0x21200530)
#define SYSTEM_NET_LISTENERASYNCRESULT_GET_ASYNCSTATE_OFFSET UNITYSDK_OFFSET(0x21214280)
#define SYSTEM_NET_LISTENERASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x21200430)
#define SYSTEM_NET_LISTENERASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x212142A0)
#define SYSTEM_NET_LISTENERASYNCRESULT_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x21200360)

namespace System::Net {
namespace offsets {
struct ListenerAsyncResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2865u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_locker = 0x10u;
    static constexpr ::std::size_t kField_handle = 0x18u;
    static constexpr ::std::size_t kField_exception = 0x20u;
    static constexpr ::std::size_t kField_context = 0x28u;
    static constexpr ::std::size_t kField_forward = 0x30u;
    static constexpr ::std::size_t kField_cb = 0x38u;
    static constexpr ::std::size_t kField_state = 0x40u;
    static constexpr ::std::size_t kField_EndCalled = 0x48u;
    static constexpr ::std::size_t kField_completed = 0x49u;
    static constexpr ::std::size_t kField_InGet = 0x4Au;
    static constexpr ::std::size_t kField_synch = 0x4Bu;
    static constexpr ::std::uint32_t kStatic_InvokeCB = 0x44990u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211FF430u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212142C0u;
    static constexpr ::std::uintptr_t kRva_Complete = 0x211FEDC0u;
    static constexpr ::std::uintptr_t kRva_InvokeCallback = 0x212141B0u;
    static constexpr ::std::uintptr_t kRva_Complete_2 = 0x212008B0u;
    static constexpr ::std::uintptr_t kRva_Complete_3 = 0x211FF630u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0x21200530u;
    static constexpr ::std::uintptr_t kRva_get_AsyncState = 0x21214280u;
    static constexpr int kSlot_get_AsyncState = 6;
    static constexpr ::std::uintptr_t kRva_get_AsyncWaitHandle = 0x21200430u;
    static constexpr int kSlot_get_AsyncWaitHandle = 5;
    static constexpr ::std::uintptr_t kRva_get_CompletedSynchronously = 0x212142A0u;
    static constexpr int kSlot_get_CompletedSynchronously = 7;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x21200360u;
    static constexpr int kSlot_get_IsCompleted = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ListenerAsyncResult_TypeDefinitionIndex = 2865u;
#pragma pack(push, 1)
class ListenerAsyncResult : public ::Il2CppObject {
public:
    ::Il2CppObject* locker; // 0x10
    ::System::Threading::ManualResetEvent* handle; // 0x18
    ::System::Exception* exception; // 0x20
    ::System::Net::HttpListenerContext* context; // 0x28
    ::System::Net::ListenerAsyncResult* forward; // 0x30
    ::System::AsyncCallback* cb; // 0x38
    ::Il2CppObject* state; // 0x40
    ::System::Boolean EndCalled; // 0x48
    ::System::Boolean completed; // 0x49
    ::System::Boolean InGet; // 0x4A
    ::System::Boolean synch; // 0x4B
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::WaitCallback** StaticGet_InvokeCB() noexcept {
        return reinterpret_cast<::System::Threading::WaitCallback**>(::Il2CppClass::GetStaticFieldFromIndex(ListenerAsyncResult_TypeDefinitionIndex, 0x44990u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211FF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERASYNCRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERASYNCRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212142C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERASYNCRESULT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERASYNCRESULT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Complete = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Complete { static constexpr ::std::uintptr_t rva = 0x211FEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete; };
    ::System::Void Complete(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERASYNCRESULT_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERASYNCRESULT_COMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokeCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InvokeCallback { static constexpr ::std::uintptr_t rva = 0x212141B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeCallback"; using Fn = Fn_InvokeCallback; };
    static ::System::Void InvokeCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERASYNCRESULT_INVOKECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERASYNCRESULT_INVOKECALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Complete_2 = ::System::Void (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*);
    struct Hook_Complete_2 { static constexpr ::std::uintptr_t rva = 0x212008B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete_2; };
    ::System::Void Complete_2(::System::Net::HttpListenerContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERASYNCRESULT_COMPLETE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERASYNCRESULT_COMPLETE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Complete_3 = ::System::Void (*)(void*, ::System::Net::HttpListenerContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Complete_3 { static constexpr ::std::uintptr_t rva = 0x211FF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete_3; };
    ::System::Void Complete_3(::System::Net::HttpListenerContext* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERASYNCRESULT_COMPLETE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpListenerContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERASYNCRESULT_COMPLETE_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetContext = ::System::Net::HttpListenerContext* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0x21200530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::System::Net::HttpListenerContext* GetContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERASYNCRESULT_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpListenerContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERASYNCRESULT_GETCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AsyncState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncState { static constexpr ::std::uintptr_t rva = 0x21214280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AsyncState"; using Fn = Fn_get_AsyncState; };
    ::Il2CppObject* get_AsyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERASYNCRESULT_GET_ASYNCSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERASYNCRESULT_GET_ASYNCSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AsyncState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_AsyncWaitHandle = ::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncWaitHandle { static constexpr ::std::uintptr_t rva = 0x21200430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AsyncWaitHandle"; using Fn = Fn_get_AsyncWaitHandle; };
    ::System::Threading::WaitHandle* get_AsyncWaitHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::WaitHandle* CallVirtual_get_AsyncWaitHandle() {
        return ::unitysdk::invoke_virtual<::System::Threading::WaitHandle*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CompletedSynchronously = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedSynchronously { static constexpr ::std::uintptr_t rva = 0x212142A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CompletedSynchronously"; using Fn = Fn_get_CompletedSynchronously; };
    ::System::Boolean get_CompletedSynchronously(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CompletedSynchronously() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x21200360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_LISTENERASYNCRESULT_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_LISTENERASYNCRESULT_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ListenerAsyncResult) == 0x50, "ListenerAsyncResult size mismatch");
static_assert(offsetof(ListenerAsyncResult, locker) == 0x10, "ListenerAsyncResult.locker offset mismatch");
static_assert(offsetof(ListenerAsyncResult, handle) == 0x18, "ListenerAsyncResult.handle offset mismatch");
static_assert(offsetof(ListenerAsyncResult, exception) == 0x20, "ListenerAsyncResult.exception offset mismatch");
static_assert(offsetof(ListenerAsyncResult, context) == 0x28, "ListenerAsyncResult.context offset mismatch");
static_assert(offsetof(ListenerAsyncResult, forward) == 0x30, "ListenerAsyncResult.forward offset mismatch");
static_assert(offsetof(ListenerAsyncResult, cb) == 0x38, "ListenerAsyncResult.cb offset mismatch");
static_assert(offsetof(ListenerAsyncResult, state) == 0x40, "ListenerAsyncResult.state offset mismatch");
static_assert(offsetof(ListenerAsyncResult, EndCalled) == 0x48, "ListenerAsyncResult.EndCalled offset mismatch");
static_assert(offsetof(ListenerAsyncResult, completed) == 0x49, "ListenerAsyncResult.completed offset mismatch");
static_assert(offsetof(ListenerAsyncResult, InGet) == 0x4A, "ListenerAsyncResult.InGet offset mismatch");
static_assert(offsetof(ListenerAsyncResult, synch) == 0x4B, "ListenerAsyncResult.synch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
