#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RootMotion::FinalIK {
namespace offsets {
struct Grounding__Quality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47865u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Grounding__Quality : ::System::Int32 {
    Fastest = 0,
    Best = 2,
};
static_assert(sizeof(Grounding__Quality) == 0x4, "Grounding__Quality enum size mismatch");
} // namespace RootMotion::FinalIK
