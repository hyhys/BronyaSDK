#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/co/ConfiguredTaskAwaitable__ConfiguredTaskAwait.h"

#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_M_SENDASYNC_D_U_64_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF2ED0)
#define SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_M_SENDASYNC_D_U_64_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x3EF2EE0)

namespace System::Net::Http {
namespace offsets {
struct HttpClientHandler__m_SendAsync_d_u_64_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3763u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField__stream_5_u_3 = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_3 = 0x20u;
    static constexpr ::std::size_t kField_request = 0x30u;
    static constexpr ::std::size_t kField__content_5_u_2 = 0x38u;
    static constexpr ::std::size_t kField__wrequest_5_u_1 = 0x40u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x48u;
    static constexpr ::std::size_t kField_u_u_u_u_4 = 0x58u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x60u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x78u;
    static constexpr ::std::size_t kField__wresponse_5_u_4 = 0x90u;
    static constexpr ::std::size_t kField_cancellationToken = 0x98u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0xA0u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EF2ED0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x3EF2EE0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpClientHandler__m_SendAsync_d_u_64_TypeDefinitionIndex = 3763u;
#pragma pack(push, 1)
struct HttpClientHandler__m_SendAsync_d_u_64 {
    ::System::Net::Http::HttpClientHandler* u_u_4_u_this; // 0x0
    ::System::IO::Stream* _stream_5_u_3; // 0x8
    ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable__ConfiguredTaskAwaiter u_u_u_u_1; // 0x10
    ::std::uint8_t u_u_u_u_3[0x10]; // 0x20 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<System.Net.WebResponse>)
    ::System::Net::Http::HttpRequestMessage* request; // 0x30
    ::System::Net::Http::HttpContent* _content_5_u_2; // 0x38
    ::System::Net::HttpWebRequest* _wrequest_5_u_1; // 0x40
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x48 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<System.IO.Stream>)
    ::std::uint8_t u_u_u_u_4[0x8]; // 0x58 (opaque: System.Runtime.CompilerServices.TaskAwaiter<System.Net.Http.HttpResponseMessage>)
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x60 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder<System.Net.Http.HttpResponseMessage>)
    ::std::uint8_t u_u_7_u_wrap1[0x18]; // 0x78 (opaque: System.Threading.CancellationTokenRegistration)
    ::System::Net::HttpWebResponse* _wresponse_5_u_4; // 0x90
    ::System::Threading::CancellationToken cancellationToken; // 0x98
    ::System::Int32 u_u_1_u_state; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EF2ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_M_SENDASYNC_D_U_64_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_M_SENDASYNC_D_U_64_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x3EF2EE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_M_SENDASYNC_D_U_64_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENTHANDLER_M_SENDASYNC_D_U_64_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpClientHandler__m_SendAsync_d_u_64) == 0xA8, "HttpClientHandler__m_SendAsync_d_u_64 size mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, u_u_4_u_this) == 0x0, "HttpClientHandler__m_SendAsync_d_u_64.u_u_4_u_this offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, _stream_5_u_3) == 0x8, "HttpClientHandler__m_SendAsync_d_u_64._stream_5_u_3 offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, u_u_u_u_1) == 0x10, "HttpClientHandler__m_SendAsync_d_u_64.u_u_u_u_1 offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, u_u_u_u_3) == 0x20, "HttpClientHandler__m_SendAsync_d_u_64.u_u_u_u_3 offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, request) == 0x30, "HttpClientHandler__m_SendAsync_d_u_64.request offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, _content_5_u_2) == 0x38, "HttpClientHandler__m_SendAsync_d_u_64._content_5_u_2 offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, _wrequest_5_u_1) == 0x40, "HttpClientHandler__m_SendAsync_d_u_64._wrequest_5_u_1 offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, u_u_u_u_2) == 0x48, "HttpClientHandler__m_SendAsync_d_u_64.u_u_u_u_2 offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, u_u_u_u_4) == 0x58, "HttpClientHandler__m_SendAsync_d_u_64.u_u_u_u_4 offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, u_u_t_u_builder) == 0x60, "HttpClientHandler__m_SendAsync_d_u_64.u_u_t_u_builder offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, u_u_7_u_wrap1) == 0x78, "HttpClientHandler__m_SendAsync_d_u_64.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, _wresponse_5_u_4) == 0x90, "HttpClientHandler__m_SendAsync_d_u_64._wresponse_5_u_4 offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, cancellationToken) == 0x98, "HttpClientHandler__m_SendAsync_d_u_64.cancellationToken offset mismatch");
static_assert(offsetof(HttpClientHandler__m_SendAsync_d_u_64, u_u_1_u_state) == 0xA0, "HttpClientHandler__m_SendAsync_d_u_64.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
