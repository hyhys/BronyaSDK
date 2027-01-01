#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Embree {
namespace offsets {
struct EmbreeWrapper__RTCGeometryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48891u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmbreeWrapper__RTCGeometryType : ::System::Int32 {
    RTC_GEOMETRY_TYPE_TRIANGLE = 0,
    RTC_GEOMETRY_TYPE_QUAD = 1,
    RTC_GEOMETRY_TYPE_SUBDIVISION = 8,
};
static_assert(sizeof(EmbreeWrapper__RTCGeometryType) == 0x4, "EmbreeWrapper__RTCGeometryType enum size mismatch");
} // namespace RPG::Embree
