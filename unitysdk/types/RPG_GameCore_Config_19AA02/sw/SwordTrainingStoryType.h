#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingStoryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12851u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingStoryType : ::System::Int32 {
    None = 0,
    Exam = 1,
    Adventure = 2,
    Ending = 3,
};
static_assert(sizeof(SwordTrainingStoryType) == 0x4, "SwordTrainingStoryType enum size mismatch");
} // namespace RPG::GameCore
