#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KDCNOMHGMNO__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56390u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_CompareModifierEventProcessorPriority = 0x24300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDCNOMHGMNO__u_u_O_TypeDefinitionIndex = 56390u;
#pragma pack(push, 1)
class KDCNOMHGMNO__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_CompareModifierEventProcessorPriority() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KDCNOMHGMNO__u_u_O_TypeDefinitionIndex, 0x24300u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDCNOMHGMNO__u_u_O) == 0x10, "KDCNOMHGMNO__u_u_O size mismatch");
UNITYSDK_DIAG_POP
