#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE832520)
#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_U_DISPLAYCLASS0_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0xE8329C0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraWorkTransitionCommand__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80217u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_puzzle = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE832520u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0xE8329C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkTransitionCommand__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 80217u;
#pragma pack(push, 1)
class ChimeraWorkTransitionCommand__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ChimeraWorkTransitionCommand* u_u_4_u_this; // 0x10
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* puzzle; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE832520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE8329C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_U_DISPLAYCLASS0_0_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_U_U_C_U_DISPLAYCLASS0_0_EXECUTE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkTransitionCommand__u_u_c_u_DisplayClass0_0) == 0x20, "ChimeraWorkTransitionCommand__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(ChimeraWorkTransitionCommand__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x10, "ChimeraWorkTransitionCommand__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraWorkTransitionCommand__u_u_c_u_DisplayClass0_0, puzzle) == 0x18, "ChimeraWorkTransitionCommand__u_u_c_u_DisplayClass0_0.puzzle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
