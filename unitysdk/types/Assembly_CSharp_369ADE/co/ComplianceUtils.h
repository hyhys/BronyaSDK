#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ISFTCOPEN_OFFSET UNITYSDK_OFFSET(0xDE61DC0)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ISAGEGATEOPEN_OFFSET UNITYSDK_OFFSET(0xDE61E80)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ALLOWCOMMUNITY_OFFSET UNITYSDK_OFFSET(0xDE61FC0)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_CANCHANGENICKNAME_OFFSET UNITYSDK_OFFSET(0xDE620E0)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_GETCOUNTRYID_OFFSET UNITYSDK_OFFSET(0xDE622C0)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_GETAGEGROUP_OFFSET UNITYSDK_OFFSET(0xDE62900)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ISMINOR_OFFSET UNITYSDK_OFFSET(0xDE62240)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ISUSCOUNTRY_OFFSET UNITYSDK_OFFSET(0xDE61F10)
#define RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_GETGACHAPOOLFTCDESC_OFFSET UNITYSDK_OFFSET(0xDE62980)

namespace RPG::Client::Compliance {
namespace offsets {
struct ComplianceUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78226u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsFtcOpen = 0xDE61DC0u;
    static constexpr ::std::uintptr_t kRva_IsAgeGateOpen = 0xDE61E80u;
    static constexpr ::std::uintptr_t kRva_AllowCommunity = 0xDE61FC0u;
    static constexpr ::std::uintptr_t kRva_CanChangeNickname = 0xDE620E0u;
    static constexpr ::std::uintptr_t kRva_GetCountryID = 0xDE622C0u;
    static constexpr ::std::uintptr_t kRva_GetAgeGroup = 0xDE62900u;
    static constexpr ::std::uintptr_t kRva_m_IsMinor = 0xDE62240u;
    static constexpr ::std::uintptr_t kRva_m_IsUSCountry = 0xDE61F10u;
    static constexpr ::std::uintptr_t kRva_GetGachaPoolFtcDesc = 0xDE62980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplianceUtils_TypeDefinitionIndex = 78226u;
#pragma pack(push, 1)
class ComplianceUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsFtcOpen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsFtcOpen { static constexpr ::std::uintptr_t rva = 0xDE61DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFtcOpen"; using Fn = Fn_IsFtcOpen; };
    static ::System::Boolean IsFtcOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ISFTCOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ISFTCOPEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAgeGateOpen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAgeGateOpen { static constexpr ::std::uintptr_t rva = 0xDE61E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAgeGateOpen"; using Fn = Fn_IsAgeGateOpen; };
    static ::System::Boolean IsAgeGateOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ISAGEGATEOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ISAGEGATEOPEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AllowCommunity = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_AllowCommunity { static constexpr ::std::uintptr_t rva = 0xDE61FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllowCommunity"; using Fn = Fn_AllowCommunity; };
    static ::System::Boolean AllowCommunity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ALLOWCOMMUNITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ALLOWCOMMUNITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CanChangeNickname = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanChangeNickname { static constexpr ::std::uintptr_t rva = 0xDE620E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanChangeNickname"; using Fn = Fn_CanChangeNickname; };
    static ::System::Boolean CanChangeNickname(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_CANCHANGENICKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_CANCHANGENICKNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCountryID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCountryID { static constexpr ::std::uintptr_t rva = 0xDE622C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCountryID"; using Fn = Fn_GetCountryID; };
    static ::System::UInt32 GetCountryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_GETCOUNTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_GETCOUNTRYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAgeGroup = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetAgeGroup { static constexpr ::std::uintptr_t rva = 0xDE62900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAgeGroup"; using Fn = Fn_GetAgeGroup; };
    static ::System::UInt32 GetAgeGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_GETAGEGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_GETAGEGROUP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsMinor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_IsMinor { static constexpr ::std::uintptr_t rva = 0xDE62240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMinor"; using Fn = Fn_m_IsMinor; };
    static ::System::Boolean m_IsMinor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ISMINOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ISMINOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsUSCountry = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_IsUSCountry { static constexpr ::std::uintptr_t rva = 0xDE61F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUSCountry"; using Fn = Fn_m_IsUSCountry; };
    static ::System::Boolean m_IsUSCountry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ISUSCOUNTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_ISUSCOUNTRY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGachaPoolFtcDesc = ::RPG::Client::TextID (*)(::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*);
    struct Hook_GetGachaPoolFtcDesc { static constexpr ::std::uintptr_t rva = 0xDE62980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGachaPoolFtcDesc"; using Fn = Fn_GetGachaPoolFtcDesc; };
    static ::RPG::Client::TextID GetGachaPoolFtcDesc(::RPG::Client::BaseGachaPoolData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_GETGACHAPOOLFTCDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPLIANCE_COMPLIANCEUTILS_GETGACHAPOOLFTCDESC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplianceUtils) == 0x10, "ComplianceUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Compliance
