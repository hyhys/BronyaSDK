#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct BrowserWin32Helper__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48481u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_wndProc = 0x68320u;
    static constexpr ::std::uint32_t kStatic__1_u_EnumThreadWindowsProc = 0x68328u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserWin32Helper__u_u_O_TypeDefinitionIndex = 48481u;
#pragma pack(push, 1)
class BrowserWin32Helper__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::BrowserWin32Helper__WndProcDelegate** StaticGet__0_u_wndProc() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BrowserWin32Helper__WndProcDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserWin32Helper__u_u_O_TypeDefinitionIndex, 0x68320u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BrowserWin32Helper__EnumWindowsProc** StaticGet__1_u_EnumThreadWindowsProc() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BrowserWin32Helper__EnumWindowsProc**>(::Il2CppClass::GetStaticFieldFromIndex(BrowserWin32Helper__u_u_O_TypeDefinitionIndex, 0x68328u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserWin32Helper__u_u_O) == 0x10, "BrowserWin32Helper__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
