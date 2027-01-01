#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SaveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10767u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SaveType : ::System::Int32 {
    SAVE_WHEN_START = 0,
    SAVE_WHEN_FINISH = 1,
};
static_assert(sizeof(SaveType) == 0x4, "SaveType enum size mismatch");
} // namespace RPG::GameCore
