#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TAUtils {
namespace offsets {
struct RendererSlotMaterials__SlotMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77004u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x0u;
    static constexpr ::std::size_t kField_material = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererSlotMaterials__SlotMaterial_TypeDefinitionIndex = 77004u;
#pragma pack(push, 1)
struct RendererSlotMaterials__SlotMaterial {
    ::System::Int32 index; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::Material* material; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererSlotMaterials__SlotMaterial) == 0x10, "RendererSlotMaterials__SlotMaterial size mismatch");
static_assert(offsetof(RendererSlotMaterials__SlotMaterial, index) == 0x0, "RendererSlotMaterials__SlotMaterial.index offset mismatch");
static_assert(offsetof(RendererSlotMaterials__SlotMaterial, material) == 0x8, "RendererSlotMaterials__SlotMaterial.material offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
