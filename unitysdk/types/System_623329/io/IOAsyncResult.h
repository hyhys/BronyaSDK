#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IOASYNCRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x211C3B70)
#define SYSTEM_IOASYNCRESULT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211C3BE0)
#define SYSTEM_IOASYNCRESULT_INIT_OFFSET UNITYSDK_OFFSET(0x211C3B80)
#define SYSTEM_IOASYNCRESULT_GET_ASYNCCALLBACK_OFFSET UNITYSDK_OFFSET(0x211C3BF0)
#define SYSTEM_IOASYNCRESULT_GET_ASYNCSTATE_OFFSET UNITYSDK_OFFSET(0x211C3C00)
#define SYSTEM_IOASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x211C3C10)
#define SYSTEM_IOASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x211C3D00)
#define SYSTEM_IOASYNCRESULT_SET_COMPLETEDSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x211C3D10)
#define SYSTEM_IOASYNCRESULT_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x211C3D20)
#define SYSTEM_IOASYNCRESULT_SET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x211C3D30)

namespace System {
namespace offsets {
struct IOAsyncResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2488u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_async_callback = 0x10u;
    static constexpr ::std::size_t kField_async_state = 0x18u;
    static constexpr ::std::size_t kField_wait_handle = 0x20u;
    static constexpr ::std::size_t kField_completed_synchronously = 0x28u;
    static constexpr ::std::size_t kField_completed = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211C3B70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211C3BE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x211C3B80u;
    static constexpr ::std::uintptr_t kRva_get_AsyncCallback = 0x211C3BF0u;
    static constexpr ::std::uintptr_t kRva_get_AsyncState = 0x211C3C00u;
    static constexpr int kSlot_get_AsyncState = 6;
    static constexpr ::std::uintptr_t kRva_get_AsyncWaitHandle = 0x211C3C10u;
    static constexpr int kSlot_get_AsyncWaitHandle = 5;
    static constexpr ::std::uintptr_t kRva_get_CompletedSynchronously = 0x211C3D00u;
    static constexpr int kSlot_get_CompletedSynchronously = 7;
    static constexpr ::std::uintptr_t kRva_set_CompletedSynchronously = 0x211C3D10u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x211C3D20u;
    static constexpr int kSlot_get_IsCompleted = 4;
    static constexpr ::std::uintptr_t kRva_set_IsCompleted = 0x211C3D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOAsyncResult_TypeDefinitionIndex = 2488u;
#pragma pack(push, 1)
class IOAsyncResult : public ::Il2CppObject {
public:
    ::System::AsyncCallback* async_callback; // 0x10
    ::Il2CppObject* async_state; // 0x18
    ::System::Threading::ManualResetEvent* wait_handle; // 0x20
    ::System::Boolean completed_synchronously; // 0x28
    ::System::Boolean completed; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211C3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOASYNCRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOASYNCRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211C3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOASYNCRESULT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOASYNCRESULT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x211C3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOASYNCRESULT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOASYNCRESULT_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AsyncCallback = ::System::AsyncCallback* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncCallback { static constexpr ::std::uintptr_t rva = 0x211C3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsyncCallback"; using Fn = Fn_get_AsyncCallback; };
    ::System::AsyncCallback* get_AsyncCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOASYNCRESULT_GET_ASYNCCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::AsyncCallback* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOASYNCRESULT_GET_ASYNCCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AsyncState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncState { static constexpr ::std::uintptr_t rva = 0x211C3C00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AsyncState"; using Fn = Fn_get_AsyncState; };
    ::Il2CppObject* get_AsyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOASYNCRESULT_GET_ASYNCSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOASYNCRESULT_GET_ASYNCSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AsyncState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_AsyncWaitHandle = ::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncWaitHandle { static constexpr ::std::uintptr_t rva = 0x211C3C10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AsyncWaitHandle"; using Fn = Fn_get_AsyncWaitHandle; };
    ::System::Threading::WaitHandle* get_AsyncWaitHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::WaitHandle* CallVirtual_get_AsyncWaitHandle() {
        return ::unitysdk::invoke_virtual<::System::Threading::WaitHandle*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CompletedSynchronously = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedSynchronously { static constexpr ::std::uintptr_t rva = 0x211C3D00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CompletedSynchronously"; using Fn = Fn_get_CompletedSynchronously; };
    ::System::Boolean get_CompletedSynchronously(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CompletedSynchronously() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_CompletedSynchronously = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CompletedSynchronously { static constexpr ::std::uintptr_t rva = 0x211C3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CompletedSynchronously"; using Fn = Fn_set_CompletedSynchronously; };
    ::System::Void set_CompletedSynchronously(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOASYNCRESULT_SET_COMPLETEDSYNCHRONOUSLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOASYNCRESULT_SET_COMPLETEDSYNCHRONOUSLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x211C3D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOASYNCRESULT_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOASYNCRESULT_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsCompleted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCompleted { static constexpr ::std::uintptr_t rva = 0x211C3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCompleted"; using Fn = Fn_set_IsCompleted; };
    ::System::Void set_IsCompleted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOASYNCRESULT_SET_ISCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOASYNCRESULT_SET_ISCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOAsyncResult) == 0x30, "IOAsyncResult size mismatch");
static_assert(offsetof(IOAsyncResult, async_callback) == 0x10, "IOAsyncResult.async_callback offset mismatch");
static_assert(offsetof(IOAsyncResult, async_state) == 0x18, "IOAsyncResult.async_state offset mismatch");
static_assert(offsetof(IOAsyncResult, wait_handle) == 0x20, "IOAsyncResult.wait_handle offset mismatch");
static_assert(offsetof(IOAsyncResult, completed_synchronously) == 0x28, "IOAsyncResult.completed_synchronously offset mismatch");
static_assert(offsetof(IOAsyncResult, completed) == 0x29, "IOAsyncResult.completed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
