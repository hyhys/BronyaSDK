#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct FtpWebRequest__RequestState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2844u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FtpWebRequest__RequestState : ::System::Int32 {
    Before = 0,
    Scheduled = 1,
    Connecting = 2,
    Authenticating = 3,
    OpeningData = 4,
    TransferInProgress = 5,
    Finished = 6,
    Aborted = 7,
    Error = 8,
};
static_assert(sizeof(FtpWebRequest__RequestState) == 0x4, "FtpWebRequest__RequestState enum size mismatch");
} // namespace System::Net
