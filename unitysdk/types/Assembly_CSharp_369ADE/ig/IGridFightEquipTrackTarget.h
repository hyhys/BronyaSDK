#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IGridFightEquipTrackTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68320u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGridFightEquipTrackTarget_TypeDefinitionIndex = 68320u;
#pragma pack(push, 1)
class IGridFightEquipTrackTarget : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGridFightEquipTrackTarget) == 0x10, "IGridFightEquipTrackTarget size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
