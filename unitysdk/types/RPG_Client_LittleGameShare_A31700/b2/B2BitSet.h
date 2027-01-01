#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BitSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38174u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bits = 0x0u;
    static constexpr ::std::size_t kField_blockCapacity = 0x8u;
    static constexpr ::std::size_t kField_blockCount = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2BitSet_TypeDefinitionIndex = 38174u;
#pragma pack(push, 1)
struct B2BitSet {
    ::Il2CppArray<::System::UInt64>* bits; // 0x0
    ::System::Int32 blockCapacity; // 0x8
    ::System::Int32 blockCount; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2BitSet) == 0x10, "B2BitSet size mismatch");
static_assert(offsetof(B2BitSet, bits) == 0x0, "B2BitSet.bits offset mismatch");
static_assert(offsetof(B2BitSet, blockCapacity) == 0x8, "B2BitSet.blockCapacity offset mismatch");
static_assert(offsetof(B2BitSet, blockCount) == 0xC, "B2BitSet.blockCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
