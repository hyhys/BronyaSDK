#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GluttonyProgressLeaderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25789u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GluttonyProgressLeaderType : ::System::Int32 {
    Elation = 0,
    Crazy = 1,
};
static_assert(sizeof(GluttonyProgressLeaderType) == 0x4, "GluttonyProgressLeaderType enum size mismatch");
} // namespace RPG::GameCore
