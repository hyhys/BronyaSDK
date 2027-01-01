#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"

#define ACKGJPJAJCO_M_READASYNC_D_U_7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF8B0)
#define ACKGJPJAJCO_M_READASYNC_D_U_7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct ACKGJPJAJCO__m_ReadAsync_d_u_7_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87802u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_postID = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x34u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF8B0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACKGJPJAJCO__m_ReadAsync_d_u_7_TypeDefinitionIndex = 87802u;
#pragma pack(push, 1)
struct ACKGJPJAJCO__m_ReadAsync_d_u_7 {
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<MHJNBHCDPHK>)
    ::ACKGJPJAJCO* u_u_4_u_this; // 0x18
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x20
    ::System::UInt32 postID; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF8B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_M_READASYNC_D_U_7_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_M_READASYNC_D_U_7_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKGJPJAJCO_M_READASYNC_D_U_7_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKGJPJAJCO_M_READASYNC_D_U_7_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACKGJPJAJCO__m_ReadAsync_d_u_7) == 0x38, "ACKGJPJAJCO__m_ReadAsync_d_u_7 size mismatch");
static_assert(offsetof(ACKGJPJAJCO__m_ReadAsync_d_u_7, u_u_u_u_1) == 0x0, "ACKGJPJAJCO__m_ReadAsync_d_u_7.u_u_u_u_1 offset mismatch");
static_assert(offsetof(ACKGJPJAJCO__m_ReadAsync_d_u_7, u_u_4_u_this) == 0x18, "ACKGJPJAJCO__m_ReadAsync_d_u_7.u_u_4_u_this offset mismatch");
static_assert(offsetof(ACKGJPJAJCO__m_ReadAsync_d_u_7, u_u_t_u_builder) == 0x20, "ACKGJPJAJCO__m_ReadAsync_d_u_7.u_u_t_u_builder offset mismatch");
static_assert(offsetof(ACKGJPJAJCO__m_ReadAsync_d_u_7, postID) == 0x30, "ACKGJPJAJCO__m_ReadAsync_d_u_7.postID offset mismatch");
static_assert(offsetof(ACKGJPJAJCO__m_ReadAsync_d_u_7, u_u_1_u_state) == 0x34, "ACKGJPJAJCO__m_ReadAsync_d_u_7.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
