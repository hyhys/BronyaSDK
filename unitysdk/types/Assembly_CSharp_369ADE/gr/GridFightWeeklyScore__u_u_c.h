#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6AF540)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE6AF580)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_GETALLREWARD_B_2_1_OFFSET UNITYSDK_OFFSET(0xE6AF590)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_GETCANTAKEREWARDSCORERANKLIST_B_4_1_OFFSET UNITYSDK_OFFSET(0xE6AF5B0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_GETMAXSCORE_B_13_0_OFFSET UNITYSDK_OFFSET(0xE6AF5D0)
#define RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_GETREWARDDISPLAYDATABYRANKS_B_16_1_OFFSET UNITYSDK_OFFSET(0xE6AF5F0)

namespace RPG::Client {
namespace offsets {
struct GridFightWeeklyScore__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x267B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x267B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x267C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x267C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_1 = 0x267D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6AF540u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6AF580u;
    static constexpr ::std::uintptr_t kRva_m_GetAllReward_b_u_2_1 = 0xE6AF590u;
    static constexpr ::std::uintptr_t kRva_m_GetCanTakeRewardScoreRankList_b_u_4_1 = 0xE6AF5B0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetMaxScore_b_u_13_0 = 0xE6AF5D0u;
    static constexpr ::std::uintptr_t kRva_m_GetRewardDisplayDataByRanks_b_u_16_1 = 0xE6AF5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightWeeklyScore__u_u_c_TypeDefinitionIndex = 68633u;
#pragma pack(push, 1)
class GridFightWeeklyScore__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightWeeklyScore__u_u_c_TypeDefinitionIndex, 0x267B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightWeeklyScore__u_u_c_TypeDefinitionIndex, 0x267B8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightWeeklyScore__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightWeeklyScore__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightWeeklyScore__u_u_c_TypeDefinitionIndex, 0x267C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightWeeklyScore__u_u_c_TypeDefinitionIndex, 0x267C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightWeeklyScore__u_u_c_TypeDefinitionIndex, 0x267D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6AF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6AF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllReward_b_u_2_1 = ::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetAllReward_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xE6AF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllReward>b__2_1"; using Fn = Fn_m_GetAllReward_b_u_2_1; };
    ::System::UInt32 m_GetAllReward_b_u_2_1(::RPG::GameCore::GridFightScoreRewardConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_GETALLREWARD_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_GETALLREWARD_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCanTakeRewardScoreRankList_b_u_4_1 = ::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetCanTakeRewardScoreRankList_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xE6AF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCanTakeRewardScoreRankList>b__4_1"; using Fn = Fn_m_GetCanTakeRewardScoreRankList_b_u_4_1; };
    ::System::UInt32 m_GetCanTakeRewardScoreRankList_b_u_4_1(::RPG::GameCore::GridFightScoreRewardConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_GETCANTAKEREWARDSCORERANKLIST_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_GETCANTAKEREWARDSCORERANKLIST_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetMaxScore_b_u_13_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*);
    struct Hook_u_u_GetMaxScore_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xE6AF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetMaxScore>b__13_0"; using Fn = Fn_u_u_GetMaxScore_b_u_13_0; };
    ::System::UInt32 u_u_GetMaxScore_b_u_13_0(::RPG::GameCore::GridFightScoreRewardConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_GETMAXSCORE_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_GETMAXSCORE_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRewardDisplayDataByRanks_b_u_16_1 = ::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetRewardDisplayDataByRanks_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0xE6AF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRewardDisplayDataByRanks>b__16_1"; using Fn = Fn_m_GetRewardDisplayDataByRanks_b_u_16_1; };
    ::System::UInt32 m_GetRewardDisplayDataByRanks_b_u_16_1(::RPG::GameCore::GridFightScoreRewardConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_GETREWARDDISPLAYDATABYRANKS_B_16_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightScoreRewardConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTWEEKLYSCORE_U_U_C_GETREWARDDISPLAYDATABYRANKS_B_16_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightWeeklyScore__u_u_c) == 0x10, "GridFightWeeklyScore__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
