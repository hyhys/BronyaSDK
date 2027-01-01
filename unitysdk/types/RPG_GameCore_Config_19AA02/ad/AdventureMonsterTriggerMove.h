#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureMoveOnNavMeshFaceToType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureMoveOnNavMeshMoveCalcType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F485670)
#define RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F485640)
#define RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F485680)

namespace RPG::GameCore {
namespace offsets {
struct AdventureMonsterTriggerMove_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21169u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveDurationCalcType = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_Speed = 0x28u;
    static constexpr ::std::size_t kField_FaceToType = 0x30u;
    static constexpr ::std::size_t kField_FaceToTarget = 0x38u;
    static constexpr ::std::size_t kField_NeedWait = 0x40u;
    static constexpr ::std::size_t kField_Reset = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F485670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F485640u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F485680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureMonsterTriggerMove_TypeDefinitionIndex = 21169u;
#pragma pack(push, 1)
class AdventureMonsterTriggerMove : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::AdventureMoveOnNavMeshMoveCalcType MoveDurationCalcType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* Duration; // 0x20
    ::RPG::GameCore::DynamicFloat* Speed; // 0x28
    ::RPG::GameCore::AdventureMoveOnNavMeshFaceToType FaceToType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::TargetEvaluator* FaceToTarget; // 0x38
    ::System::Boolean NeedWait; // 0x40
    ::System::Boolean Reset; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F485670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureMonsterTriggerMove**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F485640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureMonsterTriggerMove** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureMonsterTriggerMove**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureMonsterTriggerMove*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F485680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureMonsterTriggerMove* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureMonsterTriggerMove*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMONSTERTRIGGERMOVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureMonsterTriggerMove) == 0x48, "AdventureMonsterTriggerMove size mismatch");
static_assert(offsetof(AdventureMonsterTriggerMove, MoveDurationCalcType) == 0x18, "AdventureMonsterTriggerMove.MoveDurationCalcType offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMove, Duration) == 0x20, "AdventureMonsterTriggerMove.Duration offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMove, Speed) == 0x28, "AdventureMonsterTriggerMove.Speed offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMove, FaceToType) == 0x30, "AdventureMonsterTriggerMove.FaceToType offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMove, FaceToTarget) == 0x38, "AdventureMonsterTriggerMove.FaceToTarget offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMove, NeedWait) == 0x40, "AdventureMonsterTriggerMove.NeedWait offset mismatch");
static_assert(offsetof(AdventureMonsterTriggerMove, Reset) == 0x41, "AdventureMonsterTriggerMove.Reset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
