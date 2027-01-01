#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/Stream.h"

#define SYSTEM_NET_WEBCONNECTIONSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x2123DA10)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2123E7F0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_CCTOR_OFFSET UNITYSDK_OFFSET(0x21246730)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_CHECKAUTHHEADER_OFFSET UNITYSDK_OFFSET(0x21242AC0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_ISNTLMAUTH_OFFSET UNITYSDK_OFFSET(0x21242340)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_CHECKRESPONSEINBUFFER_OFFSET UNITYSDK_OFFSET(0x2123DE50)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_CONNECTION_OFFSET UNITYSDK_OFFSET(0x21242BA0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x21242BB0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_SET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x21242BC0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x21242C30)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_SET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x21242C40)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_COMPLETEREQUESTWRITTEN_OFFSET UNITYSDK_OFFSET(0x21242CB0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_SET_SENDCHUNKED_OFFSET UNITYSDK_OFFSET(0x21242CC0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_SET_READBUFFER_OFFSET UNITYSDK_OFFSET(0x21242CD0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_SET_READBUFFEROFFSET_OFFSET UNITYSDK_OFFSET(0x21242CE0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_SET_READBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x21242CF0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_WRITEBUFFER_OFFSET UNITYSDK_OFFSET(0x21242D00)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_WRITEBUFFERLENGTH_OFFSET UNITYSDK_OFFSET(0x21242D90)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_FORCECOMPLETION_OFFSET UNITYSDK_OFFSET(0x2123DE90)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_CHECKCOMPLETE_OFFSET UNITYSDK_OFFSET(0x21242E10)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_READALL_OFFSET UNITYSDK_OFFSET(0x21242610)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_WRITECALLBACKWRAPPER_OFFSET UNITYSDK_OFFSET(0x21242E60)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_READCALLBACKWRAPPER_OFFSET UNITYSDK_OFFSET(0x21243350)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_READ_OFFSET UNITYSDK_OFFSET(0x21243A80)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x21243C30)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x212435F0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_WRITEASYNCCB_OFFSET UNITYSDK_OFFSET(0x212442B0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x212446B0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_CHECKWRITEOVERFLOW_OFFSET UNITYSDK_OFFSET(0x212453A0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x21243130)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x21245410)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_FLUSH_OFFSET UNITYSDK_OFFSET(0x21245600)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_SETHEADERSASYNC_OFFSET UNITYSDK_OFFSET(0x21245610)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_SETHEADERSASYNC_OFFSET_2 UNITYSDK_OFFSET(0x21245730)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_REQUESTWRITTEN_OFFSET UNITYSDK_OFFSET(0x21245B00)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_WRITEREQUESTASYNC_OFFSET UNITYSDK_OFFSET(0x21245B10)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_INTERNALCLOSE_OFFSET UNITYSDK_OFFSET(0x21245E70)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_GETRESPONSEONCLOSE_OFFSET UNITYSDK_OFFSET(0x21245E80)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_CLOSE_OFFSET UNITYSDK_OFFSET(0x21245E90)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_KILLBUFFER_OFFSET UNITYSDK_OFFSET(0x212446A0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0x21246530)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x21246580)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0x212465D0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x212465E0)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x21246600)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x21246620)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x21246690)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x212466E0)

