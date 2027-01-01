#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CHIMERATRYEXTRAWORKCOMMAND_CTOR_OFFSET UNITYSDK_OFFSET(0xE8315E0)
#define RPG_CLIENT_LITTLEGAME_CHIMERATRYEXTRAWORKCOMMAND_EXECUTE_OFFSET UNITYSDK_OFFSET(0xE8311B0)
#define RPG_CLIENT_LITTLEGAME_CHIMERATRYEXTRAWORKCOMMAND_SHOULDFORCESETTLEGAME_OFFSET UNITYSDK_OFFSET(0xE8313D0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ChimeraTryExtraWorkCommand_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80224u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8315E0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xE8311B0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_m_ShouldForceSettleGame = 0xE8313D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTryExtraWorkCommand_TypeDefinitionIndex = 80224u;
#pragma pack(push, 1)
class ChimeraTryExtraWorkCommand : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8315E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERATRYEXTRAWORKCOMMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERATRYEXTRAWORKCOMMAND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xE8311B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERATRYEXTRAWORKCOMMAND_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERATRYEXTRAWORKCOMMAND_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_m_ShouldForceSettleGame = ::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*);
    struct Hook_m_ShouldForceSettleGame { static constexpr ::std::uintptr_t rva = 0xE8313D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldForceSettleGame"; using Fn = Fn_m_ShouldForceSettleGame; };
    ::System::Boolean m_ShouldForceSettleGame(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHIMERATRYEXTRAWORKCOMMAND_SHOULDFORCESETTLEGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHIMERATRYEXTRAWORKCOMMAND_SHOULDFORCESETTLEGAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTryExtraWorkCommand) == 0x10, "ChimeraTryExtraWorkCommand size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
