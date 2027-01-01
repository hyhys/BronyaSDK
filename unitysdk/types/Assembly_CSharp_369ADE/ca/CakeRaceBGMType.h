#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CakeRaceBGMType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65616u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceBGMType : ::System::Int32 {
    None = 0,
    UI = 1,
    GamePlayUI = 2,
    GamePlay = 3,
};
static_assert(sizeof(CakeRaceBGMType) == 0x4, "CakeRaceBGMType enum size mismatch");
} // namespace RPG::Client
