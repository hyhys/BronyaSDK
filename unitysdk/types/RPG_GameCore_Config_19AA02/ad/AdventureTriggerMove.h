#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTURETRIGGERMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F489F00)
#define RPG_GAMECORE_ADVENTURETRIGGERMOVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F489CF0)
#define RPG_GAMECORE_ADVENTURETRIGGERMOVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F489F60)

namespace RPG::GameCore {
namespace offsets {
struct AdventureTriggerMove_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21165u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveEntityType = 0x18u;
    static constexpr ::std::size_t kField_MoveDestTargetType = 0x20u;
    static constexpr ::std::size_t kField_MaxDuration = 0x28u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x30u;
    static constexpr ::std::size_t kField_MinSpeed = 0x38u;
    static constexpr ::std::size_t kField_SpeedCurve = 0x40u;
    static constexpr ::std::size_t kField_MaxDistance = 0x48u;
    static constexpr ::std::size_t kField_MaxSteerSpeed = 0x50u;
    static constexpr ::std::size_t kField_MaxSteerSpeedCurve = 0x58u;
    static constexpr ::std::size_t kField_CanPlayerControl = 0x60u;
    static constexpr ::std::size_t kField_AutoMove = 0x61u;
    static constexpr ::std::size_t kField_Acceleration = 0x68u;
    static constexpr ::std::size_t kField_IsStop = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F489F00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F489CF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F489F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureTriggerMove_TypeDefinitionIndex = 21165u;
#pragma pack(push, 1)
class AdventureTriggerMove : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* MoveEntityType; // 0x18
    ::RPG::GameCore::TargetEvaluator* MoveDestTargetType; // 0x20
    ::RPG::GameCore::DynamicFloat* MaxDuration; // 0x28
    ::RPG::GameCore::DynamicFloat* MaxSpeed; // 0x30
    ::RPG::GameCore::DynamicFloat* MinSpeed; // 0x38
    ::System::String* SpeedCurve; // 0x40
    ::RPG::GameCore::DynamicFloat* MaxDistance; // 0x48
    ::RPG::GameCore::DynamicFloat* MaxSteerSpeed; // 0x50
    ::System::String* MaxSteerSpeedCurve; // 0x58
    ::System::Boolean CanPlayerControl; // 0x60
    ::System::Boolean AutoMove; // 0x61
    ::std::uint8_t _pad_0x62[0x6];
    ::RPG::GameCore::DynamicFloat* Acceleration; // 0x68
    ::System::Boolean IsStop; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F489F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETRIGGERMOVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETRIGGERMOVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerMove**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F489CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureTriggerMove** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETRIGGERMOVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerMove**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETRIGGERMOVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerMove*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F489F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureTriggerMove* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETRIGGERMOVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTriggerMove*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETRIGGERMOVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureTriggerMove) == 0x78, "AdventureTriggerMove size mismatch");
static_assert(offsetof(AdventureTriggerMove, MoveEntityType) == 0x18, "AdventureTriggerMove.MoveEntityType offset mismatch");
static_assert(offsetof(AdventureTriggerMove, MoveDestTargetType) == 0x20, "AdventureTriggerMove.MoveDestTargetType offset mismatch");
static_assert(offsetof(AdventureTriggerMove, MaxDuration) == 0x28, "AdventureTriggerMove.MaxDuration offset mismatch");
static_assert(offsetof(AdventureTriggerMove, MaxSpeed) == 0x30, "AdventureTriggerMove.MaxSpeed offset mismatch");
static_assert(offsetof(AdventureTriggerMove, MinSpeed) == 0x38, "AdventureTriggerMove.MinSpeed offset mismatch");
static_assert(offsetof(AdventureTriggerMove, SpeedCurve) == 0x40, "AdventureTriggerMove.SpeedCurve offset mismatch");
static_assert(offsetof(AdventureTriggerMove, MaxDistance) == 0x48, "AdventureTriggerMove.MaxDistance offset mismatch");
static_assert(offsetof(AdventureTriggerMove, MaxSteerSpeed) == 0x50, "AdventureTriggerMove.MaxSteerSpeed offset mismatch");
static_assert(offsetof(AdventureTriggerMove, MaxSteerSpeedCurve) == 0x58, "AdventureTriggerMove.MaxSteerSpeedCurve offset mismatch");
static_assert(offsetof(AdventureTriggerMove, CanPlayerControl) == 0x60, "AdventureTriggerMove.CanPlayerControl offset mismatch");
static_assert(offsetof(AdventureTriggerMove, AutoMove) == 0x61, "AdventureTriggerMove.AutoMove offset mismatch");
static_assert(offsetof(AdventureTriggerMove, Acceleration) == 0x68, "AdventureTriggerMove.Acceleration offset mismatch");
static_assert(offsetof(AdventureTriggerMove, IsStop) == 0x70, "AdventureTriggerMove.IsStop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
