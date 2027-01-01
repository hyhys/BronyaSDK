#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct TypeNameKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 320u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TypeNameKind : ::System::Int32 {
    Name = 0,
    ToString = 1,
    SerializationName = 2,
    FullName = 3,
};
static_assert(sizeof(TypeNameKind) == 0x4, "TypeNameKind enum size mismatch");
} // namespace System
