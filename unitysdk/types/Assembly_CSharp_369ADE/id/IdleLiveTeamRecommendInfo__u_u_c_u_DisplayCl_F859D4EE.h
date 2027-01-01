#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6DAF80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_0_OFFSET UNITYSDK_OFFSET(0xD6DB3B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_4_OFFSET UNITYSDK_OFFSET(0xD6DB3E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_5_OFFSET UNITYSDK_OFFSET(0xD6DB490)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_1_OFFSET UNITYSDK_OFFSET(0xD6DB540)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_2_OFFSET UNITYSDK_OFFSET(0xD6DB5F0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78661u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_powerByData = 0x10u;
    static constexpr ::std::size_t kField_weightByData = 0x18u;
    static constexpr ::std::size_t kField_allAvatarDatas = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6DAF80u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendDataListSortedByWeight_b_u_0 = 0xD6DB3B0u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendDataListSortedByWeight_b_u_4 = 0xD6DB3E0u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendDataListSortedByWeight_b_u_5 = 0xD6DB490u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendDataListSortedByWeight_b_u_1 = 0xD6DB540u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendDataListSortedByWeight_b_u_2 = 0xD6DB5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 78661u;
#pragma pack(push, 1)
class IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, ::System::UInt64>* powerByData; // 0x10
    ::Il2CppDictionary<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, ::System::UInt32>* weightByData; // 0x18
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*>* allAvatarDatas; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6DAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecommendDataListSortedByWeight_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*);
    struct Hook_m_GetRecommendDataListSortedByWeight_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6DB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendDataListSortedByWeight>b__0"; using Fn = Fn_m_GetRecommendDataListSortedByWeight_b_u_0; };
    ::System::Boolean m_GetRecommendDataListSortedByWeight_b_u_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRecommendDataListSortedByWeight_b_u_4 = ::System::UInt64 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*);
    struct Hook_m_GetRecommendDataListSortedByWeight_b_u_4 { static constexpr ::std::uintptr_t rva = 0xD6DB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendDataListSortedByWeight>b__4"; using Fn = Fn_m_GetRecommendDataListSortedByWeight_b_u_4; };
    ::System::UInt64 m_GetRecommendDataListSortedByWeight_b_u_4(::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRecommendDataListSortedByWeight_b_u_5 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*);
    struct Hook_m_GetRecommendDataListSortedByWeight_b_u_5 { static constexpr ::std::uintptr_t rva = 0xD6DB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendDataListSortedByWeight>b__5"; using Fn = Fn_m_GetRecommendDataListSortedByWeight_b_u_5; };
    ::System::UInt32 m_GetRecommendDataListSortedByWeight_b_u_5(::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRecommendDataListSortedByWeight_b_u_1 = ::System::UInt64 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*);
    struct Hook_m_GetRecommendDataListSortedByWeight_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD6DB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendDataListSortedByWeight>b__1"; using Fn = Fn_m_GetRecommendDataListSortedByWeight_b_u_1; };
    ::System::UInt64 m_GetRecommendDataListSortedByWeight_b_u_1(::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRecommendDataListSortedByWeight_b_u_2 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*);
    struct Hook_m_GetRecommendDataListSortedByWeight_b_u_2 { static constexpr ::std::uintptr_t rva = 0xD6DB5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendDataListSortedByWeight>b__2"; using Fn = Fn_m_GetRecommendDataListSortedByWeight_b_u_2; };
    ::System::UInt32 m_GetRecommendDataListSortedByWeight_b_u_2(::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETEAMRECOMMENDINFO_U_U_C_U_DISPLAYCLASS4_0_GETRECOMMENDDATALISTSORTEDBYWEIGHT_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_0) == 0x28, "IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_0, powerByData) == 0x10, "IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_0.powerByData offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_0, weightByData) == 0x18, "IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_0.weightByData offset mismatch");
static_assert(offsetof(IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_0, allAvatarDatas) == 0x20, "IdleLiveTeamRecommendInfo__u_u_c_u_DisplayClass4_0.allAvatarDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
