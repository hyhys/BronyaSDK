#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ShaderRemoteTest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39340u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderRemoteTest_TypeDefinitionIndex = 39340u;
#pragma pack(push, 1)
class ShaderRemoteTest : public ::Il2CppObject {
public:
    using UniformAttribute = ::RPG::CustomRP::ShaderRemoteTest__UniformAttribute;
    using ActionAttribute = ::RPG::CustomRP::ShaderRemoteTest__ActionAttribute;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderRemoteTest) == 0x10, "ShaderRemoteTest size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
