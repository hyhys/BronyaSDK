#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OEODAOIOGLO__DownloadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61870u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OEODAOIOGLO__DownloadType : ::System::Int32 {
    CurLanguage = 0,
    AllCompleted = 1,
    AllLanguage = 2,
};
static_assert(sizeof(OEODAOIOGLO__DownloadType) == 0x4, "OEODAOIOGLO__DownloadType enum size mismatch");
