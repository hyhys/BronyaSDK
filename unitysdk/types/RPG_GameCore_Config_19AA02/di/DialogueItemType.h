#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DialogueItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14801u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogueItemType : ::System::Int32 {
    None = 0,
    Talk = 1,
    Option = 2,
};
static_assert(sizeof(DialogueItemType) == 0x4, "DialogueItemType enum size mismatch");
} // namespace RPG::GameCore
