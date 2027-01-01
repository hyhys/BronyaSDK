#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_WEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED7840)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_WEB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DED7850)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_WEB_OPENURLINBROWSER_OFFSET UNITYSDK_OFFSET(0x1DED7650)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_WEB_HANDLEWEBCLOSECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DED76C0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct Web_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8883u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_webCloseCallback = 0x1BF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED7840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DED7850u;
    static constexpr ::std::uintptr_t kRva_OpenURLInBrowser = 0x1DED7650u;
    static constexpr ::std::uintptr_t kRva_HandleWebCloseCallback = 0x1DED76C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Web_TypeDefinitionIndex = 8883u;
#pragma pack(push, 1)
class Web : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_webCloseCallback() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(Web_TypeDefinitionIndex, 0x1BF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_WEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_WEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DED7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_WEB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_WEB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OpenURLInBrowser = ::System::Void (*)(::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OpenURLInBrowser { static constexpr ::std::uintptr_t rva = 0x1DED7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenURLInBrowser"; using Fn = Fn_OpenURLInBrowser; };
    static ::System::Void OpenURLInBrowser(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_WEB_OPENURLINBROWSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_WEB_OPENURLINBROWSER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HandleWebCloseCallback = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HandleWebCloseCallback { static constexpr ::std::uintptr_t rva = 0x1DED76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleWebCloseCallback"; using Fn = Fn_HandleWebCloseCallback; };
    static ::System::Void HandleWebCloseCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_WEB_HANDLEWEBCLOSECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_WEB_HANDLEWEBCLOSECALLBACK_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Web) == 0x10, "Web size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
