#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/br/BrowserWin32Helper__RECT.h"

#define MIHOYO_SDK_BROWSERWIN32HELPER_MONITORINFOEX_CTOR_OFFSET UNITYSDK_OFFSET(0xB8F86E0)

namespace MiHoYo::SDK {
namespace offsets {
struct BrowserWin32Helper__MONITORINFOEX_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48476u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cbSize = 0x10u;
    static constexpr ::std::size_t kField_rcMonitor = 0x14u;
    static constexpr ::std::size_t kField_rcWork = 0x24u;
    static constexpr ::std::size_t kField_dwFlags = 0x34u;
    static constexpr ::std::size_t kField_szDevice = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8F86E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserWin32Helper__MONITORINFOEX_TypeDefinitionIndex = 48476u;
#pragma pack(push, 1)
class BrowserWin32Helper__MONITORINFOEX : public ::Il2CppObject {
public:
    ::System::Int32 cbSize; // 0x10
    ::MiHoYo::SDK::BrowserWin32Helper__RECT rcMonitor; // 0x14
    ::MiHoYo::SDK::BrowserWin32Helper__RECT rcWork; // 0x24
    ::System::Int32 dwFlags; // 0x34
    ::Il2CppArray<::System::Char>* szDevice; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8F86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BROWSERWIN32HELPER_MONITORINFOEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BROWSERWIN32HELPER_MONITORINFOEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserWin32Helper__MONITORINFOEX) == 0x40, "BrowserWin32Helper__MONITORINFOEX size mismatch");
static_assert(offsetof(BrowserWin32Helper__MONITORINFOEX, cbSize) == 0x10, "BrowserWin32Helper__MONITORINFOEX.cbSize offset mismatch");
static_assert(offsetof(BrowserWin32Helper__MONITORINFOEX, rcMonitor) == 0x14, "BrowserWin32Helper__MONITORINFOEX.rcMonitor offset mismatch");
static_assert(offsetof(BrowserWin32Helper__MONITORINFOEX, rcWork) == 0x24, "BrowserWin32Helper__MONITORINFOEX.rcWork offset mismatch");
static_assert(offsetof(BrowserWin32Helper__MONITORINFOEX, dwFlags) == 0x34, "BrowserWin32Helper__MONITORINFOEX.dwFlags offset mismatch");
static_assert(offsetof(BrowserWin32Helper__MONITORINFOEX, szDevice) == 0x38, "BrowserWin32Helper__MONITORINFOEX.szDevice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
