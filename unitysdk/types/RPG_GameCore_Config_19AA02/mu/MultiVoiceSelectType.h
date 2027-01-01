#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MultiVoiceSelectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25666u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MultiVoiceSelectType : ::System::Int32 {
    Random = 0,
};
static_assert(sizeof(MultiVoiceSelectType) == 0x4, "MultiVoiceSelectType enum size mismatch");
} // namespace RPG::GameCore
