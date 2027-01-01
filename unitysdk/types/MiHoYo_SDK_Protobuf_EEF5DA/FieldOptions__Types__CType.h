#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Protobuf::Reflection {
namespace offsets {
struct FieldOptions__Types__CType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37478u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FieldOptions__Types__CType : ::System::Int32 {
    String = 0,
    Cord = 1,
    StringPiece = 2,
};
static_assert(sizeof(FieldOptions__Types__CType) == 0x4, "FieldOptions__Types__CType enum size mismatch");
} // namespace MiHoYo::SDK::Protobuf::Reflection
