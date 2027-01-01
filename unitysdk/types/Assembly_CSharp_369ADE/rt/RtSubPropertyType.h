#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtSubPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56288u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtSubPropertyType : ::System::Int32 {
    Base = 0,
    Ratio = 1,
    Delta = 2,
    Convert = 3,
};
static_assert(sizeof(RtSubPropertyType) == 0x4, "RtSubPropertyType enum size mismatch");
} // namespace RPG::GameCore
