#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ByAttackSkillEffect__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24608u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_FromJson = 0x6B790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByAttackSkillEffect__u_u_O_TypeDefinitionIndex = 24608u;
#pragma pack(push, 1)
class ByAttackSkillEffect__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_FromJson() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ByAttackSkillEffect__u_u_O_TypeDefinitionIndex, 0x6B790u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByAttackSkillEffect__u_u_O) == 0x10, "ByAttackSkillEffect__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
