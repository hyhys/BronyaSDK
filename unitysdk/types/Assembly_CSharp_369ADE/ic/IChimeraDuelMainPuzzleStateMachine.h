#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct IChimeraDuelMainPuzzleStateMachine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82946u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IChimeraDuelMainPuzzleStateMachine_TypeDefinitionIndex = 82946u;
#pragma pack(push, 1)
class IChimeraDuelMainPuzzleStateMachine : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IChimeraDuelMainPuzzleStateMachine) == 0x10, "IChimeraDuelMainPuzzleStateMachine size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
