#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleAreaSwitchStatus.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SWITCHBATTLEAREA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC984B0)
#define RPG_GAMECORE_SWITCHBATTLEAREA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC98480)
#define RPG_GAMECORE_SWITCHBATTLEAREA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC984C0)

namespace RPG::GameCore {
namespace offsets {
struct SwitchBattleArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24410u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x18u;
    static constexpr ::std::size_t kField_TagName = 0x20u;
    static constexpr ::std::size_t kField_UnifiedId = 0x28u;
    static constexpr ::std::size_t kField_SwitchStatus = 0x30u;
    static constexpr ::std::size_t kField_PriorityKey = 0x38u;
    static constexpr ::std::size_t kField_WaitFinish = 0x40u;
    static constexpr ::std::size_t kField_RootPosition = 0x44u;
    static constexpr ::std::size_t kField_RootRotation = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC984B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC98480u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC984C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchBattleArea_TypeDefinitionIndex = 24410u;
#pragma pack(push, 1)
class SwitchBattleArea : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* AreaName; // 0x18
    ::RPG::GameCore::DynamicString* TagName; // 0x20
    ::RPG::GameCore::DynamicFloat* UnifiedId; // 0x28
    ::RPG::GameCore::BattleAreaSwitchStatus SwitchStatus; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* PriorityKey; // 0x38
    ::System::Boolean WaitFinish; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::MVector3 RootPosition; // 0x44
    ::RPG::MVector3 RootRotation; // 0x50
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC984B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHBATTLEAREA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHBATTLEAREA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchBattleArea**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC98480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchBattleArea** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHBATTLEAREA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchBattleArea**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHBATTLEAREA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchBattleArea*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC984C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchBattleArea* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHBATTLEAREA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchBattleArea*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHBATTLEAREA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchBattleArea) == 0x60, "SwitchBattleArea size mismatch");
static_assert(offsetof(SwitchBattleArea, AreaName) == 0x18, "SwitchBattleArea.AreaName offset mismatch");
static_assert(offsetof(SwitchBattleArea, TagName) == 0x20, "SwitchBattleArea.TagName offset mismatch");
static_assert(offsetof(SwitchBattleArea, UnifiedId) == 0x28, "SwitchBattleArea.UnifiedId offset mismatch");
static_assert(offsetof(SwitchBattleArea, SwitchStatus) == 0x30, "SwitchBattleArea.SwitchStatus offset mismatch");
static_assert(offsetof(SwitchBattleArea, PriorityKey) == 0x38, "SwitchBattleArea.PriorityKey offset mismatch");
static_assert(offsetof(SwitchBattleArea, WaitFinish) == 0x40, "SwitchBattleArea.WaitFinish offset mismatch");
static_assert(offsetof(SwitchBattleArea, RootPosition) == 0x44, "SwitchBattleArea.RootPosition offset mismatch");
static_assert(offsetof(SwitchBattleArea, RootRotation) == 0x50, "SwitchBattleArea.RootRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
