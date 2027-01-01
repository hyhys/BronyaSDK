#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_FILESTREAMASYNCRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E223E40)
#define SYSTEM_IO_FILESTREAMASYNCRESULT_CBWRAPPER_OFFSET UNITYSDK_OFFSET(0x1E2251E0)
#define SYSTEM_IO_FILESTREAMASYNCRESULT_GET_ASYNCSTATE_OFFSET UNITYSDK_OFFSET(0x1E225280)
#define SYSTEM_IO_FILESTREAMASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x1E225290)
#define SYSTEM_IO_FILESTREAMASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x1E2252A0)
#define SYSTEM_IO_FILESTREAMASYNCRESULT_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1E2252B0)

namespace System::IO {
namespace offsets {
struct FileStreamAsyncResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 720u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_state = 0x10u;
    static constexpr ::std::size_t kField_realcb = 0x18u;
    static constexpr ::std::size_t kField_cb = 0x20u;
    static constexpr ::std::size_t kField_wh = 0x28u;
    static constexpr ::std::size_t kField_OriginalCount = 0x30u;
    static constexpr ::std::size_t kField_completedSynch = 0x34u;
    static constexpr ::std::size_t kField_completed = 0x35u;
    static constexpr ::std::size_t kField_Count = 0x38u;
    static constexpr ::std::size_t kField_BytesRead = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E223E40u;
    static constexpr ::std::uintptr_t kRva_CBWrapper = 0x1E2251E0u;
    static constexpr ::std::uintptr_t kRva_get_AsyncState = 0x1E225280u;
    static constexpr int kSlot_get_AsyncState = 6;
    static constexpr ::std::uintptr_t kRva_get_CompletedSynchronously = 0x1E225290u;
    static constexpr int kSlot_get_CompletedSynchronously = 7;
    static constexpr ::std::uintptr_t kRva_get_AsyncWaitHandle = 0x1E2252A0u;
    static constexpr int kSlot_get_AsyncWaitHandle = 5;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x1E2252B0u;
    static constexpr int kSlot_get_IsCompleted = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileStreamAsyncResult_TypeDefinitionIndex = 720u;
#pragma pack(push, 1)
class FileStreamAsyncResult : public ::Il2CppObject {
public:
    ::Il2CppObject* state; // 0x10
    ::System::AsyncCallback* realcb; // 0x18
    ::System::AsyncCallback* cb; // 0x20
    ::System::Threading::ManualResetEvent* wh; // 0x28
    ::System::Int32 OriginalCount; // 0x30
    ::System::Boolean completedSynch; // 0x34
    ::System::Boolean completed; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Int32 Count; // 0x38
    ::System::Int32 BytesRead; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E223E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAMASYNCRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAMASYNCRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBWrapper = ::System::Void (*)(::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_CBWrapper { static constexpr ::std::uintptr_t rva = 0x1E2251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBWrapper"; using Fn = Fn_CBWrapper; };
    static ::System::Void CBWrapper(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAMASYNCRESULT_CBWRAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAMASYNCRESULT_CBWRAPPER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AsyncState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncState { static constexpr ::std::uintptr_t rva = 0x1E225280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AsyncState"; using Fn = Fn_get_AsyncState; };
    ::Il2CppObject* get_AsyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAMASYNCRESULT_GET_ASYNCSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAMASYNCRESULT_GET_ASYNCSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AsyncState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CompletedSynchronously = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedSynchronously { static constexpr ::std::uintptr_t rva = 0x1E225290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CompletedSynchronously"; using Fn = Fn_get_CompletedSynchronously; };
    ::System::Boolean get_CompletedSynchronously(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAMASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAMASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CompletedSynchronously() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_AsyncWaitHandle = ::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncWaitHandle { static constexpr ::std::uintptr_t rva = 0x1E2252A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AsyncWaitHandle"; using Fn = Fn_get_AsyncWaitHandle; };
    ::System::Threading::WaitHandle* get_AsyncWaitHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAMASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAMASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::WaitHandle* CallVirtual_get_AsyncWaitHandle() {
        return ::unitysdk::invoke_virtual<::System::Threading::WaitHandle*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x1E2252B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAMASYNCRESULT_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAMASYNCRESULT_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileStreamAsyncResult) == 0x40, "FileStreamAsyncResult size mismatch");
static_assert(offsetof(FileStreamAsyncResult, state) == 0x10, "FileStreamAsyncResult.state offset mismatch");
static_assert(offsetof(FileStreamAsyncResult, realcb) == 0x18, "FileStreamAsyncResult.realcb offset mismatch");
static_assert(offsetof(FileStreamAsyncResult, cb) == 0x20, "FileStreamAsyncResult.cb offset mismatch");
static_assert(offsetof(FileStreamAsyncResult, wh) == 0x28, "FileStreamAsyncResult.wh offset mismatch");
static_assert(offsetof(FileStreamAsyncResult, OriginalCount) == 0x30, "FileStreamAsyncResult.OriginalCount offset mismatch");
static_assert(offsetof(FileStreamAsyncResult, completedSynch) == 0x34, "FileStreamAsyncResult.completedSynch offset mismatch");
static_assert(offsetof(FileStreamAsyncResult, completed) == 0x35, "FileStreamAsyncResult.completed offset mismatch");
static_assert(offsetof(FileStreamAsyncResult, Count) == 0x38, "FileStreamAsyncResult.Count offset mismatch");
static_assert(offsetof(FileStreamAsyncResult, BytesRead) == 0x3C, "FileStreamAsyncResult.BytesRead offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
