#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureMoveOnNavMeshFaceToType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVETOTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4859F0)
#define RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVETOTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4859C0)
#define RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVETOTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F485A00)

namespace RPG::GameCore {
namespace offsets {
struct AdventureMonsterTriggerMoveToTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21170u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_OverTime = 0x20u;
    static constexpr ::std::size_t kField_ToleranceDistance = 0x28u;
    static constexpr ::std::size_t kField_Speed = 0x30u;
    static constexpr ::std::size_t kField_FaceToType = 0x38u;
    static constexpr ::std::size_t kField_FaceToTarget = 0x40u;
    static constexpr ::std::size_t kField_NeedWait = 0x48u;
    static constexpr ::std::size_t kField_Reset = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4859F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4859C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F485A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureMonsterTriggerMoveToTarget_TypeDefinitionIndex = 21170u;
#pragma pack(push, 1)
class AdventureMonsterTriggerMoveToTarget : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* OverTime; // 0x20
    ::RPG::GameCore::DynamicFloat* ToleranceDistance; // 0x28
    ::RPG::GameCore::DynamicFloat* Speed; // 0x30
    ::RPG::GameCore::AdventureMoveOnNavMeshFaceToType FaceToType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::TargetEvaluator* FaceToTarget; // 0x40
    ::System::Boolean NeedWait; // 0x48
    ::System::Boolean Reset; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4859F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVETOTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVETOTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureMonsterTriggerMoveToTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4859C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureMonsterTriggerMoveToTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVETOTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureMonsterTriggerMoveToTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVETOTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureMonsterTriggerMoveToTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F485A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureMonsterTriggerMoveToTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVETOTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureMonsterTriggerMoveToTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVETOTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureMonsterTriggerMoveToTarget) == 0x50, "AdventureMonsterTriggerMoveToTarget size mismatch");
static_assert(offsetof(AdventureMonsterTriggerMoveToTarget, TargetType) == 0x18, "AdventureMonsterTriggerMoveToTarget.TargetType offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMoveToTarget, OverTime) == 0x20, "AdventureMonsterTriggerMoveToTarget.OverTime offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMoveToTarget, ToleranceDistance) == 0x28, "AdventureMonsterTriggerMoveToTarget.ToleranceDistance offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMoveToTarget, Speed) == 0x30, "AdventureMonsterTriggerMoveToTarget.Speed offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMoveToTarget, FaceToType) == 0x38, "AdventureMonsterTriggerMoveToTarget.FaceToType offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMoveToTarget, FaceToTarget) == 0x40, "AdventureMonsterTriggerMoveToTarget.FaceToTarget offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMoveToTarget, NeedWait) == 0x48, "AdventureMonsterTriggerMoveToTarget.NeedWait offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMoveToTarget, Reset) == 0x49, "AdventureMonsterTriggerMoveToTarget.Reset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
