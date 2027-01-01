#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2HashSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38271u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_items = 0x0u;
    static constexpr ::std::size_t kField_capacity = 0x8u;
    static constexpr ::std::size_t kField_count = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2HashSet_TypeDefinitionIndex = 38271u;
#pragma pack(push, 1)
struct B2HashSet {
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SetItem>* items; // 0x0
    ::System::Int32 capacity; // 0x8
    ::System::UInt32 count; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2HashSet) == 0x10, "B2HashSet size mismatch");
static_assert(offsetof(B2HashSet, items) == 0x0, "B2HashSet.items offset mismatch");
static_assert(offsetof(B2HashSet, capacity) == 0x8, "B2HashSet.capacity offset mismatch");
static_assert(offsetof(B2HashSet, count) == 0xC, "B2HashSet.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
