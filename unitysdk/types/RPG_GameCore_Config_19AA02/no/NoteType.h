#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NoteType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17733u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NoteType : ::System::Int32 {
    Hint = 0,
    Input = 1,
};
static_assert(sizeof(NoteType) == 0x4, "NoteType enum size mismatch");
} // namespace RPG::GameCore
