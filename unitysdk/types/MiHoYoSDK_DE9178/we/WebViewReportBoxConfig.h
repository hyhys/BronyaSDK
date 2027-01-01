#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WEBVIEWREPORTBOXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC88EA0)

namespace MiHoYo::SDK {
namespace offsets {
struct WebViewReportBoxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7973u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x10u;
    static constexpr ::std::size_t kField_mouse = 0x11u;
    static constexpr ::std::size_t kField_frame = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC88EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebViewReportBoxConfig_TypeDefinitionIndex = 7973u;
#pragma pack(push, 1)
class WebViewReportBoxConfig : public ::Il2CppObject {
public:
    ::System::Boolean key; // 0x10
    ::System::Boolean mouse; // 0x11
    ::System::Boolean frame; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC88EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEBVIEWREPORTBOXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEBVIEWREPORTBOXCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebViewReportBoxConfig) == 0x18, "WebViewReportBoxConfig size mismatch");
static_assert(offsetof(WebViewReportBoxConfig, key) == 0x10, "WebViewReportBoxConfig.key offset mismatch");
static_assert(offsetof(WebViewReportBoxConfig, mouse) == 0x11, "WebViewReportBoxConfig.mouse offset mismatch");
static_assert(offsetof(WebViewReportBoxConfig, frame) == 0x12, "WebViewReportBoxConfig.frame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
