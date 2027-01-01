#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AdventureMiniMapLocalPlayerIconDelegatePriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72217u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureMiniMapLocalPlayerIconDelegatePriority : ::System::Int32 {
    PuzzleMotion = 10,
};
static_assert(sizeof(AdventureMiniMapLocalPlayerIconDelegatePriority) == 0x4, "AdventureMiniMapLocalPlayerIconDelegatePriority enum size mismatch");
} // namespace RPG::Client
