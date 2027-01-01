#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGameInstance__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80930u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OpenBattlePage = 0x3F400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGameInstance__u_u_O_TypeDefinitionIndex = 80930u;
#pragma pack(push, 1)
class DiceyDungeonGameInstance__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_OpenBattlePage() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonGameInstance__u_u_O_TypeDefinitionIndex, 0x3F400u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGameInstance__u_u_O) == 0x10, "DiceyDungeonGameInstance__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::DiceyDungeon
