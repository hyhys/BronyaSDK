#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HoyoTagSide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19097u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoyoTagSide : ::System::Int32 {
    EditorOnly = 1,
    All = 2,
    Server = 3,
    Client = 4,
};
static_assert(sizeof(HoyoTagSide) == 0x4, "HoyoTagSide enum size mismatch");
} // namespace RPG::GameCore
