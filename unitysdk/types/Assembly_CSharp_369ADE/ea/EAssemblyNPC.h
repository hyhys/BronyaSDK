#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EAssemblyNPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72360u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAssemblyNPC : ::System::Int32 {
    Crowd = 0,
    Pedestrian = 1,
};
static_assert(sizeof(EAssemblyNPC) == 0x4, "EAssemblyNPC enum size mismatch");
} // namespace RPG::Client
