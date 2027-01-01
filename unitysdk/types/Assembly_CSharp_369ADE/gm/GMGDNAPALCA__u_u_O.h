#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GMGDNAPALCA__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79568u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_OpenMarbleMatchPage = 0x6C430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMGDNAPALCA__u_u_O_TypeDefinitionIndex = 79568u;
#pragma pack(push, 1)
class GMGDNAPALCA__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_OpenMarbleMatchPage() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(GMGDNAPALCA__u_u_O_TypeDefinitionIndex, 0x6C430u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMGDNAPALCA__u_u_O) == 0x10, "GMGDNAPALCA__u_u_O size mismatch");
UNITYSDK_DIAG_POP
