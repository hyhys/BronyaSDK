#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DGEPOBDMLDJ__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6556u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DGEPOBDMLDJ__Type : ::System::Int32 {
    Nil = 0,
    Boolean = 1,
    Int8 = 2,
    UInt8 = 3,
    Char = 4,
    Int16 = 5,
    UInt16 = 6,
    Int32 = 7,
    UInt32 = 8,
    Int64 = 9,
    UInt64 = 10,
    Single = 11,
    Double = 12,
    String = 13,
    Object = 14,
    Vector2 = 15,
    Vector3 = 16,
    Vector4 = 17,
    Vector4i = 18,
    Quaternion = 19,
    Color4f = 20,
    Color32 = 21,
};
static_assert(sizeof(DGEPOBDMLDJ__Type) == 0x4, "DGEPOBDMLDJ__Type enum size mismatch");
