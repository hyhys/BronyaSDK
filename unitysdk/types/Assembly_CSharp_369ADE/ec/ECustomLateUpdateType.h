#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Code::Manager {
namespace offsets {
struct ECustomLateUpdateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52182u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECustomLateUpdateType : ::System::Int32 {
    ResetEmoEye = 0,
    Emo = 1,
    BoardAudio = 2,
    DynamicWave = 3,
    Possession = 4,
    Puzzle = 5,
    SpringBoneInGameThread = 6,
    Max = 7,
};
static_assert(sizeof(ECustomLateUpdateType) == 0x4, "ECustomLateUpdateType enum size mismatch");
} // namespace Code::Manager
