#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct KCPChannel__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47986u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_KcpOutput = 0x6B120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCPChannel__u_u_O_TypeDefinitionIndex = 47986u;
#pragma pack(push, 1)
class KCPChannel__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::KcpOutput** StaticGet__0_u_KcpOutput() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KcpOutput**>(::Il2CppClass::GetStaticFieldFromIndex(KCPChannel__u_u_O_TypeDefinitionIndex, 0x6B120u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCPChannel__u_u_O) == 0x10, "KCPChannel__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
