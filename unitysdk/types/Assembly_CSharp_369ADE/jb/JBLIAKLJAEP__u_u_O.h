#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JBLIAKLJAEP__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82805u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_CompareEntities = 0x78290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBLIAKLJAEP__u_u_O_TypeDefinitionIndex = 82805u;
#pragma pack(push, 1)
class JBLIAKLJAEP__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_u_CompareEntities() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JBLIAKLJAEP__u_u_O_TypeDefinitionIndex, 0x78290u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBLIAKLJAEP__u_u_O) == 0x10, "JBLIAKLJAEP__u_u_O size mismatch");
UNITYSDK_DIAG_POP
