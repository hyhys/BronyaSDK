#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2PlayerPvpCareer__GameMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69136u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeV2PlayerPvpCareer__GameMode : ::System::Int32 {
    None = 0,
    Solo = 1,
    Arena = 2,
};
static_assert(sizeof(MatchThreeV2PlayerPvpCareer__GameMode) == 0x4, "MatchThreeV2PlayerPvpCareer__GameMode enum size mismatch");
} // namespace RPG::Client
