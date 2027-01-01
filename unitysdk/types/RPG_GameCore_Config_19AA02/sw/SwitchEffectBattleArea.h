#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleAreaSwitchStatus.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHEFFECTBATTLEAREA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9A800)
#define RPG_GAMECORE_SWITCHEFFECTBATTLEAREA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9A7D0)
#define RPG_GAMECORE_SWITCHEFFECTBATTLEAREA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9A810)

namespace RPG::GameCore {
namespace offsets {
struct SwitchEffectBattleArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24411u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_SwitchStatus = 0x20u;
    static constexpr ::std::size_t kField_PriorityKey = 0x28u;
    static constexpr ::std::size_t kField_WaitFinish = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9A800u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9A7D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC9A810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchEffectBattleArea_TypeDefinitionIndex = 24411u;
#pragma pack(push, 1)
class SwitchEffectBattleArea : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* EffectPath; // 0x18
    ::RPG::GameCore::BattleAreaSwitchStatus SwitchStatus; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* PriorityKey; // 0x28
    ::System::Boolean WaitFinish; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHEFFECTBATTLEAREA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHEFFECTBATTLEAREA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchEffectBattleArea**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchEffectBattleArea** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHEFFECTBATTLEAREA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchEffectBattleArea**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHEFFECTBATTLEAREA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchEffectBattleArea*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC9A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchEffectBattleArea* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHEFFECTBATTLEAREA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchEffectBattleArea*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHEFFECTBATTLEAREA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchEffectBattleArea) == 0x38, "SwitchEffectBattleArea size mismatch");
static_assert(offsetof(SwitchEffectBattleArea, EffectPath) == 0x18, "SwitchEffectBattleArea.EffectPath offset mismatch");
static_assert(offsetof(SwitchEffectBattleArea, SwitchStatus) == 0x20, "SwitchEffectBattleArea.SwitchStatus offset mismatch");
static_assert(offsetof(SwitchEffectBattleArea, PriorityKey) == 0x28, "SwitchEffectBattleArea.PriorityKey offset mismatch");
static_assert(offsetof(SwitchEffectBattleArea, WaitFinish) == 0x30, "SwitchEffectBattleArea.WaitFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
