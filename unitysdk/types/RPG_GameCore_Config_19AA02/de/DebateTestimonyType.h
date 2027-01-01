#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DebateTestimonyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DebateTestimonyType : ::System::Int32 {
    Defualt = 0,
    AfterAsk = 1,
    LastStatement = 2,
};
static_assert(sizeof(DebateTestimonyType) == 0x4, "DebateTestimonyType enum size mismatch");
} // namespace RPG::GameCore
