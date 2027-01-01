#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnyType__Type_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4299u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnyType__Type : ::System::Int32 {
    None = 0,
    Bool = 1,
    Name = 2,
    Int64 = 3,
    Double = 4,
    RawPtr = 5,
    CSharpObj = 6,
    UInt64 = 7,
};
static_assert(sizeof(AnyType__Type) == 0x4, "AnyType__Type enum size mismatch");
} // namespace UnityEngine
