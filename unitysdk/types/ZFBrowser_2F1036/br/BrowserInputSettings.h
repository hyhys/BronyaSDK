#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUTSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x217F1C60)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserInputSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41061u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scrollSpeed = 0x10u;
    static constexpr ::std::size_t kField_multiclickTolerance = 0x14u;
    static constexpr ::std::size_t kField_multiclickSpeed = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217F1C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserInputSettings_TypeDefinitionIndex = 41061u;
#pragma pack(push, 1)
class BrowserInputSettings : public ::Il2CppObject {
public:
    ::System::Int32 scrollSpeed; // 0x10
    ::System::Single multiclickTolerance; // 0x14
    ::System::Single multiclickSpeed; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217F1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUTSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERINPUTSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserInputSettings) == 0x20, "BrowserInputSettings size mismatch");
static_assert(offsetof(BrowserInputSettings, scrollSpeed) == 0x10, "BrowserInputSettings.scrollSpeed offset mismatch");
static_assert(offsetof(BrowserInputSettings, multiclickTolerance) == 0x14, "BrowserInputSettings.multiclickTolerance offset mismatch");
static_assert(offsetof(BrowserInputSettings, multiclickSpeed) == 0x18, "BrowserInputSettings.multiclickSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
