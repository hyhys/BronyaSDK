#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TarotBookCharacterTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71201u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TarotBookCharacterTag : ::System::Int32 {
    None = 0,
    CodeMark = 1,
};
static_assert(sizeof(TarotBookCharacterTag) == 0x4, "TarotBookCharacterTag enum size mismatch");
} // namespace RPG::Client
