#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PlanarReflection__Quality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73343u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanarReflection__Quality : ::System::Int32 {
    High = 0,
    Medium = 1,
    Low = 2,
};
static_assert(sizeof(PlanarReflection__Quality) == 0x4, "PlanarReflection__Quality enum size mismatch");
} // namespace RPG::Client
