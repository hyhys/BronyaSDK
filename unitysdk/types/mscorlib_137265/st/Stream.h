#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"

#define SYSTEM_IO_STREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E21FBB0)
#define SYSTEM_IO_STREAM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E22EDF0)
#define SYSTEM_IO_STREAM_ENSUREASYNCACTIVESEMAPHOREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1E22C7F0)
#define SYSTEM_IO_STREAM_GET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1E22C920)
#define SYSTEM_IO_STREAM_SET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1E22C9F0)
#define SYSTEM_IO_STREAM_GET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x1E22CA50)
#define SYSTEM_IO_STREAM_SET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x1E22CAB0)
#define SYSTEM_IO_STREAM_COPYTOASYNC_OFFSET UNITYSDK_OFFSET(0x1E22CB10)
#define SYSTEM_IO_STREAM_COPYTOASYNC_OFFSET_2 UNITYSDK_OFFSET(0x1E22CC70)
#define SYSTEM_IO_STREAM_COPYTOASYNC_OFFSET_3 UNITYSDK_OFFSET(0x1E227520)
#define SYSTEM_IO_STREAM_COPYTOASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E22CD30)
#define SYSTEM_IO_STREAM_COPYTO_OFFSET UNITYSDK_OFFSET(0x1E22CEB0)
#define SYSTEM_IO_STREAM_INTERNALCOPYTO_OFFSET UNITYSDK_OFFSET(0x1E22D2F0)
#define SYSTEM_IO_STREAM_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E22D4E0)
#define SYSTEM_IO_STREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E22D5C0)
#define SYSTEM_IO_STREAM_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E226020)
#define SYSTEM_IO_STREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x1E2230C0)
#define SYSTEM_IO_STREAM_BEGINREADINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E22D640)
#define SYSTEM_IO_STREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x1E223320)
#define SYSTEM_IO_STREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0x1E224CB0)
#define SYSTEM_IO_STREAM_BEGINENDREADASYNC_OFFSET UNITYSDK_OFFSET(0x1E22E010)
#define SYSTEM_IO_STREAM_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x1E223E20)
#define SYSTEM_IO_STREAM_BEGINWRITEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E22E1F0)
#define SYSTEM_IO_STREAM_RUNREADWRITETASKWHENREADY_OFFSET UNITYSDK_OFFSET(0x1E22DCD0)
#define SYSTEM_IO_STREAM_RUNREADWRITETASK_OFFSET UNITYSDK_OFFSET(0x1E22DF90)
#define SYSTEM_IO_STREAM_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x1E224150)
#define SYSTEM_IO_STREAM_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0x1E22E700)
#define SYSTEM_IO_STREAM_WRITEASYNC_OFFSET_2 UNITYSDK_OFFSET(0x1E224D50)
#define SYSTEM_IO_STREAM_BEGINENDWRITEASYNC_OFFSET UNITYSDK_OFFSET(0x1E22E7D0)
#define SYSTEM_IO_STREAM_READBYTE_OFFSET UNITYSDK_OFFSET(0x1E22E9B0)
#define SYSTEM_IO_STREAM_WRITEBYTE_OFFSET UNITYSDK_OFFSET(0x1E22EA80)
#define SYSTEM_IO_STREAM_BLOCKINGBEGINREAD_OFFSET UNITYSDK_OFFSET(0x1E22DA00)
#define SYSTEM_IO_STREAM_BLOCKINGENDREAD_OFFSET UNITYSDK_OFFSET(0x1E22E000)
#define SYSTEM_IO_STREAM_BLOCKINGBEGINWRITE_OFFSET UNITYSDK_OFFSET(0x1E22E540)
#define SYSTEM_IO_STREAM_BLOCKINGENDWRITE_OFFSET UNITYSDK_OFFSET(0x1E22E6F0)

