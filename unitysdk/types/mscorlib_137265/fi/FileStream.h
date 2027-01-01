#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/fi/FileAccess.h"
#include "unitysdk/types/mscorlib_137265/st/Stream.h"

#define SYSTEM_IO_FILESTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E21FA50)
#define SYSTEM_IO_FILESTREAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E21FA80)
#define SYSTEM_IO_FILESTREAM_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E21FDE0)
#define SYSTEM_IO_FILESTREAM_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E220580)
#define SYSTEM_IO_FILESTREAM_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1E220650)
#define SYSTEM_IO_FILESTREAM_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x1E220680)
#define SYSTEM_IO_FILESTREAM_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x1E21E280)
#define SYSTEM_IO_FILESTREAM_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x1E2206B0)
#define SYSTEM_IO_FILESTREAM_CTOR_OFFSET_9 UNITYSDK_OFFSET(0x1E2206F0)
#define SYSTEM_IO_FILESTREAM_CTOR_OFFSET_10 UNITYSDK_OFFSET(0x1E220600)
#define SYSTEM_IO_FILESTREAM_CTOR_OFFSET_11 UNITYSDK_OFFSET(0x1E21FE70)
#define SYSTEM_IO_FILESTREAM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E225070)
#define SYSTEM_IO_FILESTREAM_INIT_OFFSET UNITYSDK_OFFSET(0x1E21FBD0)
#define SYSTEM_IO_FILESTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x1E2223B0)
#define SYSTEM_IO_FILESTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x1E2223C0)
#define SYSTEM_IO_FILESTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0x1E2223D0)
#define SYSTEM_IO_FILESTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1E221C70)
#define SYSTEM_IO_FILESTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1E222170)
#define SYSTEM_IO_FILESTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x1E222550)
#define SYSTEM_IO_FILESTREAM_GET_SAFEFILEHANDLE_OFFSET UNITYSDK_OFFSET(0x1E2225B0)
#define SYSTEM_IO_FILESTREAM_EXPOSEHANDLE_OFFSET UNITYSDK_OFFSET(0x1E222250)
#define SYSTEM_IO_FILESTREAM_READBYTE_OFFSET UNITYSDK_OFFSET(0x1E222710)
#define SYSTEM_IO_FILESTREAM_WRITEBYTE_OFFSET UNITYSDK_OFFSET(0x1E222920)
#define SYSTEM_IO_FILESTREAM_READ_OFFSET UNITYSDK_OFFSET(0x1E222A30)
#define SYSTEM_IO_FILESTREAM_READINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E222D20)
#define SYSTEM_IO_FILESTREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x1E222E30)
#define SYSTEM_IO_FILESTREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x1E223160)
#define SYSTEM_IO_FILESTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x1E223550)
#define SYSTEM_IO_FILESTREAM_WRITEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E223800)
#define SYSTEM_IO_FILESTREAM_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x1E223AC0)
#define SYSTEM_IO_FILESTREAM_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x1E223F90)
#define SYSTEM_IO_FILESTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0x1E221FB0)
#define SYSTEM_IO_FILESTREAM_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x1E224340)
#define SYSTEM_IO_FILESTREAM_FLUSH_OFFSET UNITYSDK_OFFSET(0x1E224630)
#define SYSTEM_IO_FILESTREAM_FLUSH_OFFSET_2 UNITYSDK_OFFSET(0x1E224690)
#define SYSTEM_IO_FILESTREAM_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E2247F0)
#define SYSTEM_IO_FILESTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E2248C0)
#define SYSTEM_IO_FILESTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0x1E224C60)
#define SYSTEM_IO_FILESTREAM_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0x1E224D00)
#define SYSTEM_IO_FILESTREAM_READSEGMENT_OFFSET UNITYSDK_OFFSET(0x1E222DF0)
#define SYSTEM_IO_FILESTREAM_WRITESEGMENT_OFFSET UNITYSDK_OFFSET(0x1E223A60)
#define SYSTEM_IO_FILESTREAM_FLUSHBUFFER_OFFSET UNITYSDK_OFFSET(0x1E222610)
#define SYSTEM_IO_FILESTREAM_FLUSHBUFFERIFDIRTY_OFFSET UNITYSDK_OFFSET(0x1E222450)
#define SYSTEM_IO_FILESTREAM_REFILLBUFFER_OFFSET UNITYSDK_OFFSET(0x1E2228F0)
#define SYSTEM_IO_FILESTREAM_READDATA_OFFSET UNITYSDK_OFFSET(0x1E222850)
#define SYSTEM_IO_FILESTREAM_INITBUFFER_OFFSET UNITYSDK_OFFSET(0x1E221D50)
#define SYSTEM_IO_FILESTREAM_GETSECUREFILENAME_OFFSET UNITYSDK_OFFSET(0x1E220EE0)
#define SYSTEM_IO_FILESTREAM_GETSECUREFILENAME_OFFSET_2 UNITYSDK_OFFSET(0x1E220BF0)

