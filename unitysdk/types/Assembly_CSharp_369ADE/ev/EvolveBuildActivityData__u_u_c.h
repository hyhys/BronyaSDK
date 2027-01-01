#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDACTIVITYDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE17D730)
#define RPG_CLIENT_EVOLVEBUILDACTIVITYDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE17D770)
#define RPG_CLIENT_EVOLVEBUILDACTIVITYDATA_U_U_C_ISSHOWNORMALREDDOT_B_1_0_OFFSET UNITYSDK_OFFSET(0xE17D780)
#define RPG_CLIENT_EVOLVEBUILDACTIVITYDATA_U_U_C_ISSHOWMAPPINGINFONEWCONTENTREDDOT_B_4_0_OFFSET UNITYSDK_OFFSET(0xE17D7A0)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildActivityData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66411u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x502D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x502D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x502E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE17D730u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE17D770u;
    static constexpr ::std::uintptr_t kRva_m_IsShowNormalRedDot_b_u_1_0 = 0xE17D780u;
    static constexpr ::std::uintptr_t kRva_m_IsShowMappingInfoNewContentRedDot_b_u_4_0 = 0xE17D7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildActivityData__u_u_c_TypeDefinitionIndex = 66411u;
#pragma pack(push, 1)
class EvolveBuildActivityData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildActivityData__u_u_c_TypeDefinitionIndex, 0x502D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildActivityData__u_u_c_TypeDefinitionIndex, 0x502D8u));
    }
    [[nodiscard]] static ::RPG::Client::EvolveBuildActivityData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::EvolveBuildActivityData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EvolveBuildActivityData__u_u_c_TypeDefinitionIndex, 0x502E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE17D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDACTIVITYDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDACTIVITYDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE17D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDACTIVITYDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDACTIVITYDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowNormalRedDot_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildStage*, const ::MethodInfo*);
    struct Hook_m_IsShowNormalRedDot_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE17D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsShowNormalRedDot>b__1_0"; using Fn = Fn_m_IsShowNormalRedDot_b_u_1_0; };
    ::System::Boolean m_IsShowNormalRedDot_b_u_1_0(::RPG::Client::EvolveBuildStage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDACTIVITYDATA_U_U_C_ISSHOWNORMALREDDOT_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDACTIVITYDATA_U_U_C_ISSHOWNORMALREDDOT_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsShowMappingInfoNewContentRedDot_b_u_4_0 = ::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildStage*, const ::MethodInfo*);
    struct Hook_m_IsShowMappingInfoNewContentRedDot_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE17D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsShowMappingInfoNewContentRedDot>b__4_0"; using Fn = Fn_m_IsShowMappingInfoNewContentRedDot_b_u_4_0; };
    ::System::Boolean m_IsShowMappingInfoNewContentRedDot_b_u_4_0(::RPG::Client::EvolveBuildStage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDACTIVITYDATA_U_U_C_ISSHOWMAPPINGINFONEWCONTENTREDDOT_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDACTIVITYDATA_U_U_C_ISSHOWMAPPINGINFONEWCONTENTREDDOT_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildActivityData__u_u_c) == 0x10, "EvolveBuildActivityData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
