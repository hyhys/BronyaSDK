#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Marble {
namespace offsets {
struct MarbleEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44696u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleEventType : ::System::Int32 {
    None = 0,
    SpecialKill = 1,
    NormalKill = 2,
    MassDamage = 3,
};
static_assert(sizeof(MarbleEventType) == 0x4, "MarbleEventType enum size mismatch");
} // namespace RPG::Client::LittleGame::Marble
