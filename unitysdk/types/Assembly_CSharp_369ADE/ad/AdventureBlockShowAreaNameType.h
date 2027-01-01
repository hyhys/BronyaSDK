#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AdventureBlockShowAreaNameType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64608u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureBlockShowAreaNameType : ::System::Int32 {
    TriggerStory = 0,
    TriggerBattle = 1,
    MultiLoadMap = 2,
};
static_assert(sizeof(AdventureBlockShowAreaNameType) == 0x4, "AdventureBlockShowAreaNameType enum size mismatch");
} // namespace RPG::Client
