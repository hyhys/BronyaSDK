#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ElectricChain__DisplaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73646u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElectricChain__DisplaceType : ::System::Int32 {
    ScaledByLength = 0,
    DirectlyValue = 1,
};
static_assert(sizeof(ElectricChain__DisplaceType) == 0x4, "ElectricChain__DisplaceType enum size mismatch");
} // namespace RPG::Client
