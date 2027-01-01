#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA12550)
#define MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_REGISTER_OFFSET UNITYSDK_OFFSET(0xBA12210)
#define MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_FINDMATCH_OFFSET UNITYSDK_OFFSET(0xBA12330)

namespace MiHoYo::SDK {
namespace offsets {
struct WebViewLoadInterceptors_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48487u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__list = 0xE8F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA12550u;
    static constexpr ::std::uintptr_t kRva_Register = 0xBA12210u;
    static constexpr ::std::uintptr_t kRva_FindMatch = 0xBA12330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebViewLoadInterceptors_TypeDefinitionIndex = 48487u;
#pragma pack(push, 1)
class WebViewLoadInterceptors : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::MiHoYo::SDK::IWebViewLoadInterceptor*>** StaticGet__list() noexcept {
        return reinterpret_cast<::Il2CppList<::MiHoYo::SDK::IWebViewLoadInterceptor*>**>(::Il2CppClass::GetStaticFieldFromIndex(WebViewLoadInterceptors_TypeDefinitionIndex, 0xE8F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA12550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(::MiHoYo::SDK::IWebViewLoadInterceptor*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0xBA12210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    static ::System::Void Register(::MiHoYo::SDK::IWebViewLoadInterceptor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::IWebViewLoadInterceptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_REGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindMatch = ::MiHoYo::SDK::IWebViewLoadInterceptor* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FindMatch { static constexpr ::std::uintptr_t rva = 0xBA12330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMatch"; using Fn = Fn_FindMatch; };
    static ::MiHoYo::SDK::IWebViewLoadInterceptor* FindMatch(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_FINDMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::IWebViewLoadInterceptor* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEBVIEWLOADINTERCEPTORS_FINDMATCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebViewLoadInterceptors) == 0x10, "WebViewLoadInterceptors size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
