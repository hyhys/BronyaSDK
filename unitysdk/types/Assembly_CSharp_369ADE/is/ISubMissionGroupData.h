#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client {
namespace offsets {
struct ISubMissionGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69287u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISubMissionGroupData_TypeDefinitionIndex = 69287u;
#pragma pack(push, 1)
class ISubMissionGroupData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISubMissionGroupData) == 0x10, "ISubMissionGroupData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
