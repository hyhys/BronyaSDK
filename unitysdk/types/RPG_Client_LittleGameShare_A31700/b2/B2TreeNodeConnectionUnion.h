#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2TreeNodeConnectionUnion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38385u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parent = 0x0u;
    static constexpr ::std::size_t kField_next = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2TreeNodeConnectionUnion_TypeDefinitionIndex = 38385u;
#pragma pack(push, 1)
struct B2TreeNodeConnectionUnion {
    ::System::Int32 parent; // 0x0
    [[nodiscard]] ::System::Int32& next() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::Int32 const& next() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2TreeNodeConnectionUnion) == 0x4, "B2TreeNodeConnectionUnion size mismatch");
static_assert(offsetof(B2TreeNodeConnectionUnion, parent) == 0x0, "B2TreeNodeConnectionUnion.parent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
