#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertDropZoneKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45425u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertDropZoneKind : ::System::Int32 {
    Customer = 0,
    DeliveryArea = 1,
    Discard = 2,
    PrepArea = 3,
    CatCake = 4,
};
static_assert(sizeof(ComicDessertDropZoneKind) == 0x4, "ComicDessertDropZoneKind enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
