#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct QuestParaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10726u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuestParaType : ::System::Int32 {
    Unknown = 0,
    NoPara = 1,
    Equal = 2,
    Greater = 3,
    GreaterEqual = 4,
    Less = 5,
    LessEqual = 6,
    ListContain = 7,
    IntEqualListContain = 8,
    IntContainListContain = 9,
    EqualOrZeroAny = 10,
    ListContainList = 11,
};
static_assert(sizeof(QuestParaType) == 0x4, "QuestParaType enum size mismatch");
} // namespace RPG::GameCore
