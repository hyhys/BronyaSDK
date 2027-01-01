#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveBaseTeamInfo__SimpleSlotData.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6A4B80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD6A4BC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_WRITETEAM_B_2_0_OFFSET UNITYSDK_OFFSET(0xD6A4BD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_GETBATTLEAVATARIDLIST_B_23_0_OFFSET UNITYSDK_OFFSET(0xD6A4BE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_GETBATTLEAVATARIDLIST_B_23_1_OFFSET UNITYSDK_OFFSET(0xD6A4C70)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonTeamInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78792u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x31950u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x31958u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x31960u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_1 = 0x31968u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6A4B80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6A4BC0u;
    static constexpr ::std::uintptr_t kRva_m_WriteTeam_b_u_2_0 = 0xD6A4BD0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetBattleAvatarIdList_b_u_23_0 = 0xD6A4BE0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetBattleAvatarIdList_b_u_23_1 = 0xD6A4C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonTeamInfo__u_u_c_TypeDefinitionIndex = 78792u;
#pragma pack(push, 1)
class IdleLiveDungeonTeamInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonTeamInfo__u_u_c_TypeDefinitionIndex, 0x31950u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveDungeonTeamInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDungeonTeamInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonTeamInfo__u_u_c_TypeDefinitionIndex, 0x31958u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonTeamInfo__u_u_c_TypeDefinitionIndex, 0x31960u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonTeamInfo__u_u_c_TypeDefinitionIndex, 0x31968u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6A4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6A4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WriteTeam_b_u_2_0 = ::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*);
    struct Hook_m_WriteTeam_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xD6A4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WriteTeam>b__2_0"; using Fn = Fn_m_WriteTeam_b_u_2_0; };
    ::Il2CppObject* m_WriteTeam_b_u_2_0(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_WRITETEAM_B_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_WRITETEAM_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetBattleAvatarIdList_b_u_23_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_u_u_GetBattleAvatarIdList_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xD6A4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetBattleAvatarIdList>b__23_0"; using Fn = Fn_u_u_GetBattleAvatarIdList_b_u_23_0; };
    ::System::Boolean u_u_GetBattleAvatarIdList_b_u_23_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_GETBATTLEAVATARIDLIST_B_23_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_GETBATTLEAVATARIDLIST_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetBattleAvatarIdList_b_u_23_1 = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__SimpleSlotData (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*);
    struct Hook_u_u_GetBattleAvatarIdList_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0xD6A4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetBattleAvatarIdList>b__23_1"; using Fn = Fn_u_u_GetBattleAvatarIdList_b_u_23_1; };
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__SimpleSlotData u_u_GetBattleAvatarIdList_b_u_23_1(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_GETBATTLEAVATARIDLIST_B_23_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo__SimpleSlotData (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONTEAMINFO_U_U_C_GETBATTLEAVATARIDLIST_B_23_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonTeamInfo__u_u_c) == 0x10, "IdleLiveDungeonTeamInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
