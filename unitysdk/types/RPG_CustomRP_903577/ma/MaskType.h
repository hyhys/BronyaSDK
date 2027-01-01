#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct MaskType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39406u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaskType : ::System::Int32 {
    None = 0,
    Circle = 1,
    Direction = 2,
};
static_assert(sizeof(MaskType) == 0x4, "MaskType enum size mismatch");
} // namespace RPG::CustomRP
