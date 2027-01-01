#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct DragBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45397u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DragBehaviour : ::System::Int32 {
    None = 0,
    ServeProduct = 1,
    ServeTaiyaki = 2,
    ServeTofu = 3,
    ServeDevice = 4,
};
static_assert(sizeof(DragBehaviour) == 0x4, "DragBehaviour enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
