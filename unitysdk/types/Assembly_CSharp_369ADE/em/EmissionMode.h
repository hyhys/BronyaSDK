#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EmissionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73896u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmissionMode : ::System::Int32 {
    Default = 0,
    FourLight = 1,
};
static_assert(sizeof(EmissionMode) == 0x4, "EmissionMode enum size mismatch");
} // namespace RPG::Client
