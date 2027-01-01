#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xE8328D0)
#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE832390)
#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_TRIGGERSTARTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE832530)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraWorkTransitionCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80215u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromIndex = 0x10u;
    static constexpr ::std::size_t kField_ToIndex = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8328D0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE832390u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_m_TriggerStartPerformance = 0xE832530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkTransitionCommand_TypeDefinitionIndex = 80215u;
#pragma pack(push, 1)
class ChimeraWorkTransitionCommand : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::LittleGame::ChimeraWorkTransitionCommand__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::LittleGame::ChimeraWorkTransitionCommand__u_u_c_u_DisplayClass0_0;
    ::System::Int32 FromIndex; // 0x10
    ::System::Int32 ToIndex; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8328D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE832390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_m_TriggerStartPerformance = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_TriggerStartPerformance { static constexpr ::std::uintptr_t rva = 0xE832530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerStartPerformance"; using Fn = Fn_m_TriggerStartPerformance; };
    ::System::Void m_TriggerStartPerformance(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_TRIGGERSTARTPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKTRANSITIONCOMMAND_TRIGGERSTARTPERFORMANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkTransitionCommand) == 0x18, "ChimeraWorkTransitionCommand size mismatch");
static_assert(offsetof(ChimeraWorkTransitionCommand, FromIndex) == 0x10, "ChimeraWorkTransitionCommand.FromIndex offset mismatch");
static_assert(offsetof(ChimeraWorkTransitionCommand, ToIndex) == 0x14, "ChimeraWorkTransitionCommand.ToIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
