#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/Stream.h"

#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x212273E0)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21227560)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x212275F0)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0x21227600)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x21227610)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x21227620)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_SET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x21227890)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x212279F0)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_SET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x21227A90)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x21227B60)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x21227BC0)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x21227C20)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0x21227C80)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_INITNETWORKSTREAM_OFFSET UNITYSDK_OFFSET(0x21227480)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_READ_OFFSET UNITYSDK_OFFSET(0x21227CE0)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x212280A0)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21228460)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21228550)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x21228560)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x21228950)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x21228C30)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x21229020)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_FLUSH_OFFSET UNITYSDK_OFFSET(0x21229300)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x21229310)
#define SYSTEM_NET_SOCKETS_NETWORKSTREAM_SETSOCKETTIMEOUTOPTION_OFFSET UNITYSDK_OFFSET(0x21227960)

namespace System::Net::Sockets {
namespace offsets {
struct NetworkStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2899u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StreamSocket = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentReadTimeout = 0x30u;
    static constexpr ::std::size_t kField_m_CloseTimeout = 0x34u;
    static constexpr ::std::size_t kField_m_CurrentWriteTimeout = 0x38u;
    static constexpr ::std::size_t kField_m_Writeable = 0x3Cu;
    static constexpr ::std::size_t kField_m_CleanedUp = 0x3Du;
    static constexpr ::std::size_t kField_m_OwnsSocket = 0x3Eu;
    static constexpr ::std::size_t kField_m_Readable = 0x3Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212273E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21227560u;
    static constexpr ::std::uintptr_t kRva_get_CanRead = 0x212275F0u;
    static constexpr int kSlot_get_CanRead = 7;
    static constexpr ::std::uintptr_t kRva_get_CanSeek = 0x21227600u;
    static constexpr int kSlot_get_CanSeek = 8;
    static constexpr ::std::uintptr_t kRva_get_CanWrite = 0x21227610u;
    static constexpr int kSlot_get_CanWrite = 9;
    static constexpr ::std::uintptr_t kRva_get_ReadTimeout = 0x21227620u;
    static constexpr int kSlot_get_ReadTimeout = 13;
    static constexpr ::std::uintptr_t kRva_set_ReadTimeout = 0x21227890u;
    static constexpr int kSlot_set_ReadTimeout = 14;
    static constexpr ::std::uintptr_t kRva_get_WriteTimeout = 0x212279F0u;
    static constexpr int kSlot_get_WriteTimeout = 15;
    static constexpr ::std::uintptr_t kRva_set_WriteTimeout = 0x21227A90u;
    static constexpr int kSlot_set_WriteTimeout = 16;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x21227B60u;
    static constexpr int kSlot_get_Length = 10;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x21227BC0u;
    static constexpr int kSlot_get_Position = 11;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x21227C20u;
    static constexpr int kSlot_set_Position = 12;
    static constexpr ::std::uintptr_t kRva_Seek = 0x21227C80u;
    static constexpr int kSlot_Seek = 27;
    static constexpr ::std::uintptr_t kRva_InitNetworkStream = 0x21227480u;
    static constexpr ::std::uintptr_t kRva_Read = 0x21227CE0u;
    static constexpr int kSlot_Read = 29;
    static constexpr ::std::uintptr_t kRva_Write = 0x212280A0u;
    static constexpr int kSlot_Write = 31;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21228460u;
    static constexpr int kSlot_Dispose = 19;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21228550u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_BeginRead = 0x21228560u;
    static constexpr int kSlot_BeginRead = 21;
    static constexpr ::std::uintptr_t kRva_EndRead = 0x21228950u;
    static constexpr int kSlot_EndRead = 22;
    static constexpr ::std::uintptr_t kRva_BeginWrite = 0x21228C30u;
    static constexpr int kSlot_BeginWrite = 24;
    static constexpr ::std::uintptr_t kRva_EndWrite = 0x21229020u;
    static constexpr int kSlot_EndWrite = 25;
    static constexpr ::std::uintptr_t kRva_Flush = 0x21229300u;
    static constexpr int kSlot_Flush = 20;
    static constexpr ::std::uintptr_t kRva_SetLength = 0x21229310u;
    static constexpr int kSlot_SetLength = 28;
    static constexpr ::std::uintptr_t kRva_SetSocketTimeoutOption = 0x21227960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkStream_TypeDefinitionIndex = 2899u;
#pragma pack(push, 1)
class NetworkStream : public ::System::IO::Stream {
public:
    ::System::Net::Sockets::Socket* m_StreamSocket; // 0x28
    ::System::Int32 m_CurrentReadTimeout; // 0x30
    ::System::Int32 m_CloseTimeout; // 0x34
    ::System::Int32 m_CurrentWriteTimeout; // 0x38
    ::System::Boolean m_Writeable; // 0x3C
    ::System::Boolean m_CleanedUp; // 0x3D
    ::System::Boolean m_OwnsSocket; // 0x3E
    ::System::Boolean m_Readable; // 0x3F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212273E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::Sockets::Socket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21227560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::Sockets::Socket* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CanRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRead { static constexpr ::std::uintptr_t rva = 0x212275F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CanRead"; using Fn = Fn_get_CanRead; };
    ::System::Boolean get_CanRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_CANREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_CANREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRead() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CanSeek = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSeek { static constexpr ::std::uintptr_t rva = 0x21227600u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CanSeek"; using Fn = Fn_get_CanSeek; };
    ::System::Boolean get_CanSeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_CANSEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_CANSEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanSeek() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CanWrite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanWrite { static constexpr ::std::uintptr_t rva = 0x21227610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CanWrite"; using Fn = Fn_get_CanWrite; };
    ::System::Boolean get_CanWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_CANWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_CANWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanWrite() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ReadTimeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadTimeout { static constexpr ::std::uintptr_t rva = 0x21227620u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ReadTimeout"; using Fn = Fn_get_ReadTimeout; };
    ::System::Int32 get_ReadTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_READTIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_READTIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ReadTimeout() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_ReadTimeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReadTimeout { static constexpr ::std::uintptr_t rva = 0x21227890u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_ReadTimeout"; using Fn = Fn_set_ReadTimeout; };
    ::System::Void set_ReadTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_SET_READTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_SET_READTIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ReadTimeout(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_WriteTimeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteTimeout { static constexpr ::std::uintptr_t rva = 0x212279F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_WriteTimeout"; using Fn = Fn_get_WriteTimeout; };
    ::System::Int32 get_WriteTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_WRITETIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_WRITETIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_WriteTimeout() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_WriteTimeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WriteTimeout { static constexpr ::std::uintptr_t rva = 0x21227A90u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_WriteTimeout"; using Fn = Fn_set_WriteTimeout; };
    ::System::Void set_WriteTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_SET_WRITETIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_SET_WRITETIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_WriteTimeout(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_Length = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x21227B60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int64 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_Length() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Position = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x21227BC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Int64 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x21227C20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Position(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Seek = ::System::Int64 (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*);
    struct Hook_Seek { static constexpr ::std::uintptr_t rva = 0x21227C80u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Seek"; using Fn = Fn_Seek; };
    ::System::Int64 Seek(::System::Int64 a1, ::System::IO::SeekOrigin a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_SEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_SEEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int64 CallVirtual_Seek(::System::Int64 a1, ::System::IO::SeekOrigin a2) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_InitNetworkStream = ::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::IO::FileAccess, const ::MethodInfo*);
    struct Hook_InitNetworkStream { static constexpr ::std::uintptr_t rva = 0x21227480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitNetworkStream"; using Fn = Fn_InitNetworkStream; };
    ::System::Void InitNetworkStream(::System::Net::Sockets::Socket* a1, ::System::IO::FileAccess a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_INITNETWORKSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::Socket*, ::System::IO::FileAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_INITNETWORKSTREAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x21227CE0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x212280A0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_WRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21228460u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21228550u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_BeginRead = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginRead { static constexpr ::std::uintptr_t rva = 0x21228560u; static constexpr int slot = 21; static constexpr ::std::string_view name = "BeginRead"; using Fn = Fn_BeginRead; };
    ::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_BEGINREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_BEGINREAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3, a4, a5);
    }
    using Fn_EndRead = ::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndRead { static constexpr ::std::uintptr_t rva = 0x21228950u; static constexpr int slot = 22; static constexpr ::std::string_view name = "EndRead"; using Fn = Fn_EndRead; };
    ::System::Int32 EndRead(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_ENDREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_ENDREAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EndRead(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_BeginWrite = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginWrite { static constexpr ::std::uintptr_t rva = 0x21228C30u; static constexpr int slot = 24; static constexpr ::std::string_view name = "BeginWrite"; using Fn = Fn_BeginWrite; };
    ::System::IAsyncResult* BeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_BEGINWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_BEGINWRITE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3, a4, a5);
    }
    using Fn_EndWrite = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndWrite { static constexpr ::std::uintptr_t rva = 0x21229020u; static constexpr int slot = 25; static constexpr ::std::string_view name = "EndWrite"; using Fn = Fn_EndWrite; };
    ::System::Void EndWrite(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_ENDWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_ENDWRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndWrite(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x21229300u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_SetLength = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetLength { static constexpr ::std::uintptr_t rva = 0x21229310u; static constexpr int slot = 28; static constexpr ::std::string_view name = "SetLength"; using Fn = Fn_SetLength; };
    ::System::Void SetLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_SETLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_SETLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLength(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_SetSocketTimeoutOption = ::System::Void (*)(void*, ::System::Net::Sockets::SocketShutdown, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSocketTimeoutOption { static constexpr ::std::uintptr_t rva = 0x21227960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSocketTimeoutOption"; using Fn = Fn_SetSocketTimeoutOption; };
    ::System::Void SetSocketTimeoutOption(::System::Net::Sockets::SocketShutdown a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_NETWORKSTREAM_SETSOCKETTIMEOUTOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Sockets::SocketShutdown, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_NETWORKSTREAM_SETSOCKETTIMEOUTOPTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkStream) == 0x40, "NetworkStream size mismatch");
static_assert(offsetof(NetworkStream, m_StreamSocket) == 0x28, "NetworkStream.m_StreamSocket offset mismatch");
static_assert(offsetof(NetworkStream, m_CurrentReadTimeout) == 0x30, "NetworkStream.m_CurrentReadTimeout offset mismatch");
static_assert(offsetof(NetworkStream, m_CloseTimeout) == 0x34, "NetworkStream.m_CloseTimeout offset mismatch");
static_assert(offsetof(NetworkStream, m_CurrentWriteTimeout) == 0x38, "NetworkStream.m_CurrentWriteTimeout offset mismatch");
static_assert(offsetof(NetworkStream, m_Writeable) == 0x3C, "NetworkStream.m_Writeable offset mismatch");
static_assert(offsetof(NetworkStream, m_CleanedUp) == 0x3D, "NetworkStream.m_CleanedUp offset mismatch");
static_assert(offsetof(NetworkStream, m_OwnsSocket) == 0x3E, "NetworkStream.m_OwnsSocket offset mismatch");
static_assert(offsetof(NetworkStream, m_Readable) == 0x3F, "NetworkStream.m_Readable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
