#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HTTPCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20FF4F90)
#define SYSTEM_NET_HTTP_HTTPCONTENT_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x2100AF30)
#define SYSTEM_NET_HTTP_HTTPCONTENT_GET_LOADEDBUFFERLENGTH_OFFSET UNITYSDK_OFFSET(0x20FFA240)
#define SYSTEM_NET_HTTP_HTTPCONTENT_COPYTO_OFFSET UNITYSDK_OFFSET(0x2100D9F0)
#define SYSTEM_NET_HTTP_HTTPCONTENT_COPYTOASYNC_OFFSET UNITYSDK_OFFSET(0x2100D960)
#define SYSTEM_NET_HTTP_HTTPCONTENT_COPYTOASYNC_OFFSET_2 UNITYSDK_OFFSET(0x2100DA20)
#define SYSTEM_NET_HTTP_HTTPCONTENT_CREATEFIXEDMEMORYSTREAM_OFFSET UNITYSDK_OFFSET(0x2100DB10)
#define SYSTEM_NET_HTTP_HTTPCONTENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2100DBC0)
#define SYSTEM_NET_HTTP_HTTPCONTENT_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2100DC40)
#define SYSTEM_NET_HTTP_HTTPCONTENT_LOADINTOBUFFERASYNC_OFFSET UNITYSDK_OFFSET(0x2100DCE0)
#define SYSTEM_NET_HTTP_HTTPCONTENT_LOADINTOBUFFERASYNC_OFFSET_2 UNITYSDK_OFFSET(0x21009BA0)
#define SYSTEM_NET_HTTP_HTTPCONTENT_READASSTRINGASYNC_OFFSET UNITYSDK_OFFSET(0x2100DE40)
#define SYSTEM_NET_HTTP_HTTPCONTENT_GETENCODINGFROMBUFFER_OFFSET UNITYSDK_OFFSET(0x2100DEF0)
#define SYSTEM_NET_HTTP_HTTPCONTENT_STARTSWITH_OFFSET UNITYSDK_OFFSET(0x2100E280)

