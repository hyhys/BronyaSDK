#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVENTUREANIMATIONMOVERANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F471AF0)
#define RPG_GAMECORE_ADVENTUREANIMATIONMOVERANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F471510)

namespace RPG::GameCore {
namespace offsets {
struct AdventureAnimationMoveRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21163u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_IgnoreRadius = 0x18u;
    static constexpr ::std::size_t kField_OffsetTargetDistance = 0x20u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x28u;
    static constexpr ::std::size_t kField_NormalizedTimeEnd = 0x30u;
    static constexpr ::std::size_t kField_MovePercentage = 0x38u;
    static constexpr ::std::size_t kField_DefaultMoveDistance = 0x40u;
    static constexpr ::std::size_t kField_MaxMoveDistance = 0x48u;
    static constexpr ::std::size_t kField_OnlyMoveForward = 0x50u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x58u;
    static constexpr ::std::size_t kField_SteerNormalizedTimeStart = 0x60u;
    static constexpr ::std::size_t kField_SteerNormalizedTimeEnd = 0x68u;
    static constexpr ::std::size_t kField_MaxSteerSpeed = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F471AF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F471510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureAnimationMoveRange_TypeDefinitionIndex = 21163u;
#pragma pack(push, 1)
class AdventureAnimationMoveRange : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x10
    ::System::Boolean IgnoreRadius; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicFloat* OffsetTargetDistance; // 0x20
    ::RPG::GameCore::DynamicFloat* NormalizedTimeStart; // 0x28
    ::RPG::GameCore::DynamicFloat* NormalizedTimeEnd; // 0x30
    ::RPG::GameCore::DynamicFloat* MovePercentage; // 0x38
    ::RPG::GameCore::DynamicFloat* DefaultMoveDistance; // 0x40
    ::RPG::GameCore::DynamicFloat* MaxMoveDistance; // 0x48
    ::System::Boolean OnlyMoveForward; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::RPG::GameCore::DynamicFloat* MaxSpeed; // 0x58
    ::RPG::GameCore::DynamicFloat* SteerNormalizedTimeStart; // 0x60
    ::RPG::GameCore::DynamicFloat* SteerNormalizedTimeEnd; // 0x68
    ::RPG::GameCore::DynamicFloat* MaxSteerSpeed; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F471AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREANIMATIONMOVERANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREANIMATIONMOVERANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAnimationMoveRange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F471510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureAnimationMoveRange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREANIMATIONMOVERANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureAnimationMoveRange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREANIMATIONMOVERANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureAnimationMoveRange) == 0x78, "AdventureAnimationMoveRange size mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, TargetType) == 0x10, "AdventureAnimationMoveRange.TargetType offset mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, IgnoreRadius) == 0x18, "AdventureAnimationMoveRange.IgnoreRadius offset mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, OffsetTargetDistance) == 0x20, "AdventureAnimationMoveRange.OffsetTargetDistance offset mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, NormalizedTimeStart) == 0x28, "AdventureAnimationMoveRange.NormalizedTimeStart offset mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, NormalizedTimeEnd) == 0x30, "AdventureAnimationMoveRange.NormalizedTimeEnd offset mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, MovePercentage) == 0x38, "AdventureAnimationMoveRange.MovePercentage offset mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, DefaultMoveDistance) == 0x40, "AdventureAnimationMoveRange.DefaultMoveDistance offset mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, MaxMoveDistance) == 0x48, "AdventureAnimationMoveRange.MaxMoveDistance offset mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, OnlyMoveForward) == 0x50, "AdventureAnimationMoveRange.OnlyMoveForward offset mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, MaxSpeed) == 0x58, "AdventureAnimationMoveRange.MaxSpeed offset mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, SteerNormalizedTimeStart) == 0x60, "AdventureAnimationMoveRange.SteerNormalizedTimeStart offset mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, SteerNormalizedTimeEnd) == 0x68, "AdventureAnimationMoveRange.SteerNormalizedTimeEnd offset mismatch");
static_assert(offsetof(AdventureAnimationMoveRange, MaxSteerSpeed) == 0x70, "AdventureAnimationMoveRange.MaxSteerSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
