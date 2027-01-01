#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_GETPLATFORMNAME_OFFSET UNITYSDK_OFFSET(0x2158FC90)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_USEFORCURRENTPLATFORM_OFFSET UNITYSDK_OFFSET(0x21589B10)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_MATCHEDITOR_OFFSET UNITYSDK_OFFSET(0x21589EE0)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_MATCHCLOUDPLATFORM_OFFSET UNITYSDK_OFFSET(0x2158A230)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_MATCHCONDITION_OFFSET UNITYSDK_OFFSET(0x2158A600)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_MATCHMODELNAMEREGEX_OFFSET UNITYSDK_OFFSET(0x2158B500)

namespace UnityEngine {
namespace offsets {
struct DefaultConsoleConfigReader__ConditionDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4067u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetPlatformName = 0x2158FC90u;
    static constexpr ::std::uintptr_t kRva_UseForCurrentPlatform = 0x21589B10u;
    static constexpr ::std::uintptr_t kRva_MatchEditor = 0x21589EE0u;
    static constexpr ::std::uintptr_t kRva_MatchCloudPlatform = 0x2158A230u;
    static constexpr ::std::uintptr_t kRva_MatchCondition = 0x2158A600u;
    static constexpr ::std::uintptr_t kRva_MatchModelNameRegEx = 0x2158B500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultConsoleConfigReader__ConditionDetail_TypeDefinitionIndex = 4067u;
#pragma pack(push, 1)
class DefaultConsoleConfigReader__ConditionDetail : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::DefaultConsoleConfigReader__ConditionDetail__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetPlatformName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPlatformName { static constexpr ::std::uintptr_t rva = 0x2158FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlatformName"; using Fn = Fn_GetPlatformName; };
    static ::System::String* GetPlatformName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_GETPLATFORMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_GETPLATFORMNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UseForCurrentPlatform = ::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*);
    struct Hook_UseForCurrentPlatform { static constexpr ::std::uintptr_t rva = 0x21589B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseForCurrentPlatform"; using Fn = Fn_UseForCurrentPlatform; };
    static ::System::Boolean UseForCurrentPlatform(::IniParserEx::IniFile__Section* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_USEFORCURRENTPLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_USEFORCURRENTPLATFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MatchEditor = ::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*);
    struct Hook_MatchEditor { static constexpr ::std::uintptr_t rva = 0x21589EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchEditor"; using Fn = Fn_MatchEditor; };
    static ::System::Boolean MatchEditor(::IniParserEx::IniFile__Section* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_MATCHEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_MATCHEDITOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MatchCloudPlatform = ::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*);
    struct Hook_MatchCloudPlatform { static constexpr ::std::uintptr_t rva = 0x2158A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchCloudPlatform"; using Fn = Fn_MatchCloudPlatform; };
    static ::System::Boolean MatchCloudPlatform(::IniParserEx::IniFile__Section* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_MATCHCLOUDPLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_MATCHCLOUDPLATFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MatchCondition = ::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*);
    struct Hook_MatchCondition { static constexpr ::std::uintptr_t rva = 0x2158A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchCondition"; using Fn = Fn_MatchCondition; };
    static ::System::Boolean MatchCondition(::IniParserEx::IniFile__Section* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_MATCHCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_MATCHCONDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MatchModelNameRegEx = ::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*);
    struct Hook_MatchModelNameRegEx { static constexpr ::std::uintptr_t rva = 0x2158B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchModelNameRegEx"; using Fn = Fn_MatchModelNameRegEx; };
    static ::System::Boolean MatchModelNameRegEx(::IniParserEx::IniFile__Section* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_MATCHMODELNAMEREGEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IniParserEx::IniFile__Section*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_MATCHMODELNAMEREGEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultConsoleConfigReader__ConditionDetail) == 0x10, "DefaultConsoleConfigReader__ConditionDetail size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
