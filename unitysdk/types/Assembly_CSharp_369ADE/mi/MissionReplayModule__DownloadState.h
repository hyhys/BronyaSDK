#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MissionReplayModule__DownloadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69334u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionReplayModule__DownloadState : ::System::Int32 {
    START = 0,
    DOWNLOADING = 1,
    FINISH = 2,
};
static_assert(sizeof(MissionReplayModule__DownloadState) == 0x4, "MissionReplayModule__DownloadState enum size mismatch");
} // namespace RPG::Client
