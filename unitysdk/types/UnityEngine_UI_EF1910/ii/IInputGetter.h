#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct IInputGetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6898u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IInputGetter_TypeDefinitionIndex = 6898u;
#pragma pack(push, 1)
class IInputGetter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IInputGetter) == 0x10, "IInputGetter size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
