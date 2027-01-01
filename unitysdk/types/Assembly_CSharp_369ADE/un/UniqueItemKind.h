#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UniqueItemKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68869u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UniqueItemKind : ::System::Int32 {
    None = 0,
    ServerUnique = 1,
    Pet = 2,
};
static_assert(sizeof(UniqueItemKind) == 0x4, "UniqueItemKind enum size mismatch");
} // namespace RPG::Client
