#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MusicComboType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19494u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MusicComboType : ::System::Int32 {
    Perfect = 0,
    Good = 1,
    Nice = 2,
    Super = 3,
    Fantastic = 4,
};
static_assert(sizeof(MusicComboType) == 0x4, "MusicComboType enum size mismatch");
} // namespace RPG::GameCore
