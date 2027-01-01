#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PolygonType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83366u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PolygonType : ::System::Int32 {
    Triangle = 0,
    Quad = 1,
};
static_assert(sizeof(PolygonType) == 0x4, "PolygonType enum size mismatch");
} // namespace RPG::Client::Prop
