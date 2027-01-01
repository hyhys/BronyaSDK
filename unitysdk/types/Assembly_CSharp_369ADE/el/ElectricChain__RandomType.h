#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ElectricChain__RandomType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73649u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElectricChain__RandomType : ::System::Int32 {
    Sphere = 0,
    Box = 1,
};
static_assert(sizeof(ElectricChain__RandomType) == 0x4, "ElectricChain__RandomType enum size mismatch");
} // namespace RPG::Client
