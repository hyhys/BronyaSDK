#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A7320)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2A7330)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2A7AB0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_WAITCALLBACK_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2A7400)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ASYNCSTATE_OFFSET UNITYSDK_OFFSET(0x1E2A7490)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x1E2A74A0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x1E2A7590)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1E2A75A0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ENDINVOKECALLED_OFFSET UNITYSDK_OFFSET(0x1E2A75B0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SET_ENDINVOKECALLED_OFFSET UNITYSDK_OFFSET(0x1E2A75C0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ASYNCDELEGATE_OFFSET UNITYSDK_OFFSET(0x1E2A75D0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_NEXTSINK_OFFSET UNITYSDK_OFFSET(0x1E2A75E0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_ASYNCPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2A75F0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GETREPLYMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2A7640)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SETMESSAGECTRL_OFFSET UNITYSDK_OFFSET(0x1E2A7650)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SETCOMPLETEDSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x1E2A7660)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1E2A7670)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SYNCPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2A7880)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_CALLMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2A7A60)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SET_CALLMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E2A7A70)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET UNITYSDK_OFFSET(0x1E2A7A80)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET UNITYSDK_OFFSET(0x1E2A7AA0)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E2A7A90)
#define SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_CTOR_B_17_0_OFFSET UNITYSDK_OFFSET(0x1E2A7B30)

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct AsyncResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1298u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_async_state = 0x10u;
    static constexpr ::std::size_t kField_handle = 0x18u;
    static constexpr ::std::size_t kField_async_delegate = 0x20u;
    static constexpr ::std::size_t kField_data = 0x28u;
    static constexpr ::std::size_t kField_object_data = 0x30u;
    static constexpr ::std::size_t kField_sync_completed = 0x38u;
    static constexpr ::std::size_t kField_completed = 0x39u;
    static constexpr ::std::size_t kField_endinvoke_called = 0x3Au;
    static constexpr ::std::size_t kField_async_callback = 0x40u;
    static constexpr ::std::size_t kField_current = 0x48u;
    static constexpr ::std::size_t kField_original = 0x50u;
    static constexpr ::std::size_t kField_add_time = 0x58u;
    static constexpr ::std::size_t kField_call_message = 0x60u;
    static constexpr ::std::size_t kField_message_ctrl = 0x68u;
    static constexpr ::std::size_t kField_reply_message = 0x70u;
    static constexpr ::std::size_t kField_orig_cb = 0x78u;
    static constexpr ::std::uint32_t kStatic_ccb = 0x1D1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A7320u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2A7330u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2A7AB0u;
    static constexpr ::std::uintptr_t kRva_WaitCallback_Context = 0x1E2A7400u;
    static constexpr ::std::uintptr_t kRva_get_AsyncState = 0x1E2A7490u;
    static constexpr int kSlot_get_AsyncState = 12;
    static constexpr ::std::uintptr_t kRva_get_AsyncWaitHandle = 0x1E2A74A0u;
    static constexpr int kSlot_get_AsyncWaitHandle = 13;
    static constexpr ::std::uintptr_t kRva_get_CompletedSynchronously = 0x1E2A7590u;
    static constexpr int kSlot_get_CompletedSynchronously = 14;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x1E2A75A0u;
    static constexpr int kSlot_get_IsCompleted = 15;
    static constexpr ::std::uintptr_t kRva_get_EndInvokeCalled = 0x1E2A75B0u;
    static constexpr ::std::uintptr_t kRva_set_EndInvokeCalled = 0x1E2A75C0u;
    static constexpr ::std::uintptr_t kRva_get_AsyncDelegate = 0x1E2A75D0u;
    static constexpr int kSlot_get_AsyncDelegate = 16;
    static constexpr ::std::uintptr_t kRva_get_NextSink = 0x1E2A75E0u;
    static constexpr int kSlot_get_NextSink = 17;
    static constexpr ::std::uintptr_t kRva_AsyncProcessMessage = 0x1E2A75F0u;
    static constexpr int kSlot_AsyncProcessMessage = 18;
    static constexpr ::std::uintptr_t kRva_GetReplyMessage = 0x1E2A7640u;
    static constexpr int kSlot_GetReplyMessage = 19;
    static constexpr ::std::uintptr_t kRva_SetMessageCtrl = 0x1E2A7650u;
    static constexpr int kSlot_SetMessageCtrl = 20;
    static constexpr ::std::uintptr_t kRva_SetCompletedSynchronously = 0x1E2A7660u;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x1E2A7670u;
    static constexpr ::std::uintptr_t kRva_SyncProcessMessage = 0x1E2A7880u;
    static constexpr int kSlot_SyncProcessMessage = 21;
    static constexpr ::std::uintptr_t kRva_get_CallMessage = 0x1E2A7A60u;
    static constexpr ::std::uintptr_t kRva_set_CallMessage = 0x1E2A7A70u;
    static constexpr ::std::uintptr_t kRva_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = 0x1E2A7A80u;
    static constexpr int kSlot_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = 10;
    static constexpr ::std::uintptr_t kRva_System_Threading_IThreadPoolWorkItem_MarkAborted = 0x1E2A7AA0u;
    static constexpr int kSlot_System_Threading_IThreadPoolWorkItem_MarkAborted = 11;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1E2A7A90u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_17_0 = 0x1E2A7B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncResult_TypeDefinitionIndex = 1298u;
