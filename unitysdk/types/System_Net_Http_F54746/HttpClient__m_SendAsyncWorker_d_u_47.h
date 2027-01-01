#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Net_Http_F54746/HttpCompletionOption.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/co/ConfiguredTaskAwaitable__ConfiguredTaskAwait.h"

#define SYSTEM_NET_HTTP_HTTPCLIENT_M_SENDASYNCWORKER_D_U_47_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF2EC0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_M_SENDASYNCWORKER_D_U_47_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17150)

namespace System::Net::Http {
namespace offsets {
struct HttpClient__m_SendAsyncWorker_d_u_47_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3760u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x28u;
    static constexpr ::std::size_t kField__response_5_u_1 = 0x38u;
    static constexpr ::std::size_t kField_request = 0x40u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x48u;
    static constexpr ::std::size_t kField__lcts_5_u_2 = 0x58u;
    static constexpr ::std::size_t kField_completionOption = 0x60u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x64u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EF2EC0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x17150u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpClient__m_SendAsyncWorker_d_u_47_TypeDefinitionIndex = 3760u;
#pragma pack(push, 1)
struct HttpClient__m_SendAsyncWorker_d_u_47 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x8 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder<System.Net.Http.HttpResponseMessage>)
    ::System::Net::Http::HttpClient* u_u_4_u_this; // 0x20
    ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable__ConfiguredTaskAwaiter u_u_u_u_2; // 0x28
    ::System::Net::Http::HttpResponseMessage* _response_5_u_1; // 0x38
    ::System::Net::Http::HttpRequestMessage* request; // 0x40
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x48 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<System.Net.Http.HttpResponseMessage>)
    ::System::Threading::CancellationTokenSource* _lcts_5_u_2; // 0x58
    ::System::Net::Http::HttpCompletionOption completionOption; // 0x60
    ::System::Int32 u_u_1_u_state; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EF2EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_M_SENDASYNCWORKER_D_U_47_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_M_SENDASYNCWORKER_D_U_47_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x17150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCLIENT_M_SENDASYNCWORKER_D_U_47_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCLIENT_M_SENDASYNCWORKER_D_U_47_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpClient__m_SendAsyncWorker_d_u_47) == 0x68, "HttpClient__m_SendAsyncWorker_d_u_47 size mismatch");
static_assert(offsetof(HttpClient__m_SendAsyncWorker_d_u_47, cancellationToken) == 0x0, "HttpClient__m_SendAsyncWorker_d_u_47.cancellationToken offset mismatch");
static_assert(offsetof(HttpClient__m_SendAsyncWorker_d_u_47, u_u_t_u_builder) == 0x8, "HttpClient__m_SendAsyncWorker_d_u_47.u_u_t_u_builder offset mismatch");
static_assert(offsetof(HttpClient__m_SendAsyncWorker_d_u_47, u_u_4_u_this) == 0x20, "HttpClient__m_SendAsyncWorker_d_u_47.u_u_4_u_this offset mismatch");
static_assert(offsetof(HttpClient__m_SendAsyncWorker_d_u_47, u_u_u_u_2) == 0x28, "HttpClient__m_SendAsyncWorker_d_u_47.u_u_u_u_2 offset mismatch");
static_assert(offsetof(HttpClient__m_SendAsyncWorker_d_u_47, _response_5_u_1) == 0x38, "HttpClient__m_SendAsyncWorker_d_u_47._response_5_u_1 offset mismatch");
static_assert(offsetof(HttpClient__m_SendAsyncWorker_d_u_47, request) == 0x40, "HttpClient__m_SendAsyncWorker_d_u_47.request offset mismatch");
static_assert(offsetof(HttpClient__m_SendAsyncWorker_d_u_47, u_u_u_u_1) == 0x48, "HttpClient__m_SendAsyncWorker_d_u_47.u_u_u_u_1 offset mismatch");
static_assert(offsetof(HttpClient__m_SendAsyncWorker_d_u_47, _lcts_5_u_2) == 0x58, "HttpClient__m_SendAsyncWorker_d_u_47._lcts_5_u_2 offset mismatch");
static_assert(offsetof(HttpClient__m_SendAsyncWorker_d_u_47, completionOption) == 0x60, "HttpClient__m_SendAsyncWorker_d_u_47.completionOption offset mismatch");
static_assert(offsetof(HttpClient__m_SendAsyncWorker_d_u_47, u_u_1_u_state) == 0x64, "HttpClient__m_SendAsyncWorker_d_u_47.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
