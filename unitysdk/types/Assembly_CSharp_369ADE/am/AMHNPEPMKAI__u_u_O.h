#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AMHNPEPMKAI__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78505u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_SelectCarouselPets = 0x38A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMHNPEPMKAI__u_u_O_TypeDefinitionIndex = 78505u;
#pragma pack(push, 1)
class AMHNPEPMKAI__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FKPOEEENELD** StaticGet__0_u_u_SelectCarouselPets() noexcept {
        return reinterpret_cast<::FKPOEEENELD**>(::Il2CppClass::GetStaticFieldFromIndex(AMHNPEPMKAI__u_u_O_TypeDefinitionIndex, 0x38A00u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMHNPEPMKAI__u_u_O) == 0x10, "AMHNPEPMKAI__u_u_O size mismatch");
UNITYSDK_DIAG_POP
