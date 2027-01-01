#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NBCKPEELCFO__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64865u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__2_u_CheckAlleyCoin = 0x1CF60u;
    static constexpr ::std::uint32_t kStatic__0_u_CheckFinishMainMission = 0x1CF68u;
    static constexpr ::std::uint32_t kStatic__1_u_CheckTakeMainMission = 0x1CF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBCKPEELCFO__u_u_O_TypeDefinitionIndex = 64865u;
#pragma pack(push, 1)
class NBCKPEELCFO__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NBCKPEELCFO__PCOONFOHAOE** StaticGet__2_u_CheckAlleyCoin() noexcept {
        return reinterpret_cast<::NBCKPEELCFO__PCOONFOHAOE**>(::Il2CppClass::GetStaticFieldFromIndex(NBCKPEELCFO__u_u_O_TypeDefinitionIndex, 0x1CF60u));
    }
    [[nodiscard]] static ::NBCKPEELCFO__PCOONFOHAOE** StaticGet__0_u_CheckFinishMainMission() noexcept {
        return reinterpret_cast<::NBCKPEELCFO__PCOONFOHAOE**>(::Il2CppClass::GetStaticFieldFromIndex(NBCKPEELCFO__u_u_O_TypeDefinitionIndex, 0x1CF68u));
    }
    [[nodiscard]] static ::NBCKPEELCFO__PCOONFOHAOE** StaticGet__1_u_CheckTakeMainMission() noexcept {
        return reinterpret_cast<::NBCKPEELCFO__PCOONFOHAOE**>(::Il2CppClass::GetStaticFieldFromIndex(NBCKPEELCFO__u_u_O_TypeDefinitionIndex, 0x1CF70u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBCKPEELCFO__u_u_O) == 0x10, "NBCKPEELCFO__u_u_O size mismatch");
UNITYSDK_DIAG_POP
