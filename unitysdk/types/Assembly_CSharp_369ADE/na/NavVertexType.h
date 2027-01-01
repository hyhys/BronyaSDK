#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::NavMap {
namespace offsets {
struct NavVertexType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77950u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NavVertexType : ::System::Int32 {
    Invalid = 0,
    Normal = 1,
    FiveDim = 2,
};
static_assert(sizeof(NavVertexType) == 0x4, "NavVertexType enum size mismatch");
} // namespace RPG::Client::NavMap
