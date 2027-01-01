#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7A5240)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE7A5280)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_REFRESHLIMAONEWSOFFICESURVEYWITHFILTER_B_2_0_OFFSET UNITYSDK_OFFSET(0xE7A5290)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_SENDLIMAONEWSFINISHCLIENTREPLYCSREQ_B_6_0_OFFSET UNITYSDK_OFFSET(0xE7A52A0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_SENDLIMAONEWSTRACKSURVEYCSREQ_B_8_0_OFFSET UNITYSDK_OFFSET(0xE7A52E0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsNetworkService__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85011u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x35360u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x35368u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x35370u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x35378u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7A5240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7A5280u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLimaoNewsOfficeSurveyWithFilter_b_u_2_0 = 0xE7A5290u;
    static constexpr ::std::uintptr_t kRva_m_SendLimaoNewsFinishClientReplyCsReq_b_u_6_0 = 0xE7A52A0u;
    static constexpr ::std::uintptr_t kRva_m_SendLimaoNewsTrackSurveyCsReq_b_u_8_0 = 0xE7A52E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsNetworkService__u_u_c_TypeDefinitionIndex = 85011u;
#pragma pack(push, 1)
class LimaoNewsNetworkService__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::LimaoNews::LimaoNewsNetworkService__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsNetworkService__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LimaoNewsNetworkService__u_u_c_TypeDefinitionIndex, 0x35360u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LimaoNewsNetworkService__u_u_c_TypeDefinitionIndex, 0x35368u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LimaoNewsNetworkService__u_u_c_TypeDefinitionIndex, 0x35370u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LimaoNewsNetworkService__u_u_c_TypeDefinitionIndex, 0x35378u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7A5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7A5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshLimaoNewsOfficeSurveyWithFilter_b_u_2_0 = ::System::Void (*)(void*, ::JEGNOIJMBCA*, const ::MethodInfo*);
    struct Hook_m_RefreshLimaoNewsOfficeSurveyWithFilter_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE7A5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshLimaoNewsOfficeSurveyWithFilter>b__2_0"; using Fn = Fn_m_RefreshLimaoNewsOfficeSurveyWithFilter_b_u_2_0; };
    ::System::Void m_RefreshLimaoNewsOfficeSurveyWithFilter_b_u_2_0(::JEGNOIJMBCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_REFRESHLIMAONEWSOFFICESURVEYWITHFILTER_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEGNOIJMBCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_REFRESHLIMAONEWSOFFICESURVEYWITHFILTER_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendLimaoNewsFinishClientReplyCsReq_b_u_6_0 = ::System::Void (*)(void*, ::EPMONPAABKJ*, const ::MethodInfo*);
    struct Hook_m_SendLimaoNewsFinishClientReplyCsReq_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE7A52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendLimaoNewsFinishClientReplyCsReq>b__6_0"; using Fn = Fn_m_SendLimaoNewsFinishClientReplyCsReq_b_u_6_0; };
    ::System::Void m_SendLimaoNewsFinishClientReplyCsReq_b_u_6_0(::EPMONPAABKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_SENDLIMAONEWSFINISHCLIENTREPLYCSREQ_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPMONPAABKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_SENDLIMAONEWSFINISHCLIENTREPLYCSREQ_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendLimaoNewsTrackSurveyCsReq_b_u_8_0 = ::System::Void (*)(void*, ::GHBBMIJFIAD*, const ::MethodInfo*);
    struct Hook_m_SendLimaoNewsTrackSurveyCsReq_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xE7A52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendLimaoNewsTrackSurveyCsReq>b__8_0"; using Fn = Fn_m_SendLimaoNewsTrackSurveyCsReq_b_u_8_0; };
    ::System::Void m_SendLimaoNewsTrackSurveyCsReq_b_u_8_0(::GHBBMIJFIAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_SENDLIMAONEWSTRACKSURVEYCSREQ_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHBBMIJFIAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSNETWORKSERVICE_U_U_C_SENDLIMAONEWSTRACKSURVEYCSREQ_B_8_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsNetworkService__u_u_c) == 0x10, "LimaoNewsNetworkService__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
