#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Embree {
namespace offsets {
struct EmbreeWrapper__RTCBufferType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48892u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmbreeWrapper__RTCBufferType : ::System::Int32 {
    RTC_BUFFER_TYPE_INDEX = 0,
    RTC_BUFFER_TYPE_VERTEX = 1,
    RTC_BUFFER_TYPE_VERTEX_ATTRIBUTE = 2,
};
static_assert(sizeof(EmbreeWrapper__RTCBufferType) == 0x4, "EmbreeWrapper__RTCBufferType enum size mismatch");
} // namespace RPG::Embree
