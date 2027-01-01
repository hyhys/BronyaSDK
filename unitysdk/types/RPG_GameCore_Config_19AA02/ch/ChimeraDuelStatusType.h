#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelStatusType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16514u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelStatusType : ::System::Int32 {
    None = 0,
    Evil = 1,
    ExtraCastAdditionalSkill = 2,
    DanHengBless = 3,
};
static_assert(sizeof(ChimeraDuelStatusType) == 0x4, "ChimeraDuelStatusType enum size mismatch");
} // namespace RPG::GameCore
