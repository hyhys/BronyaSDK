#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatGameFlow__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79678u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Create = 0x2C800u;
    static constexpr ::std::uint32_t kStatic__1_u_Create = 0x2C808u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatGameFlow__u_u_O_TypeDefinitionIndex = 79678u;
#pragma pack(push, 1)
class DiceCombatGameFlow__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatGameFlow__u_u_O_TypeDefinitionIndex, 0x2C800u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatGameFlow__u_u_O_TypeDefinitionIndex, 0x2C808u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatGameFlow__u_u_O) == 0x10, "DiceCombatGameFlow__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
