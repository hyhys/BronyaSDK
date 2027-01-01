#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace RPG::Client {
namespace offsets {
struct ColorMaterialBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73100u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x0u;
    static constexpr ::std::size_t kField_Value = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorMaterialBlock_TypeDefinitionIndex = 73100u;
#pragma pack(push, 1)
struct ColorMaterialBlock {
    ::System::Boolean Enable; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Color Value; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorMaterialBlock) == 0x14, "ColorMaterialBlock size mismatch");
static_assert(offsetof(ColorMaterialBlock, Enable) == 0x0, "ColorMaterialBlock.Enable offset mismatch");
static_assert(offsetof(ColorMaterialBlock, Value) == 0x4, "ColorMaterialBlock.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
