#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwitchCommandType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19004u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwitchCommandType : ::System::Int32 {
    BlockModifySp = 0,
};
static_assert(sizeof(SwitchCommandType) == 0x4, "SwitchCommandType enum size mismatch");
} // namespace RPG::GameCore
