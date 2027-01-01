#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::GCFreeClosure {
namespace offsets {
struct SValue__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4467u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SValue__Type : ::System::Int32 {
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
};
static_assert(sizeof(SValue__Type) == 0x4, "SValue__Type enum size mismatch");
} // namespace UnityEngine::GCFreeClosure
