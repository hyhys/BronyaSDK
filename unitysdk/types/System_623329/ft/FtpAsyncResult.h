#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_FTPASYNCRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x211ECCE0)
#define SYSTEM_NET_FTPASYNCRESULT_GET_ASYNCSTATE_OFFSET UNITYSDK_OFFSET(0x211ECD10)
#define SYSTEM_NET_FTPASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x211ECD20)
#define SYSTEM_NET_FTPASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x211ECE10)
#define SYSTEM_NET_FTPASYNCRESULT_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x211ECE20)
#define SYSTEM_NET_FTPASYNCRESULT_GET_GOTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x211ECED0)
#define SYSTEM_NET_FTPASYNCRESULT_GET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0x211ECEE0)
#define SYSTEM_NET_FTPASYNCRESULT_GET_RESPONSE_OFFSET UNITYSDK_OFFSET(0x211ECEF0)
#define SYSTEM_NET_FTPASYNCRESULT_GET_STREAM_OFFSET UNITYSDK_OFFSET(0x211ECF00)
#define SYSTEM_NET_FTPASYNCRESULT_SET_STREAM_OFFSET UNITYSDK_OFFSET(0x211ECF10)
#define SYSTEM_NET_FTPASYNCRESULT_WAITUNTILCOMPLETE_OFFSET UNITYSDK_OFFSET(0x211ECF20)
#define SYSTEM_NET_FTPASYNCRESULT_SETCOMPLETED_OFFSET UNITYSDK_OFFSET(0x211ED080)
#define SYSTEM_NET_FTPASYNCRESULT_SETCOMPLETED_OFFSET_2 UNITYSDK_OFFSET(0x211ED200)
#define SYSTEM_NET_FTPASYNCRESULT_SETCOMPLETED_OFFSET_3 UNITYSDK_OFFSET(0x211ED210)
#define SYSTEM_NET_FTPASYNCRESULT_DOCALLBACK_OFFSET UNITYSDK_OFFSET(0x211ED1B0)

