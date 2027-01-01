#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct NoteInputResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62613u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NoteInputResult : ::System::Int32 {
    None = 0,
    Miss = 1,
    Good = 2,
    Perfect = 3,
};
static_assert(sizeof(NoteInputResult) == 0x4, "NoteInputResult enum size mismatch");
} // namespace RPG::Client
