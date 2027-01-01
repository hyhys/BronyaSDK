#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gc/GCHandle.h"

#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CTOR_OFFSET UNITYSDK_OFFSET(0x211C26B0)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CREATE_OFFSET UNITYSDK_OFFSET(0x211C05E0)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x211C2720)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x211C0A60)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_FLUSH_OFFSET UNITYSDK_OFFSET(0x211C1670)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_READZSTREAM_OFFSET UNITYSDK_OFFSET(0x211C0C10)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_WRITEZSTREAM_OFFSET UNITYSDK_OFFSET(0x211C10C0)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDREAD_OFFSET UNITYSDK_OFFSET(0x211C24F0)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDREAD_OFFSET_2 UNITYSDK_OFFSET(0x211C2AF0)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDWRITE_OFFSET UNITYSDK_OFFSET(0x211C25D0)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDWRITE_OFFSET_2 UNITYSDK_OFFSET(0x211C2C00)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CHECKRESULT_OFFSET UNITYSDK_OFFSET(0x211C2880)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CREATEZSTREAM_OFFSET UNITYSDK_OFFSET(0x211C26C0)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CLOSEZSTREAM_OFFSET UNITYSDK_OFFSET(0x211C2D60)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_FLUSH_OFFSET_2 UNITYSDK_OFFSET(0x211C27D0)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_READZSTREAM_OFFSET_2 UNITYSDK_OFFSET(0x211C28F0)
#define SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_WRITEZSTREAM_OFFSET_2 UNITYSDK_OFFSET(0x211C29D0)