namespace System::Net {
namespace offsets {
struct WebConnectionStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2888u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cnc = 0x28u;
    static constexpr ::std::size_t kField_request = 0x30u;
    static constexpr ::std::size_t kField_writeBuffer = 0x38u;
    static constexpr ::std::size_t kField_pending = 0x40u;
    static constexpr ::std::size_t kField_readBuffer = 0x48u;
    static constexpr ::std::size_t kField_cb_wrapper = 0x50u;
    static constexpr ::std::size_t kField_headers = 0x58u;
    static constexpr ::std::size_t kField_locker = 0x60u;
    static constexpr ::std::size_t kField_readBufferSize = 0x68u;
    static constexpr ::std::size_t kField_readBufferOffset = 0x6Cu;
    static constexpr ::std::size_t kField_contentLength = 0x70u;
    static constexpr ::std::size_t kField_read_timeout = 0x78u;
    static constexpr ::std::size_t kField_IgnoreIOErrors = 0x7Cu;
    static constexpr ::std::size_t kField_m_GetResponseOnClose_k_u_BackingField = 0x7Du;
    static constexpr ::std::size_t kField_headersSent = 0x7Eu;
    static constexpr ::std::size_t kField_read_eof = 0x7Fu;
    static constexpr ::std::size_t kField_requestWritten = 0x80u;
    static constexpr ::std::size_t kField_initRead = 0x81u;
    static constexpr ::std::size_t kField_sendChunked = 0x82u;
    static constexpr ::std::size_t kField_disposed = 0x83u;
    static constexpr ::std::size_t kField_pendingWrites = 0x84u;
    static constexpr ::std::size_t kField_nextReadCalled = 0x88u;
    static constexpr ::std::size_t kField_isRead = 0x89u;
    static constexpr ::std::size_t kField_complete_request_written = 0x8Au;
    static constexpr ::std::size_t kField_allowBuffering = 0x8Bu;
    static constexpr ::std::size_t kField_stream_length = 0x8Cu;
    static constexpr ::std::size_t kField_totalWritten = 0x90u;
    static constexpr ::std::size_t kField_pendingReads = 0x98u;
    static constexpr ::std::size_t kField_write_timeout = 0x9Cu;
    static constexpr ::std::size_t kField_totalRead = 0xA0u;
    static constexpr ::std::uint32_t kStatic_crlf = 0x47550u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2123DA10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2123E7F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21246730u;
    static constexpr ::std::uintptr_t kRva_CheckAuthHeader = 0x21242AC0u;
    static constexpr ::std::uintptr_t kRva_IsNtlmAuth = 0x21242340u;
    static constexpr ::std::uintptr_t kRva_CheckResponseInBuffer = 0x2123DE50u;
    static constexpr ::std::uintptr_t kRva_get_Connection = 0x21242BA0u;
    static constexpr ::std::uintptr_t kRva_get_ReadTimeout = 0x21242BB0u;
    static constexpr int kSlot_get_ReadTimeout = 13;
    static constexpr ::std::uintptr_t kRva_set_ReadTimeout = 0x21242BC0u;
    static constexpr int kSlot_set_ReadTimeout = 14;
    static constexpr ::std::uintptr_t kRva_get_WriteTimeout = 0x21242C30u;
    static constexpr int kSlot_get_WriteTimeout = 15;
    static constexpr ::std::uintptr_t kRva_set_WriteTimeout = 0x21242C40u;
    static constexpr int kSlot_set_WriteTimeout = 16;
    static constexpr ::std::uintptr_t kRva_get_CompleteRequestWritten = 0x21242CB0u;
    static constexpr ::std::uintptr_t kRva_set_SendChunked = 0x21242CC0u;
    static constexpr ::std::uintptr_t kRva_set_ReadBuffer = 0x21242CD0u;
    static constexpr ::std::uintptr_t kRva_set_ReadBufferOffset = 0x21242CE0u;
    static constexpr ::std::uintptr_t kRva_set_ReadBufferSize = 0x21242CF0u;
    static constexpr ::std::uintptr_t kRva_get_WriteBuffer = 0x21242D00u;
    static constexpr ::std::uintptr_t kRva_get_WriteBufferLength = 0x21242D90u;
    static constexpr ::std::uintptr_t kRva_ForceCompletion = 0x2123DE90u;
    static constexpr ::std::uintptr_t kRva_CheckComplete = 0x21242E10u;
    static constexpr ::std::uintptr_t kRva_ReadAll = 0x21242610u;
    static constexpr ::std::uintptr_t kRva_WriteCallbackWrapper = 0x21242E60u;
    static constexpr ::std::uintptr_t kRva_ReadCallbackWrapper = 0x21243350u;
    static constexpr ::std::uintptr_t kRva_Read = 0x21243A80u;
    static constexpr int kSlot_Read = 29;
    static constexpr ::std::uintptr_t kRva_BeginRead = 0x21243C30u;
    static constexpr int kSlot_BeginRead = 21;
    static constexpr ::std::uintptr_t kRva_EndRead = 0x212435F0u;
    static constexpr int kSlot_EndRead = 22;
    static constexpr ::std::uintptr_t kRva_WriteAsyncCB = 0x212442B0u;
    static constexpr ::std::uintptr_t kRva_BeginWrite = 0x212446B0u;
    static constexpr int kSlot_BeginWrite = 24;
    static constexpr ::std::uintptr_t kRva_CheckWriteOverflow = 0x212453A0u;
    static constexpr ::std::uintptr_t kRva_EndWrite = 0x21243130u;
    static constexpr int kSlot_EndWrite = 25;
    static constexpr ::std::uintptr_t kRva_Write = 0x21245410u;
    static constexpr int kSlot_Write = 31;
    static constexpr ::std::uintptr_t kRva_Flush = 0x21245600u;
    static constexpr int kSlot_Flush = 20;
    static constexpr ::std::uintptr_t kRva_SetHeadersAsync = 0x21245610u;
    static constexpr ::std::uintptr_t kRva_SetHeadersAsync_2 = 0x21245730u;
    static constexpr ::std::uintptr_t kRva_get_RequestWritten = 0x21245B00u;
    static constexpr ::std::uintptr_t kRva_WriteRequestAsync = 0x21245B10u;
    static constexpr ::std::uintptr_t kRva_InternalClose = 0x21245E70u;
    static constexpr ::std::uintptr_t kRva_get_GetResponseOnClose = 0x21245E80u;
    static constexpr ::std::uintptr_t kRva_Close = 0x21245E90u;
    static constexpr int kSlot_Close = 18;
    static constexpr ::std::uintptr_t kRva_KillBuffer = 0x212446A0u;
    static constexpr ::std::uintptr_t kRva_Seek = 0x21246530u;
    static constexpr int kSlot_Seek = 27;
    static constexpr ::std::uintptr_t kRva_SetLength = 0x21246580u;
    static constexpr int kSlot_SetLength = 28;
    static constexpr ::std::uintptr_t kRva_get_CanSeek = 0x212465D0u;
    static constexpr int kSlot_get_CanSeek = 8;
    static constexpr ::std::uintptr_t kRva_get_CanRead = 0x212465E0u;
    static constexpr int kSlot_get_CanRead = 7;
    static constexpr ::std::uintptr_t kRva_get_CanWrite = 0x21246600u;
    static constexpr int kSlot_get_CanWrite = 9;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x21246620u;
    static constexpr int kSlot_get_Length = 10;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x21246690u;
    static constexpr int kSlot_get_Position = 11;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x212466E0u;
    static constexpr int kSlot_set_Position = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebConnectionStream_TypeDefinitionIndex = 2888u;
#pragma pack(push, 1)
class WebConnectionStream : public ::System::IO::Stream {
public:
    using u_u_c_u_DisplayClass75_0 = ::System::Net::WebConnectionStream__u_u_c_u_DisplayClass75_0;
    using u_u_c_u_DisplayClass76_0 = ::System::Net::WebConnectionStream__u_u_c_u_DisplayClass76_0;
    using u_u_c_u_DisplayClass80_0 = ::System::Net::WebConnectionStream__u_u_c_u_DisplayClass80_0;
    ::System::Net::WebConnection* cnc; // 0x28
    ::System::Net::HttpWebRequest* request; // 0x30
    ::System::IO::MemoryStream* writeBuffer; // 0x38
    ::System::Threading::ManualResetEvent* pending; // 0x40
    ::Il2CppArray<::System::Byte>* readBuffer; // 0x48
    ::System::AsyncCallback* cb_wrapper; // 0x50
    ::Il2CppArray<::System::Byte>* headers; // 0x58
    ::Il2CppObject* locker; // 0x60
    ::System::Int32 readBufferSize; // 0x68
    ::System::Int32 readBufferOffset; // 0x6C
    ::System::Int64 contentLength; // 0x70
    ::System::Int32 read_timeout; // 0x78
    ::System::Boolean IgnoreIOErrors; // 0x7C
    ::System::Boolean m_GetResponseOnClose_k_u_BackingField; // 0x7D
    ::System::Boolean headersSent; // 0x7E
    ::System::Boolean read_eof; // 0x7F
    ::System::Boolean requestWritten; // 0x80
    ::System::Boolean initRead; // 0x81
    ::System::Boolean sendChunked; // 0x82
    ::System::Boolean disposed; // 0x83
    ::System::Int32 pendingWrites; // 0x84
    ::System::Boolean nextReadCalled; // 0x88
    ::System::Boolean isRead; // 0x89
    ::System::Boolean complete_request_written; // 0x8A
    ::System::Boolean allowBuffering; // 0x8B
    ::System::Int32 stream_length; // 0x8C
    ::System::Int64 totalWritten; // 0x90
    ::System::Int32 pendingReads; // 0x98
    ::System::Int32 write_timeout; // 0x9C
    ::System::Int64 totalRead; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_crlf() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(WebConnectionStream_TypeDefinitionIndex, 0x47550u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::WebConnection*, ::System::Net::WebConnectionData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2123DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::WebConnection* a1, ::System::Net::WebConnectionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebConnection*, ::System::Net::WebConnectionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::WebConnection*, ::System::Net::HttpWebRequest*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2123E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::WebConnection* a1, ::System::Net::HttpWebRequest* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::WebConnection*, ::System::Net::HttpWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21246730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckAuthHeader = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckAuthHeader { static constexpr ::std::uintptr_t rva = 0x21242AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAuthHeader"; using Fn = Fn_CheckAuthHeader; };
    ::System::Boolean CheckAuthHeader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_CHECKAUTHHEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_CHECKAUTHHEADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNtlmAuth = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNtlmAuth { static constexpr ::std::uintptr_t rva = 0x21242340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNtlmAuth"; using Fn = Fn_IsNtlmAuth; };
    ::System::Boolean IsNtlmAuth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_ISNTLMAUTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_ISNTLMAUTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckResponseInBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckResponseInBuffer { static constexpr ::std::uintptr_t rva = 0x2123DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckResponseInBuffer"; using Fn = Fn_CheckResponseInBuffer; };
    ::System::Void CheckResponseInBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_CHECKRESPONSEINBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_CHECKRESPONSEINBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Connection = ::System::Net::WebConnection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Connection { static constexpr ::std::uintptr_t rva = 0x21242BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Connection"; using Fn = Fn_get_Connection; };
    ::System::Net::WebConnection* get_Connection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_CONNECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebConnection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_CONNECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReadTimeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadTimeout { static constexpr ::std::uintptr_t rva = 0x21242BB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ReadTimeout"; using Fn = Fn_get_ReadTimeout; };
    ::System::Int32 get_ReadTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_READTIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_READTIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ReadTimeout() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_ReadTimeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReadTimeout { static constexpr ::std::uintptr_t rva = 0x21242BC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_ReadTimeout"; using Fn = Fn_set_ReadTimeout; };
    ::System::Void set_ReadTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_SET_READTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_SET_READTIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ReadTimeout(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_WriteTimeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteTimeout { static constexpr ::std::uintptr_t rva = 0x21242C30u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_WriteTimeout"; using Fn = Fn_get_WriteTimeout; };
    ::System::Int32 get_WriteTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_WRITETIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_WRITETIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_WriteTimeout() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_WriteTimeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WriteTimeout { static constexpr ::std::uintptr_t rva = 0x21242C40u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_WriteTimeout"; using Fn = Fn_set_WriteTimeout; };
    ::System::Void set_WriteTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_SET_WRITETIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_SET_WRITETIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_WriteTimeout(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_CompleteRequestWritten = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompleteRequestWritten { static constexpr ::std::uintptr_t rva = 0x21242CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompleteRequestWritten"; using Fn = Fn_get_CompleteRequestWritten; };
    ::System::Boolean get_CompleteRequestWritten(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_COMPLETEREQUESTWRITTEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_COMPLETEREQUESTWRITTEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SendChunked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SendChunked { static constexpr ::std::uintptr_t rva = 0x21242CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendChunked"; using Fn = Fn_set_SendChunked; };
    ::System::Void set_SendChunked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_SET_SENDCHUNKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_SET_SENDCHUNKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ReadBuffer = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_ReadBuffer { static constexpr ::std::uintptr_t rva = 0x21242CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReadBuffer"; using Fn = Fn_set_ReadBuffer; };
    ::System::Void set_ReadBuffer(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_SET_READBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_SET_READBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ReadBufferOffset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReadBufferOffset { static constexpr ::std::uintptr_t rva = 0x21242CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReadBufferOffset"; using Fn = Fn_set_ReadBufferOffset; };
    ::System::Void set_ReadBufferOffset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_SET_READBUFFEROFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_SET_READBUFFEROFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ReadBufferSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReadBufferSize { static constexpr ::std::uintptr_t rva = 0x21242CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReadBufferSize"; using Fn = Fn_set_ReadBufferSize; };
    ::System::Void set_ReadBufferSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_SET_READBUFFERSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_SET_READBUFFERSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WriteBuffer = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteBuffer { static constexpr ::std::uintptr_t rva = 0x21242D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WriteBuffer"; using Fn = Fn_get_WriteBuffer; };
    ::Il2CppArray<::System::Byte>* get_WriteBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_WRITEBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_WRITEBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WriteBufferLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteBufferLength { static constexpr ::std::uintptr_t rva = 0x21242D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WriteBufferLength"; using Fn = Fn_get_WriteBufferLength; };
    ::System::Int32 get_WriteBufferLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_WRITEBUFFERLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_WRITEBUFFERLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceCompletion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceCompletion { static constexpr ::std::uintptr_t rva = 0x2123DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceCompletion"; using Fn = Fn_ForceCompletion; };
    ::System::Void ForceCompletion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_FORCECOMPLETION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_FORCECOMPLETION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckComplete { static constexpr ::std::uintptr_t rva = 0x21242E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckComplete"; using Fn = Fn_CheckComplete; };
    ::System::Void CheckComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_CHECKCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_CHECKCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAll { static constexpr ::std::uintptr_t rva = 0x21242610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAll"; using Fn = Fn_ReadAll; };
    ::System::Void ReadAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_READALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_READALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteCallbackWrapper = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_WriteCallbackWrapper { static constexpr ::std::uintptr_t rva = 0x21242E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCallbackWrapper"; using Fn = Fn_WriteCallbackWrapper; };
    ::System::Void WriteCallbackWrapper(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_WRITECALLBACKWRAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_WRITECALLBACKWRAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadCallbackWrapper = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_ReadCallbackWrapper { static constexpr ::std::uintptr_t rva = 0x21243350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadCallbackWrapper"; using Fn = Fn_ReadCallbackWrapper; };
    ::System::Void ReadCallbackWrapper(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_READCALLBACKWRAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_READCALLBACKWRAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x21243A80u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3);
    }
    using Fn_BeginRead = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginRead { static constexpr ::std::uintptr_t rva = 0x21243C30u; static constexpr int slot = 21; static constexpr ::std::string_view name = "BeginRead"; using Fn = Fn_BeginRead; };
    ::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_BEGINREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_BEGINREAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3, a4, a5);
    }
    using Fn_EndRead = ::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndRead { static constexpr ::std::uintptr_t rva = 0x212435F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "EndRead"; using Fn = Fn_EndRead; };
    ::System::Int32 EndRead(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_ENDREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_ENDREAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EndRead(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_WriteAsyncCB = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_WriteAsyncCB { static constexpr ::std::uintptr_t rva = 0x212442B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteAsyncCB"; using Fn = Fn_WriteAsyncCB; };
    ::System::Void WriteAsyncCB(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_WRITEASYNCCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_WRITEASYNCCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginWrite = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginWrite { static constexpr ::std::uintptr_t rva = 0x212446B0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "BeginWrite"; using Fn = Fn_BeginWrite; };
    ::System::IAsyncResult* BeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_BEGINWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_BEGINWRITE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3, a4, a5);
    }
    using Fn_CheckWriteOverflow = ::System::Void (*)(void*, ::System::Int64, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_CheckWriteOverflow { static constexpr ::std::uintptr_t rva = 0x212453A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckWriteOverflow"; using Fn = Fn_CheckWriteOverflow; };
    ::System::Void CheckWriteOverflow(::System::Int64 a1, ::System::Int64 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_CHECKWRITEOVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_CHECKWRITEOVERFLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EndWrite = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndWrite { static constexpr ::std::uintptr_t rva = 0x21243130u; static constexpr int slot = 25; static constexpr ::std::string_view name = "EndWrite"; using Fn = Fn_EndWrite; };
    ::System::Void EndWrite(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_ENDWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_ENDWRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndWrite(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x21245410u; static constexpr int slot = 31; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_WRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x21245600u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_SetHeadersAsync = ::System::Void (*)(void*, ::System::Boolean, ::System::Net::SimpleAsyncCallback*, const ::MethodInfo*);
    struct Hook_SetHeadersAsync { static constexpr ::std::uintptr_t rva = 0x21245610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHeadersAsync"; using Fn = Fn_SetHeadersAsync; };
    ::System::Void SetHeadersAsync(::System::Boolean a1, ::System::Net::SimpleAsyncCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_SETHEADERSASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Net::SimpleAsyncCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_SETHEADERSASYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetHeadersAsync_2 = ::System::Boolean (*)(void*, ::System::Net::SimpleAsyncResult*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHeadersAsync_2 { static constexpr ::std::uintptr_t rva = 0x21245730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHeadersAsync"; using Fn = Fn_SetHeadersAsync_2; };
    ::System::Boolean SetHeadersAsync_2(::System::Net::SimpleAsyncResult* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_SETHEADERSASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::SimpleAsyncResult*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_SETHEADERSASYNC_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RequestWritten = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestWritten { static constexpr ::std::uintptr_t rva = 0x21245B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequestWritten"; using Fn = Fn_get_RequestWritten; };
    ::System::Boolean get_RequestWritten(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_REQUESTWRITTEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_REQUESTWRITTEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteRequestAsync = ::System::Boolean (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*);
    struct Hook_WriteRequestAsync { static constexpr ::std::uintptr_t rva = 0x21245B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteRequestAsync"; using Fn = Fn_WriteRequestAsync; };
    ::System::Boolean WriteRequestAsync(::System::Net::SimpleAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_WRITEREQUESTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_WRITEREQUESTASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalClose { static constexpr ::std::uintptr_t rva = 0x21245E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalClose"; using Fn = Fn_InternalClose; };
    ::System::Void InternalClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_INTERNALCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_INTERNALCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GetResponseOnClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_GetResponseOnClose { static constexpr ::std::uintptr_t rva = 0x21245E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GetResponseOnClose"; using Fn = Fn_get_GetResponseOnClose; };
    ::System::Boolean get_GetResponseOnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_GETRESPONSEONCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_GETRESPONSEONCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x21245E90u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_KillBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KillBuffer { static constexpr ::std::uintptr_t rva = 0x212446A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KillBuffer"; using Fn = Fn_KillBuffer; };
    ::System::Void KillBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_KILLBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_KILLBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Seek = ::System::Int64 (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*);
    struct Hook_Seek { static constexpr ::std::uintptr_t rva = 0x21246530u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Seek"; using Fn = Fn_Seek; };
    ::System::Int64 Seek(::System::Int64 a1, ::System::IO::SeekOrigin a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_SEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_SEEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int64 CallVirtual_Seek(::System::Int64 a1, ::System::IO::SeekOrigin a2) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_SetLength = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetLength { static constexpr ::std::uintptr_t rva = 0x21246580u; static constexpr int slot = 28; static constexpr ::std::string_view name = "SetLength"; using Fn = Fn_SetLength; };
    ::System::Void SetLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_SETLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_SETLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLength(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_CanSeek = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSeek { static constexpr ::std::uintptr_t rva = 0x212465D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CanSeek"; using Fn = Fn_get_CanSeek; };
    ::System::Boolean get_CanSeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_CANSEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_CANSEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanSeek() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CanRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRead { static constexpr ::std::uintptr_t rva = 0x212465E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CanRead"; using Fn = Fn_get_CanRead; };
    ::System::Boolean get_CanRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_CANREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_CANREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRead() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CanWrite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanWrite { static constexpr ::std::uintptr_t rva = 0x21246600u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CanWrite"; using Fn = Fn_get_CanWrite; };
    ::System::Boolean get_CanWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_CANWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_CANWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanWrite() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Length = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x21246620u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int64 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_Length() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Position = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x21246690u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Int64 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x212466E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Position(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebConnectionStream) == 0xA8, "WebConnectionStream size mismatch");
static_assert(offsetof(WebConnectionStream, cnc) == 0x28, "WebConnectionStream.cnc offset mismatch");
static_assert(offsetof(WebConnectionStream, request) == 0x30, "WebConnectionStream.request offset mismatch");
static_assert(offsetof(WebConnectionStream, writeBuffer) == 0x38, "WebConnectionStream.writeBuffer offset mismatch");
static_assert(offsetof(WebConnectionStream, pending) == 0x40, "WebConnectionStream.pending offset mismatch");
static_assert(offsetof(WebConnectionStream, readBuffer) == 0x48, "WebConnectionStream.readBuffer offset mismatch");
static_assert(offsetof(WebConnectionStream, cb_wrapper) == 0x50, "WebConnectionStream.cb_wrapper offset mismatch");
static_assert(offsetof(WebConnectionStream, headers) == 0x58, "WebConnectionStream.headers offset mismatch");
static_assert(offsetof(WebConnectionStream, locker) == 0x60, "WebConnectionStream.locker offset mismatch");
static_assert(offsetof(WebConnectionStream, readBufferSize) == 0x68, "WebConnectionStream.readBufferSize offset mismatch");
static_assert(offsetof(WebConnectionStream, readBufferOffset) == 0x6C, "WebConnectionStream.readBufferOffset offset mismatch");
static_assert(offsetof(WebConnectionStream, contentLength) == 0x70, "WebConnectionStream.contentLength offset mismatch");
static_assert(offsetof(WebConnectionStream, read_timeout) == 0x78, "WebConnectionStream.read_timeout offset mismatch");
static_assert(offsetof(WebConnectionStream, IgnoreIOErrors) == 0x7C, "WebConnectionStream.IgnoreIOErrors offset mismatch");
static_assert(offsetof(WebConnectionStream, m_GetResponseOnClose_k_u_BackingField) == 0x7D, "WebConnectionStream.m_GetResponseOnClose_k_u_BackingField offset mismatch");
static_assert(offsetof(WebConnectionStream, headersSent) == 0x7E, "WebConnectionStream.headersSent offset mismatch");
static_assert(offsetof(WebConnectionStream, read_eof) == 0x7F, "WebConnectionStream.read_eof offset mismatch");
static_assert(offsetof(WebConnectionStream, requestWritten) == 0x80, "WebConnectionStream.requestWritten offset mismatch");
static_assert(offsetof(WebConnectionStream, initRead) == 0x81, "WebConnectionStream.initRead offset mismatch");
static_assert(offsetof(WebConnectionStream, sendChunked) == 0x82, "WebConnectionStream.sendChunked offset mismatch");
static_assert(offsetof(WebConnectionStream, disposed) == 0x83, "WebConnectionStream.disposed offset mismatch");
static_assert(offsetof(WebConnectionStream, pendingWrites) == 0x84, "WebConnectionStream.pendingWrites offset mismatch");
static_assert(offsetof(WebConnectionStream, nextReadCalled) == 0x88, "WebConnectionStream.nextReadCalled offset mismatch");
static_assert(offsetof(WebConnectionStream, isRead) == 0x89, "WebConnectionStream.isRead offset mismatch");
static_assert(offsetof(WebConnectionStream, complete_request_written) == 0x8A, "WebConnectionStream.complete_request_written offset mismatch");
static_assert(offsetof(WebConnectionStream, allowBuffering) == 0x8B, "WebConnectionStream.allowBuffering offset mismatch");
static_assert(offsetof(WebConnectionStream, stream_length) == 0x8C, "WebConnectionStream.stream_length offset mismatch");
static_assert(offsetof(WebConnectionStream, totalWritten) == 0x90, "WebConnectionStream.totalWritten offset mismatch");
static_assert(offsetof(WebConnectionStream, pendingReads) == 0x98, "WebConnectionStream.pendingReads offset mismatch");
static_assert(offsetof(WebConnectionStream, write_timeout) == 0x9C, "WebConnectionStream.write_timeout offset mismatch");
static_assert(offsetof(WebConnectionStream, totalRead) == 0xA0, "WebConnectionStream.totalRead offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
