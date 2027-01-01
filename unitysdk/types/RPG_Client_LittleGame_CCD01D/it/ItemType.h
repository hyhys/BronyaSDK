#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Marble {
namespace offsets {
struct ItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44725u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemType : ::System::Int32 {
    Static = 0,
    Dynamic = 1,
    Trigger = 2,
};
static_assert(sizeof(ItemType) == 0x4, "ItemType enum size mismatch");
} // namespace RPG::Client::LittleGame::Marble
