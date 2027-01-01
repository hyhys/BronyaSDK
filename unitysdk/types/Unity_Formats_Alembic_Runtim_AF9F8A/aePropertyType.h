#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aePropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47639u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class aePropertyType : ::System::Int32 {
    Unknown = 0,
    Bool = 1,
    Int = 2,
    UInt = 3,
    Float = 4,
    Float2 = 5,
    Float3 = 6,
    Float4 = 7,
    Float4x4 = 8,
    BoolArray = 9,
    IntArray = 10,
    UIntArray = 11,
    FloatArray = 12,
    Float2Array = 13,
    Float3Array = 14,
    Float4Array = 15,
    Float4x4Array = 16,
    ScalarTypeBegin = 1,
    ScalarTypeEnd = 8,
    ArrayTypeBegin = 9,
    ArrayTypeEnd = 16,
};
static_assert(sizeof(aePropertyType) == 0x4, "aePropertyType enum size mismatch");
} // namespace UnityEngine::Formats::Alembic::Sdk
