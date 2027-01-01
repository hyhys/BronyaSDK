#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WindowsHelper__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76595u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_EnumWindCallback = 0x4A530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WindowsHelper__u_u_O_TypeDefinitionIndex = 76595u;
#pragma pack(push, 1)
class WindowsHelper__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::WindowsHelper__EnumWindowsCallBack** StaticGet__0_u_u_EnumWindCallback() noexcept {
        return reinterpret_cast<::RPG::Client::WindowsHelper__EnumWindowsCallBack**>(::Il2CppClass::GetStaticFieldFromIndex(WindowsHelper__u_u_O_TypeDefinitionIndex, 0x4A530u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WindowsHelper__u_u_O) == 0x10, "WindowsHelper__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
