#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOFABGHIKFB_M_SAVEASYNC_D_U_3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2182540)
#define DOFABGHIKFB_M_SAVEASYNC_D_U_3_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct DOFABGHIKFB__m_SaveAsync_d_u_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87729u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_archive = 0x20u;
    static constexpr ::std::size_t kField_gameTransNo = 0x28u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x30u;
    static constexpr ::std::size_t kField_statistics = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField_completedLevelID = 0x54u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x2182540u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOFABGHIKFB__m_SaveAsync_d_u_3_TypeDefinitionIndex = 87729u;
#pragma pack(push, 1)
struct DOFABGHIKFB__m_SaveAsync_d_u_3 {
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<EBHKOMEILOJ>)
    ::DOFABGHIKFB* u_u_4_u_this; // 0x18
    ::AHKCPHPIMHB* archive; // 0x20
    ::System::String* gameTransNo; // 0x28
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x30 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<ECBEBJPBFDB>)
    ::MPAJNPPLKMP* statistics; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x50
    ::System::UInt32 completedLevelID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x2182540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFABGHIKFB_M_SAVEASYNC_D_U_3_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFABGHIKFB_M_SAVEASYNC_D_U_3_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFABGHIKFB_M_SAVEASYNC_D_U_3_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFABGHIKFB_M_SAVEASYNC_D_U_3_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOFABGHIKFB__m_SaveAsync_d_u_3) == 0x58, "DOFABGHIKFB__m_SaveAsync_d_u_3 size mismatch");
static_assert(offsetof(DOFABGHIKFB__m_SaveAsync_d_u_3, u_u_u_u_1) == 0x0, "DOFABGHIKFB__m_SaveAsync_d_u_3.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DOFABGHIKFB__m_SaveAsync_d_u_3, u_u_4_u_this) == 0x18, "DOFABGHIKFB__m_SaveAsync_d_u_3.u_u_4_u_this offset mismatch");
static_assert(offsetof(DOFABGHIKFB__m_SaveAsync_d_u_3, archive) == 0x20, "DOFABGHIKFB__m_SaveAsync_d_u_3.archive offset mismatch");
static_assert(offsetof(DOFABGHIKFB__m_SaveAsync_d_u_3, gameTransNo) == 0x28, "DOFABGHIKFB__m_SaveAsync_d_u_3.gameTransNo offset mismatch");
static_assert(offsetof(DOFABGHIKFB__m_SaveAsync_d_u_3, u_u_t_u_builder) == 0x30, "DOFABGHIKFB__m_SaveAsync_d_u_3.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DOFABGHIKFB__m_SaveAsync_d_u_3, statistics) == 0x48, "DOFABGHIKFB__m_SaveAsync_d_u_3.statistics offset mismatch");
static_assert(offsetof(DOFABGHIKFB__m_SaveAsync_d_u_3, u_u_1_u_state) == 0x50, "DOFABGHIKFB__m_SaveAsync_d_u_3.u_u_1_u_state offset mismatch");
static_assert(offsetof(DOFABGHIKFB__m_SaveAsync_d_u_3, completedLevelID) == 0x54, "DOFABGHIKFB__m_SaveAsync_d_u_3.completedLevelID offset mismatch");
UNITYSDK_DIAG_POP
