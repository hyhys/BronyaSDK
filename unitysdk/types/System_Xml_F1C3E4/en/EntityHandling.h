#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct EntityHandling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1800u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EntityHandling : ::System::Int32 {
    ExpandEntities = 1,
    ExpandCharEntities = 2,
};
static_assert(sizeof(EntityHandling) == 0x4, "EntityHandling enum size mismatch");
} // namespace System::Xml
