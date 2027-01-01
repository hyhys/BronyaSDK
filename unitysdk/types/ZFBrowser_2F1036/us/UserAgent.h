#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_USERAGENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21816CB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_USERAGENT_GETUSERAGENT_OFFSET UNITYSDK_OFFSET(0x218169D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_USERAGENT_SETUSERAGENT_OFFSET UNITYSDK_OFFSET(0x21816B70)
#define ZENFULCRUM_EMBEDDEDBROWSER_USERAGENT_SETUSERAGENTAPPEND_OFFSET UNITYSDK_OFFSET(0x21816C00)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct UserAgent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41154u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_strAgentAppendSuffix = 0x1AB40u;
    static constexpr ::std::uint32_t kStatic_agentOverride = 0x1AB48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21816CB0u;
    static constexpr ::std::uintptr_t kRva_GetUserAgent = 0x218169D0u;
    static constexpr ::std::uintptr_t kRva_SetUserAgent = 0x21816B70u;
    static constexpr ::std::uintptr_t kRva_SetUserAgentAppend = 0x21816C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UserAgent_TypeDefinitionIndex = 41154u;
#pragma pack(push, 1)
class UserAgent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_s_strAgentAppendSuffix() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UserAgent_TypeDefinitionIndex, 0x1AB40u));
    }
    [[nodiscard]] static ::System::String** StaticGet_agentOverride() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UserAgent_TypeDefinitionIndex, 0x1AB48u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21816CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_USERAGENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_USERAGENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUserAgent = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetUserAgent { static constexpr ::std::uintptr_t rva = 0x218169D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUserAgent"; using Fn = Fn_GetUserAgent; };
    static ::System::String* GetUserAgent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_USERAGENT_GETUSERAGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_USERAGENT_GETUSERAGENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetUserAgent = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetUserAgent { static constexpr ::std::uintptr_t rva = 0x21816B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUserAgent"; using Fn = Fn_SetUserAgent; };
    static ::System::Void SetUserAgent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_USERAGENT_SETUSERAGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_USERAGENT_SETUSERAGENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetUserAgentAppend = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetUserAgentAppend { static constexpr ::std::uintptr_t rva = 0x21816C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUserAgentAppend"; using Fn = Fn_SetUserAgentAppend; };
    static ::System::Void SetUserAgentAppend(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_USERAGENT_SETUSERAGENTAPPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_USERAGENT_SETUSERAGENTAPPEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UserAgent) == 0x10, "UserAgent size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
