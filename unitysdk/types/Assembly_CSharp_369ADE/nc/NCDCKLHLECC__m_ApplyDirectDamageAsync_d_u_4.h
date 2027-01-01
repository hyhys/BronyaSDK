#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NCDCKLHLECC_M_APPLYDIRECTDAMAGEASYNC_D_U_4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x27F50)
#define NCDCKLHLECC_M_APPLYDIRECTDAMAGEASYNC_D_U_4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80974u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x28u;
    static constexpr ::std::size_t kField_cancellationToken = 0x38u;
    static constexpr ::std::size_t kField_component = 0x40u;
    static constexpr ::std::size_t kField_damage = 0x48u;
    static constexpr ::std::size_t kField__actualDamage_5_u_2 = 0x4Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x27F50u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4_TypeDefinitionIndex = 80974u;
#pragma pack(push, 1)
struct NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4 {
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Int32>)
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x18 (opaque: Cysharp.Threading.Tasks.UniTask<System.Int32>)
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x28 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::System::Threading::CancellationToken cancellationToken; // 0x38
    ::OABONKPCGKA* component; // 0x40
    ::System::Int32 damage; // 0x48
    ::System::Int32 _actualDamage_5_u_2; // 0x4C
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x27F50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_M_APPLYDIRECTDAMAGEASYNC_D_U_4_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_M_APPLYDIRECTDAMAGEASYNC_D_U_4_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_M_APPLYDIRECTDAMAGEASYNC_D_U_4_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_M_APPLYDIRECTDAMAGEASYNC_D_U_4_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4) == 0x58, "NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4 size mismatch");
static_assert(offsetof(NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4, u_u_t_u_builder) == 0x0, "NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4.u_u_t_u_builder offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4, u_u_u_u_1) == 0x18, "NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4.u_u_u_u_1 offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4, u_u_u_u_2) == 0x28, "NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4.u_u_u_u_2 offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4, cancellationToken) == 0x38, "NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4.cancellationToken offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4, component) == 0x40, "NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4.component offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4, damage) == 0x48, "NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4.damage offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4, _actualDamage_5_u_2) == 0x4C, "NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4._actualDamage_5_u_2 offset mismatch");
static_assert(offsetof(NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4, u_u_1_u_state) == 0x50, "NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
