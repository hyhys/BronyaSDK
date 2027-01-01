#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct FieldOptions__Types__JSType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37479u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FieldOptions__Types__JSType : ::System::Int32 {
    JsNormal = 0,
    JsString = 1,
    JsNumber = 2,
};
static_assert(sizeof(FieldOptions__Types__JSType) == 0x4, "FieldOptions__Types__JSType enum size mismatch");
} // namespace MiHoYo::SDK::Protobuf::Reflection
