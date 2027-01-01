#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkLogger__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46751u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_WwiseInternalLogError = 0x52970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkLogger__u_u_O_TypeDefinitionIndex = 46751u;
#pragma pack(push, 1)
class AkLogger__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkLogger__ErrorLoggerInteropDelegate** StaticGet__0_u_WwiseInternalLogError() noexcept {
        return reinterpret_cast<::AkLogger__ErrorLoggerInteropDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(AkLogger__u_u_O_TypeDefinitionIndex, 0x52970u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkLogger__u_u_O) == 0x10, "AkLogger__u_u_O size mismatch");
UNITYSDK_DIAG_POP