namespace System::IO::Compression {
namespace offsets {
struct DeflateStreamNative_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2720u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_base_stream = 0x10u;
    static constexpr ::std::size_t kField_io_buffer = 0x18u;
    static constexpr ::std::size_t kField_feeder = 0x20u;
    static constexpr ::std::size_t kField_z_stream = 0x28u;
    static constexpr ::std::size_t kField_data = 0x30u;
    static constexpr ::std::size_t kField_disposed = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211C26B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x211C05E0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x211C2720u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x211C0A60u;
    static constexpr ::std::uintptr_t kRva_Flush = 0x211C1670u;
    static constexpr ::std::uintptr_t kRva_ReadZStream = 0x211C0C10u;
    static constexpr ::std::uintptr_t kRva_WriteZStream = 0x211C10C0u;
    static constexpr ::std::uintptr_t kRva_UnmanagedRead = 0x211C24F0u;
    static constexpr ::std::uintptr_t kRva_UnmanagedRead_2 = 0x211C2AF0u;
    static constexpr ::std::uintptr_t kRva_UnmanagedWrite = 0x211C25D0u;
    static constexpr ::std::uintptr_t kRva_UnmanagedWrite_2 = 0x211C2C00u;
    static constexpr ::std::uintptr_t kRva_CheckResult = 0x211C2880u;
    static constexpr ::std::uintptr_t kRva_CreateZStream = 0x211C26C0u;
    static constexpr ::std::uintptr_t kRva_CloseZStream = 0x211C2D60u;
    static constexpr ::std::uintptr_t kRva_Flush_2 = 0x211C27D0u;
    static constexpr ::std::uintptr_t kRva_ReadZStream_2 = 0x211C28F0u;
    static constexpr ::std::uintptr_t kRva_WriteZStream_2 = 0x211C29D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeflateStreamNative_TypeDefinitionIndex = 2720u;
#pragma pack(push, 1)
class DeflateStreamNative : public ::Il2CppObject {
public:
    using UnmanagedReadOrWrite = ::System::IO::Compression::DeflateStreamNative__UnmanagedReadOrWrite;
    using SafeDeflateStreamHandle = ::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle;
    ::System::IO::Stream* base_stream; // 0x10
    ::Il2CppArray<::System::Byte>* io_buffer; // 0x18
    ::System::IO::Compression::DeflateStreamNative__UnmanagedReadOrWrite* feeder; // 0x20
    ::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle* z_stream; // 0x28
    ::System::Runtime::InteropServices::GCHandle data; // 0x30
    ::System::Boolean disposed; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211C26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::System::IO::Compression::DeflateStreamNative* (*)(::System::IO::Stream*, ::System::IO::Compression::CompressionMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x211C05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::IO::Compression::DeflateStreamNative* Create(::System::IO::Stream* a1, ::System::IO::Compression::CompressionMode a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Compression::DeflateStreamNative* (*)(::System::IO::Stream*, ::System::IO::Compression::CompressionMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x211C2720u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x211C0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x211C1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadZStream = ::System::Int32 (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadZStream { static constexpr ::std::uintptr_t rva = 0x211C0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadZStream"; using Fn = Fn_ReadZStream; };
    ::System::Int32 ReadZStream(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_READZSTREAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_READZSTREAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteZStream = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteZStream { static constexpr ::std::uintptr_t rva = 0x211C10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteZStream"; using Fn = Fn_WriteZStream; };
    ::System::Void WriteZStream(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_WRITEZSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_WRITEZSTREAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnmanagedRead = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_UnmanagedRead { static constexpr ::std::uintptr_t rva = 0x211C24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnmanagedRead"; using Fn = Fn_UnmanagedRead; };
    static ::System::Int32 UnmanagedRead(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDREAD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UnmanagedRead_2 = ::System::Int32 (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnmanagedRead_2 { static constexpr ::std::uintptr_t rva = 0x211C2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnmanagedRead"; using Fn = Fn_UnmanagedRead_2; };
    ::System::Int32 UnmanagedRead_2(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDREAD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDREAD_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnmanagedWrite = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_UnmanagedWrite { static constexpr ::std::uintptr_t rva = 0x211C25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnmanagedWrite"; using Fn = Fn_UnmanagedWrite; };
    static ::System::Int32 UnmanagedWrite(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDWRITE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UnmanagedWrite_2 = ::System::Int32 (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnmanagedWrite_2 { static constexpr ::std::uintptr_t rva = 0x211C2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnmanagedWrite"; using Fn = Fn_UnmanagedWrite_2; };
    ::System::Int32 UnmanagedWrite_2(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDWRITE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_UNMANAGEDWRITE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckResult = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckResult { static constexpr ::std::uintptr_t rva = 0x211C2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckResult"; using Fn = Fn_CheckResult; };
    static ::System::Void CheckResult(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CHECKRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CHECKRESULT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateZStream = ::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle* (*)(::System::IO::Compression::CompressionMode, ::System::Boolean, ::System::IO::Compression::DeflateStreamNative__UnmanagedReadOrWrite*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CreateZStream { static constexpr ::std::uintptr_t rva = 0x211C26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateZStream"; using Fn = Fn_CreateZStream; };
    static ::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle* CreateZStream(::System::IO::Compression::CompressionMode a1, ::System::Boolean a2, ::System::IO::Compression::DeflateStreamNative__UnmanagedReadOrWrite* a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CREATEZSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle* (*)(::System::IO::Compression::CompressionMode, ::System::Boolean, ::System::IO::Compression::DeflateStreamNative__UnmanagedReadOrWrite*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CREATEZSTREAM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CloseZStream = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CloseZStream { static constexpr ::std::uintptr_t rva = 0x211C2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseZStream"; using Fn = Fn_CloseZStream; };
    static ::System::Int32 CloseZStream(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CLOSEZSTREAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_CLOSEZSTREAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Flush_2 = ::System::Int32 (*)(::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle*, const ::MethodInfo*);
    struct Hook_Flush_2 { static constexpr ::std::uintptr_t rva = 0x211C27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush_2; };
    static ::System::Int32 Flush_2(::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_FLUSH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_FLUSH_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadZStream_2 = ::System::Int32 (*)(::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadZStream_2 { static constexpr ::std::uintptr_t rva = 0x211C28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadZStream"; using Fn = Fn_ReadZStream_2; };
    static ::System::Int32 ReadZStream_2(::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_READZSTREAM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_READZSTREAM_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteZStream_2 = ::System::Int32 (*)(::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteZStream_2 { static constexpr ::std::uintptr_t rva = 0x211C29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteZStream"; using Fn = Fn_WriteZStream_2; };
    static ::System::Int32 WriteZStream_2(::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_WRITEZSTREAM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IO::Compression::DeflateStreamNative__SafeDeflateStreamHandle*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_COMPRESSION_DEFLATESTREAMNATIVE_WRITEZSTREAM_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeflateStreamNative) == 0x38, "DeflateStreamNative size mismatch");
static_assert(offsetof(DeflateStreamNative, base_stream) == 0x10, "DeflateStreamNative.base_stream offset mismatch");
static_assert(offsetof(DeflateStreamNative, io_buffer) == 0x18, "DeflateStreamNative.io_buffer offset mismatch");
static_assert(offsetof(DeflateStreamNative, feeder) == 0x20, "DeflateStreamNative.feeder offset mismatch");
static_assert(offsetof(DeflateStreamNative, z_stream) == 0x28, "DeflateStreamNative.z_stream offset mismatch");
static_assert(offsetof(DeflateStreamNative, data) == 0x30, "DeflateStreamNative.data offset mismatch");
static_assert(offsetof(DeflateStreamNative, disposed) == 0x34, "DeflateStreamNative.disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO::Compression
