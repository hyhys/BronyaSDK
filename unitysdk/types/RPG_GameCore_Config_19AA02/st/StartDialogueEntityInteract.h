#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STARTDIALOGUEENTITYINTERACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC76CC0)
#define RPG_GAMECORE_STARTDIALOGUEENTITYINTERACT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC76C90)
#define RPG_GAMECORE_STARTDIALOGUEENTITYINTERACT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC76CD0)

namespace RPG::GameCore {
namespace offsets {
struct StartDialogueEntityInteract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21376u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_LevelGraphPath = 0x20u;
    static constexpr ::std::size_t kField_UseOverrideData = 0x28u;
    static constexpr ::std::size_t kField_ValueSource = 0x30u;
    static constexpr ::std::size_t kField_OverrideTasks = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC76CC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC76C90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC76CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartDialogueEntityInteract_TypeDefinitionIndex = 21376u;
#pragma pack(push, 1)
class StartDialogueEntityInteract : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* LevelGraphPath; // 0x20
    ::System::Boolean UseOverrideData; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::LevelGraphValueSource* ValueSource; // 0x30
    ::RPG::GameCore::DialogueEntityInteractOverride* OverrideTasks; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC76CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTDIALOGUEENTITYINTERACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTDIALOGUEENTITYINTERACT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartDialogueEntityInteract**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC76C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartDialogueEntityInteract** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTDIALOGUEENTITYINTERACT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartDialogueEntityInteract**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTDIALOGUEENTITYINTERACT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartDialogueEntityInteract*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC76CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartDialogueEntityInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTDIALOGUEENTITYINTERACT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartDialogueEntityInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTDIALOGUEENTITYINTERACT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartDialogueEntityInteract) == 0x40, "StartDialogueEntityInteract size mismatch");
static_assert(offsetof(StartDialogueEntityInteract, TargetType) == 0x18, "StartDialogueEntityInteract.TargetType offset mismatch");
static_assert(offsetof(StartDialogueEntityInteract, LevelGraphPath) == 0x20, "StartDialogueEntityInteract.LevelGraphPath offset mismatch");
static_assert(offsetof(StartDialogueEntityInteract, UseOverrideData) == 0x28, "StartDialogueEntityInteract.UseOverrideData offset mismatch");
static_assert(offsetof(StartDialogueEntityInteract, ValueSource) == 0x30, "StartDialogueEntityInteract.ValueSource offset mismatch");
static_assert(offsetof(StartDialogueEntityInteract, OverrideTasks) == 0x38, "StartDialogueEntityInteract.OverrideTasks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