namespace System::Net {
namespace offsets {
struct FtpAsyncResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2837u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_exception = 0x10u;
    static constexpr ::std::size_t kField_locker = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_waitHandle = 0x28u;
    static constexpr ::std::size_t kField_state = 0x30u;
    static constexpr ::std::size_t kField_response = 0x38u;
    static constexpr ::std::size_t kField_stream = 0x40u;
    static constexpr ::std::size_t kField_completed = 0x48u;
    static constexpr ::std::size_t kField_synch = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211ECCE0u;
    static constexpr ::std::uintptr_t kRva_get_AsyncState = 0x211ECD10u;
    static constexpr int kSlot_get_AsyncState = 6;
    static constexpr ::std::uintptr_t kRva_get_AsyncWaitHandle = 0x211ECD20u;
    static constexpr int kSlot_get_AsyncWaitHandle = 5;
    static constexpr ::std::uintptr_t kRva_get_CompletedSynchronously = 0x211ECE10u;
    static constexpr int kSlot_get_CompletedSynchronously = 7;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x211ECE20u;
    static constexpr int kSlot_get_IsCompleted = 4;
    static constexpr ::std::uintptr_t kRva_get_GotException = 0x211ECED0u;
    static constexpr ::std::uintptr_t kRva_get_Exception = 0x211ECEE0u;
    static constexpr ::std::uintptr_t kRva_get_Response = 0x211ECEF0u;
    static constexpr ::std::uintptr_t kRva_get_Stream = 0x211ECF00u;
    static constexpr ::std::uintptr_t kRva_set_Stream = 0x211ECF10u;
    static constexpr ::std::uintptr_t kRva_WaitUntilComplete = 0x211ECF20u;
    static constexpr ::std::uintptr_t kRva_SetCompleted = 0x211ED080u;
    static constexpr ::std::uintptr_t kRva_SetCompleted_2 = 0x211ED200u;
    static constexpr ::std::uintptr_t kRva_SetCompleted_3 = 0x211ED210u;
    static constexpr ::std::uintptr_t kRva_DoCallback = 0x211ED1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FtpAsyncResult_TypeDefinitionIndex = 2837u;
#pragma pack(push, 1)
class FtpAsyncResult : public ::Il2CppObject {
public:
    ::System::Exception* exception; // 0x10
    ::Il2CppObject* locker; // 0x18
    ::System::AsyncCallback* callback; // 0x20
    ::System::Threading::ManualResetEvent* waitHandle; // 0x28
    ::Il2CppObject* state; // 0x30
    ::System::Net::FtpWebResponse* response; // 0x38
    ::System::IO::Stream* stream; // 0x40
    ::System::Boolean completed; // 0x48
    ::System::Boolean synch; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211ECCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AsyncState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncState { static constexpr ::std::uintptr_t rva = 0x211ECD10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AsyncState"; using Fn = Fn_get_AsyncState; };
    ::Il2CppObject* get_AsyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_GET_ASYNCSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_GET_ASYNCSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AsyncState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_AsyncWaitHandle = ::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncWaitHandle { static constexpr ::std::uintptr_t rva = 0x211ECD20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AsyncWaitHandle"; using Fn = Fn_get_AsyncWaitHandle; };
    ::System::Threading::WaitHandle* get_AsyncWaitHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::WaitHandle* CallVirtual_get_AsyncWaitHandle() {
        return ::unitysdk::invoke_virtual<::System::Threading::WaitHandle*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CompletedSynchronously = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedSynchronously { static constexpr ::std::uintptr_t rva = 0x211ECE10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CompletedSynchronously"; using Fn = Fn_get_CompletedSynchronously; };
    ::System::Boolean get_CompletedSynchronously(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CompletedSynchronously() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x211ECE20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_GotException = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotException { static constexpr ::std::uintptr_t rva = 0x211ECED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotException"; using Fn = Fn_get_GotException; };
    ::System::Boolean get_GotException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_GET_GOTEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_GET_GOTEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Exception = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exception { static constexpr ::std::uintptr_t rva = 0x211ECEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exception"; using Fn = Fn_get_Exception; };
    ::System::Exception* get_Exception(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_GET_EXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_GET_EXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Response = ::System::Net::FtpWebResponse* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Response { static constexpr ::std::uintptr_t rva = 0x211ECEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Response"; using Fn = Fn_get_Response; };
    ::System::Net::FtpWebResponse* get_Response(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_GET_RESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::FtpWebResponse* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_GET_RESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stream { static constexpr ::std::uintptr_t rva = 0x211ECF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stream"; using Fn = Fn_get_Stream; };
    ::System::IO::Stream* get_Stream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_GET_STREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_GET_STREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stream = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_set_Stream { static constexpr ::std::uintptr_t rva = 0x211ECF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stream"; using Fn = Fn_set_Stream; };
    ::System::Void set_Stream(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_SET_STREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_SET_STREAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WaitUntilComplete = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitUntilComplete { static constexpr ::std::uintptr_t rva = 0x211ECF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitUntilComplete"; using Fn = Fn_WaitUntilComplete; };
    ::System::Boolean WaitUntilComplete(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_WAITUNTILCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_WAITUNTILCOMPLETE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCompleted = ::System::Void (*)(void*, ::System::Boolean, ::System::Exception*, ::System::Net::FtpWebResponse*, const ::MethodInfo*);
    struct Hook_SetCompleted { static constexpr ::std::uintptr_t rva = 0x211ED080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompleted"; using Fn = Fn_SetCompleted; };
    ::System::Void SetCompleted(::System::Boolean a1, ::System::Exception* a2, ::System::Net::FtpWebResponse* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_SETCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Exception*, ::System::Net::FtpWebResponse*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_SETCOMPLETED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCompleted_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Net::FtpWebResponse*, const ::MethodInfo*);
    struct Hook_SetCompleted_2 { static constexpr ::std::uintptr_t rva = 0x211ED200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompleted"; using Fn = Fn_SetCompleted_2; };
    ::System::Void SetCompleted_2(::System::Boolean a1, ::System::Net::FtpWebResponse* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_SETCOMPLETED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Net::FtpWebResponse*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_SETCOMPLETED_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCompleted_3 = ::System::Void (*)(void*, ::System::Boolean, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SetCompleted_3 { static constexpr ::std::uintptr_t rva = 0x211ED210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompleted"; using Fn = Fn_SetCompleted_3; };
    ::System::Void SetCompleted_3(::System::Boolean a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_SETCOMPLETED_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_SETCOMPLETED_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoCallback { static constexpr ::std::uintptr_t rva = 0x211ED1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCallback"; using Fn = Fn_DoCallback; };
    ::System::Void DoCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPASYNCRESULT_DOCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPASYNCRESULT_DOCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FtpAsyncResult) == 0x50, "FtpAsyncResult size mismatch");
static_assert(offsetof(FtpAsyncResult, exception) == 0x10, "FtpAsyncResult.exception offset mismatch");
static_assert(offsetof(FtpAsyncResult, locker) == 0x18, "FtpAsyncResult.locker offset mismatch");
static_assert(offsetof(FtpAsyncResult, callback) == 0x20, "FtpAsyncResult.callback offset mismatch");
static_assert(offsetof(FtpAsyncResult, waitHandle) == 0x28, "FtpAsyncResult.waitHandle offset mismatch");
static_assert(offsetof(FtpAsyncResult, state) == 0x30, "FtpAsyncResult.state offset mismatch");
static_assert(offsetof(FtpAsyncResult, response) == 0x38, "FtpAsyncResult.response offset mismatch");
static_assert(offsetof(FtpAsyncResult, stream) == 0x40, "FtpAsyncResult.stream offset mismatch");
static_assert(offsetof(FtpAsyncResult, completed) == 0x48, "FtpAsyncResult.completed offset mismatch");
static_assert(offsetof(FtpAsyncResult, synch) == 0x49, "FtpAsyncResult.synch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
