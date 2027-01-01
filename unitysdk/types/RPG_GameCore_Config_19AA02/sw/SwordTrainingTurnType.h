#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingTurnType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12853u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingTurnType : ::System::Int32 {
    None = 0,
    Action = 1,
    Exam = 2,
};
static_assert(sizeof(SwordTrainingTurnType) == 0x4, "SwordTrainingTurnType enum size mismatch");
} // namespace RPG::GameCore
