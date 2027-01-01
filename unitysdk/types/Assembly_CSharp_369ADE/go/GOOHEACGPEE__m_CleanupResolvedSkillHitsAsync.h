#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define GOOHEACGPEE_M_CLEANUPRESOLVEDSKILLHITSASYNC_D_U_4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307BED0)
#define GOOHEACGPEE_M_CLEANUPRESOLVEDSKILLHITSASYNC_D_U_4_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81065u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField__snapshotContext_5_u_3 = 0x30u;
    static constexpr ::std::size_t kField__hits_5_u_2 = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::size_t kField_casterRuntimeID = 0x44u;
    static constexpr ::std::size_t kField__hitRuntimeID_5_u_5 = 0x48u;
    static constexpr ::std::size_t kField__index_5_u_4 = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x307BED0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4_TypeDefinitionIndex = 81065u;
#pragma pack(push, 1)
struct GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::GOOHEACGPEE* u_u_4_u_this; // 0x8
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x10
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x20
    ::IDIOHPHCEGC* _snapshotContext_5_u_3; // 0x30
    ::Il2CppObject* _hits_5_u_2; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x40
    ::System::Int32 casterRuntimeID; // 0x44
    ::System::Int32 _hitRuntimeID_5_u_5; // 0x48
    ::System::Int32 _index_5_u_4; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x307BED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOHEACGPEE_M_CLEANUPRESOLVEDSKILLHITSASYNC_D_U_4_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOHEACGPEE_M_CLEANUPRESOLVEDSKILLHITSASYNC_D_U_4_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOHEACGPEE_M_CLEANUPRESOLVEDSKILLHITSASYNC_D_U_4_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOHEACGPEE_M_CLEANUPRESOLVEDSKILLHITSASYNC_D_U_4_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4) == 0x50, "GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4 size mismatch");
static_assert(offsetof(GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4, cancellationToken) == 0x0, "GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4.cancellationToken offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4, u_u_4_u_this) == 0x8, "GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4.u_u_4_u_this offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4, u_u_t_u_builder) == 0x10, "GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4.u_u_t_u_builder offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4, u_u_u_u_1) == 0x20, "GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4.u_u_u_u_1 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4, _snapshotContext_5_u_3) == 0x30, "GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4._snapshotContext_5_u_3 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4, _hits_5_u_2) == 0x38, "GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4._hits_5_u_2 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4, u_u_1_u_state) == 0x40, "GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4.u_u_1_u_state offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4, casterRuntimeID) == 0x44, "GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4.casterRuntimeID offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4, _hitRuntimeID_5_u_5) == 0x48, "GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4._hitRuntimeID_5_u_5 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4, _index_5_u_4) == 0x4C, "GOOHEACGPEE__m_CleanupResolvedSkillHitsAsync_d_u_4._index_5_u_4 offset mismatch");
UNITYSDK_DIAG_POP
