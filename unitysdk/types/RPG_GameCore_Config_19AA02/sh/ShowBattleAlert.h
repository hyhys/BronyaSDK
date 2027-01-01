#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleAlertType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ul/UltraSkillAlertType.h"

#define RPG_GAMECORE_SHOWBATTLEALERT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB90460)
#define RPG_GAMECORE_SHOWBATTLEALERT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB90430)
#define RPG_GAMECORE_SHOWBATTLEALERT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB90470)

namespace RPG::GameCore {
namespace offsets {
struct ShowBattleAlert_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24003u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AlertType = 0x20u;
    static constexpr ::std::size_t kField_SidePrefabPath = 0x28u;
    static constexpr ::std::size_t kField_SkillButtonPrefabPath = 0x30u;
    static constexpr ::std::size_t kField_SkillType = 0x38u;
    static constexpr ::std::size_t kField_UltraSkillAlertType = 0x40u;
    static constexpr ::std::size_t kField_IsShow = 0x44u;
    static constexpr ::std::size_t kField_ActiveIconPath = 0x48u;
    static constexpr ::std::size_t kField_UnactiveIconPath = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB90460u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB90430u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB90470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowBattleAlert_TypeDefinitionIndex = 24003u;
#pragma pack(push, 1)
class ShowBattleAlert : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::BattleAlertType AlertType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* SidePrefabPath; // 0x28
    ::System::String* SkillButtonPrefabPath; // 0x30
    ::Il2CppArray<::RPG::GameCore::SkillType>* SkillType; // 0x38
    ::RPG::GameCore::UltraSkillAlertType UltraSkillAlertType; // 0x40
    ::System::Boolean IsShow; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::String* ActiveIconPath; // 0x48
    ::System::String* UnactiveIconPath; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB90460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLEALERT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLEALERT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleAlert**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB90430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleAlert** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLEALERT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleAlert**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLEALERT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleAlert*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB90470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleAlert* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLEALERT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleAlert*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLEALERT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowBattleAlert) == 0x58, "ShowBattleAlert size mismatch");
static_assert(offsetof(ShowBattleAlert, TargetType) == 0x18, "ShowBattleAlert.TargetType offset mismatch");
static_assert(offsetof(ShowBattleAlert, AlertType) == 0x20, "ShowBattleAlert.AlertType offset mismatch");
static_assert(offsetof(ShowBattleAlert, SidePrefabPath) == 0x28, "ShowBattleAlert.SidePrefabPath offset mismatch");
static_assert(offsetof(ShowBattleAlert, SkillButtonPrefabPath) == 0x30, "ShowBattleAlert.SkillButtonPrefabPath offset mismatch");
static_assert(offsetof(ShowBattleAlert, SkillType) == 0x38, "ShowBattleAlert.SkillType offset mismatch");
static_assert(offsetof(ShowBattleAlert, UltraSkillAlertType) == 0x40, "ShowBattleAlert.UltraSkillAlertType offset mismatch");
static_assert(offsetof(ShowBattleAlert, IsShow) == 0x44, "ShowBattleAlert.IsShow offset mismatch");
static_assert(offsetof(ShowBattleAlert, ActiveIconPath) == 0x48, "ShowBattleAlert.ActiveIconPath offset mismatch");
static_assert(offsetof(ShowBattleAlert, UnactiveIconPath) == 0x50, "ShowBattleAlert.UnactiveIconPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
