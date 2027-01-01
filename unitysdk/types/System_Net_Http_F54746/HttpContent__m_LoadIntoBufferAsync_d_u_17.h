#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/ConfiguredTaskAwaitable__ConfiguredTaskAwait.h"

#define SYSTEM_NET_HTTP_HTTPCONTENT_M_LOADINTOBUFFERASYNC_D_U_17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF2EF0)
#define SYSTEM_NET_HTTP_HTTPCONTENT_M_LOADINTOBUFFERASYNC_D_U_17_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xFA450)

namespace System::Net::Http {
namespace offsets {
struct HttpContent__m_LoadIntoBufferAsync_d_u_17_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3767u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x30u;
    static constexpr ::std::size_t kField_maxBufferSize = 0x38u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EF2EF0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0xFA450u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpContent__m_LoadIntoBufferAsync_d_u_17_TypeDefinitionIndex = 3767u;
#pragma pack(push, 1)
struct HttpContent__m_LoadIntoBufferAsync_d_u_17 {
    ::System::Net::Http::HttpContent* u_u_4_u_this; // 0x0
    ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable__ConfiguredTaskAwaiter u_u_u_u_1; // 0x8
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x18 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder)
    ::System::Int32 u_u_1_u_state; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::Int64 maxBufferSize; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EF2EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_M_LOADINTOBUFFERASYNC_D_U_17_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_M_LOADINTOBUFFERASYNC_D_U_17_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0xFA450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HTTPCONTENT_M_LOADINTOBUFFERASYNC_D_U_17_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HTTPCONTENT_M_LOADINTOBUFFERASYNC_D_U_17_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpContent__m_LoadIntoBufferAsync_d_u_17) == 0x40, "HttpContent__m_LoadIntoBufferAsync_d_u_17 size mismatch");
static_assert(offsetof(HttpContent__m_LoadIntoBufferAsync_d_u_17, u_u_4_u_this) == 0x0, "HttpContent__m_LoadIntoBufferAsync_d_u_17.u_u_4_u_this offset mismatch");
static_assert(offsetof(HttpContent__m_LoadIntoBufferAsync_d_u_17, u_u_u_u_1) == 0x8, "HttpContent__m_LoadIntoBufferAsync_d_u_17.u_u_u_u_1 offset mismatch");
static_assert(offsetof(HttpContent__m_LoadIntoBufferAsync_d_u_17, u_u_t_u_builder) == 0x18, "HttpContent__m_LoadIntoBufferAsync_d_u_17.u_u_t_u_builder offset mismatch");
static_assert(offsetof(HttpContent__m_LoadIntoBufferAsync_d_u_17, u_u_1_u_state) == 0x30, "HttpContent__m_LoadIntoBufferAsync_d_u_17.u_u_1_u_state offset mismatch");
static_assert(offsetof(HttpContent__m_LoadIntoBufferAsync_d_u_17, maxBufferSize) == 0x38, "HttpContent__m_LoadIntoBufferAsync_d_u_17.maxBufferSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http
