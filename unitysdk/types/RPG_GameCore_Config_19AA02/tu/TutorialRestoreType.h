#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TutorialRestoreType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15980u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialRestoreType : ::System::Int32 {
    Normal = 0,
    AutoFinish = 1,
};
static_assert(sizeof(TutorialRestoreType) == 0x4, "TutorialRestoreType enum size mismatch");
} // namespace RPG::GameCore
