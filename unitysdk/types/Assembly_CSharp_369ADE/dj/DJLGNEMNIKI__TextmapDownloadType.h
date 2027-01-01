#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DJLGNEMNIKI__TextmapDownloadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61878u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DJLGNEMNIKI__TextmapDownloadType : ::System::Int32 {
    CurLanguage = 0,
    AllCompleted = 1,
    AllHave = 2,
    AllLanguage = 3,
};
static_assert(sizeof(DJLGNEMNIKI__TextmapDownloadType) == 0x4, "DJLGNEMNIKI__TextmapDownloadType enum size mismatch");