namespace System::Net::Http {
namespace offsets {
struct HttpContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3765u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffer = 0x10u;
    static constexpr ::std::size_t kField_headers = 0x18u;
    static constexpr ::std::size_t kField_disposed = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FF4F90u;
    static constexpr ::std::uintptr_t kRva_get_Headers = 0x2100AF30u;
    static constexpr ::std::uintptr_t kRva_get_LoadedBufferLength = 0x20FFA240u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x2100D9F0u;
    static constexpr ::std::uintptr_t kRva_CopyToAsync = 0x2100D960u;
    static constexpr ::std::uintptr_t kRva_CopyToAsync_2 = 0x2100DA20u;
    static constexpr ::std::uintptr_t kRva_CreateFixedMemoryStream = 0x2100DB10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2100DBC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2100DC40u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_LoadIntoBufferAsync = 0x2100DCE0u;
    static constexpr ::std::uintptr_t kRva_LoadIntoBufferAsync_2 = 0x21009BA0u;
    static constexpr ::std::uintptr_t kRva_ReadAsStringAsync = 0x2100DE40u;
    static constexpr ::std::uintptr_t kRva_GetEncodingFromBuffer = 0x2100DEF0u;
    static constexpr ::std::uintptr_t kRva_StartsWith = 0x2100E280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpContent_TypeDefinitionIndex = 3765u;
#pragma pack(push, 1)
class HttpContent : public ::Il2CppObject {
public:
    using FixedMemoryStream = ::System::Net::Http::HttpContent__FixedMemoryStream;
    using m_LoadIntoBufferAsync_d_u_17 = ::System::Net::Http::HttpContent__m_LoadIntoBufferAsync_d_u_17;
    using m_ReadAsStringAsync_d_u_20 = ::System::Net::Http::HttpContent__m_ReadAsStringAsync_d_u_20;
    ::System::Net::Http::HttpContent__FixedMemoryStream* buffer; // 0x10
    ::System::Net::Http::Headers::HttpContentHeaders* headers; // 0x18
    ::System::Boolean disposed; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FF4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Headers = ::System::Net::Http::Headers::HttpContentHeaders* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Headers { static constexpr ::std::uintptr_t rva = 0x2100AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Headers"; using Fn = Fn_get_Headers; };
    ::System::Net::Http::Headers::HttpContentHeaders* get_Headers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_GET_HEADERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::Headers::HttpContentHeaders* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_GET_HEADERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadedBufferLength = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadedBufferLength { static constexpr ::std::uintptr_t rva = 0x20FFA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadedBufferLength"; using Fn = Fn_get_LoadedBufferLength; };
    ::Il2CppObject* get_LoadedBufferLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_GET_LOADEDBUFFERLENGTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_GET_LOADEDBUFFERLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x2100D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyToAsync = ::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_CopyToAsync { static constexpr ::std::uintptr_t rva = 0x2100D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyToAsync"; using Fn = Fn_CopyToAsync; };
    ::System::Threading::Tasks::Task* CopyToAsync(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_COPYTOASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_COPYTOASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyToAsync_2 = ::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Net::TransportContext*, const ::MethodInfo*);
    struct Hook_CopyToAsync_2 { static constexpr ::std::uintptr_t rva = 0x2100DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyToAsync"; using Fn = Fn_CopyToAsync_2; };
    ::System::Threading::Tasks::Task* CopyToAsync_2(::System::IO::Stream* a1, ::System::Net::TransportContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_COPYTOASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::IO::Stream*, ::System::Net::TransportContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_COPYTOASYNC_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateFixedMemoryStream = ::System::Net::Http::HttpContent__FixedMemoryStream* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_CreateFixedMemoryStream { static constexpr ::std::uintptr_t rva = 0x2100DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFixedMemoryStream"; using Fn = Fn_CreateFixedMemoryStream; };
    static ::System::Net::Http::HttpContent__FixedMemoryStream* CreateFixedMemoryStream(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_CREATEFIXEDMEMORYSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::HttpContent__FixedMemoryStream* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_CREATEFIXEDMEMORYSTREAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2100DBC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2100DC40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LoadIntoBufferAsync = ::System::Threading::Tasks::Task* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadIntoBufferAsync { static constexpr ::std::uintptr_t rva = 0x2100DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadIntoBufferAsync"; using Fn = Fn_LoadIntoBufferAsync; };
    ::System::Threading::Tasks::Task* LoadIntoBufferAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_LOADINTOBUFFERASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_LOADINTOBUFFERASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadIntoBufferAsync_2 = ::System::Threading::Tasks::Task* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_LoadIntoBufferAsync_2 { static constexpr ::std::uintptr_t rva = 0x21009BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadIntoBufferAsync"; using Fn = Fn_LoadIntoBufferAsync_2; };
    ::System::Threading::Tasks::Task* LoadIntoBufferAsync_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_LOADINTOBUFFERASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_LOADINTOBUFFERASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadAsStringAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadAsStringAsync { static constexpr ::std::uintptr_t rva = 0x2100DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadAsStringAsync"; using Fn = Fn_ReadAsStringAsync; };
    ::Il2CppObject* ReadAsStringAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_READASSTRINGASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_READASSTRINGASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEncodingFromBuffer = ::System::Text::Encoding* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetEncodingFromBuffer { static constexpr ::std::uintptr_t rva = 0x2100DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncodingFromBuffer"; using Fn = Fn_GetEncodingFromBuffer; };
    static ::System::Text::Encoding* GetEncodingFromBuffer(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_GETENCODINGFROMBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_GETENCODINGFROMBUFFER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_StartsWith = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_StartsWith { static constexpr ::std::uintptr_t rva = 0x2100E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartsWith"; using Fn = Fn_StartsWith; };
    static ::System::Int32 StartsWith(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_STARTSWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_STARTSWITH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpContent) == 0x28, "HttpContent size mismatch");
static_assert(offsetof(HttpContent, buffer) == 0x10, "HttpContent.buffer offset mismatch");
static_assert(offsetof(HttpContent, headers) == 0x18, "HttpContent.headers offset mismatch");
static_assert(offsetof(HttpContent, disposed) == 0x20, "HttpContent.disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
