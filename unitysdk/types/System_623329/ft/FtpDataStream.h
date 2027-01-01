#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/Stream.h"

#define SYSTEM_NET_FTPDATASTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x211ED220)
#define SYSTEM_NET_FTPDATASTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x211ED2C0)
#define SYSTEM_NET_FTPDATASTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x211ED2D0)
#define SYSTEM_NET_FTPDATASTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0x211ED2E0)
#define SYSTEM_NET_FTPDATASTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x211ED2F0)
#define SYSTEM_NET_FTPDATASTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x211ED340)
#define SYSTEM_NET_FTPDATASTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x211ED390)
#define SYSTEM_NET_FTPDATASTREAM_CLOSE_OFFSET UNITYSDK_OFFSET(0x211ED3E0)
#define SYSTEM_NET_FTPDATASTREAM_FLUSH_OFFSET UNITYSDK_OFFSET(0x211ED4D0)
#define SYSTEM_NET_FTPDATASTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0x211ED4E0)
#define SYSTEM_NET_FTPDATASTREAM_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x211ED530)
#define SYSTEM_NET_FTPDATASTREAM_READINTERNAL_OFFSET UNITYSDK_OFFSET(0x211ED580)
#define SYSTEM_NET_FTPDATASTREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x211EDA90)
#define SYSTEM_NET_FTPDATASTREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x211EDD90)
#define SYSTEM_NET_FTPDATASTREAM_READ_OFFSET UNITYSDK_OFFSET(0x211EDF70)
#define SYSTEM_NET_FTPDATASTREAM_WRITEINTERNAL_OFFSET UNITYSDK_OFFSET(0x211EE290)
#define SYSTEM_NET_FTPDATASTREAM_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x211EE4C0)
#define SYSTEM_NET_FTPDATASTREAM_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x211EE730)
#define SYSTEM_NET_FTPDATASTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x211EE8D0)
#define SYSTEM_NET_FTPDATASTREAM_FINALIZE_OFFSET UNITYSDK_OFFSET(0x211EEBF0)
#define SYSTEM_NET_FTPDATASTREAM_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x211EEC60)
#define SYSTEM_NET_FTPDATASTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x211ED3F0)
#define SYSTEM_NET_FTPDATASTREAM_CHECKDISPOSED_OFFSET UNITYSDK_OFFSET(0x211EDC80)

