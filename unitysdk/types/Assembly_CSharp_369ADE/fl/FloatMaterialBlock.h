#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FloatMaterialBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73099u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x0u;
    static constexpr ::std::size_t kField_Value = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatMaterialBlock_TypeDefinitionIndex = 73099u;
#pragma pack(push, 1)
struct FloatMaterialBlock {
    ::System::Boolean Enable; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single Value; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloatMaterialBlock) == 0x8, "FloatMaterialBlock size mismatch");
static_assert(offsetof(FloatMaterialBlock, Enable) == 0x0, "FloatMaterialBlock.Enable offset mismatch");
static_assert(offsetof(FloatMaterialBlock, Value) == 0x4, "FloatMaterialBlock.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
