#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9B0AC0)
#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE9B0B00)
#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_REFRESHLOCALRANKDATA_B_44_0_OFFSET UNITYSDK_OFFSET(0xE9B0B10)
#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_REFRESHLOCALRANKDATA_B_44_1_OFFSET UNITYSDK_OFFSET(0xE9B0C40)
#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_REFRESHLOCALRANKDATA_B_44_2_OFFSET UNITYSDK_OFFSET(0xE9B0C80)
#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_CREATEPVPGAME_B_50_0_OFFSET UNITYSDK_OFFSET(0xE9B0D10)
#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_GETALLOPPONENTS_B_69_0_OFFSET UNITYSDK_OFFSET(0xE9B0D70)
#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_INITPLAYERS_B_70_0_OFFSET UNITYSDK_OFFSET(0xE9B0DA0)
#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_GETRESULTSCORES_B_75_0_OFFSET UNITYSDK_OFFSET(0xE9B0EE0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeGame__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69061u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x55F30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_50_0 = 0x55F38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_69_0 = 0x55F40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_70_0 = 0x55F48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_0 = 0x55F50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_2 = 0x55F58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_1 = 0x55F60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_75_0 = 0x55F68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9B0AC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9B0B00u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshLocalRankData_b_u_44_0 = 0xE9B0B10u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshLocalRankData_b_u_44_1 = 0xE9B0C40u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshLocalRankData_b_u_44_2 = 0xE9B0C80u;
    static constexpr ::std::uintptr_t kRva_m_CreatePVPGame_b_u_50_0 = 0xE9B0D10u;
    static constexpr ::std::uintptr_t kRva_m_GetAllOpponents_b_u_69_0 = 0xE9B0D70u;
    static constexpr ::std::uintptr_t kRva_m_InitPlayers_b_u_70_0 = 0xE9B0DA0u;
    static constexpr ::std::uintptr_t kRva_m_GetResultScores_b_u_75_0 = 0xE9B0EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeGame__u_u_c_TypeDefinitionIndex = 69061u;
#pragma pack(push, 1)
class MatchThreeGame__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MatchThreeGame__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MatchThreeGame__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeGame__u_u_c_TypeDefinitionIndex, 0x55F30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_50_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeGame__u_u_c_TypeDefinitionIndex, 0x55F38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_69_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeGame__u_u_c_TypeDefinitionIndex, 0x55F40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_70_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeGame__u_u_c_TypeDefinitionIndex, 0x55F48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeGame__u_u_c_TypeDefinitionIndex, 0x55F50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeGame__u_u_c_TypeDefinitionIndex, 0x55F58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeGame__u_u_c_TypeDefinitionIndex, 0x55F60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_75_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeGame__u_u_c_TypeDefinitionIndex, 0x55F68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9B0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9B0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshLocalRankData_b_u_44_0 = ::System::Boolean (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*);
    struct Hook_u_u_RefreshLocalRankData_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0xE9B0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshLocalRankData>b__44_0"; using Fn = Fn_u_u_RefreshLocalRankData_b_u_44_0; };
    ::System::Boolean u_u_RefreshLocalRankData_b_u_44_0(::RPG::Client::MatchThreeGameOpponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_REFRESHLOCALRANKDATA_B_44_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_REFRESHLOCALRANKDATA_B_44_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshLocalRankData_b_u_44_1 = ::System::Int32 (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*);
    struct Hook_u_u_RefreshLocalRankData_b_u_44_1 { static constexpr ::std::uintptr_t rva = 0xE9B0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshLocalRankData>b__44_1"; using Fn = Fn_u_u_RefreshLocalRankData_b_u_44_1; };
    ::System::Int32 u_u_RefreshLocalRankData_b_u_44_1(::RPG::Client::MatchThreeGameOpponent* a1, ::RPG::Client::MatchThreeGameOpponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_REFRESHLOCALRANKDATA_B_44_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_REFRESHLOCALRANKDATA_B_44_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_RefreshLocalRankData_b_u_44_2 = ::System::Boolean (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*);
    struct Hook_u_u_RefreshLocalRankData_b_u_44_2 { static constexpr ::std::uintptr_t rva = 0xE9B0C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshLocalRankData>b__44_2"; using Fn = Fn_u_u_RefreshLocalRankData_b_u_44_2; };
    ::System::Boolean u_u_RefreshLocalRankData_b_u_44_2(::RPG::Client::MatchThreeGameOpponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_REFRESHLOCALRANKDATA_B_44_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_REFRESHLOCALRANKDATA_B_44_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreatePVPGame_b_u_50_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_m_CreatePVPGame_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0xE9B0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreatePVPGame>b__50_0"; using Fn = Fn_m_CreatePVPGame_b_u_50_0; };
    ::System::UInt32 m_CreatePVPGame_b_u_50_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_CREATEPVPGAME_B_50_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_CREATEPVPGAME_B_50_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllOpponents_b_u_69_0 = ::System::Int32 (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*);
    struct Hook_m_GetAllOpponents_b_u_69_0 { static constexpr ::std::uintptr_t rva = 0xE9B0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllOpponents>b__69_0"; using Fn = Fn_m_GetAllOpponents_b_u_69_0; };
    ::System::Int32 m_GetAllOpponents_b_u_69_0(::RPG::Client::MatchThreeGameOpponent* a1, ::RPG::Client::MatchThreeGameOpponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_GETALLOPPONENTS_B_69_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_GETALLOPPONENTS_B_69_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitPlayers_b_u_70_0 = ::System::Boolean (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*);
    struct Hook_m_InitPlayers_b_u_70_0 { static constexpr ::std::uintptr_t rva = 0xE9B0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitPlayers>b__70_0"; using Fn = Fn_m_InitPlayers_b_u_70_0; };
    ::System::Boolean m_InitPlayers_b_u_70_0(::RPG::Client::MatchThreeGameOpponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_INITPLAYERS_B_70_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_INITPLAYERS_B_70_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetResultScores_b_u_75_0 = ::System::Int32 (*)(void*, ::RPG::Client::IMatchThreeScore*, ::RPG::Client::IMatchThreeScore*, const ::MethodInfo*);
    struct Hook_m_GetResultScores_b_u_75_0 { static constexpr ::std::uintptr_t rva = 0xE9B0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetResultScores>b__75_0"; using Fn = Fn_m_GetResultScores_b_u_75_0; };
    ::System::Int32 m_GetResultScores_b_u_75_0(::RPG::Client::IMatchThreeScore* a1, ::RPG::Client::IMatchThreeScore* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_GETRESULTSCORES_B_75_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IMatchThreeScore*, ::RPG::Client::IMatchThreeScore*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_GETRESULTSCORES_B_75_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeGame__u_u_c) == 0x10, "MatchThreeGame__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
