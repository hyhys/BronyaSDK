#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD689A80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD689AC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETSLOTDATABYID_B_15_0_OFFSET UNITYSDK_OFFSET(0xD689AD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_MARKALLONSLOTAVATARSEEN_B_17_0_OFFSET UNITYSDK_OFFSET(0xD689AE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKISALLSLOTSFULL_B_18_0_OFFSET UNITYSDK_OFFSET(0xD689AF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKISALLSLOTSFULL_B_18_1_OFFSET UNITYSDK_OFFSET(0xD689B00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKHASAVATARCANDEPLOY_B_19_0_OFFSET UNITYSDK_OFFSET(0xD689B50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKHASAVATARCANDEPLOY_B_19_1_OFFSET UNITYSDK_OFFSET(0xD689BE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CALPOWERLEVELRAW_B_20_0_OFFSET UNITYSDK_OFFSET(0xD689C00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETALLTEAMSLOTDATAS_B_25_0_OFFSET UNITYSDK_OFFSET(0xD689C10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKISFULLBYPOSTYPE_B_30_0_OFFSET UNITYSDK_OFFSET(0xD689C20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKISFULLBYPOSTYPE_B_30_1_OFFSET UNITYSDK_OFFSET(0xD689C70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETLIMITLEVEL_B_31_0_OFFSET UNITYSDK_OFFSET(0xD689CC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETCAPTAINSLOTDATA_B_34_0_OFFSET UNITYSDK_OFFSET(0xD689CE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETACTIVECAPTAINTAGCOUNT_B_36_0_OFFSET UNITYSDK_OFFSET(0xD689D70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKTEAMISVALID_B_40_0_OFFSET UNITYSDK_OFFSET(0xD689D80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_REFRESHTEAMSLOTDATAS_B_43_0_OFFSET UNITYSDK_OFFSET(0xD689E10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CLEARALLTEAMAVATAR_B_44_0_OFFSET UNITYSDK_OFFSET(0xD689E20)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveBaseTeamInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78665u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x2F0A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x2F0A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x2F0B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0x2F0B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2F0C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_1 = 0x2F0C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x2F0D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x2F0D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x2F0E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_0 = 0x2F0E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x2F0F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_0 = 0x2F0F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x2F100u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_1 = 0x2F108u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_40_0 = 0x2F110u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_1 = 0x2F118u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x2F120u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD689A80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD689AC0u;
    static constexpr ::std::uintptr_t kRva_m_GetSlotDataByID_b_u_15_0 = 0xD689AD0u;
    static constexpr ::std::uintptr_t kRva_m_MarkAllOnSlotAvatarSeen_b_u_17_0 = 0xD689AE0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsAllSlotsFull_b_u_18_0 = 0xD689AF0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsAllSlotsFull_b_u_18_1 = 0xD689B00u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasAvatarCanDeploy_b_u_19_0 = 0xD689B50u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasAvatarCanDeploy_b_u_19_1 = 0xD689BE0u;
    static constexpr ::std::uintptr_t kRva_m_CalPowerLevelRaw_b_u_20_0 = 0xD689C00u;
    static constexpr ::std::uintptr_t kRva_m_GetAllTeamSlotDatas_b_u_25_0 = 0xD689C10u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsFullByPosType_b_u_30_0 = 0xD689C20u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsFullByPosType_b_u_30_1 = 0xD689C70u;
    static constexpr ::std::uintptr_t kRva_m_GetLimitLevel_b_u_31_0 = 0xD689CC0u;
    static constexpr ::std::uintptr_t kRva_m_GetCaptainSlotData_b_u_34_0 = 0xD689CE0u;
    static constexpr ::std::uintptr_t kRva_m_GetActiveCaptainTagCount_b_u_36_0 = 0xD689D70u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckTeamIsValid_b_u_40_0 = 0xD689D80u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshTeamSlotDatas_b_u_43_0 = 0xD689E10u;
    static constexpr ::std::uintptr_t kRva_u_u_ClearAllTeamAvatar_b_u_44_0 = 0xD689E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex = 78665u;
