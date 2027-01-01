#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKINJUREDCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xE832320)
#define RPG_CLIENT_LITTLEGAME_CHIMERAWORKINJUREDCOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE8322C0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraWorkInjuredCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80209u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorkID = 0x10u;
    static constexpr ::std::size_t kField_CurVal = 0x14u;
    static constexpr ::std::size_t kField_ChangeVal = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE832320u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE8322C0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkInjuredCommand_TypeDefinitionIndex = 80209u;
#pragma pack(push, 1)
class ChimeraWorkInjuredCommand : public ::Il2CppObject {
public:
    ::System::UInt32 WorkID; // 0x10
    ::System::Single CurVal; // 0x14
    ::System::Single ChangeVal; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE832320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKINJUREDCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKINJUREDCOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE8322C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAWORKINJUREDCOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAWORKINJUREDCOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkInjuredCommand) == 0x20, "ChimeraWorkInjuredCommand size mismatch");
static_assert(offsetof(ChimeraWorkInjuredCommand, WorkID) == 0x10, "ChimeraWorkInjuredCommand.WorkID offset mismatch");
static_assert(offsetof(ChimeraWorkInjuredCommand, CurVal) == 0x14, "ChimeraWorkInjuredCommand.CurVal offset mismatch");
static_assert(offsetof(ChimeraWorkInjuredCommand, ChangeVal) == 0x18, "ChimeraWorkInjuredCommand.ChangeVal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
