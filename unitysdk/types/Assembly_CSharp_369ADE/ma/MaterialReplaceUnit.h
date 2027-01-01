#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MaterialReplaceUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73281u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rendererName = 0x0u;
    static constexpr ::std::size_t kField_materials = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialReplaceUnit_TypeDefinitionIndex = 73281u;
#pragma pack(push, 1)
struct MaterialReplaceUnit {
    ::System::String* rendererName; // 0x0
    ::Il2CppArray<::UnityEngine::Material*>* materials; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialReplaceUnit) == 0x10, "MaterialReplaceUnit size mismatch");
static_assert(offsetof(MaterialReplaceUnit, rendererName) == 0x0, "MaterialReplaceUnit.rendererName offset mismatch");
static_assert(offsetof(MaterialReplaceUnit, materials) == 0x8, "MaterialReplaceUnit.materials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