#pragma pack(push, 1)
class IdleLiveBaseTeamInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F0A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F0A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F0B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F0B8u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F0C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F0C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F0D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F0D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F0E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F0E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F0F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F0F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F100u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F108u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_40_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F110u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F118u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveBaseTeamInfo__u_u_c_TypeDefinitionIndex, 0x2F120u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD689A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD689AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSlotDataByID_b_u_15_0 = ::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*);
    struct Hook_m_GetSlotDataByID_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xD689AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSlotDataByID>b__15_0"; using Fn = Fn_m_GetSlotDataByID_b_u_15_0; };
    ::Il2CppObject* m_GetSlotDataByID_b_u_15_0(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETSLOTDATABYID_B_15_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETSLOTDATABYID_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MarkAllOnSlotAvatarSeen_b_u_17_0 = ::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*);
    struct Hook_m_MarkAllOnSlotAvatarSeen_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xD689AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MarkAllOnSlotAvatarSeen>b__17_0"; using Fn = Fn_m_MarkAllOnSlotAvatarSeen_b_u_17_0; };
    ::Il2CppObject* m_MarkAllOnSlotAvatarSeen_b_u_17_0(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_MARKALLONSLOTAVATARSEEN_B_17_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_MARKALLONSLOTAVATARSEEN_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsAllSlotsFull_b_u_18_0 = ::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*);
    struct Hook_m_CheckIsAllSlotsFull_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xD689AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckIsAllSlotsFull>b__18_0"; using Fn = Fn_m_CheckIsAllSlotsFull_b_u_18_0; };
    ::Il2CppObject* m_CheckIsAllSlotsFull_b_u_18_0(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKISALLSLOTSFULL_B_18_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKISALLSLOTSFULL_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsAllSlotsFull_b_u_18_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_CheckIsAllSlotsFull_b_u_18_1 { static constexpr ::std::uintptr_t rva = 0xD689B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckIsAllSlotsFull>b__18_1"; using Fn = Fn_m_CheckIsAllSlotsFull_b_u_18_1; };
    ::System::Boolean m_CheckIsAllSlotsFull_b_u_18_1(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKISALLSLOTSFULL_B_18_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKISALLSLOTSFULL_B_18_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckHasAvatarCanDeploy_b_u_19_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_CheckHasAvatarCanDeploy_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xD689B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckHasAvatarCanDeploy>b__19_0"; using Fn = Fn_m_CheckHasAvatarCanDeploy_b_u_19_0; };
    ::System::Boolean m_CheckHasAvatarCanDeploy_b_u_19_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKHASAVATARCANDEPLOY_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKHASAVATARCANDEPLOY_B_19_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckHasAvatarCanDeploy_b_u_19_1 = ::RPG::GameCore::ILBattleCharacterLocation (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_CheckHasAvatarCanDeploy_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0xD689BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckHasAvatarCanDeploy>b__19_1"; using Fn = Fn_m_CheckHasAvatarCanDeploy_b_u_19_1; };
    ::RPG::GameCore::ILBattleCharacterLocation m_CheckHasAvatarCanDeploy_b_u_19_1(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKHASAVATARCANDEPLOY_B_19_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ILBattleCharacterLocation (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKHASAVATARCANDEPLOY_B_19_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalPowerLevelRaw_b_u_20_0 = ::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*);
    struct Hook_m_CalPowerLevelRaw_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xD689C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CalPowerLevelRaw>b__20_0"; using Fn = Fn_m_CalPowerLevelRaw_b_u_20_0; };
    ::Il2CppObject* m_CalPowerLevelRaw_b_u_20_0(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CALPOWERLEVELRAW_B_20_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CALPOWERLEVELRAW_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllTeamSlotDatas_b_u_25_0 = ::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*);
    struct Hook_m_GetAllTeamSlotDatas_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xD689C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllTeamSlotDatas>b__25_0"; using Fn = Fn_m_GetAllTeamSlotDatas_b_u_25_0; };
    ::Il2CppObject* m_GetAllTeamSlotDatas_b_u_25_0(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETALLTEAMSLOTDATAS_B_25_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETALLTEAMSLOTDATAS_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsFullByPosType_b_u_30_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_CheckIsFullByPosType_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xD689C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckIsFullByPosType>b__30_0"; using Fn = Fn_m_CheckIsFullByPosType_b_u_30_0; };
    ::System::Boolean m_CheckIsFullByPosType_b_u_30_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKISFULLBYPOSTYPE_B_30_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKISFULLBYPOSTYPE_B_30_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIsFullByPosType_b_u_30_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_CheckIsFullByPosType_b_u_30_1 { static constexpr ::std::uintptr_t rva = 0xD689C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckIsFullByPosType>b__30_1"; using Fn = Fn_m_CheckIsFullByPosType_b_u_30_1; };
    ::System::Boolean m_CheckIsFullByPosType_b_u_30_1(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKISFULLBYPOSTYPE_B_30_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKISFULLBYPOSTYPE_B_30_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLimitLevel_b_u_31_0 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_GetLimitLevel_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xD689CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetLimitLevel>b__31_0"; using Fn = Fn_m_GetLimitLevel_b_u_31_0; };
    ::System::UInt32 m_GetLimitLevel_b_u_31_0(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETLIMITLEVEL_B_31_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETLIMITLEVEL_B_31_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCaptainSlotData_b_u_34_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_m_GetCaptainSlotData_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xD689CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCaptainSlotData>b__34_0"; using Fn = Fn_m_GetCaptainSlotData_b_u_34_0; };
    ::System::Boolean m_GetCaptainSlotData_b_u_34_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETCAPTAINSLOTDATA_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETCAPTAINSLOTDATA_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetActiveCaptainTagCount_b_u_36_0 = ::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*);
    struct Hook_m_GetActiveCaptainTagCount_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xD689D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetActiveCaptainTagCount>b__36_0"; using Fn = Fn_m_GetActiveCaptainTagCount_b_u_36_0; };
    ::Il2CppObject* m_GetActiveCaptainTagCount_b_u_36_0(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETACTIVECAPTAINTAGCOUNT_B_36_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_GETACTIVECAPTAINTAGCOUNT_B_36_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckTeamIsValid_b_u_40_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_u_u_CheckTeamIsValid_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0xD689D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckTeamIsValid>b__40_0"; using Fn = Fn_u_u_CheckTeamIsValid_b_u_40_0; };
    ::System::Boolean u_u_CheckTeamIsValid_b_u_40_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKTEAMISVALID_B_40_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CHECKTEAMISVALID_B_40_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshTeamSlotDatas_b_u_43_0 = ::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*);
    struct Hook_u_u_RefreshTeamSlotDatas_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0xD689E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshTeamSlotDatas>b__43_0"; using Fn = Fn_u_u_RefreshTeamSlotDatas_b_u_43_0; };
    ::Il2CppObject* u_u_RefreshTeamSlotDatas_b_u_43_0(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_REFRESHTEAMSLOTDATAS_B_43_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_REFRESHTEAMSLOTDATAS_B_43_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ClearAllTeamAvatar_b_u_44_0 = ::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*);
    struct Hook_u_u_ClearAllTeamAvatar_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0xD689E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ClearAllTeamAvatar>b__44_0"; using Fn = Fn_u_u_ClearAllTeamAvatar_b_u_44_0; };
    ::Il2CppObject* u_u_ClearAllTeamAvatar_b_u_44_0(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CLEARALLTEAMAVATAR_B_44_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETEAMINFO_U_U_C_CLEARALLTEAMAVATAR_B_44_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveBaseTeamInfo__u_u_c) == 0x10, "IdleLiveBaseTeamInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
