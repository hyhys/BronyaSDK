#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoNPCDirectionDissolve__DissolveSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73336u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoNPCDirectionDissolve__DissolveSpace : ::System::Int32 {
    LocalSpace = 0,
    WorldSpace = 1,
};
static_assert(sizeof(MonoNPCDirectionDissolve__DissolveSpace) == 0x4, "MonoNPCDirectionDissolve__DissolveSpace enum size mismatch");
} // namespace RPG::Client