namespace System::Net {
namespace offsets {
struct FtpDataStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2838u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_networkStream = 0x28u;
    static constexpr ::std::size_t kField_request = 0x30u;
    static constexpr ::std::size_t kField_isRead = 0x38u;
    static constexpr ::std::size_t kField_disposed = 0x39u;
    static constexpr ::std::size_t kField_totalRead = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211ED220u;
    static constexpr ::std::uintptr_t kRva_get_CanRead = 0x211ED2C0u;
    static constexpr int kSlot_get_CanRead = 7;
    static constexpr ::std::uintptr_t kRva_get_CanWrite = 0x211ED2D0u;
    static constexpr int kSlot_get_CanWrite = 9;
    static constexpr ::std::uintptr_t kRva_get_CanSeek = 0x211ED2E0u;
    static constexpr int kSlot_get_CanSeek = 8;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x211ED2F0u;
    static constexpr int kSlot_get_Length = 10;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x211ED340u;
    static constexpr int kSlot_get_Position = 11;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x211ED390u;
    static constexpr int kSlot_set_Position = 12;
    static constexpr ::std::uintptr_t kRva_Close = 0x211ED3E0u;
    static constexpr int kSlot_Close = 18;
    static constexpr ::std::uintptr_t kRva_Flush = 0x211ED4D0u;
    static constexpr int kSlot_Flush = 20;
    static constexpr ::std::uintptr_t kRva_Seek = 0x211ED4E0u;
    static constexpr int kSlot_Seek = 27;
    static constexpr ::std::uintptr_t kRva_SetLength = 0x211ED530u;
    static constexpr int kSlot_SetLength = 28;
    static constexpr ::std::uintptr_t kRva_ReadInternal = 0x211ED580u;
    static constexpr ::std::uintptr_t kRva_BeginRead = 0x211EDA90u;
    static constexpr int kSlot_BeginRead = 21;
    static constexpr ::std::uintptr_t kRva_EndRead = 0x211EDD90u;
    static constexpr int kSlot_EndRead = 22;
    static constexpr ::std::uintptr_t kRva_Read = 0x211EDF70u;
    static constexpr int kSlot_Read = 29;
    static constexpr ::std::uintptr_t kRva_WriteInternal = 0x211EE290u;
    static constexpr ::std::uintptr_t kRva_BeginWrite = 0x211EE4C0u;
    static constexpr int kSlot_BeginWrite = 24;
    static constexpr ::std::uintptr_t kRva_EndWrite = 0x211EE730u;
    static constexpr int kSlot_EndWrite = 25;
    static constexpr ::std::uintptr_t kRva_Write = 0x211EE8D0u;
    static constexpr int kSlot_Write = 31;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x211EEBF0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x211EEC60u;
    static constexpr int kSlot_System_IDisposable_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x211ED3F0u;
    static constexpr int kSlot_Dispose = 19;
    static constexpr ::std::uintptr_t kRva_CheckDisposed = 0x211EDC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FtpDataStream_TypeDefinitionIndex = 2838u;
#pragma pack(push, 1)
class FtpDataStream : public ::System::IO::Stream {
public:
    using WriteDelegate = ::System::Net::FtpDataStream__WriteDelegate;
    using ReadDelegate = ::System::Net::FtpDataStream__ReadDelegate;
    ::System::IO::Stream* networkStream; // 0x28
    ::System::Net::FtpWebRequest* request; // 0x30
    ::System::Boolean isRead; // 0x38
    ::System::Boolean disposed; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Int32 totalRead; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::FtpWebRequest*, ::System::IO::Stream*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211ED220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::FtpWebRequest* a1, ::System::IO::Stream* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::FtpWebRequest*, ::System::IO::Stream*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CanRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRead { static constexpr ::std::uintptr_t rva = 0x211ED2C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CanRead"; using Fn = Fn_get_CanRead; };
    ::System::Boolean get_CanRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_GET_CANREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_GET_CANREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRead() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CanWrite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanWrite { static constexpr ::std::uintptr_t rva = 0x211ED2D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CanWrite"; using Fn = Fn_get_CanWrite; };
    ::System::Boolean get_CanWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_GET_CANWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_GET_CANWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanWrite() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_CanSeek = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSeek { static constexpr ::std::uintptr_t rva = 0x211ED2E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CanSeek"; using Fn = Fn_get_CanSeek; };
    ::System::Boolean get_CanSeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_GET_CANSEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_GET_CANSEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanSeek() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Length = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x211ED2F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int64 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_Length() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Position = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x211ED340u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Int64 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x211ED390u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Position(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x211ED3E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x211ED4D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_Seek = ::System::Int64 (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*);
    struct Hook_Seek { static constexpr ::std::uintptr_t rva = 0x211ED4E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Seek"; using Fn = Fn_Seek; };
    ::System::Int64 Seek(::System::Int64 a1, ::System::IO::SeekOrigin a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_SEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_SEEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int64 CallVirtual_Seek(::System::Int64 a1, ::System::IO::SeekOrigin a2) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_SetLength = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetLength { static constexpr ::std::uintptr_t rva = 0x211ED530u; static constexpr int slot = 28; static constexpr ::std::string_view name = "SetLength"; using Fn = Fn_SetLength; };
    ::System::Void SetLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_SETLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_SETLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLength(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_ReadInternal = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadInternal { static constexpr ::std::uintptr_t rva = 0x211ED580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadInternal"; using Fn = Fn_ReadInternal; };
    ::System::Int32 ReadInternal(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_READINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_READINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginRead = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginRead { static constexpr ::std::uintptr_t rva = 0x211EDA90u; static constexpr int slot = 21; static constexpr ::std::string_view name = "BeginRead"; using Fn = Fn_BeginRead; };
    ::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_BEGINREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_BEGINREAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3, a4, a5);
    }
    using Fn_EndRead = ::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndRead { static constexpr ::std::uintptr_t rva = 0x211EDD90u; static constexpr int slot = 22; static constexpr ::std::string_view name = "EndRead"; using Fn = Fn_EndRead; };
    ::System::Int32 EndRead(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_ENDREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_ENDREAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EndRead(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x211EDF70u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3);
    }
    using Fn_WriteInternal = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteInternal { static constexpr ::std::uintptr_t rva = 0x211EE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteInternal"; using Fn = Fn_WriteInternal; };
    ::System::Void WriteInternal(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_WRITEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_WRITEINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginWrite = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginWrite { static constexpr ::std::uintptr_t rva = 0x211EE4C0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "BeginWrite"; using Fn = Fn_BeginWrite; };
    ::System::IAsyncResult* BeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_BEGINWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_BEGINWRITE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3, a4, a5);
    }
    using Fn_EndWrite = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndWrite { static constexpr ::std::uintptr_t rva = 0x211EE730u; static constexpr int slot = 25; static constexpr ::std::string_view name = "EndWrite"; using Fn = Fn_EndWrite; };
    ::System::Void EndWrite(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_ENDWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_ENDWRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndWrite(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x211EE8D0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_WRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x211EEBF0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x211EEC60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x211ED3F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_CheckDisposed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckDisposed { static constexpr ::std::uintptr_t rva = 0x211EDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDisposed"; using Fn = Fn_CheckDisposed; };
    ::System::Void CheckDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FTPDATASTREAM_CHECKDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FTPDATASTREAM_CHECKDISPOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FtpDataStream) == 0x40, "FtpDataStream size mismatch");
static_assert(offsetof(FtpDataStream, networkStream) == 0x28, "FtpDataStream.networkStream offset mismatch");
static_assert(offsetof(FtpDataStream, request) == 0x30, "FtpDataStream.request offset mismatch");
static_assert(offsetof(FtpDataStream, isRead) == 0x38, "FtpDataStream.isRead offset mismatch");
static_assert(offsetof(FtpDataStream, disposed) == 0x39, "FtpDataStream.disposed offset mismatch");
static_assert(offsetof(FtpDataStream, totalRead) == 0x3C, "FtpDataStream.totalRead offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
