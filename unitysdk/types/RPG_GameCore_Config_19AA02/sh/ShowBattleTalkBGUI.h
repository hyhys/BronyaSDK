#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleTalkBGType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWBATTLETALKBGUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC31FE0)
#define RPG_GAMECORE_SHOWBATTLETALKBGUI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC31FA0)
#define RPG_GAMECORE_SHOWBATTLETALKBGUI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC31FF0)

namespace RPG::GameCore {
namespace offsets {
struct ShowBattleTalkBGUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24441u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGType = 0x18u;
    static constexpr ::std::size_t kField_IsShow = 0x1Cu;
    static constexpr ::std::size_t kField_CustomTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC31FE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC31FA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC31FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowBattleTalkBGUI_TypeDefinitionIndex = 24441u;
#pragma pack(push, 1)
class ShowBattleTalkBGUI : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::BattleTalkBGType BGType; // 0x18
    ::System::Boolean IsShow; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single CustomTime; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC31FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLETALKBGUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLETALKBGUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleTalkBGUI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC31FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleTalkBGUI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLETALKBGUI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleTalkBGUI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLETALKBGUI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleTalkBGUI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC31FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleTalkBGUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLETALKBGUI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleTalkBGUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLETALKBGUI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowBattleTalkBGUI) == 0x28, "ShowBattleTalkBGUI size mismatch");
static_assert(offsetof(ShowBattleTalkBGUI, BGType) == 0x18, "ShowBattleTalkBGUI.BGType offset mismatch");
static_assert(offsetof(ShowBattleTalkBGUI, IsShow) == 0x1C, "ShowBattleTalkBGUI.IsShow offset mismatch");
static_assert(offsetof(ShowBattleTalkBGUI, CustomTime) == 0x20, "ShowBattleTalkBGUI.CustomTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
