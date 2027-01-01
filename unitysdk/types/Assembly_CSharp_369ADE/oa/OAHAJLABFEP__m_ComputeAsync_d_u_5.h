#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define OAHAJLABFEP_M_COMPUTEASYNC_D_U_5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2C110)
#define OAHAJLABFEP_M_COMPUTEASYNC_D_U_5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct OAHAJLABFEP__m_ComputeAsync_d_u_5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81021u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x0u;
    static constexpr ::std::size_t kField__historySnapshot_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField_initRecord = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_cancellationToken = 0x40u;
    static constexpr ::std::size_t kField__observer_5_u_3 = 0x48u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x50u;
    static constexpr ::std::size_t kField_historyRecords = 0x58u;
    static constexpr ::std::size_t kField__replay_5_u_4 = 0x60u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x68u;
    static constexpr ::std::size_t kField_casterCamp = 0x78u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x7Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x2C110u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAHAJLABFEP__m_ComputeAsync_d_u_5_TypeDefinitionIndex = 81021u;
#pragma pack(push, 1)
struct OAHAJLABFEP__m_ComputeAsync_d_u_5 {
    ::std::uint8_t u_u_u_u_2[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<CMKMOLLHDCH>)
    ::Il2CppObject* _historySnapshot_5_u_2; // 0x18
    ::NABLMNFLFLD* initRecord; // 0x20
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x28 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<CMKMOLLHDCH>)
    ::System::Threading::CancellationToken cancellationToken; // 0x40
    ::Il2CppObject* _observer_5_u_3; // 0x48
    ::OAHAJLABFEP* u_u_4_u_this; // 0x50
    ::Il2CppObject* historyRecords; // 0x58
    ::EIINIOMCNLI* _replay_5_u_4; // 0x60
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x68 (opaque: Cysharp.Threading.Tasks.UniTask<System.Int32>)
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterCamp; // 0x78
    ::System::Int32 u_u_1_u_state; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x2C110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHAJLABFEP_M_COMPUTEASYNC_D_U_5_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHAJLABFEP_M_COMPUTEASYNC_D_U_5_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHAJLABFEP_M_COMPUTEASYNC_D_U_5_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHAJLABFEP_M_COMPUTEASYNC_D_U_5_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAHAJLABFEP__m_ComputeAsync_d_u_5) == 0x80, "OAHAJLABFEP__m_ComputeAsync_d_u_5 size mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAsync_d_u_5, u_u_u_u_2) == 0x0, "OAHAJLABFEP__m_ComputeAsync_d_u_5.u_u_u_u_2 offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAsync_d_u_5, _historySnapshot_5_u_2) == 0x18, "OAHAJLABFEP__m_ComputeAsync_d_u_5._historySnapshot_5_u_2 offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAsync_d_u_5, initRecord) == 0x20, "OAHAJLABFEP__m_ComputeAsync_d_u_5.initRecord offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAsync_d_u_5, u_u_t_u_builder) == 0x28, "OAHAJLABFEP__m_ComputeAsync_d_u_5.u_u_t_u_builder offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAsync_d_u_5, cancellationToken) == 0x40, "OAHAJLABFEP__m_ComputeAsync_d_u_5.cancellationToken offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAsync_d_u_5, _observer_5_u_3) == 0x48, "OAHAJLABFEP__m_ComputeAsync_d_u_5._observer_5_u_3 offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAsync_d_u_5, u_u_4_u_this) == 0x50, "OAHAJLABFEP__m_ComputeAsync_d_u_5.u_u_4_u_this offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAsync_d_u_5, historyRecords) == 0x58, "OAHAJLABFEP__m_ComputeAsync_d_u_5.historyRecords offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAsync_d_u_5, _replay_5_u_4) == 0x60, "OAHAJLABFEP__m_ComputeAsync_d_u_5._replay_5_u_4 offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAsync_d_u_5, u_u_u_u_1) == 0x68, "OAHAJLABFEP__m_ComputeAsync_d_u_5.u_u_u_u_1 offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAsync_d_u_5, casterCamp) == 0x78, "OAHAJLABFEP__m_ComputeAsync_d_u_5.casterCamp offset mismatch");
static_assert(offsetof(OAHAJLABFEP__m_ComputeAsync_d_u_5, u_u_1_u_state) == 0x7C, "OAHAJLABFEP__m_ComputeAsync_d_u_5.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
