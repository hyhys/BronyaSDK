#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct AxisState__IInputAxisProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41385u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AxisState__IInputAxisProvider_TypeDefinitionIndex = 41385u;
#pragma pack(push, 1)
class AxisState__IInputAxisProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AxisState__IInputAxisProvider) == 0x10, "AxisState__IInputAxisProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
