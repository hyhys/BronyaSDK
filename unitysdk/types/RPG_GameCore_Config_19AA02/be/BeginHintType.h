#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BeginHintType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10880u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BeginHintType : ::System::Int32 {
    None = 0,
    New = 1,
    Update = 2,
};
static_assert(sizeof(BeginHintType) == 0x4, "BeginHintType enum size mismatch");
} // namespace RPG::GameCore
