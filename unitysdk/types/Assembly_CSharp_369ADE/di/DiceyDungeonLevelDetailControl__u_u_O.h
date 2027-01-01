#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelDetailControl__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86445u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_ObserveChallengeActionInteractable = 0x346B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelDetailControl__u_u_O_TypeDefinitionIndex = 86445u;
#pragma pack(push, 1)
class DiceyDungeonLevelDetailControl__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_ObserveChallengeActionInteractable() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonLevelDetailControl__u_u_O_TypeDefinitionIndex, 0x346B0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelDetailControl__u_u_O) == 0x10, "DiceyDungeonLevelDetailControl__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
