#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonRewardObtainPageRootControl__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86488u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_ObserveCurrentHPRatio = 0x36450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonRewardObtainPageRootControl__u_u_O_TypeDefinitionIndex = 86488u;
#pragma pack(push, 1)
class DiceyDungeonRewardObtainPageRootControl__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_ObserveCurrentHPRatio() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonRewardObtainPageRootControl__u_u_O_TypeDefinitionIndex, 0x36450u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonRewardObtainPageRootControl__u_u_O) == 0x10, "DiceyDungeonRewardObtainPageRootControl__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
