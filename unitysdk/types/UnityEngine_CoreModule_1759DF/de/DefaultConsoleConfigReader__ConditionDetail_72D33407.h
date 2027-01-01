#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2158FD40)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2158FD80)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_U_U_C_USEFORCURRENTPLATFORM_B_1_0_OFFSET UNITYSDK_OFFSET(0x2158FD90)
#define UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_U_U_C_MATCHMODELNAMEREGEX_B_5_0_OFFSET UNITYSDK_OFFSET(0x2158FF30)

namespace UnityEngine {
namespace offsets {
struct DefaultConsoleConfigReader__ConditionDetail__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4068u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2670u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x2678u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x2680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2158FD40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2158FD80u;
    static constexpr ::std::uintptr_t kRva_m_UseForCurrentPlatform_b_u_1_0 = 0x2158FD90u;
    static constexpr ::std::uintptr_t kRva_m_MatchModelNameRegEx_b_u_5_0 = 0x2158FF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultConsoleConfigReader__ConditionDetail__u_u_c_TypeDefinitionIndex = 4068u;
#pragma pack(push, 1)
class DefaultConsoleConfigReader__ConditionDetail__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::DefaultConsoleConfigReader__ConditionDetail__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::DefaultConsoleConfigReader__ConditionDetail__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader__ConditionDetail__u_u_c_TypeDefinitionIndex, 0x2670u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader__ConditionDetail__u_u_c_TypeDefinitionIndex, 0x2678u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultConsoleConfigReader__ConditionDetail__u_u_c_TypeDefinitionIndex, 0x2680u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2158FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2158FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UseForCurrentPlatform_b_u_1_0 = ::System::Boolean (*)(void*, ::IniParserEx::IniFile__SectionItem*, const ::MethodInfo*);
    struct Hook_m_UseForCurrentPlatform_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x2158FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UseForCurrentPlatform>b__1_0"; using Fn = Fn_m_UseForCurrentPlatform_b_u_1_0; };
    ::System::Boolean m_UseForCurrentPlatform_b_u_1_0(::IniParserEx::IniFile__SectionItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_U_U_C_USEFORCURRENTPLATFORM_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IniParserEx::IniFile__SectionItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_U_U_C_USEFORCURRENTPLATFORM_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MatchModelNameRegEx_b_u_5_0 = ::System::Boolean (*)(void*, ::IniParserEx::IniFile__SectionItem*, const ::MethodInfo*);
    struct Hook_m_MatchModelNameRegEx_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x2158FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MatchModelNameRegEx>b__5_0"; using Fn = Fn_m_MatchModelNameRegEx_b_u_5_0; };
    ::System::Boolean m_MatchModelNameRegEx_b_u_5_0(::IniParserEx::IniFile__SectionItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_U_U_C_MATCHMODELNAMEREGEX_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IniParserEx::IniFile__SectionItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFAULTCONSOLECONFIGREADER_CONDITIONDETAIL_U_U_C_MATCHMODELNAMEREGEX_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultConsoleConfigReader__ConditionDetail__u_u_c) == 0x10, "DefaultConsoleConfigReader__ConditionDetail__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
