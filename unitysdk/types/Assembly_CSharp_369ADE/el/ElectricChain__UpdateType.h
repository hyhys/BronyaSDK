#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ElectricChain__UpdateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73648u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElectricChain__UpdateType : ::System::Int32 {
    Interrupted = 0,
    Smooth = 1,
    SmoothInterrupt = 2,
};
static_assert(sizeof(ElectricChain__UpdateType) == 0x4, "ElectricChain__UpdateType enum size mismatch");
} // namespace RPG::Client
