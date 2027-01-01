#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleQTEBaseConfig.h"

#define RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F513EA0)
#define RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F513E70)
#define RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F513EB0)

namespace RPG::GameCore {
namespace offsets {
struct BattleCountDownClickQTEConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24436u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CountDownTime = 0x38u;
    static constexpr ::std::size_t kField_AutoBattleCountDownTime = 0x40u;
    static constexpr ::std::size_t kField_UseTimeScale = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F513EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F513E70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F513EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCountDownClickQTEConfig_TypeDefinitionIndex = 24436u;
#pragma pack(push, 1)
class BattleCountDownClickQTEConfig : public ::RPG::GameCore::BattleQTEBaseConfig {
public:
    ::RPG::GameCore::DynamicFloat* CountDownTime; // 0x38
    ::RPG::GameCore::DynamicFloat* AutoBattleCountDownTime; // 0x40
    ::System::Boolean UseTimeScale; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F513EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCountDownClickQTEConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F513E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleCountDownClickQTEConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCountDownClickQTEConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCountDownClickQTEConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F513EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleCountDownClickQTEConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleCountDownClickQTEConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOUNTDOWNCLICKQTECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCountDownClickQTEConfig) == 0x50, "BattleCountDownClickQTEConfig size mismatch");
static_assert(offsetof(BattleCountDownClickQTEConfig, CountDownTime) == 0x38, "BattleCountDownClickQTEConfig.CountDownTime offset mismatch");
static_assert(offsetof(BattleCountDownClickQTEConfig, AutoBattleCountDownTime) == 0x40, "BattleCountDownClickQTEConfig.AutoBattleCountDownTime offset mismatch");
static_assert(offsetof(BattleCountDownClickQTEConfig, UseTimeScale) == 0x48, "BattleCountDownClickQTEConfig.UseTimeScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
