#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelDataExportTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17952u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelDataExportTarget : ::System::Int32 {
    None = 0,
    Dev = 1,
    Beta = 2,
    All = 3,
};
static_assert(sizeof(LevelDataExportTarget) == 0x4, "LevelDataExportTarget enum size mismatch");
} // namespace RPG::GameCore
