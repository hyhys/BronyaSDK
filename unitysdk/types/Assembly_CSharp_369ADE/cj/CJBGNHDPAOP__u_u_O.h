#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CJBGNHDPAOP__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80865u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_IgnoreSkillEventAsync = 0x78270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJBGNHDPAOP__u_u_O_TypeDefinitionIndex = 80865u;
#pragma pack(push, 1)
class CJBGNHDPAOP__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_IgnoreSkillEventAsync() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CJBGNHDPAOP__u_u_O_TypeDefinitionIndex, 0x78270u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJBGNHDPAOP__u_u_O) == 0x10, "CJBGNHDPAOP__u_u_O size mismatch");
UNITYSDK_DIAG_POP