#pragma pack(push, 1)
class AsyncResult : public ::Il2CppObject {
public:
    ::Il2CppObject* async_state; // 0x10
    ::System::Threading::WaitHandle* handle; // 0x18
    ::Il2CppObject* async_delegate; // 0x20
    ::System::IntPtr data; // 0x28
    ::Il2CppObject* object_data; // 0x30
    ::System::Boolean sync_completed; // 0x38
    ::System::Boolean completed; // 0x39
    ::System::Boolean endinvoke_called; // 0x3A
    ::std::uint8_t _pad_0x3B[0x5];
    ::Il2CppObject* async_callback; // 0x40
    ::System::Threading::ExecutionContext* current; // 0x48
    ::System::Threading::ExecutionContext* original; // 0x50
    ::System::Int64 add_time; // 0x58
    ::System::Runtime::Remoting::Messaging::MonoMethodMessage* call_message; // 0x60
    ::System::Runtime::Remoting::Messaging::IMessageCtrl* message_ctrl; // 0x68
    ::System::Runtime::Remoting::Messaging::IMessage* reply_message; // 0x70
    ::System::Threading::WaitCallback* orig_cb; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ContextCallback** StaticGet_ccb() noexcept {
        return reinterpret_cast<::System::Threading::ContextCallback**>(::Il2CppClass::GetStaticFieldFromIndex(AsyncResult_TypeDefinitionIndex, 0x1D1D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Threading::WaitCallback*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2A7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Threading::WaitCallback* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::WaitCallback*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2A7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_WaitCallback_Context = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WaitCallback_Context { static constexpr ::std::uintptr_t rva = 0x1E2A7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitCallback_Context"; using Fn = Fn_WaitCallback_Context; };
    static ::System::Void WaitCallback_Context(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_WAITCALLBACK_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_WAITCALLBACK_CONTEXT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AsyncState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncState { static constexpr ::std::uintptr_t rva = 0x1E2A7490u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_AsyncState"; using Fn = Fn_get_AsyncState; };
    ::Il2CppObject* get_AsyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ASYNCSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ASYNCSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AsyncState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_AsyncWaitHandle = ::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncWaitHandle { static constexpr ::std::uintptr_t rva = 0x1E2A74A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_AsyncWaitHandle"; using Fn = Fn_get_AsyncWaitHandle; };
    ::System::Threading::WaitHandle* get_AsyncWaitHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::WaitHandle* CallVirtual_get_AsyncWaitHandle() {
        return ::unitysdk::invoke_virtual<::System::Threading::WaitHandle*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_CompletedSynchronously = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedSynchronously { static constexpr ::std::uintptr_t rva = 0x1E2A7590u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_CompletedSynchronously"; using Fn = Fn_get_CompletedSynchronously; };
    ::System::Boolean get_CompletedSynchronously(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CompletedSynchronously() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x1E2A75A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_EndInvokeCalled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndInvokeCalled { static constexpr ::std::uintptr_t rva = 0x1E2A75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndInvokeCalled"; using Fn = Fn_get_EndInvokeCalled; };
    ::System::Boolean get_EndInvokeCalled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ENDINVOKECALLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ENDINVOKECALLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndInvokeCalled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EndInvokeCalled { static constexpr ::std::uintptr_t rva = 0x1E2A75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndInvokeCalled"; using Fn = Fn_set_EndInvokeCalled; };
    ::System::Void set_EndInvokeCalled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SET_ENDINVOKECALLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SET_ENDINVOKECALLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AsyncDelegate = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncDelegate { static constexpr ::std::uintptr_t rva = 0x1E2A75D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_AsyncDelegate"; using Fn = Fn_get_AsyncDelegate; };
    ::Il2CppObject* get_AsyncDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ASYNCDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_ASYNCDELEGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AsyncDelegate() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_NextSink = ::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextSink { static constexpr ::std::uintptr_t rva = 0x1E2A75E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_NextSink"; using Fn = Fn_get_NextSink; };
    ::System::Runtime::Remoting::Messaging::IMessageSink* get_NextSink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_NEXTSINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageSink* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_NEXTSINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessageSink* CallVirtual_get_NextSink() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessageSink*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_AsyncProcessMessage = ::System::Runtime::Remoting::Messaging::IMessageCtrl* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*);
    struct Hook_AsyncProcessMessage { static constexpr ::std::uintptr_t rva = 0x1E2A75F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "AsyncProcessMessage"; using Fn = Fn_AsyncProcessMessage; };
    ::System::Runtime::Remoting::Messaging::IMessageCtrl* AsyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Messaging::IMessageSink* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_ASYNCPROCESSMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageCtrl* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_ASYNCPROCESSMESSAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessageCtrl* CallVirtual_AsyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Messaging::IMessageSink* a2) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessageCtrl*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_GetReplyMessage = ::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReplyMessage { static constexpr ::std::uintptr_t rva = 0x1E2A7640u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetReplyMessage"; using Fn = Fn_GetReplyMessage; };
    ::System::Runtime::Remoting::Messaging::IMessage* GetReplyMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GETREPLYMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GETREPLYMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessage* CallVirtual_GetReplyMessage() {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessage*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_SetMessageCtrl = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMessageCtrl*, const ::MethodInfo*);
    struct Hook_SetMessageCtrl { static constexpr ::std::uintptr_t rva = 0x1E2A7650u; static constexpr int slot = 20; static constexpr ::std::string_view name = "SetMessageCtrl"; using Fn = Fn_SetMessageCtrl; };
    ::System::Void SetMessageCtrl(::System::Runtime::Remoting::Messaging::IMessageCtrl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SETMESSAGECTRL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::IMessageCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SETMESSAGECTRL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMessageCtrl(::System::Runtime::Remoting::Messaging::IMessageCtrl* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_SetCompletedSynchronously = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCompletedSynchronously { static constexpr ::std::uintptr_t rva = 0x1E2A7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompletedSynchronously"; using Fn = Fn_SetCompletedSynchronously; };
    ::System::Void SetCompletedSynchronously(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SETCOMPLETEDSYNCHRONOUSLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SETCOMPLETEDSYNCHRONOUSLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndInvoke = ::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x1E2A7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Runtime::Remoting::Messaging::IMessage* EndInvoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_ENDINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_ENDINVOKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncProcessMessage = ::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_SyncProcessMessage { static constexpr ::std::uintptr_t rva = 0x1E2A7880u; static constexpr int slot = 21; static constexpr ::std::string_view name = "SyncProcessMessage"; using Fn = Fn_SyncProcessMessage; };
    ::System::Runtime::Remoting::Messaging::IMessage* SyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SYNCPROCESSMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SYNCPROCESSMESSAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessage* CallVirtual_SyncProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessage*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_get_CallMessage = ::System::Runtime::Remoting::Messaging::MonoMethodMessage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CallMessage { static constexpr ::std::uintptr_t rva = 0x1E2A7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CallMessage"; using Fn = Fn_get_CallMessage; };
    ::System::Runtime::Remoting::Messaging::MonoMethodMessage* get_CallMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_CALLMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::MonoMethodMessage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_GET_CALLMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CallMessage = ::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::MonoMethodMessage*, const ::MethodInfo*);
    struct Hook_set_CallMessage { static constexpr ::std::uintptr_t rva = 0x1E2A7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CallMessage"; using Fn = Fn_set_CallMessage; };
    ::System::Void set_CallMessage(::System::Runtime::Remoting::Messaging::MonoMethodMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SET_CALLMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Messaging::MonoMethodMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SET_CALLMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem { static constexpr ::std::uintptr_t rva = 0x1E2A7A80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Threading.IThreadPoolWorkItem.ExecuteWorkItem"; using Fn = Fn_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem; };
    ::System::Void System_Threading_IThreadPoolWorkItem_ExecuteWorkItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_System_Threading_IThreadPoolWorkItem_MarkAborted = ::System::Void (*)(void*, ::System::Threading::ThreadAbortException*, const ::MethodInfo*);
    struct Hook_System_Threading_IThreadPoolWorkItem_MarkAborted { static constexpr ::std::uintptr_t rva = 0x1E2A7AA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.Threading.IThreadPoolWorkItem.MarkAborted"; using Fn = Fn_System_Threading_IThreadPoolWorkItem_MarkAborted; };
    ::System::Void System_Threading_IThreadPoolWorkItem_MarkAborted(::System::Threading::ThreadAbortException* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ThreadAbortException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Threading_IThreadPoolWorkItem_MarkAborted(::System::Threading::ThreadAbortException* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Invoke = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1E2A7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::Il2CppObject* Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_INVOKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_17_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1E2A7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__17_0"; using Fn = Fn_u_u_ctor_b_u_17_0; };
    ::System::Void u_u_ctor_b_u_17_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_CTOR_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_MESSAGING_ASYNCRESULT_CTOR_B_17_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncResult) == 0x80, "AsyncResult size mismatch");
static_assert(offsetof(AsyncResult, async_state) == 0x10, "AsyncResult.async_state offset mismatch");
static_assert(offsetof(AsyncResult, handle) == 0x18, "AsyncResult.handle offset mismatch");
static_assert(offsetof(AsyncResult, async_delegate) == 0x20, "AsyncResult.async_delegate offset mismatch");
static_assert(offsetof(AsyncResult, data) == 0x28, "AsyncResult.data offset mismatch");
static_assert(offsetof(AsyncResult, object_data) == 0x30, "AsyncResult.object_data offset mismatch");
static_assert(offsetof(AsyncResult, sync_completed) == 0x38, "AsyncResult.sync_completed offset mismatch");
static_assert(offsetof(AsyncResult, completed) == 0x39, "AsyncResult.completed offset mismatch");
static_assert(offsetof(AsyncResult, endinvoke_called) == 0x3A, "AsyncResult.endinvoke_called offset mismatch");
static_assert(offsetof(AsyncResult, async_callback) == 0x40, "AsyncResult.async_callback offset mismatch");
static_assert(offsetof(AsyncResult, current) == 0x48, "AsyncResult.current offset mismatch");
static_assert(offsetof(AsyncResult, original) == 0x50, "AsyncResult.original offset mismatch");
static_assert(offsetof(AsyncResult, add_time) == 0x58, "AsyncResult.add_time offset mismatch");
static_assert(offsetof(AsyncResult, call_message) == 0x60, "AsyncResult.call_message offset mismatch");
static_assert(offsetof(AsyncResult, message_ctrl) == 0x68, "AsyncResult.message_ctrl offset mismatch");
static_assert(offsetof(AsyncResult, reply_message) == 0x70, "AsyncResult.reply_message offset mismatch");
static_assert(offsetof(AsyncResult, orig_cb) == 0x78, "AsyncResult.orig_cb offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
