#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DMNNACMBAJC__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38774u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_LerpFunc = 0x4D2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMNNACMBAJC__u_u_O_TypeDefinitionIndex = 38774u;
#pragma pack(push, 1)
class DMNNACMBAJC__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_LerpFunc() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DMNNACMBAJC__u_u_O_TypeDefinitionIndex, 0x4D2A0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMNNACMBAJC__u_u_O) == 0x10, "DMNNACMBAJC__u_u_O size mismatch");
UNITYSDK_DIAG_POP
