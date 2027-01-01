#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Mutex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38309u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lc = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Mutex_TypeDefinitionIndex = 38309u;
#pragma pack(push, 1)
struct B2Mutex {
    ::Il2CppObject* lc; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Mutex) == 0x8, "B2Mutex size mismatch");
static_assert(offsetof(B2Mutex, lc) == 0x0, "B2Mutex.lc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
