#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERSYSTEMSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x217FB290)
#define ZENFULCRUM_EMBEDDEDBROWSER_BROWSERSYSTEMSETTINGS_AWAKE_OFFSET UNITYSDK_OFFSET(0x217FB1C0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct BrowserSystemSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41054u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_profilePath = 0x18u;
    static constexpr ::std::size_t kField_userAgent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FB290u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x217FB1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BrowserSystemSettings_TypeDefinitionIndex = 41054u;
#pragma pack(push, 1)
class BrowserSystemSettings : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* profilePath; // 0x18
    ::System::String* userAgent; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FB290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERSYSTEMSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERSYSTEMSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x217FB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_BROWSERSYSTEMSETTINGS_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_BROWSERSYSTEMSETTINGS_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BrowserSystemSettings) == 0x28, "BrowserSystemSettings size mismatch");
static_assert(offsetof(BrowserSystemSettings, profilePath) == 0x18, "BrowserSystemSettings.profilePath offset mismatch");
static_assert(offsetof(BrowserSystemSettings, userAgent) == 0x20, "BrowserSystemSettings.userAgent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
