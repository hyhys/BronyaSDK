#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JOBAHPGPPNC__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57389u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_CheckTimeSlowValid_PlayerControl = 0x12580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOBAHPGPPNC__u_u_O_TypeDefinitionIndex = 57389u;
#pragma pack(push, 1)
class JOBAHPGPPNC__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_CheckTimeSlowValid_PlayerControl() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JOBAHPGPPNC__u_u_O_TypeDefinitionIndex, 0x12580u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOBAHPGPPNC__u_u_O) == 0x10, "JOBAHPGPPNC__u_u_O size mismatch");
UNITYSDK_DIAG_POP
