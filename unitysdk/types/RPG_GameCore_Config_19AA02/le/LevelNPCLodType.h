#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCLodType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17959u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelNPCLodType : ::System::Int32 {
    Normal = 0,
    KeepAnimation = 1,
};
static_assert(sizeof(LevelNPCLodType) == 0x4, "LevelNPCLodType enum size mismatch");
} // namespace RPG::GameCore
