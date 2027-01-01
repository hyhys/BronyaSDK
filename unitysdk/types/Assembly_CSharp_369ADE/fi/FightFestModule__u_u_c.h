#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIGHTFESTMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE30AA20)
#define RPG_CLIENT_FIGHTFESTMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE30AA50)
#define RPG_CLIENT_FIGHTFESTMODULE_U_U_C_INITPAPERS_B_77_0_OFFSET UNITYSDK_OFFSET(0xE30AA60)
#define RPG_CLIENT_FIGHTFESTMODULE_U_U_C_GETAVAILABLEPAPERIDS_B_78_0_OFFSET UNITYSDK_OFFSET(0xE30AB60)
#define RPG_CLIENT_FIGHTFESTMODULE_U_U_C_GETAVAILABLEPAPERIDS_B_78_1_OFFSET UNITYSDK_OFFSET(0xE30AB80)
#define RPG_CLIENT_FIGHTFESTMODULE_U_U_C_INITPHASES_B_86_0_OFFSET UNITYSDK_OFFSET(0xE30ABE0)
#define RPG_CLIENT_FIGHTFESTMODULE_U_U_C_ISSHOWSCORERACENEWTIPS_B_135_0_OFFSET UNITYSDK_OFFSET(0xE30ACE0)
#define RPG_CLIENT_FIGHTFESTMODULE_U_U_C_GETPAPERPROGRESS_B_183_0_OFFSET UNITYSDK_OFFSET(0xE30AD40)

