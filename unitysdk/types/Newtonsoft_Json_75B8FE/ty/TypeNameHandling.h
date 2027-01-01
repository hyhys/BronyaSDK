#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Newtonsoft::Json {
namespace offsets {
struct TypeNameHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9761u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TypeNameHandling : ::System::Int32 {
    None = 0,
    Objects = 1,
    Arrays = 2,
    All = 3,
    Auto = 4,
};
static_assert(sizeof(TypeNameHandling) == 0x4, "TypeNameHandling enum size mismatch");
} // namespace Newtonsoft::Json
