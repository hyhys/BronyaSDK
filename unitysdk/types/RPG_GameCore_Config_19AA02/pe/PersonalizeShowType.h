#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PersonalizeShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13435u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PersonalizeShowType : ::System::Int32 {
    None = 0,
    Always = 1,
    AfterStart = 2,
    InSchedule = 3,
    UnlockedOnly = 4,
};
static_assert(sizeof(PersonalizeShowType) == 0x4, "PersonalizeShowType enum size mismatch");
} // namespace RPG::GameCore
