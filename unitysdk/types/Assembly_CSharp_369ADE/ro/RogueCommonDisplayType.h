#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueCommonDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76209u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueCommonDisplayType : ::System::Int32 {
    None = 0,
    Get = 1,
    Drop = 2,
    RepairMiracle = 3,
    GetDestroyedMiracle = 4,
    DestroyMiracle = 5,
};
static_assert(sizeof(RogueCommonDisplayType) == 0x4, "RogueCommonDisplayType enum size mismatch");
} // namespace RPG::Client
