#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct IKeyboardProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42490u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKeyboardProvider_TypeDefinitionIndex = 42490u;
#pragma pack(push, 1)
class IKeyboardProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKeyboardProvider) == 0x10, "IKeyboardProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
