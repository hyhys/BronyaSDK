#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct IChimeraDuelMainPuzzleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IChimeraDuelMainPuzzleState_TypeDefinitionIndex = 83008u;
#pragma pack(push, 1)
class IChimeraDuelMainPuzzleState : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IChimeraDuelMainPuzzleState) == 0x10, "IChimeraDuelMainPuzzleState size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
