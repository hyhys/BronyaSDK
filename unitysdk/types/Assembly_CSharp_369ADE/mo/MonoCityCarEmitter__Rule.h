#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarEmitter__Rule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88458u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Car = 0x0u;
    static constexpr ::std::size_t kField_Weight = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarEmitter__Rule_TypeDefinitionIndex = 88458u;
#pragma pack(push, 1)
struct MonoCityCarEmitter__Rule {
    ::RPG::Client::CityCarFlow::MonoCityCar* Car; // 0x0
    ::System::Single Weight; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarEmitter__Rule) == 0x10, "MonoCityCarEmitter__Rule size mismatch");
static_assert(offsetof(MonoCityCarEmitter__Rule, Car) == 0x0, "MonoCityCarEmitter__Rule.Car offset mismatch");
static_assert(offsetof(MonoCityCarEmitter__Rule, Weight) == 0x8, "MonoCityCarEmitter__Rule.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
