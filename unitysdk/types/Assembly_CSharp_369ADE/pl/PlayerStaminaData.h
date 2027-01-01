#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlayerStaminaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69806u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Stamina = 0x0u;
    static constexpr ::std::size_t kField_ReserveStamina = 0x4u;
    static constexpr ::std::size_t kField_NextRecoverTime = 0x8u;
    static constexpr ::std::size_t kField_NextReserveTime = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerStaminaData_TypeDefinitionIndex = 69806u;
#pragma pack(push, 1)
struct PlayerStaminaData {
    ::System::UInt32 Stamina; // 0x0
    ::System::UInt32 ReserveStamina; // 0x4
    ::System::Int64 NextRecoverTime; // 0x8
    ::System::Int64 NextReserveTime; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerStaminaData) == 0x18, "PlayerStaminaData size mismatch");
static_assert(offsetof(PlayerStaminaData, Stamina) == 0x0, "PlayerStaminaData.Stamina offset mismatch");
static_assert(offsetof(PlayerStaminaData, ReserveStamina) == 0x4, "PlayerStaminaData.ReserveStamina offset mismatch");
static_assert(offsetof(PlayerStaminaData, NextRecoverTime) == 0x8, "PlayerStaminaData.NextRecoverTime offset mismatch");
static_assert(offsetof(PlayerStaminaData, NextReserveTime) == 0x10, "PlayerStaminaData.NextReserveTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
