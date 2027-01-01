#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MissionChapterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14676u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionChapterType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Activity = 2,
};
static_assert(sizeof(MissionChapterType) == 0x4, "MissionChapterType enum size mismatch");
} // namespace RPG::GameCore
