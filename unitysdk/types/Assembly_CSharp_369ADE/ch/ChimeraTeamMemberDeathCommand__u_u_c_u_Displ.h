#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE830C50)
#define RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS2_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0xE830DA0)
#define RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS2_0_EXECUTE_B_1_OFFSET UNITYSDK_OFFSET(0xE830F50)
#define RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS2_0_EXECUTE_B_2_OFFSET UNITYSDK_OFFSET(0xE830FF0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80219u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x10u;
    static constexpr ::std::size_t kField_puzzle = 0x18u;
    static constexpr ::std::size_t kField_finishCallback = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_blockID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE830C50u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0xE830DA0u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_1 = 0xE830F50u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_2 = 0xE830FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 80219u;
#pragma pack(push, 1)
class ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_2; // 0x10
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* puzzle; // 0x18
    ::System::Action* finishCallback; // 0x20
    ::RPG::Client::LittleGame::ChimeraTeamMemberDeathCommand* u_u_4_u_this; // 0x28
    ::System::UInt32 blockID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE830C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE830DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS2_0_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS2_0_EXECUTE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE830F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__1"; using Fn = Fn_m_Execute_b_u_1; };
    ::System::Void m_Execute_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS2_0_EXECUTE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS2_0_EXECUTE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE830FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__2"; using Fn = Fn_m_Execute_b_u_2; };
    ::System::Void m_Execute_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS2_0_EXECUTE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_U_U_C_U_DISPLAYCLASS2_0_EXECUTE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0) == 0x38, "ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0, u_u_9_u_2) == 0x10, "ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0, puzzle) == 0x18, "ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0.puzzle offset mismatch");
static_assert(offsetof(ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0, finishCallback) == 0x20, "ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0.finishCallback offset mismatch");
static_assert(offsetof(ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x28, "ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0, blockID) == 0x30, "ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0.blockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
