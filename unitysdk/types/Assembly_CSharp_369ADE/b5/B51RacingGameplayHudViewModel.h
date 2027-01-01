#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD99B370)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingGameplayHudViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87492u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BulletMaxUsableCount = 0x10u;
    static constexpr ::std::size_t kField_CurrentTime = 0x14u;
    static constexpr ::std::size_t kField_BoostCurrentChargeValue = 0x18u;
    static constexpr ::std::size_t kField_PlayerRank = 0x1Cu;
    static constexpr ::std::size_t kField_CurrentLap = 0x20u;
    static constexpr ::std::size_t kField_UltimateChargePercent = 0x24u;
    static constexpr ::std::size_t kField_AttackEnergyPercent = 0x28u;
    static constexpr ::std::size_t kField_MaxSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_IsAttackOnCooldown = 0x30u;
    static constexpr ::std::size_t kField_HasBestLapTime = 0x31u;
    static constexpr ::std::size_t kField_Speed = 0x34u;
    static constexpr ::std::size_t kField_UltimateDisplayPercent = 0x38u;
    static constexpr ::std::size_t kField_AttackCooldownRemainSeconds = 0x3Cu;
    static constexpr ::std::size_t kField_TotalLap = 0x40u;
    static constexpr ::std::size_t kField_AttackCooldownProgress = 0x44u;
    static constexpr ::std::size_t kField_BoostChargeLevel = 0x48u;
    static constexpr ::std::size_t kField_BestLapTime = 0x4Cu;
    static constexpr ::std::size_t kField_BulletUsableCount = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD99B370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingGameplayHudViewModel_TypeDefinitionIndex = 87492u;
#pragma pack(push, 1)
class B51RacingGameplayHudViewModel : public ::Il2CppObject {
public:
    ::System::Int32 BulletMaxUsableCount; // 0x10
    ::System::Single CurrentTime; // 0x14
    ::System::Single BoostCurrentChargeValue; // 0x18
    ::System::Int32 PlayerRank; // 0x1C
    ::System::Int32 CurrentLap; // 0x20
    ::System::Single UltimateChargePercent; // 0x24
    ::System::Single AttackEnergyPercent; // 0x28
    ::System::Single MaxSpeed; // 0x2C
    ::System::Boolean IsAttackOnCooldown; // 0x30
    ::System::Boolean HasBestLapTime; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single Speed; // 0x34
    ::System::Single UltimateDisplayPercent; // 0x38
    ::System::Single AttackCooldownRemainSeconds; // 0x3C
    ::System::Int32 TotalLap; // 0x40
    ::System::Single AttackCooldownProgress; // 0x44
    ::System::UInt32 BoostChargeLevel; // 0x48
    ::System::Single BestLapTime; // 0x4C
    ::System::Int32 BulletUsableCount; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD99B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYHUDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingGameplayHudViewModel) == 0x58, "B51RacingGameplayHudViewModel size mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, BulletMaxUsableCount) == 0x10, "B51RacingGameplayHudViewModel.BulletMaxUsableCount offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, CurrentTime) == 0x14, "B51RacingGameplayHudViewModel.CurrentTime offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, BoostCurrentChargeValue) == 0x18, "B51RacingGameplayHudViewModel.BoostCurrentChargeValue offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, PlayerRank) == 0x1C, "B51RacingGameplayHudViewModel.PlayerRank offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, CurrentLap) == 0x20, "B51RacingGameplayHudViewModel.CurrentLap offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, UltimateChargePercent) == 0x24, "B51RacingGameplayHudViewModel.UltimateChargePercent offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, AttackEnergyPercent) == 0x28, "B51RacingGameplayHudViewModel.AttackEnergyPercent offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, MaxSpeed) == 0x2C, "B51RacingGameplayHudViewModel.MaxSpeed offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, IsAttackOnCooldown) == 0x30, "B51RacingGameplayHudViewModel.IsAttackOnCooldown offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, HasBestLapTime) == 0x31, "B51RacingGameplayHudViewModel.HasBestLapTime offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, Speed) == 0x34, "B51RacingGameplayHudViewModel.Speed offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, UltimateDisplayPercent) == 0x38, "B51RacingGameplayHudViewModel.UltimateDisplayPercent offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, AttackCooldownRemainSeconds) == 0x3C, "B51RacingGameplayHudViewModel.AttackCooldownRemainSeconds offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, TotalLap) == 0x40, "B51RacingGameplayHudViewModel.TotalLap offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, AttackCooldownProgress) == 0x44, "B51RacingGameplayHudViewModel.AttackCooldownProgress offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, BoostChargeLevel) == 0x48, "B51RacingGameplayHudViewModel.BoostChargeLevel offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, BestLapTime) == 0x4C, "B51RacingGameplayHudViewModel.BestLapTime offset mismatch");
static_assert(offsetof(B51RacingGameplayHudViewModel, BulletUsableCount) == 0x50, "B51RacingGameplayHudViewModel.BulletUsableCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
