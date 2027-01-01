#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PNNPEPDNFEA__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56676u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_AIUltraSkillPriorityComp = 0x10BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNNPEPDNFEA__u_u_O_TypeDefinitionIndex = 56676u;
#pragma pack(push, 1)
class PNNPEPDNFEA__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_AIUltraSkillPriorityComp() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PNNPEPDNFEA__u_u_O_TypeDefinitionIndex, 0x10BB0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNNPEPDNFEA__u_u_O) == 0x10, "PNNPEPDNFEA__u_u_O size mismatch");
UNITYSDK_DIAG_POP
