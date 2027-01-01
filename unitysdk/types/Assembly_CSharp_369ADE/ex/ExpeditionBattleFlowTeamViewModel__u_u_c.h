#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1A74D0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A7510)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_GETSTARTTALK_B_20_0_OFFSET UNITYSDK_OFFSET(0xE1A7520)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_GETCOMMONTALK_B_21_0_OFFSET UNITYSDK_OFFSET(0xE1A7540)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_GETVICTORYTALK_B_22_0_OFFSET UNITYSDK_OFFSET(0xE1A7560)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleFlowTeamViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66543u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x559E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x559E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x559F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x559F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1A74D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A7510u;
    static constexpr ::std::uintptr_t kRva_m_GetStartTalk_b_u_20_0 = 0xE1A7520u;
    static constexpr ::std::uintptr_t kRva_m_GetCommonTalk_b_u_21_0 = 0xE1A7540u;
    static constexpr ::std::uintptr_t kRva_m_GetVictoryTalk_b_u_22_0 = 0xE1A7560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleFlowTeamViewModel__u_u_c_TypeDefinitionIndex = 66543u;
#pragma pack(push, 1)
class ExpeditionBattleFlowTeamViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionBattleFlowTeamViewModel__u_u_c_TypeDefinitionIndex, 0x559E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionBattleFlowTeamViewModel__u_u_c_TypeDefinitionIndex, 0x559E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionBattleFlowTeamViewModel__u_u_c_TypeDefinitionIndex, 0x559F0u));
    }
    [[nodiscard]] static ::RPG::Client::ExpeditionBattleFlowTeamViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ExpeditionBattleFlowTeamViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ExpeditionBattleFlowTeamViewModel__u_u_c_TypeDefinitionIndex, 0x559F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1A74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetStartTalk_b_u_20_0 = ::RPG::Client::TextID (*)(void*, ::FGAAFLAALBF*, const ::MethodInfo*);
    struct Hook_m_GetStartTalk_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xE1A7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetStartTalk>b__20_0"; using Fn = Fn_m_GetStartTalk_b_u_20_0; };
    ::RPG::Client::TextID m_GetStartTalk_b_u_20_0(::FGAAFLAALBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_GETSTARTTALK_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::FGAAFLAALBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_GETSTARTTALK_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCommonTalk_b_u_21_0 = ::RPG::Client::TextID (*)(void*, ::FGAAFLAALBF*, const ::MethodInfo*);
    struct Hook_m_GetCommonTalk_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xE1A7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCommonTalk>b__21_0"; using Fn = Fn_m_GetCommonTalk_b_u_21_0; };
    ::RPG::Client::TextID m_GetCommonTalk_b_u_21_0(::FGAAFLAALBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_GETCOMMONTALK_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::FGAAFLAALBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_GETCOMMONTALK_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetVictoryTalk_b_u_22_0 = ::RPG::Client::TextID (*)(void*, ::FGAAFLAALBF*, const ::MethodInfo*);
    struct Hook_m_GetVictoryTalk_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xE1A7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetVictoryTalk>b__22_0"; using Fn = Fn_m_GetVictoryTalk_b_u_22_0; };
    ::RPG::Client::TextID m_GetVictoryTalk_b_u_22_0(::FGAAFLAALBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_GETVICTORYTALK_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::FGAAFLAALBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWTEAMVIEWMODEL_U_U_C_GETVICTORYTALK_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleFlowTeamViewModel__u_u_c) == 0x10, "ExpeditionBattleFlowTeamViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
