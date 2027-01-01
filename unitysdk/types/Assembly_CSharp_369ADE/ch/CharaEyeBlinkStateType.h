#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CharaEyeBlinkStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71521u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharaEyeBlinkStateType : ::System::Int32 {
    Stop = 0,
    Random = 1,
    VoiceLoudness = 2,
};
static_assert(sizeof(CharaEyeBlinkStateType) == 0x4, "CharaEyeBlinkStateType enum size mismatch");
} // namespace RPG::Client
