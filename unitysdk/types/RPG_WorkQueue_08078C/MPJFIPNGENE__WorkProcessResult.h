#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MPJFIPNGENE__WorkProcessResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45828u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MPJFIPNGENE__WorkProcessResult : ::System::Int32 {
    Blocked = 0,
    InProgress = 1,
    QueuedOnWorkerThread = 2,
    Finished = 3,
};
static_assert(sizeof(MPJFIPNGENE__WorkProcessResult) == 0x4, "MPJFIPNGENE__WorkProcessResult enum size mismatch");
