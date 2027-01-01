#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ElectricChain__LineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73645u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElectricChain__LineType : ::System::Int32 {
    StraightLine = 0,
    Curve = 1,
};
static_assert(sizeof(ElectricChain__LineType) == 0x4, "ElectricChain__LineType enum size mismatch");
} // namespace RPG::Client
