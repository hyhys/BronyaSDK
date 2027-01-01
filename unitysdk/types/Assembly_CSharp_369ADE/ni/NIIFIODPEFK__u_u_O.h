#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NIIFIODPEFK__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80919u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnBattleStartFailed = 0x36BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIIFIODPEFK__u_u_O_TypeDefinitionIndex = 80919u;
#pragma pack(push, 1)
class NIIFIODPEFK__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_OnBattleStartFailed() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NIIFIODPEFK__u_u_O_TypeDefinitionIndex, 0x36BB0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIIFIODPEFK__u_u_O) == 0x10, "NIIFIODPEFK__u_u_O size mismatch");
UNITYSDK_DIAG_POP
