#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DIALOGUEEVENTSWITCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D3E00)
#define RPG_GAMECORE_DIALOGUEEVENTSWITCH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6D3DC0)
#define RPG_GAMECORE_DIALOGUEEVENTSWITCH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6D3E10)

namespace RPG::GameCore {
namespace offsets {
struct DialogueEventSwitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21869u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseCurrentDialogue = 0x18u;
    static constexpr ::std::size_t kField_RogueNPCID = 0x1Cu;
    static constexpr ::std::size_t kField_DialogueEventList = 0x20u;
    static constexpr ::std::size_t kField_AllTriggered = 0x28u;
    static constexpr ::std::size_t kField_NotAllTriggered = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D3E00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6D3DC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6D3E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogueEventSwitch_TypeDefinitionIndex = 21869u;
#pragma pack(push, 1)
class DialogueEventSwitch : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean UseCurrentDialogue; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 RogueNPCID; // 0x1C
    ::Il2CppArray<::System::UInt32>* DialogueEventList; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* AllTriggered; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* NotAllTriggered; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEEVENTSWITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEEVENTSWITCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueEventSwitch**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6D3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DialogueEventSwitch** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEEVENTSWITCH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueEventSwitch**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEEVENTSWITCH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueEventSwitch*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6D3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DialogueEventSwitch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEEVENTSWITCH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueEventSwitch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEEVENTSWITCH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogueEventSwitch) == 0x38, "DialogueEventSwitch size mismatch");
static_assert(offsetof(DialogueEventSwitch, UseCurrentDialogue) == 0x18, "DialogueEventSwitch.UseCurrentDialogue offset mismatch");
static_assert(offsetof(DialogueEventSwitch, RogueNPCID) == 0x1C, "DialogueEventSwitch.RogueNPCID offset mismatch");
static_assert(offsetof(DialogueEventSwitch, DialogueEventList) == 0x20, "DialogueEventSwitch.DialogueEventList offset mismatch");
static_assert(offsetof(DialogueEventSwitch, AllTriggered) == 0x28, "DialogueEventSwitch.AllTriggered offset mismatch");
static_assert(offsetof(DialogueEventSwitch, NotAllTriggered) == 0x30, "DialogueEventSwitch.NotAllTriggered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
