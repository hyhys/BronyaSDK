#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Net_Http_F54746/HttpMessageInvoker.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_NET_HTTP_HTTPCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21008470)
#define SYSTEM_NET_HTTP_HTTPCLIENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x210085B0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x21009060)
#define SYSTEM_NET_HTTP_HTTPCLIENT_GET_MAXRESPONSECONTENTBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x210086A0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x210086B0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_POSTASYNC_OFFSET UNITYSDK_OFFSET(0x21008810)
#define SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_OFFSET UNITYSDK_OFFSET(0x210089F0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_OFFSET_2 UNITYSDK_OFFSET(0x21008ED0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_OFFSET_3 UNITYSDK_OFFSET(0x21008A30)
#define SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNCWORKER_OFFSET UNITYSDK_OFFSET(0x21008FB0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_N_0_OFFSET UNITYSDK_OFFSET(0x21009070)

namespace System::Net::Http {
namespace offsets {
struct HttpClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3759u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cts = 0x20u;
    static constexpr ::std::size_t kField_headers = 0x28u;
    static constexpr ::std::size_t kField_base_address = 0x30u;
    static constexpr ::std::size_t kField_buffer_size = 0x38u;
    static constexpr ::std::size_t kField_disposed = 0x40u;
    static constexpr ::std::size_t kField_timeout = 0x48u;
    static constexpr ::std::uint32_t kStatic_TimeoutDefault = 0x13540u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21008470u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x210085B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21009060u;
    static constexpr ::std::uintptr_t kRva_get_MaxResponseContentBufferSize = 0x210086A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x210086B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PostAsync = 0x21008810u;
    static constexpr ::std::uintptr_t kRva_SendAsync = 0x210089F0u;
    static constexpr ::std::uintptr_t kRva_SendAsync_2 = 0x21008ED0u;
    static constexpr int kSlot_SendAsync_2 = 6;
    static constexpr ::std::uintptr_t kRva_SendAsync_3 = 0x21008A30u;
    static constexpr ::std::uintptr_t kRva_SendAsyncWorker = 0x21008FB0u;
    static constexpr ::std::uintptr_t kRva_u_u_n_u_0 = 0x21009070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpClient_TypeDefinitionIndex = 3759u;
#pragma pack(push, 1)
class HttpClient : public ::System::Net::Http::HttpMessageInvoker {
public:
    using m_SendAsyncWorker_d_u_47 = ::System::Net::Http::HttpClient__m_SendAsyncWorker_d_u_47;
    ::System::Threading::CancellationTokenSource* cts; // 0x20
    ::System::Net::Http::Headers::HttpRequestHeaders* headers; // 0x28
    ::System::Uri* base_address; // 0x30
    ::System::Int64 buffer_size; // 0x38
    ::System::Boolean disposed; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::System::TimeSpan timeout; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::TimeSpan* StaticGet_TimeoutDefault() noexcept {
        return reinterpret_cast<::System::TimeSpan*>(::Il2CppClass::GetStaticFieldFromIndex(HttpClient_TypeDefinitionIndex, 0x13540u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21008470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::Http::HttpMessageHandler*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x210085B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::Http::HttpMessageHandler* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Http::HttpMessageHandler*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21009060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_MaxResponseContentBufferSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxResponseContentBufferSize { static constexpr ::std::uintptr_t rva = 0x210086A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxResponseContentBufferSize"; using Fn = Fn_get_MaxResponseContentBufferSize; };
    ::System::Int64 get_MaxResponseContentBufferSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_GET_MAXRESPONSECONTENTBUFFERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_GET_MAXRESPONSECONTENTBUFFERSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x210086B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PostAsync = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Net::Http::HttpContent*, const ::MethodInfo*);
    struct Hook_PostAsync { static constexpr ::std::uintptr_t rva = 0x21008810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAsync"; using Fn = Fn_PostAsync; };
    ::Il2CppObject* PostAsync(::System::String* a1, ::System::Net::Http::HttpContent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_POSTASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Net::Http::HttpContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_POSTASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendAsync = ::Il2CppObject* (*)(void*, ::System::Net::Http::HttpRequestMessage*, const ::MethodInfo*);
    struct Hook_SendAsync { static constexpr ::std::uintptr_t rva = 0x210089F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendAsync"; using Fn = Fn_SendAsync; };
    ::Il2CppObject* SendAsync(::System::Net::Http::HttpRequestMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Net::Http::HttpRequestMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendAsync_2 = ::Il2CppObject* (*)(void*, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_SendAsync_2 { static constexpr ::std::uintptr_t rva = 0x21008ED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SendAsync"; using Fn = Fn_SendAsync_2; };
    ::Il2CppObject* SendAsync_2(::System::Net::Http::HttpRequestMessage* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_SendAsync_2(::System::Net::Http::HttpRequestMessage* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_SendAsync_3 = ::Il2CppObject* (*)(void*, ::System::Net::Http::HttpRequestMessage*, ::System::Net::Http::HttpCompletionOption, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_SendAsync_3 { static constexpr ::std::uintptr_t rva = 0x21008A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendAsync"; using Fn = Fn_SendAsync_3; };
    ::Il2CppObject* SendAsync_3(::System::Net::Http::HttpRequestMessage* a1, ::System::Net::Http::HttpCompletionOption a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Net::Http::HttpRequestMessage*, ::System::Net::Http::HttpCompletionOption, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendAsyncWorker = ::Il2CppObject* (*)(void*, ::System::Net::Http::HttpRequestMessage*, ::System::Net::Http::HttpCompletionOption, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_SendAsyncWorker { static constexpr ::std::uintptr_t rva = 0x21008FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendAsyncWorker"; using Fn = Fn_SendAsyncWorker; };
    ::Il2CppObject* SendAsyncWorker(::System::Net::Http::HttpRequestMessage* a1, ::System::Net::Http::HttpCompletionOption a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNCWORKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Net::Http::HttpRequestMessage*, ::System::Net::Http::HttpCompletionOption, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNCWORKER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_n_u_0 = ::Il2CppObject* (*)(void*, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_u_u_n_u_0 { static constexpr ::std::uintptr_t rva = 0x21009070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>n__0"; using Fn = Fn_u_u_n_u_0; };
    ::Il2CppObject* u_u_n_u_0(::System::Net::Http::HttpRequestMessage* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_N_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_N_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpClient) == 0x50, "HttpClient size mismatch");
static_assert(offsetof(HttpClient, cts) == 0x20, "HttpClient.cts offset mismatch");
static_assert(offsetof(HttpClient, headers) == 0x28, "HttpClient.headers offset mismatch");
static_assert(offsetof(HttpClient, base_address) == 0x30, "HttpClient.base_address offset mismatch");
static_assert(offsetof(HttpClient, buffer_size) == 0x38, "HttpClient.buffer_size offset mismatch");
static_assert(offsetof(HttpClient, disposed) == 0x40, "HttpClient.disposed offset mismatch");
static_assert(offsetof(HttpClient, timeout) == 0x48, "HttpClient.timeout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
