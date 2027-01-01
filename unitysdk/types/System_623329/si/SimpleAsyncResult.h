#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SIMPLEASYNCRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x21225350)
#define SYSTEM_NET_SIMPLEASYNCRESULT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21225380)
#define SYSTEM_NET_SIMPLEASYNCRESULT_RUN_OFFSET UNITYSDK_OFFSET(0x21225420)
#define SYSTEM_NET_SIMPLEASYNCRESULT_RUNWITHLOCK_OFFSET UNITYSDK_OFFSET(0x21225720)
#define SYSTEM_NET_SIMPLEASYNCRESULT_RESET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21225880)
#define SYSTEM_NET_SIMPLEASYNCRESULT_SETCOMPLETED_OFFSET UNITYSDK_OFFSET(0x21225600)
#define SYSTEM_NET_SIMPLEASYNCRESULT_SETCOMPLETED_OFFSET_2 UNITYSDK_OFFSET(0x212254E0)
#define SYSTEM_NET_SIMPLEASYNCRESULT_SETCOMPLETED_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21225980)
#define SYSTEM_NET_SIMPLEASYNCRESULT_SETCOMPLETED_INTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x21225AA0)
#define SYSTEM_NET_SIMPLEASYNCRESULT_DOCALLBACK_PRIVATE_OFFSET UNITYSDK_OFFSET(0x21225A70)
#define SYSTEM_NET_SIMPLEASYNCRESULT_DOCALLBACK_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21225BA0)
#define SYSTEM_NET_SIMPLEASYNCRESULT_WAITUNTILCOMPLETE_OFFSET UNITYSDK_OFFSET(0x21225BD0)
#define SYSTEM_NET_SIMPLEASYNCRESULT_WAITUNTILCOMPLETE_OFFSET_2 UNITYSDK_OFFSET(0x21225EC0)
#define SYSTEM_NET_SIMPLEASYNCRESULT_GET_ASYNCSTATE_OFFSET UNITYSDK_OFFSET(0x21226020)
#define SYSTEM_NET_SIMPLEASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x21225DD0)
#define SYSTEM_NET_SIMPLEASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x21226030)
#define SYSTEM_NET_SIMPLEASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLYPEEK_OFFSET UNITYSDK_OFFSET(0x21226060)
#define SYSTEM_NET_SIMPLEASYNCRESULT_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x21225D20)
#define SYSTEM_NET_SIMPLEASYNCRESULT_GET_GOTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21226070)
#define SYSTEM_NET_SIMPLEASYNCRESULT_GET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0x21226080)

