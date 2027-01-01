#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarPanelShowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWBATTLEAVATARPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB90810)
#define RPG_GAMECORE_SHOWBATTLEAVATARPANEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB907E0)
#define RPG_GAMECORE_SHOWBATTLEAVATARPANEL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB90820)

namespace RPG::GameCore {
namespace offsets {
struct ShowBattleAvatarPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23887u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowType = 0x18u;
    static constexpr ::std::size_t kField_CustomTargetType = 0x20u;
    static constexpr ::std::size_t kField_DisableNotShowPanelUltraBtn = 0x28u;
    static constexpr ::std::size_t kField_ShowWithAnimTargetType = 0x30u;
    static constexpr ::std::size_t kField_UniqueKey = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB90810u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB907E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB90820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowBattleAvatarPanel_TypeDefinitionIndex = 23887u;
#pragma pack(push, 1)
class ShowBattleAvatarPanel : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::AvatarPanelShowType ShowType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TargetEvaluator* CustomTargetType; // 0x20
    ::System::Boolean DisableNotShowPanelUltraBtn; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::TargetEvaluator* ShowWithAnimTargetType; // 0x30
    ::System::String* UniqueKey; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB90810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLEAVATARPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLEAVATARPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleAvatarPanel**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB907E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleAvatarPanel** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLEAVATARPANEL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleAvatarPanel**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLEAVATARPANEL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleAvatarPanel*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB90820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleAvatarPanel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLEAVATARPANEL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleAvatarPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLEAVATARPANEL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowBattleAvatarPanel) == 0x40, "ShowBattleAvatarPanel size mismatch");
static_assert(offsetof(ShowBattleAvatarPanel, ShowType) == 0x18, "ShowBattleAvatarPanel.ShowType offset mismatch");
static_assert(offsetof(ShowBattleAvatarPanel, CustomTargetType) == 0x20, "ShowBattleAvatarPanel.CustomTargetType offset mismatch");
static_assert(offsetof(ShowBattleAvatarPanel, DisableNotShowPanelUltraBtn) == 0x28, "ShowBattleAvatarPanel.DisableNotShowPanelUltraBtn offset mismatch");
static_assert(offsetof(ShowBattleAvatarPanel, ShowWithAnimTargetType) == 0x30, "ShowBattleAvatarPanel.ShowWithAnimTargetType offset mismatch");
static_assert(offsetof(ShowBattleAvatarPanel, UniqueKey) == 0x38, "ShowBattleAvatarPanel.UniqueKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
