#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE831BB0)
#define RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_U_U_C_U_DISPLAYCLASS1_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0xE831BC0)
#define RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_U_U_C_U_DISPLAYCLASS1_0_EXECUTE_B_1_OFFSET UNITYSDK_OFFSET(0xE831C90)
#define RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_U_U_C_U_DISPLAYCLASS1_0_EXECUTE_B_2_OFFSET UNITYSDK_OFFSET(0xE831DD0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraUseAbilityCommand__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80204u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_puzzle = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE831BB0u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0xE831BC0u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_1 = 0xE831C90u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_2 = 0xE831DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraUseAbilityCommand__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 80204u;
#pragma pack(push, 1)
class ChimeraUseAbilityCommand__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ChimeraUseAbilityCommand* u_u_4_u_this; // 0x10
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* puzzle; // 0x18
    ::System::Action* u_u_9_u_2; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE831BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE831BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_U_U_C_U_DISPLAYCLASS1_0_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_U_U_C_U_DISPLAYCLASS1_0_EXECUTE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE831C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__1"; using Fn = Fn_m_Execute_b_u_1; };
    ::System::Void m_Execute_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_U_U_C_U_DISPLAYCLASS1_0_EXECUTE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_U_U_C_U_DISPLAYCLASS1_0_EXECUTE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE831DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__2"; using Fn = Fn_m_Execute_b_u_2; };
    ::System::Void m_Execute_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_U_U_C_U_DISPLAYCLASS1_0_EXECUTE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_U_U_C_U_DISPLAYCLASS1_0_EXECUTE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraUseAbilityCommand__u_u_c_u_DisplayClass1_0) == 0x28, "ChimeraUseAbilityCommand__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(ChimeraUseAbilityCommand__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "ChimeraUseAbilityCommand__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraUseAbilityCommand__u_u_c_u_DisplayClass1_0, puzzle) == 0x18, "ChimeraUseAbilityCommand__u_u_c_u_DisplayClass1_0.puzzle offset mismatch");
static_assert(offsetof(ChimeraUseAbilityCommand__u_u_c_u_DisplayClass1_0, u_u_9_u_2) == 0x20, "ChimeraUseAbilityCommand__u_u_c_u_DisplayClass1_0.u_u_9_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
