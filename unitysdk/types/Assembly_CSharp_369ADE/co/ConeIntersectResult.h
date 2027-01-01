#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ConeIntersectResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73389u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConeIntersectResult : ::System::Int32 {
    Intersect = 0,
    Inside = 1,
    Outside = 2,
};
static_assert(sizeof(ConeIntersectResult) == 0x4, "ConeIntersectResult enum size mismatch");
} // namespace RPG::Client
