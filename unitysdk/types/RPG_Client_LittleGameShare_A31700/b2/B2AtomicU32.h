#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2AtomicU32_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38172u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2AtomicU32_TypeDefinitionIndex = 38172u;
#pragma pack(push, 1)
struct B2AtomicU32 {
    ::System::Int64 value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2AtomicU32) == 0x8, "B2AtomicU32 size mismatch");
static_assert(offsetof(B2AtomicU32, value) == 0x0, "B2AtomicU32.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
