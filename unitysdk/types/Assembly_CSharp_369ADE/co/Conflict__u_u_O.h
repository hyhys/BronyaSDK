#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct Conflict__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49028u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_GetSubMissionStateInVerse = 0x1B720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Conflict__u_u_O_TypeDefinitionIndex = 49028u;
#pragma pack(push, 1)
class Conflict__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DLAONJFMHJP** StaticGet__0_u_GetSubMissionStateInVerse() noexcept {
        return reinterpret_cast<::DLAONJFMHJP**>(::Il2CppClass::GetStaticFieldFromIndex(Conflict__u_u_O_TypeDefinitionIndex, 0x1B720u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Conflict__u_u_O) == 0x10, "Conflict__u_u_O size mismatch");
UNITYSDK_DIAG_POP
