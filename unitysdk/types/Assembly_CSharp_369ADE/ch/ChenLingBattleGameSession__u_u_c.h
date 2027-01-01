#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC9F270)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDC9F2B0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_SORTHANDCARD_B_2_0_OFFSET UNITYSDK_OFFSET(0xDC9F2C0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_INITWAVES_B_27_0_OFFSET UNITYSDK_OFFSET(0xDC9F300)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_GETTOTALBATTLESCORE_B_92_0_OFFSET UNITYSDK_OFFSET(0xDC9F3C0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLingBattleGameSession__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79905u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x4CB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_92_0 = 0x4CB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x4CC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4CC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC9F270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC9F2B0u;
    static constexpr ::std::uintptr_t kRva_u_u_SortHandCard_b_u_2_0 = 0xDC9F2C0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitWaves_b_u_27_0 = 0xDC9F300u;
    static constexpr ::std::uintptr_t kRva_m_GetTotalBattleScore_b_u_92_0 = 0xDC9F3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleGameSession__u_u_c_TypeDefinitionIndex = 79905u;
#pragma pack(push, 1)
class ChenLingBattleGameSession__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleGameSession__u_u_c_TypeDefinitionIndex, 0x4CB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_92_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleGameSession__u_u_c_TypeDefinitionIndex, 0x4CB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleGameSession__u_u_c_TypeDefinitionIndex, 0x4CC0u));
    }
    [[nodiscard]] static ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingBattle::ChenLingBattleGameSession__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleGameSession__u_u_c_TypeDefinitionIndex, 0x4CC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC9F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC9F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SortHandCard_b_u_2_0 = ::System::Int32 (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*);
    struct Hook_u_u_SortHandCard_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xDC9F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortHandCard>b__2_0"; using Fn = Fn_u_u_SortHandCard_b_u_2_0; };
    ::System::Int32 u_u_SortHandCard_b_u_2_0(::RPG::Client::ChenLingBattle::HandCard* a1, ::RPG::Client::ChenLingBattle::HandCard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_SORTHANDCARD_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_SORTHANDCARD_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_InitWaves_b_u_27_0 = ::System::Int32 (*)(void*, ::RPG::Client::ChenLingBattle::StageWave*, ::RPG::Client::ChenLingBattle::StageWave*, const ::MethodInfo*);
    struct Hook_u_u_InitWaves_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xDC9F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitWaves>b__27_0"; using Fn = Fn_u_u_InitWaves_b_u_27_0; };
    ::System::Int32 u_u_InitWaves_b_u_27_0(::RPG::Client::ChenLingBattle::StageWave* a1, ::RPG::Client::ChenLingBattle::StageWave* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_INITWAVES_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChenLingBattle::StageWave*, ::RPG::Client::ChenLingBattle::StageWave*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_INITWAVES_B_27_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetTotalBattleScore_b_u_92_0 = ::System::UInt32 (*)(void*, ::RPG::Client::ChenLingBattle::IEntity*, const ::MethodInfo*);
    struct Hook_m_GetTotalBattleScore_b_u_92_0 { static constexpr ::std::uintptr_t rva = 0xDC9F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTotalBattleScore>b__92_0"; using Fn = Fn_m_GetTotalBattleScore_b_u_92_0; };
    ::System::UInt32 m_GetTotalBattleScore_b_u_92_0(::RPG::Client::ChenLingBattle::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_GETTOTALBATTLESCORE_B_92_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ChenLingBattle::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLINGBATTLEGAMESESSION_U_U_C_GETTOTALBATTLESCORE_B_92_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleGameSession__u_u_c) == 0x10, "ChenLingBattleGameSession__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
