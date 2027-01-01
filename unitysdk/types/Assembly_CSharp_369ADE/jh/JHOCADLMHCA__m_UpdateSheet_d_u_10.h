#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHOCADLMHCA_M_UPDATESHEET_D_U_10_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x171E0)
#define JHOCADLMHCA_M_UPDATESHEET_D_U_10_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x171F0)

namespace offsets {
struct JHOCADLMHCA__m_UpdateSheet_d_u_10_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52169u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_rangeAddress = 0x8u;
    static constexpr ::std::size_t kField__client_5_u_3 = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_3 = 0x18u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x40u;
    static constexpr ::std::size_t kField_sheetID = 0x48u;
    static constexpr ::std::size_t kField_resource = 0x50u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x58u;
    static constexpr ::std::size_t kField__request_5_u_2 = 0x68u;
    static constexpr ::std::size_t kField_docID = 0x70u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x78u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x171E0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x171F0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHOCADLMHCA__m_UpdateSheet_d_u_10_TypeDefinitionIndex = 52169u;
#pragma pack(push, 1)
struct JHOCADLMHCA__m_UpdateSheet_d_u_10 {
    ::std::uint8_t u_u_u_u_1[0x8]; // 0x0 (opaque: System.Runtime.CompilerServices.TaskAwaiter<System.String>)
    ::System::String* rangeAddress; // 0x8
    ::System::Net::Http::HttpClient* _client_5_u_3; // 0x10
    ::std::uint8_t u_u_u_u_3[0x10]; // 0x18 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<System.String>)
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x28 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder)
    ::JHOCADLMHCA* u_u_4_u_this; // 0x40
    ::System::String* sheetID; // 0x48
    ::System::String* resource; // 0x50
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x58 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<System.Net.Http.HttpResponseMessage>)
    ::System::Net::Http::HttpRequestMessage* _request_5_u_2; // 0x68
    ::System::String* docID; // 0x70
    ::System::Int32 u_u_1_u_state; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x171E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_M_UPDATESHEET_D_U_10_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_M_UPDATESHEET_D_U_10_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x171F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_M_UPDATESHEET_D_U_10_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_M_UPDATESHEET_D_U_10_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHOCADLMHCA__m_UpdateSheet_d_u_10) == 0x80, "JHOCADLMHCA__m_UpdateSheet_d_u_10 size mismatch");
static_assert(offsetof(JHOCADLMHCA__m_UpdateSheet_d_u_10, u_u_u_u_1) == 0x0, "JHOCADLMHCA__m_UpdateSheet_d_u_10.u_u_u_u_1 offset mismatch");
static_assert(offsetof(JHOCADLMHCA__m_UpdateSheet_d_u_10, rangeAddress) == 0x8, "JHOCADLMHCA__m_UpdateSheet_d_u_10.rangeAddress offset mismatch");
static_assert(offsetof(JHOCADLMHCA__m_UpdateSheet_d_u_10, _client_5_u_3) == 0x10, "JHOCADLMHCA__m_UpdateSheet_d_u_10._client_5_u_3 offset mismatch");
static_assert(offsetof(JHOCADLMHCA__m_UpdateSheet_d_u_10, u_u_u_u_3) == 0x18, "JHOCADLMHCA__m_UpdateSheet_d_u_10.u_u_u_u_3 offset mismatch");
static_assert(offsetof(JHOCADLMHCA__m_UpdateSheet_d_u_10, u_u_t_u_builder) == 0x28, "JHOCADLMHCA__m_UpdateSheet_d_u_10.u_u_t_u_builder offset mismatch");
static_assert(offsetof(JHOCADLMHCA__m_UpdateSheet_d_u_10, u_u_4_u_this) == 0x40, "JHOCADLMHCA__m_UpdateSheet_d_u_10.u_u_4_u_this offset mismatch");
static_assert(offsetof(JHOCADLMHCA__m_UpdateSheet_d_u_10, sheetID) == 0x48, "JHOCADLMHCA__m_UpdateSheet_d_u_10.sheetID offset mismatch");
static_assert(offsetof(JHOCADLMHCA__m_UpdateSheet_d_u_10, resource) == 0x50, "JHOCADLMHCA__m_UpdateSheet_d_u_10.resource offset mismatch");
static_assert(offsetof(JHOCADLMHCA__m_UpdateSheet_d_u_10, u_u_u_u_2) == 0x58, "JHOCADLMHCA__m_UpdateSheet_d_u_10.u_u_u_u_2 offset mismatch");
static_assert(offsetof(JHOCADLMHCA__m_UpdateSheet_d_u_10, _request_5_u_2) == 0x68, "JHOCADLMHCA__m_UpdateSheet_d_u_10._request_5_u_2 offset mismatch");
static_assert(offsetof(JHOCADLMHCA__m_UpdateSheet_d_u_10, docID) == 0x70, "JHOCADLMHCA__m_UpdateSheet_d_u_10.docID offset mismatch");
static_assert(offsetof(JHOCADLMHCA__m_UpdateSheet_d_u_10, u_u_1_u_state) == 0x78, "JHOCADLMHCA__m_UpdateSheet_d_u_10.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
