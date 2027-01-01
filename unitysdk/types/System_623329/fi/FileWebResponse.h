#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/we/WebResponse.h"
#include "unitysdk/types/mscorlib_137265/fi/FileAccess.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_NET_FILEWEBRESPONSE_CTOR_OFFSET UNITYSDK_OFFSET(0x211EB070)
#define SYSTEM_NET_FILEWEBRESPONSE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211EBD70)
#define SYSTEM_NET_FILEWEBRESPONSE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x211EBEC0)
#define SYSTEM_NET_FILEWEBRESPONSE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x211EBEE0)
#define SYSTEM_NET_FILEWEBRESPONSE_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x211EC070)
#define SYSTEM_NET_FILEWEBRESPONSE_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x211EC120)
#define SYSTEM_NET_FILEWEBRESPONSE_GET_RESPONSEURI_OFFSET UNITYSDK_OFFSET(0x211EC140)
#define SYSTEM_NET_FILEWEBRESPONSE_CHECKDISPOSED_OFFSET UNITYSDK_OFFSET(0x211EC090)
#define SYSTEM_NET_FILEWEBRESPONSE_CLOSE_OFFSET UNITYSDK_OFFSET(0x211EC160)
#define SYSTEM_NET_FILEWEBRESPONSE_SYSTEM_NET_ICLOSEEX_CLOSEEX_OFFSET UNITYSDK_OFFSET(0x211EC270)
#define SYSTEM_NET_FILEWEBRESPONSE_GETRESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0x211EC510)

namespace System::Net {
namespace offsets {
struct FileWebResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2811u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_stream = 0x20u;
    static constexpr ::std::size_t kField_m_uri = 0x28u;
    static constexpr ::std::size_t kField_m_headers = 0x30u;
    static constexpr ::std::size_t kField_m_closed = 0x38u;
    static constexpr ::std::size_t kField_m_fileAccess = 0x3Cu;
    static constexpr ::std::size_t kField_m_contentLength = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211EB070u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211EBD70u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x211EBEC0u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 6;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x211EBEE0u;
    static constexpr int kSlot_GetObjectData = 8;
    static constexpr ::std::uintptr_t kRva_get_ContentLength = 0x211EC070u;
    static constexpr int kSlot_get_ContentLength = 11;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0x211EC120u;
    static constexpr int kSlot_get_Headers = 14;
    static constexpr ::std::uintptr_t kRva_get_ResponseUri = 0x211EC140u;
    static constexpr int kSlot_get_ResponseUri = 13;
    static constexpr ::std::uintptr_t kRva_CheckDisposed = 0x211EC090u;
    static constexpr ::std::uintptr_t kRva_Close = 0x211EC160u;
    static constexpr int kSlot_Close = 9;
    static constexpr ::std::uintptr_t kRva_System_Net_ICloseEx_CloseEx = 0x211EC270u;
    static constexpr int kSlot_System_Net_ICloseEx_CloseEx = 15;
    static constexpr ::std::uintptr_t kRva_GetResponseStream = 0x211EC510u;
    static constexpr int kSlot_GetResponseStream = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileWebResponse_TypeDefinitionIndex = 2811u;
#pragma pack(push, 1)
class FileWebResponse : public ::System::Net::WebResponse {
public:
    ::System::IO::Stream* m_stream; // 0x20
    ::System::Uri* m_uri; // 0x28
    ::System::Net::WebHeaderCollection* m_headers; // 0x30
    ::System::Boolean m_closed; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::IO::FileAccess m_fileAccess; // 0x3C
    ::System::Int64 m_contentLength; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::FileWebRequest*, ::System::Uri*, ::System::IO::FileAccess, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211EB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::FileWebRequest* a1, ::System::Uri* a2, ::System::IO::FileAccess a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBRESPONSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::FileWebRequest*, ::System::Uri*, ::System::IO::FileAccess, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBRESPONSE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211EBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBRESPONSE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBRESPONSE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x211EBEC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBRESPONSE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBRESPONSE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x211EBEE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBRESPONSE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBRESPONSE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_get_ContentLength = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentLength { static constexpr ::std::uintptr_t rva = 0x211EC070u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ContentLength"; using Fn = Fn_get_ContentLength; };
    ::System::Int64 get_ContentLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBRESPONSE_GET_CONTENTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBRESPONSE_GET_CONTENTLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_ContentLength() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Headers = ::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0x211EC120u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::System::Net::WebHeaderCollection* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBRESPONSE_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebHeaderCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBRESPONSE_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::WebHeaderCollection* CallVirtual_get_Headers() {
        return ::unitysdk::invoke_virtual<::System::Net::WebHeaderCollection*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ResponseUri = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResponseUri { static constexpr ::std::uintptr_t rva = 0x211EC140u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ResponseUri"; using Fn = Fn_get_ResponseUri; };
    ::System::Uri* get_ResponseUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBRESPONSE_GET_RESPONSEURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBRESPONSE_GET_RESPONSEURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Uri* CallVirtual_get_ResponseUri() {
        return ::unitysdk::invoke_virtual<::System::Uri*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_CheckDisposed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckDisposed { static constexpr ::std::uintptr_t rva = 0x211EC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDisposed"; using Fn = Fn_CheckDisposed; };
    ::System::Void CheckDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBRESPONSE_CHECKDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBRESPONSE_CHECKDISPOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x211EC160u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBRESPONSE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBRESPONSE_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Net_ICloseEx_CloseEx = ::System::Void (*)(void*, ::System::Net::CloseExState, const ::MethodInfo*);
    struct Hook_System_Net_ICloseEx_CloseEx { static constexpr ::std::uintptr_t rva = 0x211EC270u; static constexpr int slot = 15; static constexpr ::std::string_view name = "System.Net.ICloseEx.CloseEx"; using Fn = Fn_System_Net_ICloseEx_CloseEx; };
    ::System::Void System_Net_ICloseEx_CloseEx(::System::Net::CloseExState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBRESPONSE_SYSTEM_NET_ICLOSEEX_CLOSEEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::CloseExState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBRESPONSE_SYSTEM_NET_ICLOSEEX_CLOSEEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Net_ICloseEx_CloseEx(::System::Net::CloseExState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetResponseStream = ::System::IO::Stream* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResponseStream { static constexpr ::std::uintptr_t rva = 0x211EC510u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetResponseStream"; using Fn = Fn_GetResponseStream; };
    ::System::IO::Stream* GetResponseStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_FILEWEBRESPONSE_GETRESPONSESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_FILEWEBRESPONSE_GETRESPONSESTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::IO::Stream* CallVirtual_GetResponseStream() {
        return ::unitysdk::invoke_virtual<::System::IO::Stream*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileWebResponse) == 0x48, "FileWebResponse size mismatch");
static_assert(offsetof(FileWebResponse, m_stream) == 0x20, "FileWebResponse.m_stream offset mismatch");
static_assert(offsetof(FileWebResponse, m_uri) == 0x28, "FileWebResponse.m_uri offset mismatch");
static_assert(offsetof(FileWebResponse, m_headers) == 0x30, "FileWebResponse.m_headers offset mismatch");
static_assert(offsetof(FileWebResponse, m_closed) == 0x38, "FileWebResponse.m_closed offset mismatch");
static_assert(offsetof(FileWebResponse, m_fileAccess) == 0x3C, "FileWebResponse.m_fileAccess offset mismatch");
static_assert(offsetof(FileWebResponse, m_contentLength) == 0x40, "FileWebResponse.m_contentLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