namespace RPG::Client {
namespace offsets {
struct FightFestModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66821u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_78_1 = 0x67F70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_77_0 = 0x67F78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_86_0 = 0x67F80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_78_0 = 0x67F88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_135_0 = 0x67F90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_183_0 = 0x67F98u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x67FA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE30AA20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE30AA50u;
    static constexpr ::std::uintptr_t kRva_u_u_InitPapers_b_u_77_0 = 0xE30AA60u;
    static constexpr ::std::uintptr_t kRva_m_GetAvailablePaperIDs_b_u_78_0 = 0xE30AB60u;
    static constexpr ::std::uintptr_t kRva_m_GetAvailablePaperIDs_b_u_78_1 = 0xE30AB80u;
    static constexpr ::std::uintptr_t kRva_u_u_InitPhases_b_u_86_0 = 0xE30ABE0u;
    static constexpr ::std::uintptr_t kRva_m_IsShowScoreRaceNewTips_b_u_135_0 = 0xE30ACE0u;
    static constexpr ::std::uintptr_t kRva_m_GetPaperProgress_b_u_183_0 = 0xE30AD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestModule__u_u_c_TypeDefinitionIndex = 66821u;
#pragma pack(push, 1)
class FightFestModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_78_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FightFestModule__u_u_c_TypeDefinitionIndex, 0x67F70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_77_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FightFestModule__u_u_c_TypeDefinitionIndex, 0x67F78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_86_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FightFestModule__u_u_c_TypeDefinitionIndex, 0x67F80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_78_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FightFestModule__u_u_c_TypeDefinitionIndex, 0x67F88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_135_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FightFestModule__u_u_c_TypeDefinitionIndex, 0x67F90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_183_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FightFestModule__u_u_c_TypeDefinitionIndex, 0x67F98u));
    }
    [[nodiscard]] static ::RPG::Client::FightFestModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FightFestModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FightFestModule__u_u_c_TypeDefinitionIndex, 0x67FA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE30AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE30AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitPapers_b_u_77_0 = ::System::Int32 (*)(void*, ::RPG::Client::FightFestPaperInterview*, ::RPG::Client::FightFestPaperInterview*, const ::MethodInfo*);
    struct Hook_u_u_InitPapers_b_u_77_0 { static constexpr ::std::uintptr_t rva = 0xE30AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitPapers>b__77_0"; using Fn = Fn_u_u_InitPapers_b_u_77_0; };
    ::System::Int32 u_u_InitPapers_b_u_77_0(::RPG::Client::FightFestPaperInterview* a1, ::RPG::Client::FightFestPaperInterview* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_U_U_C_INITPAPERS_B_77_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FightFestPaperInterview*, ::RPG::Client::FightFestPaperInterview*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_U_U_C_INITPAPERS_B_77_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAvailablePaperIDs_b_u_78_0 = ::System::Boolean (*)(void*, ::RPG::Client::FightFestPaper*, const ::MethodInfo*);
    struct Hook_m_GetAvailablePaperIDs_b_u_78_0 { static constexpr ::std::uintptr_t rva = 0xE30AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAvailablePaperIDs>b__78_0"; using Fn = Fn_m_GetAvailablePaperIDs_b_u_78_0; };
    ::System::Boolean m_GetAvailablePaperIDs_b_u_78_0(::RPG::Client::FightFestPaper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_U_U_C_GETAVAILABLEPAPERIDS_B_78_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FightFestPaper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_U_U_C_GETAVAILABLEPAPERIDS_B_78_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAvailablePaperIDs_b_u_78_1 = ::System::UInt32 (*)(void*, ::RPG::Client::FightFestPaper*, const ::MethodInfo*);
    struct Hook_m_GetAvailablePaperIDs_b_u_78_1 { static constexpr ::std::uintptr_t rva = 0xE30AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAvailablePaperIDs>b__78_1"; using Fn = Fn_m_GetAvailablePaperIDs_b_u_78_1; };
    ::System::UInt32 m_GetAvailablePaperIDs_b_u_78_1(::RPG::Client::FightFestPaper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_U_U_C_GETAVAILABLEPAPERIDS_B_78_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::FightFestPaper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_U_U_C_GETAVAILABLEPAPERIDS_B_78_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitPhases_b_u_86_0 = ::System::Int32 (*)(void*, ::RPG::Client::FightFestPhase*, ::RPG::Client::FightFestPhase*, const ::MethodInfo*);
    struct Hook_u_u_InitPhases_b_u_86_0 { static constexpr ::std::uintptr_t rva = 0xE30ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitPhases>b__86_0"; using Fn = Fn_u_u_InitPhases_b_u_86_0; };
    ::System::Int32 u_u_InitPhases_b_u_86_0(::RPG::Client::FightFestPhase* a1, ::RPG::Client::FightFestPhase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_U_U_C_INITPHASES_B_86_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FightFestPhase*, ::RPG::Client::FightFestPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_U_U_C_INITPHASES_B_86_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsShowScoreRaceNewTips_b_u_135_0 = ::System::Boolean (*)(void*, ::RPG::Client::FightFestScoreRace*, const ::MethodInfo*);
    struct Hook_m_IsShowScoreRaceNewTips_b_u_135_0 { static constexpr ::std::uintptr_t rva = 0xE30ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsShowScoreRaceNewTips>b__135_0"; using Fn = Fn_m_IsShowScoreRaceNewTips_b_u_135_0; };
    ::System::Boolean m_IsShowScoreRaceNewTips_b_u_135_0(::RPG::Client::FightFestScoreRace* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_U_U_C_ISSHOWSCORERACENEWTIPS_B_135_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FightFestScoreRace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_U_U_C_ISSHOWSCORERACENEWTIPS_B_135_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPaperProgress_b_u_183_0 = ::System::Boolean (*)(void*, ::RPG::Client::FightFestPaper*, const ::MethodInfo*);
    struct Hook_m_GetPaperProgress_b_u_183_0 { static constexpr ::std::uintptr_t rva = 0xE30AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPaperProgress>b__183_0"; using Fn = Fn_m_GetPaperProgress_b_u_183_0; };
    ::System::Boolean m_GetPaperProgress_b_u_183_0(::RPG::Client::FightFestPaper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTMODULE_U_U_C_GETPAPERPROGRESS_B_183_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FightFestPaper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTMODULE_U_U_C_GETPAPERPROGRESS_B_183_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestModule__u_u_c) == 0x10, "FightFestModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
