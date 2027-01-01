#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERAATKRAISECOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xE8281B0)
#define RPG_CLIENT_LITTLEGAME_CHIMERAATKRAISECOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE828150)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraAtkRaiseCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80208u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangeVal = 0x10u;
    static constexpr ::std::size_t kField_CurVal = 0x14u;
    static constexpr ::std::size_t kField_ChimeraID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8281B0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE828150u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraAtkRaiseCommand_TypeDefinitionIndex = 80208u;
#pragma pack(push, 1)
class ChimeraAtkRaiseCommand : public ::Il2CppObject {
public:
    ::System::Single ChangeVal; // 0x10
    ::System::Single CurVal; // 0x14
    ::System::UInt32 ChimeraID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8281B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAATKRAISECOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAATKRAISECOMMAND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE828150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERAATKRAISECOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERAATKRAISECOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraAtkRaiseCommand) == 0x20, "ChimeraAtkRaiseCommand size mismatch");
static_assert(offsetof(ChimeraAtkRaiseCommand, ChangeVal) == 0x10, "ChimeraAtkRaiseCommand.ChangeVal offset mismatch");
static_assert(offsetof(ChimeraAtkRaiseCommand, CurVal) == 0x14, "ChimeraAtkRaiseCommand.CurVal offset mismatch");
static_assert(offsetof(ChimeraAtkRaiseCommand, ChimeraID) == 0x18, "ChimeraAtkRaiseCommand.ChimeraID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
