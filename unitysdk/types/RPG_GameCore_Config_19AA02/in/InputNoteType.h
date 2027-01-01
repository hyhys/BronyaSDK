#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InputNoteType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17734u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InputNoteType : ::System::Int32 {
    ShortPress = 0,
    LongPress = 1,
    Release = 2,
};
static_assert(sizeof(InputNoteType) == 0x4, "InputNoteType enum size mismatch");
} // namespace RPG::GameCore
