#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DNKAAIFEKNP__MissionResManagerReportType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62407u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DNKAAIFEKNP__MissionResManagerReportType : ::System::Int32 {
    MissionAdd = 1,
    MissionRemove = 2,
    ManualDelete = 3,
    AutoDelete = 4,
};
static_assert(sizeof(DNKAAIFEKNP__MissionResManagerReportType) == 0x4, "DNKAAIFEKNP__MissionResManagerReportType enum size mismatch");
