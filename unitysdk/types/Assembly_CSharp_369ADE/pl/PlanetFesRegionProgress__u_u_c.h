#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF018750)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF018790)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GET_CANGETREWARD_B_7_0_OFFSET UNITYSDK_OFFSET(0xF0187A0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GET_ALLREWARDGOT_B_9_0_OFFSET UNITYSDK_OFFSET(0xF018870)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GET_REWARDID_B_11_0_OFFSET UNITYSDK_OFFSET(0xF018920)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_REQUESTGETREWARD_B_15_0_OFFSET UNITYSDK_OFFSET(0xF018980)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GETCOMBINEDBUFF_B_16_0_OFFSET UNITYSDK_OFFSET(0xF0189F0)
#define RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GETCOMBINEDBUFF_B_16_1_OFFSET UNITYSDK_OFFSET(0xF018A10)

namespace RPG::Client {
namespace offsets {
struct PlanetFesRegionProgress__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69756u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_1 = 0x41740u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x41748u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x41750u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x41758u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x41760u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x41768u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x41770u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF018750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF018790u;
    static constexpr ::std::uintptr_t kRva__get_CanGetReward_b_u_7_0 = 0xF0187A0u;
    static constexpr ::std::uintptr_t kRva__get_AllRewardGot_b_u_9_0 = 0xF018870u;
    static constexpr ::std::uintptr_t kRva__get_RewardID_b_u_11_0 = 0xF018920u;
    static constexpr ::std::uintptr_t kRva_m_RequestGetReward_b_u_15_0 = 0xF018980u;
    static constexpr ::std::uintptr_t kRva_m_GetCombinedBuff_b_u_16_0 = 0xF0189F0u;
    static constexpr ::std::uintptr_t kRva_m_GetCombinedBuff_b_u_16_1 = 0xF018A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesRegionProgress__u_u_c_TypeDefinitionIndex = 69756u;
#pragma pack(push, 1)
class PlanetFesRegionProgress__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesRegionProgress__u_u_c_TypeDefinitionIndex, 0x41740u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesRegionProgress__u_u_c_TypeDefinitionIndex, 0x41748u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesRegionProgress__u_u_c_TypeDefinitionIndex, 0x41750u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesRegionProgress__u_u_c_TypeDefinitionIndex, 0x41758u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesRegionProgress__u_u_c_TypeDefinitionIndex, 0x41760u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesRegionProgress__u_u_c_TypeDefinitionIndex, 0x41768u));
    }
    [[nodiscard]] static ::RPG::Client::PlanetFesRegionProgress__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PlanetFesRegionProgress__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesRegionProgress__u_u_c_TypeDefinitionIndex, 0x41770u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF018750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF018790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_CanGetReward_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesRegionProgressPhase*, const ::MethodInfo*);
    struct Hook__get_CanGetReward_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF0187A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CanGetReward>b__7_0"; using Fn = Fn__get_CanGetReward_b_u_7_0; };
    ::System::Boolean _get_CanGetReward_b_u_7_0(::RPG::Client::PlanetFesRegionProgressPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GET_CANGETREWARD_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesRegionProgressPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GET_CANGETREWARD_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AllRewardGot_b_u_9_0 = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesRegionProgressPhase*, const ::MethodInfo*);
    struct Hook__get_AllRewardGot_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xF018870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AllRewardGot>b__9_0"; using Fn = Fn__get_AllRewardGot_b_u_9_0; };
    ::System::Boolean _get_AllRewardGot_b_u_9_0(::RPG::Client::PlanetFesRegionProgressPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GET_ALLREWARDGOT_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesRegionProgressPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GET_ALLREWARDGOT_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_RewardID_b_u_11_0 = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesRegionProgressPhase*, const ::MethodInfo*);
    struct Hook__get_RewardID_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xF018920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RewardID>b__11_0"; using Fn = Fn__get_RewardID_b_u_11_0; };
    ::System::Boolean _get_RewardID_b_u_11_0(::RPG::Client::PlanetFesRegionProgressPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GET_REWARDID_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesRegionProgressPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GET_REWARDID_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestGetReward_b_u_15_0 = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesRegionProgressPhase*, const ::MethodInfo*);
    struct Hook_m_RequestGetReward_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xF018980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestGetReward>b__15_0"; using Fn = Fn_m_RequestGetReward_b_u_15_0; };
    ::System::Boolean m_RequestGetReward_b_u_15_0(::RPG::Client::PlanetFesRegionProgressPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_REQUESTGETREWARD_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesRegionProgressPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_REQUESTGETREWARD_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCombinedBuff_b_u_16_0 = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesRegionProgressPhase*, const ::MethodInfo*);
    struct Hook_m_GetCombinedBuff_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xF0189F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCombinedBuff>b__16_0"; using Fn = Fn_m_GetCombinedBuff_b_u_16_0; };
    ::System::Boolean m_GetCombinedBuff_b_u_16_0(::RPG::Client::PlanetFesRegionProgressPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GETCOMBINEDBUFF_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesRegionProgressPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GETCOMBINEDBUFF_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCombinedBuff_b_u_16_1 = ::System::UInt32 (*)(void*, ::RPG::Client::PlanetFesRegionProgressPhase*, const ::MethodInfo*);
    struct Hook_m_GetCombinedBuff_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0xF018A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCombinedBuff>b__16_1"; using Fn = Fn_m_GetCombinedBuff_b_u_16_1; };
    ::System::UInt32 m_GetCombinedBuff_b_u_16_1(::RPG::Client::PlanetFesRegionProgressPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GETCOMBINEDBUFF_B_16_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::PlanetFesRegionProgressPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESREGIONPROGRESS_U_U_C_GETCOMBINEDBUFF_B_16_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesRegionProgress__u_u_c) == 0x10, "PlanetFesRegionProgress__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
