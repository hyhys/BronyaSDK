#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsPostType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14442u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsPostType : ::System::Int32 {
    None = 0,
    Picture = 1,
    Video = 2,
    Comic = 3,
};
static_assert(sizeof(LimaoNewsPostType) == 0x4, "LimaoNewsPostType enum size mismatch");
} // namespace RPG::GameCore
