#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TAUtils {
namespace offsets {
struct RendererSlotMaterialPaths__SlotMaterialPath_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77006u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x0u;
    static constexpr ::std::size_t kField_materialPath = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererSlotMaterialPaths__SlotMaterialPath_TypeDefinitionIndex = 77006u;
#pragma pack(push, 1)
struct RendererSlotMaterialPaths__SlotMaterialPath {
    ::System::Int32 index; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* materialPath; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererSlotMaterialPaths__SlotMaterialPath) == 0x10, "RendererSlotMaterialPaths__SlotMaterialPath size mismatch");
static_assert(offsetof(RendererSlotMaterialPaths__SlotMaterialPath, index) == 0x0, "RendererSlotMaterialPaths__SlotMaterialPath.index offset mismatch");
static_assert(offsetof(RendererSlotMaterialPaths__SlotMaterialPath, materialPath) == 0x8, "RendererSlotMaterialPaths__SlotMaterialPath.materialPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
