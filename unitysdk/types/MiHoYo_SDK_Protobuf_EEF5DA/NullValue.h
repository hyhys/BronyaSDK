#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::WellKnownTypes {
namespace offsets {
struct NullValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37432u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NullValue : ::System::Int32 {
    v_NullValue = 0,
};
static_assert(sizeof(NullValue) == 0x4, "NullValue enum size mismatch");
} // namespace MiHoYo::SDK::Protobuf::WellKnownTypes
