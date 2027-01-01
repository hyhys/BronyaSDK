#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NJIOAKCLACC__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60292u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_IsFakeAvatar = 0x39ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJIOAKCLACC__u_u_O_TypeDefinitionIndex = 60292u;
#pragma pack(push, 1)
class NJIOAKCLACC__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_IsFakeAvatar() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NJIOAKCLACC__u_u_O_TypeDefinitionIndex, 0x39ED0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJIOAKCLACC__u_u_O) == 0x10, "NJIOAKCLACC__u_u_O size mismatch");
UNITYSDK_DIAG_POP
