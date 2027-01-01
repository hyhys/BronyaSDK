#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace RPG::Client {
namespace offsets {
struct VectorMaterialBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73101u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x0u;
    static constexpr ::std::size_t kField_Value = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VectorMaterialBlock_TypeDefinitionIndex = 73101u;
#pragma pack(push, 1)
struct VectorMaterialBlock {
    ::System::Boolean Enable; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Vector4 Value; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VectorMaterialBlock) == 0x14, "VectorMaterialBlock size mismatch");
static_assert(offsetof(VectorMaterialBlock, Enable) == 0x0, "VectorMaterialBlock.Enable offset mismatch");
static_assert(offsetof(VectorMaterialBlock, Value) == 0x4, "VectorMaterialBlock.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
