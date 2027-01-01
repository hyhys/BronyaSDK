#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct HexDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83252u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HexDirection : ::System::Int32 {
    D1 = 0,
    D2 = 1,
    D3 = 2,
    D4 = 3,
    D5 = 4,
    D6 = 5,
};
static_assert(sizeof(HexDirection) == 0x4, "HexDirection enum size mismatch");
} // namespace RPG::Client::Prop
