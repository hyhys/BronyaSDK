#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PEOGBBHBPFF__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51506u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_OnGetPooledManagedLight = 0x78900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEOGBBHBPFF__u_u_O_TypeDefinitionIndex = 51506u;
#pragma pack(push, 1)
class PEOGBBHBPFF__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_OnGetPooledManagedLight() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PEOGBBHBPFF__u_u_O_TypeDefinitionIndex, 0x78900u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEOGBBHBPFF__u_u_O) == 0x10, "PEOGBBHBPFF__u_u_O size mismatch");
UNITYSDK_DIAG_POP
