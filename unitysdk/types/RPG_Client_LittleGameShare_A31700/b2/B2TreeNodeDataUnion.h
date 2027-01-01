#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2TreeNodeDataUnion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38386u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_child1 = 0x0u;
    static constexpr ::std::size_t kField_userData = 0x0u;
    static constexpr ::std::size_t kField_child2 = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2TreeNodeDataUnion_TypeDefinitionIndex = 38386u;
#pragma pack(push, 1)
struct B2TreeNodeDataUnion {
    ::System::Int32 child1; // 0x0
    ::System::Int32 child2; // 0x4
    [[nodiscard]] ::System::UInt64& userData() noexcept { return *reinterpret_cast<::System::UInt64*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::UInt64 const& userData() const noexcept { return *reinterpret_cast<::System::UInt64 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2TreeNodeDataUnion) == 0x8, "B2TreeNodeDataUnion size mismatch");
static_assert(offsetof(B2TreeNodeDataUnion, child1) == 0x0, "B2TreeNodeDataUnion.child1 offset mismatch");
static_assert(offsetof(B2TreeNodeDataUnion, child2) == 0x4, "B2TreeNodeDataUnion.child2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
