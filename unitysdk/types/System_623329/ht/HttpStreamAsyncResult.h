#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTPSTREAMASYNCRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x21206FA0)
#define SYSTEM_NET_HTTPSTREAMASYNCRESULT_COMPLETE_OFFSET UNITYSDK_OFFSET(0x21206CC0)
#define SYSTEM_NET_HTTPSTREAMASYNCRESULT_COMPLETE_OFFSET_2 UNITYSDK_OFFSET(0x21206CD0)
#define SYSTEM_NET_HTTPSTREAMASYNCRESULT_GET_ASYNCSTATE_OFFSET UNITYSDK_OFFSET(0x21206DE0)
#define SYSTEM_NET_HTTPSTREAMASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x21206DF0)
#define SYSTEM_NET_HTTPSTREAMASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x21206EE0)
#define SYSTEM_NET_HTTPSTREAMASYNCRESULT_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x21206EF0)

namespace System::Net {
namespace offsets {
struct HttpStreamAsyncResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2856u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x10u;
    static constexpr ::std::size_t kField_handle = 0x18u;
    static constexpr ::std::size_t kField_Callback = 0x20u;
    static constexpr ::std::size_t kField_Error = 0x28u;
    static constexpr ::std::size_t kField_Buffer = 0x30u;
    static constexpr ::std::size_t kField_locker = 0x38u;
    static constexpr ::std::size_t kField_Count = 0x40u;
    static constexpr ::std::size_t kField_completed = 0x44u;
    static constexpr ::std::size_t kField_SynchRead = 0x48u;
    static constexpr ::std::size_t kField_Offset = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21206FA0u;
    static constexpr ::std::uintptr_t kRva_Complete = 0x21206CC0u;
    static constexpr ::std::uintptr_t kRva_Complete_2 = 0x21206CD0u;
    static constexpr ::std::uintptr_t kRva_get_AsyncState = 0x21206DE0u;
    static constexpr int kSlot_get_AsyncState = 6;
    static constexpr ::std::uintptr_t kRva_get_AsyncWaitHandle = 0x21206DF0u;
    static constexpr int kSlot_get_AsyncWaitHandle = 5;
    static constexpr ::std::uintptr_t kRva_get_CompletedSynchronously = 0x21206EE0u;
    static constexpr int kSlot_get_CompletedSynchronously = 7;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x21206EF0u;
    static constexpr int kSlot_get_IsCompleted = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpStreamAsyncResult_TypeDefinitionIndex = 2856u;
#pragma pack(push, 1)
class HttpStreamAsyncResult : public ::Il2CppObject {
public:
    ::Il2CppObject* State; // 0x10
    ::System::Threading::ManualResetEvent* handle; // 0x18
    ::System::AsyncCallback* Callback; // 0x20
    ::System::Exception* Error; // 0x28
    ::Il2CppArray<::System::Byte>* Buffer; // 0x30
    ::Il2CppObject* locker; // 0x38
    ::System::Int32 Count; // 0x40
    ::System::Boolean completed; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Int32 SynchRead; // 0x48
    ::System::Int32 Offset; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21206FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPSTREAMASYNCRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPSTREAMASYNCRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Complete = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Complete { static constexpr ::std::uintptr_t rva = 0x21206CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete; };
    ::System::Void Complete(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPSTREAMASYNCRESULT_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPSTREAMASYNCRESULT_COMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Complete_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Complete_2 { static constexpr ::std::uintptr_t rva = 0x21206CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Complete"; using Fn = Fn_Complete_2; };
    ::System::Void Complete_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPSTREAMASYNCRESULT_COMPLETE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPSTREAMASYNCRESULT_COMPLETE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AsyncState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncState { static constexpr ::std::uintptr_t rva = 0x21206DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AsyncState"; using Fn = Fn_get_AsyncState; };
    ::Il2CppObject* get_AsyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPSTREAMASYNCRESULT_GET_ASYNCSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPSTREAMASYNCRESULT_GET_ASYNCSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AsyncState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_AsyncWaitHandle = ::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncWaitHandle { static constexpr ::std::uintptr_t rva = 0x21206DF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AsyncWaitHandle"; using Fn = Fn_get_AsyncWaitHandle; };
    ::System::Threading::WaitHandle* get_AsyncWaitHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPSTREAMASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPSTREAMASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::WaitHandle* CallVirtual_get_AsyncWaitHandle() {
        return ::unitysdk::invoke_virtual<::System::Threading::WaitHandle*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CompletedSynchronously = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedSynchronously { static constexpr ::std::uintptr_t rva = 0x21206EE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CompletedSynchronously"; using Fn = Fn_get_CompletedSynchronously; };
    ::System::Boolean get_CompletedSynchronously(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPSTREAMASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPSTREAMASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CompletedSynchronously() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x21206EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPSTREAMASYNCRESULT_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPSTREAMASYNCRESULT_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpStreamAsyncResult) == 0x50, "HttpStreamAsyncResult size mismatch");
static_assert(offsetof(HttpStreamAsyncResult, State) == 0x10, "HttpStreamAsyncResult.State offset mismatch");
static_assert(offsetof(HttpStreamAsyncResult, handle) == 0x18, "HttpStreamAsyncResult.handle offset mismatch");
static_assert(offsetof(HttpStreamAsyncResult, Callback) == 0x20, "HttpStreamAsyncResult.Callback offset mismatch");
static_assert(offsetof(HttpStreamAsyncResult, Error) == 0x28, "HttpStreamAsyncResult.Error offset mismatch");
static_assert(offsetof(HttpStreamAsyncResult, Buffer) == 0x30, "HttpStreamAsyncResult.Buffer offset mismatch");
static_assert(offsetof(HttpStreamAsyncResult, locker) == 0x38, "HttpStreamAsyncResult.locker offset mismatch");
static_assert(offsetof(HttpStreamAsyncResult, Count) == 0x40, "HttpStreamAsyncResult.Count offset mismatch");
static_assert(offsetof(HttpStreamAsyncResult, completed) == 0x44, "HttpStreamAsyncResult.completed offset mismatch");
static_assert(offsetof(HttpStreamAsyncResult, SynchRead) == 0x48, "HttpStreamAsyncResult.SynchRead offset mismatch");
static_assert(offsetof(HttpStreamAsyncResult, Offset) == 0x4C, "HttpStreamAsyncResult.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
