#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueHyperParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15225u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueHyperParamType : ::System::Int32 {
    None = 0,
    Number = 1,
    Buff = 100,
    Miracle = 101,
    Formula = 102,
    MagicUnit = 103,
    MagicScepter = 104,
    TitanBless = 105,
    Hex = 106,
    Keyword = 107,
    PersonaRoomCompositionType = 108,
    PersonaRoomAttribute = 109,
    PersonaStyle = 110,
    MagicArea = 200,
};
static_assert(sizeof(RogueHyperParamType) == 0x4, "RogueHyperParamType enum size mismatch");
} // namespace RPG::GameCore
