#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xE831850)
#define RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE831880)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraUseAbilityCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80203u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JsonPath = 0x10u;
    static constexpr ::std::size_t kField_FromID = 0x18u;
    static constexpr ::std::size_t kField_TriggerID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE831850u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE831880u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraUseAbilityCommand_TypeDefinitionIndex = 80203u;
#pragma pack(push, 1)
class ChimeraUseAbilityCommand : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::LittleGame::ChimeraUseAbilityCommand__u_u_c_u_DisplayClass1_0;
    ::System::String* JsonPath; // 0x10
    ::System::UInt32 FromID; // 0x18
    ::System::UInt32 TriggerID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::EHIEFPKGLAN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE831850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, ::EHIEFPKGLAN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::EHIEFPKGLAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE831880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAUSEABILITYCOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraUseAbilityCommand) == 0x20, "ChimeraUseAbilityCommand size mismatch");
static_assert(offsetof(ChimeraUseAbilityCommand, JsonPath) == 0x10, "ChimeraUseAbilityCommand.JsonPath offset mismatch");
static_assert(offsetof(ChimeraUseAbilityCommand, FromID) == 0x18, "ChimeraUseAbilityCommand.FromID offset mismatch");
static_assert(offsetof(ChimeraUseAbilityCommand, TriggerID) == 0x1C, "ChimeraUseAbilityCommand.TriggerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