namespace System::Net {
namespace offsets {
struct SimpleAsyncResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2877u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cb = 0x10u;
    static constexpr ::std::size_t kField_handle = 0x18u;
    static constexpr ::std::size_t kField_exc = 0x20u;
    static constexpr ::std::size_t kField_state = 0x28u;
    static constexpr ::std::size_t kField_locker = 0x30u;
    static constexpr ::std::size_t kField_synch = 0x38u;
    static constexpr ::std::size_t kField_user_read_synch = 0x39u;
    static constexpr ::std::size_t kField_isCompleted = 0x3Bu;
    static constexpr ::std::size_t kField_callbackDone = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21225350u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21225380u;
    static constexpr ::std::uintptr_t kRva_Run = 0x21225420u;
    static constexpr ::std::uintptr_t kRva_RunWithLock = 0x21225720u;
    static constexpr ::std::uintptr_t kRva_Reset_internal = 0x21225880u;
    static constexpr ::std::uintptr_t kRva_SetCompleted = 0x21225600u;
    static constexpr ::std::uintptr_t kRva_SetCompleted_2 = 0x212254E0u;
    static constexpr ::std::uintptr_t kRva_SetCompleted_internal = 0x21225980u;
    static constexpr ::std::uintptr_t kRva_SetCompleted_internal_2 = 0x21225AA0u;
    static constexpr ::std::uintptr_t kRva_DoCallback_private = 0x21225A70u;
    static constexpr ::std::uintptr_t kRva_DoCallback_internal = 0x21225BA0u;
    static constexpr ::std::uintptr_t kRva_WaitUntilComplete = 0x21225BD0u;
    static constexpr ::std::uintptr_t kRva_WaitUntilComplete_2 = 0x21225EC0u;
    static constexpr ::std::uintptr_t kRva_get_AsyncState = 0x21226020u;
    static constexpr int kSlot_get_AsyncState = 6;
    static constexpr ::std::uintptr_t kRva_get_AsyncWaitHandle = 0x21225DD0u;
    static constexpr int kSlot_get_AsyncWaitHandle = 5;
    static constexpr ::std::uintptr_t kRva_get_CompletedSynchronously = 0x21226030u;
    static constexpr int kSlot_get_CompletedSynchronously = 7;
    static constexpr ::std::uintptr_t kRva_get_CompletedSynchronouslyPeek = 0x21226060u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x21225D20u;
    static constexpr int kSlot_get_IsCompleted = 4;
    static constexpr ::std::uintptr_t kRva_get_GotException = 0x21226070u;
    static constexpr ::std::uintptr_t kRva_get_Exception = 0x21226080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleAsyncResult_TypeDefinitionIndex = 2877u;
#pragma pack(push, 1)
class SimpleAsyncResult : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::System::Net::SimpleAsyncResult__u_u_c_u_DisplayClass9_0;
    using u_u_c_u_DisplayClass11_0 = ::System::Net::SimpleAsyncResult__u_u_c_u_DisplayClass11_0;
    ::System::Net::SimpleAsyncCallback* cb; // 0x10
    ::System::Threading::ManualResetEvent* handle; // 0x18
    ::System::Exception* exc; // 0x20
    ::Il2CppObject* state; // 0x28
    ::Il2CppObject* locker; // 0x30
    ::System::Boolean synch; // 0x38
    ::std::uint8_t user_read_synch[0x2]; // 0x39 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean isCompleted; // 0x3B
    ::System::Boolean callbackDone; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::SimpleAsyncCallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21225350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::SimpleAsyncCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::SimpleAsyncCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21225380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Run = ::System::Void (*)(::Il2CppObject*, ::System::Net::SimpleAsyncCallback*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x21225420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    static ::System::Void Run(::Il2CppObject* a1, ::System::Net::SimpleAsyncCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Net::SimpleAsyncCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_RUN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RunWithLock = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Net::SimpleAsyncCallback*, const ::MethodInfo*);
    struct Hook_RunWithLock { static constexpr ::std::uintptr_t rva = 0x21225720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunWithLock"; using Fn = Fn_RunWithLock; };
    static ::System::Void RunWithLock(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Net::SimpleAsyncCallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_RUNWITHLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Net::SimpleAsyncCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_RUNWITHLOCK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Reset_internal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset_internal { static constexpr ::std::uintptr_t rva = 0x21225880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset_internal"; using Fn = Fn_Reset_internal; };
    ::System::Void Reset_internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_RESET_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_RESET_INTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCompleted = ::System::Void (*)(void*, ::System::Boolean, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SetCompleted { static constexpr ::std::uintptr_t rva = 0x21225600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompleted"; using Fn = Fn_SetCompleted; };
    ::System::Void SetCompleted(::System::Boolean a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_SETCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_SETCOMPLETED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCompleted_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCompleted_2 { static constexpr ::std::uintptr_t rva = 0x212254E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompleted"; using Fn = Fn_SetCompleted_2; };
    ::System::Void SetCompleted_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_SETCOMPLETED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_SETCOMPLETED_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCompleted_internal = ::System::Void (*)(void*, ::System::Boolean, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SetCompleted_internal { static constexpr ::std::uintptr_t rva = 0x21225980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompleted_internal"; using Fn = Fn_SetCompleted_internal; };
    ::System::Void SetCompleted_internal(::System::Boolean a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_SETCOMPLETED_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_SETCOMPLETED_INTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCompleted_internal_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCompleted_internal_2 { static constexpr ::std::uintptr_t rva = 0x21225AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCompleted_internal"; using Fn = Fn_SetCompleted_internal_2; };
    ::System::Void SetCompleted_internal_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_SETCOMPLETED_INTERNAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_SETCOMPLETED_INTERNAL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoCallback_private = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoCallback_private { static constexpr ::std::uintptr_t rva = 0x21225A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCallback_private"; using Fn = Fn_DoCallback_private; };
    ::System::Void DoCallback_private(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_DOCALLBACK_PRIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_DOCALLBACK_PRIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoCallback_internal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoCallback_internal { static constexpr ::std::uintptr_t rva = 0x21225BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCallback_internal"; using Fn = Fn_DoCallback_internal; };
    ::System::Void DoCallback_internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_DOCALLBACK_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_DOCALLBACK_INTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitUntilComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WaitUntilComplete { static constexpr ::std::uintptr_t rva = 0x21225BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitUntilComplete"; using Fn = Fn_WaitUntilComplete; };
    ::System::Void WaitUntilComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_WAITUNTILCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_WAITUNTILCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitUntilComplete_2 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitUntilComplete_2 { static constexpr ::std::uintptr_t rva = 0x21225EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitUntilComplete"; using Fn = Fn_WaitUntilComplete_2; };
    ::System::Boolean WaitUntilComplete_2(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_WAITUNTILCOMPLETE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_WAITUNTILCOMPLETE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AsyncState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncState { static constexpr ::std::uintptr_t rva = 0x21226020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AsyncState"; using Fn = Fn_get_AsyncState; };
    ::Il2CppObject* get_AsyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_GET_ASYNCSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_GET_ASYNCSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AsyncState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_AsyncWaitHandle = ::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncWaitHandle { static constexpr ::std::uintptr_t rva = 0x21225DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AsyncWaitHandle"; using Fn = Fn_get_AsyncWaitHandle; };
    ::System::Threading::WaitHandle* get_AsyncWaitHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::WaitHandle* CallVirtual_get_AsyncWaitHandle() {
        return ::unitysdk::invoke_virtual<::System::Threading::WaitHandle*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CompletedSynchronously = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedSynchronously { static constexpr ::std::uintptr_t rva = 0x21226030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CompletedSynchronously"; using Fn = Fn_get_CompletedSynchronously; };
    ::System::Boolean get_CompletedSynchronously(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CompletedSynchronously() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CompletedSynchronouslyPeek = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedSynchronouslyPeek { static constexpr ::std::uintptr_t rva = 0x21226060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletedSynchronouslyPeek"; using Fn = Fn_get_CompletedSynchronouslyPeek; };
    ::System::Boolean get_CompletedSynchronouslyPeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLYPEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLYPEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x21225D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_GotException = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotException { static constexpr ::std::uintptr_t rva = 0x21226070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotException"; using Fn = Fn_get_GotException; };
    ::System::Boolean get_GotException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_GET_GOTEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_GET_GOTEXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Exception = ::System::Exception* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exception { static constexpr ::std::uintptr_t rva = 0x21226080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exception"; using Fn = Fn_get_Exception; };
    ::System::Exception* get_Exception(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SIMPLEASYNCRESULT_GET_EXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SIMPLEASYNCRESULT_GET_EXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleAsyncResult) == 0x40, "SimpleAsyncResult size mismatch");
static_assert(offsetof(SimpleAsyncResult, cb) == 0x10, "SimpleAsyncResult.cb offset mismatch");
static_assert(offsetof(SimpleAsyncResult, handle) == 0x18, "SimpleAsyncResult.handle offset mismatch");
static_assert(offsetof(SimpleAsyncResult, exc) == 0x20, "SimpleAsyncResult.exc offset mismatch");
static_assert(offsetof(SimpleAsyncResult, state) == 0x28, "SimpleAsyncResult.state offset mismatch");
static_assert(offsetof(SimpleAsyncResult, locker) == 0x30, "SimpleAsyncResult.locker offset mismatch");
static_assert(offsetof(SimpleAsyncResult, synch) == 0x38, "SimpleAsyncResult.synch offset mismatch");
static_assert(offsetof(SimpleAsyncResult, user_read_synch) == 0x39, "SimpleAsyncResult.user_read_synch offset mismatch");
static_assert(offsetof(SimpleAsyncResult, isCompleted) == 0x3B, "SimpleAsyncResult.isCompleted offset mismatch");
static_assert(offsetof(SimpleAsyncResult, callbackDone) == 0x3C, "SimpleAsyncResult.callbackDone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
