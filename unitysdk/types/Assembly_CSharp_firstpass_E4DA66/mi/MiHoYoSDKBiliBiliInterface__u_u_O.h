#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKBiliBiliInterface__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48171u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_WindowProccess = 0x6B700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKBiliBiliInterface__u_u_O_TypeDefinitionIndex = 48171u;
#pragma pack(push, 1)
class MiHoYoSDKBiliBiliInterface__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKBiliBiliInterface__WNDENUMPROC** StaticGet__0_u_WindowProccess() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKBiliBiliInterface__WNDENUMPROC**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKBiliBiliInterface__u_u_O_TypeDefinitionIndex, 0x6B700u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKBiliBiliInterface__u_u_O) == 0x10, "MiHoYoSDKBiliBiliInterface__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