namespace System::IO {
namespace offsets {
struct Stream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 684u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__activeReadWriteTask = 0x18u;
    static constexpr ::std::size_t kField__asyncActiveSemaphore = 0x20u;
    static constexpr ::std::uint32_t kStatic_Null = 0x90D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E21FBB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E22EDF0u;
    static constexpr ::std::uintptr_t kRva_EnsureAsyncActiveSemaphoreInitialized = 0x1E22C7F0u;
    static constexpr ::std::uintptr_t kRva_get_ReadTimeout = 0x1E22C920u;
    static constexpr int kSlot_get_ReadTimeout = 13;
    static constexpr ::std::uintptr_t kRva_set_ReadTimeout = 0x1E22C9F0u;
    static constexpr int kSlot_set_ReadTimeout = 14;
    static constexpr ::std::uintptr_t kRva_get_WriteTimeout = 0x1E22CA50u;
    static constexpr int kSlot_get_WriteTimeout = 15;
    static constexpr ::std::uintptr_t kRva_set_WriteTimeout = 0x1E22CAB0u;
    static constexpr int kSlot_set_WriteTimeout = 16;
    static constexpr ::std::uintptr_t kRva_CopyToAsync = 0x1E22CB10u;
    static constexpr ::std::uintptr_t kRva_CopyToAsync_2 = 0x1E22CC70u;
    static constexpr ::std::uintptr_t kRva_CopyToAsync_3 = 0x1E227520u;
    static constexpr int kSlot_CopyToAsync_3 = 17;
    static constexpr ::std::uintptr_t kRva_CopyToAsyncInternal = 0x1E22CD30u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1E22CEB0u;
    static constexpr ::std::uintptr_t kRva_InternalCopyTo = 0x1E22D2F0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E22D4E0u;
    static constexpr int kSlot_Close = 18;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E22D5C0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E226020u;
    static constexpr int kSlot_Dispose_2 = 19;
    static constexpr ::std::uintptr_t kRva_BeginRead = 0x1E2230C0u;
    static constexpr int kSlot_BeginRead = 21;
    static constexpr ::std::uintptr_t kRva_BeginReadInternal = 0x1E22D640u;
    static constexpr ::std::uintptr_t kRva_EndRead = 0x1E223320u;
    static constexpr int kSlot_EndRead = 22;
    static constexpr ::std::uintptr_t kRva_ReadAsync = 0x1E224CB0u;
    static constexpr int kSlot_ReadAsync = 23;
    static constexpr ::std::uintptr_t kRva_BeginEndReadAsync = 0x1E22E010u;
    static constexpr ::std::uintptr_t kRva_BeginWrite = 0x1E223E20u;
    static constexpr int kSlot_BeginWrite = 24;
    static constexpr ::std::uintptr_t kRva_BeginWriteInternal = 0x1E22E1F0u;
    static constexpr ::std::uintptr_t kRva_RunReadWriteTaskWhenReady = 0x1E22DCD0u;
    static constexpr ::std::uintptr_t kRva_RunReadWriteTask = 0x1E22DF90u;
    static constexpr ::std::uintptr_t kRva_EndWrite = 0x1E224150u;
    static constexpr int kSlot_EndWrite = 25;
    static constexpr ::std::uintptr_t kRva_WriteAsync = 0x1E22E700u;
    static constexpr ::std::uintptr_t kRva_WriteAsync_2 = 0x1E224D50u;
    static constexpr int kSlot_WriteAsync_2 = 26;
    static constexpr ::std::uintptr_t kRva_BeginEndWriteAsync = 0x1E22E7D0u;
    static constexpr ::std::uintptr_t kRva_ReadByte = 0x1E22E9B0u;
    static constexpr int kSlot_ReadByte = 30;
    static constexpr ::std::uintptr_t kRva_WriteByte = 0x1E22EA80u;
    static constexpr int kSlot_WriteByte = 32;
    static constexpr ::std::uintptr_t kRva_BlockingBeginRead = 0x1E22DA00u;
    static constexpr ::std::uintptr_t kRva_BlockingEndRead = 0x1E22E000u;
    static constexpr ::std::uintptr_t kRva_BlockingBeginWrite = 0x1E22E540u;
    static constexpr ::std::uintptr_t kRva_BlockingEndWrite = 0x1E22E6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stream_TypeDefinitionIndex = 684u;
#pragma pack(push, 1)
class Stream : public ::System::MarshalByRefObject {
public:
    using ReadWriteParameters = ::System::IO::Stream__ReadWriteParameters;
    using ReadWriteTask = ::System::IO::Stream__ReadWriteTask;
    using NullStream = ::System::IO::Stream__NullStream;
    using SynchronousAsyncResult = ::System::IO::Stream__SynchronousAsyncResult;
    using u_u_c = ::System::IO::Stream__u_u_c;
    using m_CopyToAsyncInternal_d_u_27 = ::System::IO::Stream__m_CopyToAsyncInternal_d_u_27;
    ::System::IO::Stream__ReadWriteTask* _activeReadWriteTask; // 0x18
    ::System::Threading::SemaphoreSlim* _asyncActiveSemaphore; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IO::Stream** StaticGet_Null() noexcept {
        return reinterpret_cast<::System::IO::Stream**>(::Il2CppClass::GetStaticFieldFromIndex(Stream_TypeDefinitionIndex, 0x90D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E21FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E22EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EnsureAsyncActiveSemaphoreInitialized = ::System::Threading::SemaphoreSlim* (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureAsyncActiveSemaphoreInitialized { static constexpr ::std::uintptr_t rva = 0x1E22C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureAsyncActiveSemaphoreInitialized"; using Fn = Fn_EnsureAsyncActiveSemaphoreInitialized; };
    ::System::Threading::SemaphoreSlim* EnsureAsyncActiveSemaphoreInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_ENSUREASYNCACTIVESEMAPHOREINITIALIZED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SemaphoreSlim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_ENSUREASYNCACTIVESEMAPHOREINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReadTimeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadTimeout { static constexpr ::std::uintptr_t rva = 0x1E22C920u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ReadTimeout"; using Fn = Fn_get_ReadTimeout; };
    ::System::Int32 get_ReadTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_GET_READTIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_GET_READTIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ReadTimeout() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_ReadTimeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReadTimeout { static constexpr ::std::uintptr_t rva = 0x1E22C9F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_ReadTimeout"; using Fn = Fn_set_ReadTimeout; };
    ::System::Void set_ReadTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_SET_READTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_SET_READTIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ReadTimeout(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_WriteTimeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteTimeout { static constexpr ::std::uintptr_t rva = 0x1E22CA50u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_WriteTimeout"; using Fn = Fn_get_WriteTimeout; };
    ::System::Int32 get_WriteTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_GET_WRITETIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_GET_WRITETIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_WriteTimeout() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_WriteTimeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WriteTimeout { static constexpr ::std::uintptr_t rva = 0x1E22CAB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_WriteTimeout"; using Fn = Fn_set_WriteTimeout; };
    ::System::Void set_WriteTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_SET_WRITETIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_SET_WRITETIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_WriteTimeout(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_CopyToAsync = ::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_CopyToAsync { static constexpr ::std::uintptr_t rva = 0x1E22CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyToAsync"; using Fn = Fn_CopyToAsync; };
    ::System::Threading::Tasks::Task* CopyToAsync(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_COPYTOASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_COPYTOASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyToAsync_2 = ::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyToAsync_2 { static constexpr ::std::uintptr_t rva = 0x1E22CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyToAsync"; using Fn = Fn_CopyToAsync_2; };
    ::System::Threading::Tasks::Task* CopyToAsync_2(::System::IO::Stream* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_COPYTOASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_COPYTOASYNC_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CopyToAsync_3 = ::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CopyToAsync_3 { static constexpr ::std::uintptr_t rva = 0x1E227520u; static constexpr int slot = 17; static constexpr ::std::string_view name = "CopyToAsync"; using Fn = Fn_CopyToAsync_3; };
    ::System::Threading::Tasks::Task* CopyToAsync_3(::System::IO::Stream* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_COPYTOASYNC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_COPYTOASYNC_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Threading::Tasks::Task* CallVirtual_CopyToAsync_3(::System::IO::Stream* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::System::Threading::Tasks::Task*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_CopyToAsyncInternal = ::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CopyToAsyncInternal { static constexpr ::std::uintptr_t rva = 0x1E22CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyToAsyncInternal"; using Fn = Fn_CopyToAsyncInternal; };
    ::System::Threading::Tasks::Task* CopyToAsyncInternal(::System::IO::Stream* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_COPYTOASYNCINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_COPYTOASYNCINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1E22CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalCopyTo = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalCopyTo { static constexpr ::std::uintptr_t rva = 0x1E22D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCopyTo"; using Fn = Fn_InternalCopyTo; };
    ::System::Void InternalCopyTo(::System::IO::Stream* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_INTERNALCOPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_INTERNALCOPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E22D4E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E22D5C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E226020u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_BeginRead = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginRead { static constexpr ::std::uintptr_t rva = 0x1E2230C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "BeginRead"; using Fn = Fn_BeginRead; };
    ::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_BEGINREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_BEGINREAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3, a4, a5);
    }
    using Fn_BeginReadInternal = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BeginReadInternal { static constexpr ::std::uintptr_t rva = 0x1E22D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginReadInternal"; using Fn = Fn_BeginReadInternal; };
    ::System::IAsyncResult* BeginReadInternal(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_BEGINREADINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_BEGINREADINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EndRead = ::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndRead { static constexpr ::std::uintptr_t rva = 0x1E223320u; static constexpr int slot = 22; static constexpr ::std::string_view name = "EndRead"; using Fn = Fn_EndRead; };
    ::System::Int32 EndRead(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_ENDREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_ENDREAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EndRead(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_ReadAsync = ::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ReadAsync { static constexpr ::std::uintptr_t rva = 0x1E224CB0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ReadAsync"; using Fn = Fn_ReadAsync; };
    ::Il2CppObject* ReadAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_READASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_READASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3, a4);
    }
    using Fn_BeginEndReadAsync = ::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BeginEndReadAsync { static constexpr ::std::uintptr_t rva = 0x1E22E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginEndReadAsync"; using Fn = Fn_BeginEndReadAsync; };
    ::Il2CppObject* BeginEndReadAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_BEGINENDREADASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_BEGINENDREADASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginWrite = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginWrite { static constexpr ::std::uintptr_t rva = 0x1E223E20u; static constexpr int slot = 24; static constexpr ::std::string_view name = "BeginWrite"; using Fn = Fn_BeginWrite; };
    ::System::IAsyncResult* BeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_BEGINWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_BEGINWRITE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3, a4, a5);
    }
    using Fn_BeginWriteInternal = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BeginWriteInternal { static constexpr ::std::uintptr_t rva = 0x1E22E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginWriteInternal"; using Fn = Fn_BeginWriteInternal; };
    ::System::IAsyncResult* BeginWriteInternal(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_BEGINWRITEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_BEGINWRITEINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RunReadWriteTaskWhenReady = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::IO::Stream__ReadWriteTask*, const ::MethodInfo*);
    struct Hook_RunReadWriteTaskWhenReady { static constexpr ::std::uintptr_t rva = 0x1E22DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunReadWriteTaskWhenReady"; using Fn = Fn_RunReadWriteTaskWhenReady; };
    ::System::Void RunReadWriteTaskWhenReady(::System::Threading::Tasks::Task* a1, ::System::IO::Stream__ReadWriteTask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_RUNREADWRITETASKWHENREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::IO::Stream__ReadWriteTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_RUNREADWRITETASKWHENREADY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RunReadWriteTask = ::System::Void (*)(void*, ::System::IO::Stream__ReadWriteTask*, const ::MethodInfo*);
    struct Hook_RunReadWriteTask { static constexpr ::std::uintptr_t rva = 0x1E22DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunReadWriteTask"; using Fn = Fn_RunReadWriteTask; };
    ::System::Void RunReadWriteTask(::System::IO::Stream__ReadWriteTask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_RUNREADWRITETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream__ReadWriteTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_RUNREADWRITETASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndWrite = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndWrite { static constexpr ::std::uintptr_t rva = 0x1E224150u; static constexpr int slot = 25; static constexpr ::std::string_view name = "EndWrite"; using Fn = Fn_EndWrite; };
    ::System::Void EndWrite(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_ENDWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_ENDWRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndWrite(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_WriteAsync = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteAsync { static constexpr ::std::uintptr_t rva = 0x1E22E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAsync"; using Fn = Fn_WriteAsync; };
    ::System::Threading::Tasks::Task* WriteAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_WRITEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_WRITEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteAsync_2 = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WriteAsync_2 { static constexpr ::std::uintptr_t rva = 0x1E224D50u; static constexpr int slot = 26; static constexpr ::std::string_view name = "WriteAsync"; using Fn = Fn_WriteAsync_2; };
    ::System::Threading::Tasks::Task* WriteAsync_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_WRITEASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_WRITEASYNC_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Threading::Tasks::Task* CallVirtual_WriteAsync_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4) {
        return ::unitysdk::invoke_virtual<::System::Threading::Tasks::Task*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3, a4);
    }
    using Fn_BeginEndWriteAsync = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BeginEndWriteAsync { static constexpr ::std::uintptr_t rva = 0x1E22E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginEndWriteAsync"; using Fn = Fn_BeginEndWriteAsync; };
    ::System::Threading::Tasks::Task* BeginEndWriteAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_BEGINENDWRITEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_BEGINENDWRITEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadByte = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadByte { static constexpr ::std::uintptr_t rva = 0x1E22E9B0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "ReadByte"; using Fn = Fn_ReadByte; };
    ::System::Int32 ReadByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_READBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_READBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ReadByte() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_WriteByte = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_WriteByte { static constexpr ::std::uintptr_t rva = 0x1E22EA80u; static constexpr int slot = 32; static constexpr ::std::string_view name = "WriteByte"; using Fn = Fn_WriteByte; };
    ::System::Void WriteByte(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_WRITEBYTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_WRITEBYTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteByte(::System::Byte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_BlockingBeginRead = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BlockingBeginRead { static constexpr ::std::uintptr_t rva = 0x1E22DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockingBeginRead"; using Fn = Fn_BlockingBeginRead; };
    ::System::IAsyncResult* BlockingBeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_BLOCKINGBEGINREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_BLOCKINGBEGINREAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BlockingEndRead = ::System::Int32 (*)(::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_BlockingEndRead { static constexpr ::std::uintptr_t rva = 0x1E22E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockingEndRead"; using Fn = Fn_BlockingEndRead; };
    static ::System::Int32 BlockingEndRead(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_BLOCKINGENDREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_BLOCKINGENDREAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BlockingBeginWrite = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BlockingBeginWrite { static constexpr ::std::uintptr_t rva = 0x1E22E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockingBeginWrite"; using Fn = Fn_BlockingBeginWrite; };
    ::System::IAsyncResult* BlockingBeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_BLOCKINGBEGINWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_BLOCKINGBEGINWRITE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BlockingEndWrite = ::System::Void (*)(::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_BlockingEndWrite { static constexpr ::std::uintptr_t rva = 0x1E22E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockingEndWrite"; using Fn = Fn_BlockingEndWrite; };
    static ::System::Void BlockingEndWrite(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_BLOCKINGENDWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_BLOCKINGENDWRITE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Stream) == 0x28, "Stream size mismatch");
static_assert(offsetof(Stream, _activeReadWriteTask) == 0x18, "Stream._activeReadWriteTask offset mismatch");
static_assert(offsetof(Stream, _asyncActiveSemaphore) == 0x20, "Stream._asyncActiveSemaphore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