namespace System::IO {
namespace offsets {
struct FileStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 717u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_safeHandle = 0x28u;
    static constexpr ::std::size_t kField_buf = 0x30u;
    static constexpr ::std::size_t kField_name = 0x38u;
    static constexpr ::std::size_t kField_buf_dirty = 0x40u;
    static constexpr ::std::size_t kField_owner = 0x41u;
    static constexpr ::std::size_t kField_async = 0x42u;
    static constexpr ::std::size_t kField_anonymous = 0x43u;
    static constexpr ::std::size_t kField_canseek = 0x44u;
    static constexpr ::std::size_t kField_isExposed = 0x45u;
    static constexpr ::std::size_t kField_access_ = 0x48u;
    static constexpr ::std::size_t kField_buf_offset = 0x4Cu;
    static constexpr ::std::size_t kField_buf_length = 0x50u;
    static constexpr ::std::size_t kField_buf_size = 0x54u;
    static constexpr ::std::size_t kField_buf_start = 0x58u;
    static constexpr ::std::size_t kField_append_startpos = 0x60u;
    static constexpr ::std::uint32_t kStatic_buf_recycle_lock = 0x12980u;
    static constexpr ::std::uint32_t kStatic_buf_recycle = 0x12988u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E21FA50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E21FA80u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E21FDE0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E220580u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1E220650u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x1E220680u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x1E21E280u;
    static constexpr ::std::uintptr_t kRva__ctor_8 = 0x1E2206B0u;
    static constexpr ::std::uintptr_t kRva__ctor_9 = 0x1E2206F0u;
    static constexpr ::std::uintptr_t kRva__ctor_10 = 0x1E220600u;
    static constexpr ::std::uintptr_t kRva__ctor_11 = 0x1E21FE70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E225070u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E21FBD0u;
    static constexpr ::std::uintptr_t kRva_get_CanRead = 0x1E2223B0u;
    static constexpr int kSlot_get_CanRead = 7;
    static constexpr ::std::uintptr_t kRva_get_CanWrite = 0x1E2223C0u;
    static constexpr int kSlot_get_CanWrite = 9;
    static constexpr ::std::uintptr_t kRva_get_CanSeek = 0x1E2223D0u;
    static constexpr int kSlot_get_CanSeek = 8;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x1E221C70u;
    static constexpr int kSlot_get_Length = 10;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x1E222170u;
    static constexpr int kSlot_get_Position = 11;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x1E222550u;
    static constexpr int kSlot_set_Position = 12;
    static constexpr ::std::uintptr_t kRva_get_SafeFileHandle = 0x1E2225B0u;
    static constexpr int kSlot_get_SafeFileHandle = 33;
    static constexpr ::std::uintptr_t kRva_ExposeHandle = 0x1E222250u;
    static constexpr ::std::uintptr_t kRva_ReadByte = 0x1E222710u;
    static constexpr int kSlot_ReadByte = 30;
    static constexpr ::std::uintptr_t kRva_WriteByte = 0x1E222920u;
    static constexpr int kSlot_WriteByte = 32;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E222A30u;
    static constexpr int kSlot_Read = 29;
    static constexpr ::std::uintptr_t kRva_ReadInternal = 0x1E222D20u;
    static constexpr ::std::uintptr_t kRva_BeginRead = 0x1E222E30u;
    static constexpr int kSlot_BeginRead = 21;
    static constexpr ::std::uintptr_t kRva_EndRead = 0x1E223160u;
    static constexpr int kSlot_EndRead = 22;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E223550u;
    static constexpr int kSlot_Write = 31;
    static constexpr ::std::uintptr_t kRva_WriteInternal = 0x1E223800u;
    static constexpr ::std::uintptr_t kRva_BeginWrite = 0x1E223AC0u;
    static constexpr int kSlot_BeginWrite = 24;
    static constexpr ::std::uintptr_t kRva_EndWrite = 0x1E223F90u;
    static constexpr int kSlot_EndWrite = 25;
    static constexpr ::std::uintptr_t kRva_Seek = 0x1E221FB0u;
    static constexpr int kSlot_Seek = 27;
    static constexpr ::std::uintptr_t kRva_SetLength = 0x1E224340u;
    static constexpr int kSlot_SetLength = 28;
    static constexpr ::std::uintptr_t kRva_Flush = 0x1E224630u;
    static constexpr int kSlot_Flush = 20;
    static constexpr ::std::uintptr_t kRva_Flush_2 = 0x1E224690u;
    static constexpr int kSlot_Flush_2 = 34;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E2247F0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E2248C0u;
    static constexpr int kSlot_Dispose = 19;
    static constexpr ::std::uintptr_t kRva_ReadAsync = 0x1E224C60u;
    static constexpr int kSlot_ReadAsync = 23;
    static constexpr ::std::uintptr_t kRva_WriteAsync = 0x1E224D00u;
    static constexpr int kSlot_WriteAsync = 26;
    static constexpr ::std::uintptr_t kRva_ReadSegment = 0x1E222DF0u;
    static constexpr ::std::uintptr_t kRva_WriteSegment = 0x1E223A60u;
    static constexpr ::std::uintptr_t kRva_FlushBuffer = 0x1E222610u;
    static constexpr ::std::uintptr_t kRva_FlushBufferIfDirty = 0x1E222450u;
    static constexpr ::std::uintptr_t kRva_RefillBuffer = 0x1E2228F0u;
    static constexpr ::std::uintptr_t kRva_ReadData = 0x1E222850u;
    static constexpr ::std::uintptr_t kRva_InitBuffer = 0x1E221D50u;
    static constexpr ::std::uintptr_t kRva_GetSecureFileName = 0x1E220EE0u;
    static constexpr ::std::uintptr_t kRva_GetSecureFileName_2 = 0x1E220BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileStream_TypeDefinitionIndex = 717u;
#pragma pack(push, 1)
class FileStream : public ::System::IO::Stream {
public:
    using ReadDelegate = ::System::IO::FileStream__ReadDelegate;
    using WriteDelegate = ::System::IO::FileStream__WriteDelegate;
    ::Microsoft::Win32::SafeHandles::SafeFileHandle* safeHandle; // 0x28
    ::Il2CppArray<::System::Byte>* buf; // 0x30
    ::System::String* name; // 0x38
    ::System::Boolean buf_dirty; // 0x40
    ::System::Boolean owner; // 0x41
    ::System::Boolean async; // 0x42
    ::System::Boolean anonymous; // 0x43
    ::System::Boolean canseek; // 0x44
    ::System::Boolean isExposed; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::System::IO::FileAccess access_; // 0x48
    ::System::Int32 buf_offset; // 0x4C
    ::System::Int32 buf_length; // 0x50
    ::System::Int32 buf_size; // 0x54
    ::System::Int64 buf_start; // 0x58
    ::System::Int64 append_startpos; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_buf_recycle_lock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FileStream_TypeDefinitionIndex, 0x12980u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_buf_recycle() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(FileStream_TypeDefinitionIndex, 0x12988u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::IO::FileAccess, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E21FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::IO::FileAccess a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::IO::FileAccess, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IntPtr, ::System::IO::FileAccess, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E21FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IntPtr a1, ::System::IO::FileAccess a2, ::System::Boolean a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::IO::FileAccess, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E21FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::IO::FileMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E220580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::IO::FileMode a2, ::System::IO::FileAccess a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1E220650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::String* a1, ::System::IO::FileMode a2, ::System::IO::FileAccess a3, ::System::IO::FileShare a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x1E220680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::String* a1, ::System::IO::FileMode a2, ::System::IO::FileAccess a3, ::System::IO::FileShare a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x1E21E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::System::String* a1, ::System::IO::FileMode a2, ::System::IO::FileAccess a3, ::System::IO::FileShare a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_CTOR_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_8 = ::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::IO::FileOptions, const ::MethodInfo*);
    struct Hook__ctor_8 { static constexpr ::std::uintptr_t rva = 0x1E2206B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_8; };
    ::System::Void _ctor_8(::System::String* a1, ::System::IO::FileMode a2, ::System::IO::FileAccess a3, ::System::IO::FileShare a4, ::System::Int32 a5, ::System::IO::FileOptions a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_CTOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::IO::FileOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_CTOR_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_9 = ::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::IO::FileOptions, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_9 { static constexpr ::std::uintptr_t rva = 0x1E2206F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_9; };
    ::System::Void _ctor_9(::System::String* a1, ::System::IO::FileMode a2, ::System::IO::FileAccess a3, ::System::IO::FileShare a4, ::System::Int32 a5, ::System::IO::FileOptions a6, ::System::String* a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_CTOR_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::IO::FileOptions, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_CTOR_OFFSET_9);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn__ctor_10 = ::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_10 { static constexpr ::std::uintptr_t rva = 0x1E220600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_10; };
    ::System::Void _ctor_10(::System::String* a1, ::System::IO::FileMode a2, ::System::IO::FileAccess a3, ::System::IO::FileShare a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_CTOR_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_CTOR_OFFSET_10);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_11 = ::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::Boolean, ::System::IO::FileOptions, const ::MethodInfo*);
    struct Hook__ctor_11 { static constexpr ::std::uintptr_t rva = 0x1E21FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_11; };
    ::System::Void _ctor_11(::System::String* a1, ::System::IO::FileMode a2, ::System::IO::FileAccess a3, ::System::IO::FileShare a4, ::System::Int32 a5, ::System::Boolean a6, ::System::IO::FileOptions a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_CTOR_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare, ::System::Int32, ::System::Boolean, ::System::IO::FileOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_CTOR_OFFSET_11);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E225070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeFileHandle*, ::System::IO::FileAccess, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E21FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Microsoft::Win32::SafeHandles::SafeFileHandle* a1, ::System::IO::FileAccess a2, ::System::Boolean a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Microsoft::Win32::SafeHandles::SafeFileHandle*, ::System::IO::FileAccess, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_CanRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRead { static constexpr ::std::uintptr_t rva = 0x1E2223B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CanRead"; using Fn = Fn_get_CanRead; };
    ::System::Boolean get_CanRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_GET_CANREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_GET_CANREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRead() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CanWrite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanWrite { static constexpr ::std::uintptr_t rva = 0x1E2223C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CanWrite"; using Fn = Fn_get_CanWrite; };
    ::System::Boolean get_CanWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_GET_CANWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_GET_CANWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanWrite() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_CanSeek = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSeek { static constexpr ::std::uintptr_t rva = 0x1E2223D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CanSeek"; using Fn = Fn_get_CanSeek; };
    ::System::Boolean get_CanSeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_GET_CANSEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_GET_CANSEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanSeek() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Length = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x1E221C70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int64 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_Length() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Position = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x1E222170u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Int64 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x1E222550u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Position(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_SafeFileHandle = ::Microsoft::Win32::SafeHandles::SafeFileHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SafeFileHandle { static constexpr ::std::uintptr_t rva = 0x1E2225B0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_SafeFileHandle"; using Fn = Fn_get_SafeFileHandle; };
    ::Microsoft::Win32::SafeHandles::SafeFileHandle* get_SafeFileHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_GET_SAFEFILEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::SafeHandles::SafeFileHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_GET_SAFEFILEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Microsoft::Win32::SafeHandles::SafeFileHandle* CallVirtual_get_SafeFileHandle() {
        return ::unitysdk::invoke_virtual<::Microsoft::Win32::SafeHandles::SafeFileHandle*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_ExposeHandle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExposeHandle { static constexpr ::std::uintptr_t rva = 0x1E222250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExposeHandle"; using Fn = Fn_ExposeHandle; };
    ::System::Void ExposeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_EXPOSEHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_EXPOSEHANDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadByte = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ReadByte { static constexpr ::std::uintptr_t rva = 0x1E222710u; static constexpr int slot = 30; static constexpr ::std::string_view name = "ReadByte"; using Fn = Fn_ReadByte; };
    ::System::Int32 ReadByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_READBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_READBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ReadByte() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_WriteByte = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_WriteByte { static constexpr ::std::uintptr_t rva = 0x1E222920u; static constexpr int slot = 32; static constexpr ::std::string_view name = "WriteByte"; using Fn = Fn_WriteByte; };
    ::System::Void WriteByte(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_WRITEBYTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_WRITEBYTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteByte(::System::Byte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E222A30u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3);
    }
    using Fn_ReadInternal = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadInternal { static constexpr ::std::uintptr_t rva = 0x1E222D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInternal"; using Fn = Fn_ReadInternal; };
    ::System::Int32 ReadInternal(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_READINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_READINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginRead = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginRead { static constexpr ::std::uintptr_t rva = 0x1E222E30u; static constexpr int slot = 21; static constexpr ::std::string_view name = "BeginRead"; using Fn = Fn_BeginRead; };
    ::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_BEGINREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_BEGINREAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3, a4, a5);
    }
    using Fn_EndRead = ::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndRead { static constexpr ::std::uintptr_t rva = 0x1E223160u; static constexpr int slot = 22; static constexpr ::std::string_view name = "EndRead"; using Fn = Fn_EndRead; };
    ::System::Int32 EndRead(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_ENDREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_ENDREAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EndRead(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E223550u; static constexpr int slot = 31; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_WRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3);
    }
    using Fn_WriteInternal = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteInternal { static constexpr ::std::uintptr_t rva = 0x1E223800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteInternal"; using Fn = Fn_WriteInternal; };
    ::System::Void WriteInternal(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_WRITEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_WRITEINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginWrite = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginWrite { static constexpr ::std::uintptr_t rva = 0x1E223AC0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "BeginWrite"; using Fn = Fn_BeginWrite; };
    ::System::IAsyncResult* BeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_BEGINWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_BEGINWRITE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3, a4, a5);
    }
    using Fn_EndWrite = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndWrite { static constexpr ::std::uintptr_t rva = 0x1E223F90u; static constexpr int slot = 25; static constexpr ::std::string_view name = "EndWrite"; using Fn = Fn_EndWrite; };
    ::System::Void EndWrite(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_ENDWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_ENDWRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndWrite(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_Seek = ::System::Int64 (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*);
    struct Hook_Seek { static constexpr ::std::uintptr_t rva = 0x1E221FB0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Seek"; using Fn = Fn_Seek; };
    ::System::Int64 Seek(::System::Int64 a1, ::System::IO::SeekOrigin a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_SEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_SEEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int64 CallVirtual_Seek(::System::Int64 a1, ::System::IO::SeekOrigin a2) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_SetLength = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetLength { static constexpr ::std::uintptr_t rva = 0x1E224340u; static constexpr int slot = 28; static constexpr ::std::string_view name = "SetLength"; using Fn = Fn_SetLength; };
    ::System::Void SetLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_SETLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_SETLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLength(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x1E224630u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Flush_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Flush_2 { static constexpr ::std::uintptr_t rva = 0x1E224690u; static constexpr int slot = 34; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush_2; };
    ::System::Void Flush_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_FLUSH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_FLUSH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E2247F0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E2248C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_ReadAsync = ::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ReadAsync { static constexpr ::std::uintptr_t rva = 0x1E224C60u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ReadAsync"; using Fn = Fn_ReadAsync; };
    ::Il2CppObject* ReadAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_READASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_READASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3, a4);
    }
    using Fn_WriteAsync = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WriteAsync { static constexpr ::std::uintptr_t rva = 0x1E224D00u; static constexpr int slot = 26; static constexpr ::std::string_view name = "WriteAsync"; using Fn = Fn_WriteAsync; };
    ::System::Threading::Tasks::Task* WriteAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_WRITEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_WRITEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Threading::Tasks::Task* CallVirtual_WriteAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4) {
        return ::unitysdk::invoke_virtual<::System::Threading::Tasks::Task*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3, a4);
    }
    using Fn_ReadSegment = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadSegment { static constexpr ::std::uintptr_t rva = 0x1E222DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadSegment"; using Fn = Fn_ReadSegment; };
    ::System::Int32 ReadSegment(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_READSEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_READSEGMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteSegment = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteSegment { static constexpr ::std::uintptr_t rva = 0x1E223A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteSegment"; using Fn = Fn_WriteSegment; };
    ::System::Int32 WriteSegment(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_WRITESEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_WRITESEGMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FlushBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushBuffer { static constexpr ::std::uintptr_t rva = 0x1E222610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushBuffer"; using Fn = Fn_FlushBuffer; };
    ::System::Void FlushBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_FLUSHBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_FLUSHBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FlushBufferIfDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushBufferIfDirty { static constexpr ::std::uintptr_t rva = 0x1E222450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushBufferIfDirty"; using Fn = Fn_FlushBufferIfDirty; };
    ::System::Void FlushBufferIfDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_FLUSHBUFFERIFDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_FLUSHBUFFERIFDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefillBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefillBuffer { static constexpr ::std::uintptr_t rva = 0x1E2228F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefillBuffer"; using Fn = Fn_RefillBuffer; };
    ::System::Void RefillBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_REFILLBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_REFILLBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadData = ::System::Int32 (*)(void*, ::System::Runtime::InteropServices::SafeHandle*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadData { static constexpr ::std::uintptr_t rva = 0x1E222850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadData"; using Fn = Fn_ReadData; };
    ::System::Int32 ReadData(::System::Runtime::InteropServices::SafeHandle* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_READDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Runtime::InteropServices::SafeHandle*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_READDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InitBuffer = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitBuffer { static constexpr ::std::uintptr_t rva = 0x1E221D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBuffer"; using Fn = Fn_InitBuffer; };
    ::System::Void InitBuffer(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_INITBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_INITBUFFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSecureFileName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetSecureFileName { static constexpr ::std::uintptr_t rva = 0x1E220EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecureFileName"; using Fn = Fn_GetSecureFileName; };
    ::System::String* GetSecureFileName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_GETSECUREFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_GETSECUREFILENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSecureFileName_2 = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSecureFileName_2 { static constexpr ::std::uintptr_t rva = 0x1E220BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecureFileName"; using Fn = Fn_GetSecureFileName_2; };
    ::System::String* GetSecureFileName_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_FILESTREAM_GETSECUREFILENAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_FILESTREAM_GETSECUREFILENAME_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileStream) == 0x68, "FileStream size mismatch");
static_assert(offsetof(FileStream, safeHandle) == 0x28, "FileStream.safeHandle offset mismatch");
static_assert(offsetof(FileStream, buf) == 0x30, "FileStream.buf offset mismatch");
static_assert(offsetof(FileStream, name) == 0x38, "FileStream.name offset mismatch");
static_assert(offsetof(FileStream, buf_dirty) == 0x40, "FileStream.buf_dirty offset mismatch");
static_assert(offsetof(FileStream, owner) == 0x41, "FileStream.owner offset mismatch");
static_assert(offsetof(FileStream, async) == 0x42, "FileStream.async offset mismatch");
static_assert(offsetof(FileStream, anonymous) == 0x43, "FileStream.anonymous offset mismatch");
static_assert(offsetof(FileStream, canseek) == 0x44, "FileStream.canseek offset mismatch");
static_assert(offsetof(FileStream, isExposed) == 0x45, "FileStream.isExposed offset mismatch");
static_assert(offsetof(FileStream, access_) == 0x48, "FileStream.access_ offset mismatch");
static_assert(offsetof(FileStream, buf_offset) == 0x4C, "FileStream.buf_offset offset mismatch");
static_assert(offsetof(FileStream, buf_length) == 0x50, "FileStream.buf_length offset mismatch");
static_assert(offsetof(FileStream, buf_size) == 0x54, "FileStream.buf_size offset mismatch");
static_assert(offsetof(FileStream, buf_start) == 0x58, "FileStream.buf_start offset mismatch");
static_assert(offsetof(FileStream, append_startpos) == 0x60, "FileStream.append_startpos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
