#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINEINTERNAL_WEBREQUESTUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x217116F0)
#define UNITYENGINEINTERNAL_WEBREQUESTUTILS_REDIRECTTO_OFFSET UNITYSDK_OFFSET(0x21711450)
#define UNITYENGINEINTERNAL_WEBREQUESTUTILS_MAKEINITIALURL_OFFSET UNITYSDK_OFFSET(0x2170AC20)
#define UNITYENGINEINTERNAL_WEBREQUESTUTILS_MAKEURISTRING_OFFSET UNITYSDK_OFFSET(0x2170B120)
#define UNITYENGINEINTERNAL_WEBREQUESTUTILS_URLDECODE_OFFSET UNITYSDK_OFFSET(0x21711570)

namespace UnityEngineInternal {
namespace offsets {
struct WebRequestUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5367u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_domainRegex = 0x2A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217116F0u;
    static constexpr ::std::uintptr_t kRva_RedirectTo = 0x21711450u;
    static constexpr ::std::uintptr_t kRva_MakeInitialUrl = 0x2170AC20u;
    static constexpr ::std::uintptr_t kRva_MakeUriString = 0x2170B120u;
    static constexpr ::std::uintptr_t kRva_URLDecode = 0x21711570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebRequestUtils_TypeDefinitionIndex = 5367u;
#pragma pack(push, 1)
class WebRequestUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_domainRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(WebRequestUtils_TypeDefinitionIndex, 0x2A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217116F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_WEBREQUESTUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_WEBREQUESTUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RedirectTo = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RedirectTo { static constexpr ::std::uintptr_t rva = 0x21711450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RedirectTo"; using Fn = Fn_RedirectTo; };
    static ::System::String* RedirectTo(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_WEBREQUESTUTILS_REDIRECTTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_WEBREQUESTUTILS_REDIRECTTO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MakeInitialUrl = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_MakeInitialUrl { static constexpr ::std::uintptr_t rva = 0x2170AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeInitialUrl"; using Fn = Fn_MakeInitialUrl; };
    static ::System::String* MakeInitialUrl(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_WEBREQUESTUTILS_MAKEINITIALURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_WEBREQUESTUTILS_MAKEINITIALURL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MakeUriString = ::System::String* (*)(::System::Uri*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeUriString { static constexpr ::std::uintptr_t rva = 0x2170B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeUriString"; using Fn = Fn_MakeUriString; };
    static ::System::String* MakeUriString(::System::Uri* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_WEBREQUESTUTILS_MAKEURISTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Uri*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_WEBREQUESTUTILS_MAKEURISTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_URLDecode = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_URLDecode { static constexpr ::std::uintptr_t rva = 0x21711570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "URLDecode"; using Fn = Fn_URLDecode; };
    static ::System::String* URLDecode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_WEBREQUESTUTILS_URLDECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_WEBREQUESTUTILS_URLDECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebRequestUtils) == 0x10, "WebRequestUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngineInternal
