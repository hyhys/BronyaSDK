#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2GameFlow__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79754u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Create = 0x2E5B0u;
    static constexpr ::std::uint32_t kStatic__1_u_Create = 0x2E5B8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2GameFlow__u_u_O_TypeDefinitionIndex = 79754u;
#pragma pack(push, 1)
class DiceCombatV2GameFlow__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatV2GameFlow__u_u_O_TypeDefinitionIndex, 0x2E5B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__1_u_Create() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatV2GameFlow__u_u_O_TypeDefinitionIndex, 0x2E5B8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2GameFlow__u_u_O) == 0x10, "DiceCombatV2GameFlow__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
