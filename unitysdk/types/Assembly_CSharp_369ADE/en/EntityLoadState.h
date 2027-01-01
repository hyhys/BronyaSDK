#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EntityLoadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60165u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityLoadState : ::System::Int32 {
    NotLoaded = 0,
    RootLoading = 1,
    RootIniting = 2,
    RootLoaded = 3,
    ArtLoading = 4,
    ArtLoaded = 5,
};
static_assert(sizeof(EntityLoadState) == 0x4, "EntityLoadState enum size mismatch");
} // namespace RPG::GameCore
