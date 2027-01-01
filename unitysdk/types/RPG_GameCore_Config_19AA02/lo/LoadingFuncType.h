#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LoadingFuncType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14505u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoadingFuncType : ::System::Int32 {
    None = 0,
    WorldTele = 1,
    StoryLine = 2,
};
static_assert(sizeof(LoadingFuncType) == 0x4, "LoadingFuncType enum size mismatch");
} // namespace RPG::GameCore
