#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournCollectionExhibitionInteractingPropType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70953u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournCollectionExhibitionInteractingPropType : ::System::Int32 {
    None = 0,
    CollectionBooth = 1,
    ExhibitionBooth = 2,
};
static_assert(sizeof(RogueTournCollectionExhibitionInteractingPropType) == 0x4, "RogueTournCollectionExhibitionInteractingPropType enum size mismatch");
} // namespace RPG::Client
