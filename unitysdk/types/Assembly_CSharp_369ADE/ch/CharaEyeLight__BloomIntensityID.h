#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CharaEyeLight__BloomIntensityID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73429u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharaEyeLight__BloomIntensityID : ::System::Int32 {
    ID_0 = 0,
    ID_1 = 1,
    ID_2 = 2,
    ID_3 = 3,
    ID_4 = 4,
    ID_5 = 5,
    ID_6 = 6,
    ID_7 = 7,
};
static_assert(sizeof(CharaEyeLight__BloomIntensityID) == 0x4, "CharaEyeLight__BloomIntensityID enum size mismatch");
} // namespace RPG::Client
