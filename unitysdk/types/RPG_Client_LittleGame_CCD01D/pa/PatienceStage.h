#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct PatienceStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45452u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PatienceStage : ::System::Int32 {
    Happy = 0,
    Calm = 1,
    Angry = 2,
};
static_assert(sizeof(PatienceStage) == 0x4, "PatienceStage enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
