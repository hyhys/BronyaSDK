#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHANGECHARACTERUIDISPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F626400)
#define RPG_GAMECORE_CHANGECHARACTERUIDISPLAY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F626240)
#define RPG_GAMECORE_CHANGECHARACTERUIDISPLAY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F626440)

namespace RPG::GameCore {
namespace offsets {
struct ChangeCharacterUIDisplay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24778u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_FromTarget = 0x20u;
    static constexpr ::std::size_t kField_CharacterName = 0x28u;
    static constexpr ::std::size_t kField_Introduction = 0x38u;
    static constexpr ::std::size_t kField_HeadIconPath = 0x48u;
    static constexpr ::std::size_t kField_RoundIconPath = 0x50u;
    static constexpr ::std::size_t kField_SideHeadIconPath = 0x58u;
    static constexpr ::std::size_t kField_SideIconPath = 0x60u;
    static constexpr ::std::size_t kField_WaitingHeadIconPath = 0x68u;
    static constexpr ::std::size_t kField_ActionHeadIconPath = 0x70u;
    static constexpr ::std::size_t kField_ServantMiniIconPath = 0x78u;
    static constexpr ::std::size_t kField_UltraSkillCutInPrefabPath = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F626400u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F626240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F626440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChangeCharacterUIDisplay_TypeDefinitionIndex = 24778u;
#pragma pack(push, 1)
class ChangeCharacterUIDisplay : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* FromTarget; // 0x20
    ::RPG::Client::TextID CharacterName; // 0x28
    ::RPG::Client::TextID Introduction; // 0x38
    ::System::String* HeadIconPath; // 0x48
    ::System::String* RoundIconPath; // 0x50
    ::System::String* SideHeadIconPath; // 0x58
    ::System::String* SideIconPath; // 0x60
    ::System::String* WaitingHeadIconPath; // 0x68
    ::System::String* ActionHeadIconPath; // 0x70
    ::System::String* ServantMiniIconPath; // 0x78
    ::System::String* UltraSkillCutInPrefabPath; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F626400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGECHARACTERUIDISPLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGECHARACTERUIDISPLAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterUIDisplay**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F626240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeCharacterUIDisplay** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGECHARACTERUIDISPLAY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterUIDisplay**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGECHARACTERUIDISPLAY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterUIDisplay*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F626440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeCharacterUIDisplay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGECHARACTERUIDISPLAY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterUIDisplay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGECHARACTERUIDISPLAY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChangeCharacterUIDisplay) == 0x88, "ChangeCharacterUIDisplay size mismatch");
static_assert(offsetof(ChangeCharacterUIDisplay, TargetType) == 0x18, "ChangeCharacterUIDisplay.TargetType offset mismatch");
static_assert(offsetof(ChangeCharacterUIDisplay, FromTarget) == 0x20, "ChangeCharacterUIDisplay.FromTarget offset mismatch");
static_assert(offsetof(ChangeCharacterUIDisplay, CharacterName) == 0x28, "ChangeCharacterUIDisplay.CharacterName offset mismatch");
static_assert(offsetof(ChangeCharacterUIDisplay, Introduction) == 0x38, "ChangeCharacterUIDisplay.Introduction offset mismatch");
static_assert(offsetof(ChangeCharacterUIDisplay, HeadIconPath) == 0x48, "ChangeCharacterUIDisplay.HeadIconPath offset mismatch");
static_assert(offsetof(ChangeCharacterUIDisplay, RoundIconPath) == 0x50, "ChangeCharacterUIDisplay.RoundIconPath offset mismatch");
static_assert(offsetof(ChangeCharacterUIDisplay, SideHeadIconPath) == 0x58, "ChangeCharacterUIDisplay.SideHeadIconPath offset mismatch");
static_assert(offsetof(ChangeCharacterUIDisplay, SideIconPath) == 0x60, "ChangeCharacterUIDisplay.SideIconPath offset mismatch");
static_assert(offsetof(ChangeCharacterUIDisplay, WaitingHeadIconPath) == 0x68, "ChangeCharacterUIDisplay.WaitingHeadIconPath offset mismatch");
static_assert(offsetof(ChangeCharacterUIDisplay, ActionHeadIconPath) == 0x70, "ChangeCharacterUIDisplay.ActionHeadIconPath offset mismatch");
static_assert(offsetof(ChangeCharacterUIDisplay, ServantMiniIconPath) == 0x78, "ChangeCharacterUIDisplay.ServantMiniIconPath offset mismatch");
static_assert(offsetof(ChangeCharacterUIDisplay, UltraSkillCutInPrefabPath) == 0x80, "ChangeCharacterUIDisplay.UltraSkillCutInPrefabPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
