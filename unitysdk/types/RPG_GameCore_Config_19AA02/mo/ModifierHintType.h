#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierHintType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19024u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierHintType : ::System::Int32 {
    Normal = 0,
    Notice = 1,
    Warning = 2,
};
static_assert(sizeof(ModifierHintType) == 0x4, "ModifierHintType enum size mismatch");
} // namespace RPG::GameCore
