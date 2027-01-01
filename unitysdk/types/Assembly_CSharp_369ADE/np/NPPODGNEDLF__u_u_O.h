#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NPPODGNEDLF__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63717u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_u_OnBattleToMazeTransit = 0x4DDC0u;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnTansitionFadeInDone = 0x4DDC8u;
    static constexpr ::std::uint32_t kStatic__2_u_u_ShowBattleToMazeTransit = 0x4DDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPODGNEDLF__u_u_O_TypeDefinitionIndex = 63717u;
#pragma pack(push, 1)
class NPPODGNEDLF__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__1_u_u_OnBattleToMazeTransit() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(NPPODGNEDLF__u_u_O_TypeDefinitionIndex, 0x4DDC0u));
    }
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__0_u_u_OnTansitionFadeInDone() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(NPPODGNEDLF__u_u_O_TypeDefinitionIndex, 0x4DDC8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet__2_u_u_ShowBattleToMazeTransit() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(NPPODGNEDLF__u_u_O_TypeDefinitionIndex, 0x4DDD0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPODGNEDLF__u_u_O) == 0x10, "NPPODGNEDLF__u_u_O size mismatch");
UNITYSDK_DIAG_POP
