#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct DronesDynamicCollider__DynamicCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83203u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x0u;
    static constexpr ::std::size_t kField_root = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DronesDynamicCollider__DynamicCollider_TypeDefinitionIndex = 83203u;
#pragma pack(push, 1)
struct DronesDynamicCollider__DynamicCollider {
    ::System::String* key; // 0x0
    ::UnityEngine::GameObject* root; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DronesDynamicCollider__DynamicCollider) == 0x10, "DronesDynamicCollider__DynamicCollider size mismatch");
static_assert(offsetof(DronesDynamicCollider__DynamicCollider, key) == 0x0, "DronesDynamicCollider__DynamicCollider.key offset mismatch");
static_assert(offsetof(DronesDynamicCollider__DynamicCollider, root) == 0x8, "DronesDynamicCollider__DynamicCollider.root offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
