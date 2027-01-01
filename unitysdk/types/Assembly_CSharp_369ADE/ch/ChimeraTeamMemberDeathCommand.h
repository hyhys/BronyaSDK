#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xE830D90)
#define RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE8303F0)
#define RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_STARTTRANSITION_OFFSET UNITYSDK_OFFSET(0xE830C60)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraTeamMemberDeathCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80218u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraID = 0x10u;
    static constexpr ::std::size_t kField_Index = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE830D90u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE8303F0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_m_StartTransition = 0xE830C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamMemberDeathCommand_TypeDefinitionIndex = 80218u;
#pragma pack(push, 1)
class ChimeraTeamMemberDeathCommand : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::LittleGame::ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::LittleGame::ChimeraTeamMemberDeathCommand__u_u_c_u_DisplayClass3_0;
    ::System::UInt32 ChimeraID; // 0x10
    ::System::Int32 Index; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE830D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE8303F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_m_StartTransition = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_StartTransition { static constexpr ::std::uintptr_t rva = 0xE830C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartTransition"; using Fn = Fn_m_StartTransition; };
    ::System::Void m_StartTransition(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_STARTTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERATEAMMEMBERDEATHCOMMAND_STARTTRANSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamMemberDeathCommand) == 0x18, "ChimeraTeamMemberDeathCommand size mismatch");
static_assert(offsetof(ChimeraTeamMemberDeathCommand, ChimeraID) == 0x10, "ChimeraTeamMemberDeathCommand.ChimeraID offset mismatch");
static_assert(offsetof(ChimeraTeamMemberDeathCommand, Index) == 0x14, "ChimeraTeamMemberDeathCommand.Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
