#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC566D0)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC56710)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CHECKANYNORMALTEAMISEMPTY_B_29_0_OFFSET UNITYSDK_OFFSET(0xDC56720)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CHECKANYNORMALTEAMHASCHANGED_B_30_0_OFFSET UNITYSDK_OFFSET(0xDC56740)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CHECKANYNORMALTEAMNEEDFORCESAVE_B_31_0_OFFSET UNITYSDK_OFFSET(0xDC56760)
#define RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CHECKHAVEEQUIPMENTCONFLICT_B_42_0_OFFSET UNITYSDK_OFFSET(0xDC567D0)

namespace RPG::Client {
namespace offsets {
struct ChallengePeakTeamContext__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x77140u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_42_0 = 0x77148u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x77150u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77158u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0x77160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC566D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC56710u;
    static constexpr ::std::uintptr_t kRva_m_CheckAnyNormalTeamIsEmpty_b_u_29_0 = 0xDC56720u;
    static constexpr ::std::uintptr_t kRva_m_CheckAnyNormalTeamHasChanged_b_u_30_0 = 0xDC56740u;
    static constexpr ::std::uintptr_t kRva_m_CheckAnyNormalTeamNeedForceSave_b_u_31_0 = 0xDC56760u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckHaveEquipmentConflict_b_u_42_0 = 0xDC567D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakTeamContext__u_u_c_TypeDefinitionIndex = 65816u;
#pragma pack(push, 1)
class ChallengePeakTeamContext__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeakTeamContext__u_u_c_TypeDefinitionIndex, 0x77140u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_42_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeakTeamContext__u_u_c_TypeDefinitionIndex, 0x77148u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeakTeamContext__u_u_c_TypeDefinitionIndex, 0x77150u));
    }
    [[nodiscard]] static ::RPG::Client::ChallengePeakTeamContext__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChallengePeakTeamContext__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeakTeamContext__u_u_c_TypeDefinitionIndex, 0x77158u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengePeakTeamContext__u_u_c_TypeDefinitionIndex, 0x77160u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC566D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC56710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAnyNormalTeamIsEmpty_b_u_29_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengePeakTeam*, const ::MethodInfo*);
    struct Hook_m_CheckAnyNormalTeamIsEmpty_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xDC56720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckAnyNormalTeamIsEmpty>b__29_0"; using Fn = Fn_m_CheckAnyNormalTeamIsEmpty_b_u_29_0; };
    ::System::Boolean m_CheckAnyNormalTeamIsEmpty_b_u_29_0(::RPG::Client::ChallengePeakTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CHECKANYNORMALTEAMISEMPTY_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengePeakTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CHECKANYNORMALTEAMISEMPTY_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckAnyNormalTeamHasChanged_b_u_30_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengePeakTeam*, const ::MethodInfo*);
    struct Hook_m_CheckAnyNormalTeamHasChanged_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xDC56740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckAnyNormalTeamHasChanged>b__30_0"; using Fn = Fn_m_CheckAnyNormalTeamHasChanged_b_u_30_0; };
    ::System::Boolean m_CheckAnyNormalTeamHasChanged_b_u_30_0(::RPG::Client::ChallengePeakTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CHECKANYNORMALTEAMHASCHANGED_B_30_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengePeakTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CHECKANYNORMALTEAMHASCHANGED_B_30_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckAnyNormalTeamNeedForceSave_b_u_31_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChallengePeakTeam*, const ::MethodInfo*);
    struct Hook_m_CheckAnyNormalTeamNeedForceSave_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xDC56760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckAnyNormalTeamNeedForceSave>b__31_0"; using Fn = Fn_m_CheckAnyNormalTeamNeedForceSave_b_u_31_0; };
    ::System::Boolean m_CheckAnyNormalTeamNeedForceSave_b_u_31_0(::RPG::Client::ChallengePeakTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CHECKANYNORMALTEAMNEEDFORCESAVE_B_31_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChallengePeakTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CHECKANYNORMALTEAMNEEDFORCESAVE_B_31_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CheckHaveEquipmentConflict_b_u_42_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_CheckHaveEquipmentConflict_b_u_42_0 { static constexpr ::std::uintptr_t rva = 0xDC567D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckHaveEquipmentConflict>b__42_0"; using Fn = Fn_u_u_CheckHaveEquipmentConflict_b_u_42_0; };
    ::System::UInt32 u_u_CheckHaveEquipmentConflict_b_u_42_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CHECKHAVEEQUIPMENTCONFLICT_B_42_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEPEAKTEAMCONTEXT_U_U_C_CHECKHAVEEQUIPMENTCONFLICT_B_42_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakTeamContext__u_u_c) == 0x10, "ChallengePeakTeamContext__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
