#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define DIKPENHJEKG_M_EXECUTEASYNC_D_U_1_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7472D0)
#define DIKPENHJEKG_M_EXECUTEASYNC_D_U_1_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct DIKPENHJEKG__m_ExecuteAsync_d_u_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81157u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField__character_5_u_2 = 0x10u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::size_t kField_actionEntity = 0x20u;
    static constexpr ::std::size_t kField__faces_5_u_4 = 0x28u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x30u;
    static constexpr ::std::size_t kField__diceCount_5_u_3 = 0x40u;
    static constexpr ::std::size_t kField__isFaceValueRandom_5_u_5 = 0x44u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::size_t kField__index_5_u_6 = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x7472D0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIKPENHJEKG__m_ExecuteAsync_d_u_1_TypeDefinitionIndex = 81157u;
#pragma pack(push, 1)
struct DIKPENHJEKG__m_ExecuteAsync_d_u_1 {
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::OABONKPCGKA* _character_5_u_2; // 0x10
    ::System::Threading::CancellationToken cancellationToken; // 0x18
    ::OKIBCDEFAAM* actionEntity; // 0x20
    ::Il2CppArray<::System::Int32>* _faces_5_u_4; // 0x28
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x30
    ::System::Int32 _diceCount_5_u_3; // 0x40
    ::System::Boolean _isFaceValueRandom_5_u_5; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Int32 u_u_1_u_state; // 0x48
    ::System::Int32 _index_5_u_6; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x7472D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKPENHJEKG_M_EXECUTEASYNC_D_U_1_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKPENHJEKG_M_EXECUTEASYNC_D_U_1_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKPENHJEKG_M_EXECUTEASYNC_D_U_1_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKPENHJEKG_M_EXECUTEASYNC_D_U_1_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIKPENHJEKG__m_ExecuteAsync_d_u_1) == 0x50, "DIKPENHJEKG__m_ExecuteAsync_d_u_1 size mismatch");
static_assert(offsetof(DIKPENHJEKG__m_ExecuteAsync_d_u_1, u_u_u_u_1) == 0x0, "DIKPENHJEKG__m_ExecuteAsync_d_u_1.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DIKPENHJEKG__m_ExecuteAsync_d_u_1, _character_5_u_2) == 0x10, "DIKPENHJEKG__m_ExecuteAsync_d_u_1._character_5_u_2 offset mismatch");
static_assert(offsetof(DIKPENHJEKG__m_ExecuteAsync_d_u_1, cancellationToken) == 0x18, "DIKPENHJEKG__m_ExecuteAsync_d_u_1.cancellationToken offset mismatch");
static_assert(offsetof(DIKPENHJEKG__m_ExecuteAsync_d_u_1, actionEntity) == 0x20, "DIKPENHJEKG__m_ExecuteAsync_d_u_1.actionEntity offset mismatch");
static_assert(offsetof(DIKPENHJEKG__m_ExecuteAsync_d_u_1, _faces_5_u_4) == 0x28, "DIKPENHJEKG__m_ExecuteAsync_d_u_1._faces_5_u_4 offset mismatch");
static_assert(offsetof(DIKPENHJEKG__m_ExecuteAsync_d_u_1, u_u_t_u_builder) == 0x30, "DIKPENHJEKG__m_ExecuteAsync_d_u_1.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DIKPENHJEKG__m_ExecuteAsync_d_u_1, _diceCount_5_u_3) == 0x40, "DIKPENHJEKG__m_ExecuteAsync_d_u_1._diceCount_5_u_3 offset mismatch");
static_assert(offsetof(DIKPENHJEKG__m_ExecuteAsync_d_u_1, _isFaceValueRandom_5_u_5) == 0x44, "DIKPENHJEKG__m_ExecuteAsync_d_u_1._isFaceValueRandom_5_u_5 offset mismatch");
static_assert(offsetof(DIKPENHJEKG__m_ExecuteAsync_d_u_1, u_u_1_u_state) == 0x48, "DIKPENHJEKG__m_ExecuteAsync_d_u_1.u_u_1_u_state offset mismatch");
static_assert(offsetof(DIKPENHJEKG__m_ExecuteAsync_d_u_1, _index_5_u_6) == 0x4C, "DIKPENHJEKG__m_ExecuteAsync_d_u_1._index_5_u_6 offset mismatch");
UNITYSDK_DIAG_POP
