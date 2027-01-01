#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERASHOWWORKINITPERFORMANCECOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xE82FDD0)
#define RPG_CLIENT_LITTLEGAME_CHIMERASHOWWORKINITPERFORMANCECOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE82FE10)
#define RPG_CLIENT_LITTLEGAME_CHIMERASHOWWORKINITPERFORMANCECOMMAND_EXECUTE_B_3_0_OFFSET UNITYSDK_OFFSET(0xE82FF50)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraShowWorkInitPerformanceCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80223u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config = 0x10u;
    static constexpr ::std::size_t kField_m_FinishCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE82FDD0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE82FE10u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_3_0 = 0xE82FF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraShowWorkInitPerformanceCommand_TypeDefinitionIndex = 80223u;
#pragma pack(push, 1)
class ChimeraShowWorkInitPerformanceCommand : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraAbilityProgressBase* m_Config; // 0x10
    ::System::Action* m_FinishCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraAbilityProgressBase*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE82FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraAbilityProgressBase* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERASHOWWORKINITPERFORMANCECOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraAbilityProgressBase*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERASHOWWORKINITPERFORMANCECOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE82FE10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERASHOWWORKINITPERFORMANCECOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERASHOWWORKINITPERFORMANCECOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_m_Execute_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE82FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__3_0"; using Fn = Fn_m_Execute_b_u_3_0; };
    ::System::Void m_Execute_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERASHOWWORKINITPERFORMANCECOMMAND_EXECUTE_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERASHOWWORKINITPERFORMANCECOMMAND_EXECUTE_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraShowWorkInitPerformanceCommand) == 0x20, "ChimeraShowWorkInitPerformanceCommand size mismatch");
static_assert(offsetof(ChimeraShowWorkInitPerformanceCommand, m_Config) == 0x10, "ChimeraShowWorkInitPerformanceCommand.m_Config offset mismatch");
static_assert(offsetof(ChimeraShowWorkInitPerformanceCommand, m_FinishCallback) == 0x18, "ChimeraShowWorkInitPerformanceCommand.m_FinishCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
