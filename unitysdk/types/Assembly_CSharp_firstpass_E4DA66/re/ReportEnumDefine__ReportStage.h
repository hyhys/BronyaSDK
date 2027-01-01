#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ReportEnumDefine__ReportStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48347u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReportEnumDefine__ReportStage : ::System::Int32 {
    Default = 0,
    ENTER_ROOM_SUCC = 1,
    ENTER_ROOM_FAILED = 2,
    ENTER_ROOM_HEARTBEAT = 3,
    EXIT_ROOM = 4,
    ASR_START = 1,
    ASR_SUCCESS = 2,
    ASR_FAIL = 3,
    ASR_ACCURACY = 4,
};
static_assert(sizeof(ReportEnumDefine__ReportStage) == 0x4, "ReportEnumDefine__ReportStage enum size mismatch");
} // namespace MiHoYo::SDK
