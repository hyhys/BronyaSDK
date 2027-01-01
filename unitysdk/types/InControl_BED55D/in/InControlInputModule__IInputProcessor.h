#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InControlInputModule__IInputProcessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42485u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlInputModule__IInputProcessor_TypeDefinitionIndex = 42485u;
#pragma pack(push, 1)
class InControlInputModule__IInputProcessor : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlInputModule__IInputProcessor) == 0x10, "InControlInputModule__IInputProcessor size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
