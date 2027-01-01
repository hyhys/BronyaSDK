#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DialogueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66177u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogueType : ::System::Int32 {
    Data = 0,
    Graph = 1,
};
static_assert(sizeof(DialogueType) == 0x4, "DialogueType enum size mismatch");
} // namespace RPG::Client
