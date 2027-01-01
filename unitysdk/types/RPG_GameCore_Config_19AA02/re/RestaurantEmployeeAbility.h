#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RestaurantEmployeeAbility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10686u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RestaurantEmployeeAbility : ::System::Int32 {
    Unknown = 0,
    Delivery = 1,
    Clean = 2,
    Cooking = 3,
    FarmerBigCrop = 16,
    FarmerGrowUp = 17,
    WaiterSpeedUp = 4,
    WaiterServices = 5,
    WaiterAppease = 6,
    WaiterManager = 7,
    WaiterCharm = 8,
    AutoClean = 9,
    AutoDelivery = 10,
    ChefSpeedUp = 11,
    ChefPerfect = 12,
    ChefInspirit = 13,
    AutoCooking = 14,
    FarmerCritical = 15,
    FarmerOtherCrop = 18,
    AutoProcessEvent = 19,
    CustomerNumUp = 20,
    TableCharm = 21,
    FarmerFreeSeed = 22,
    FarmerAllowBatchPlanting = 23,
    FeverSkill = 24,
    LeaderSkill = 25,
    ChefSkill01 = 26,
    ChefSkill02 = 27,
};
static_assert(sizeof(RestaurantEmployeeAbility) == 0x4, "RestaurantEmployeeAbility enum size mismatch");
} // namespace RPG::GameCore
