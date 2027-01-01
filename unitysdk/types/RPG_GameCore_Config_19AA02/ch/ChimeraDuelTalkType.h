#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelTalkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11498u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelTalkType : ::System::Int32 {
    None = 0,
    Chimera = 1,
    Master = 2,
    Common = 3,
};
static_assert(sizeof(ChimeraDuelTalkType) == 0x4, "ChimeraDuelTalkType enum size mismatch");
} // namespace RPG::GameCore
