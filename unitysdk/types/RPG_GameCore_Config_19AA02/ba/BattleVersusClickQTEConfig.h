#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleQTEBaseConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"

#define RPG_GAMECORE_BATTLEVERSUSCLICKQTECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F524FF0)
#define RPG_GAMECORE_BATTLEVERSUSCLICKQTECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F528BC0)
#define RPG_GAMECORE_BATTLEVERSUSCLICKQTECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F525050)

namespace RPG::GameCore {
namespace offsets {
struct BattleVersusClickQTEConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24435u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TotalProgress = 0x38u;
    static constexpr ::std::size_t kField_InitializedProgress = 0x40u;
    static constexpr ::std::size_t kField_IncreaseProgressPerClick = 0x48u;
    static constexpr ::std::size_t kField_IncreaseProgressPerClickCurve = 0x50u;
    static constexpr ::std::size_t kField_IncreaseProgressLength = 0x58u;
    static constexpr ::std::size_t kField_AutoIncreaseProgressCurve = 0x60u;
    static constexpr ::std::size_t kField_AutoDecreaseProgressCurve = 0x68u;
    static constexpr ::std::size_t kField_SyncDynamicKey = 0x70u;
    static constexpr ::std::size_t kField_SyncContextScope = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F524FF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F528BC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F525050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleVersusClickQTEConfig_TypeDefinitionIndex = 24435u;
#pragma pack(push, 1)
class BattleVersusClickQTEConfig : public ::RPG::GameCore::BattleQTEBaseConfig {
public:
    ::RPG::GameCore::DynamicFloat* TotalProgress; // 0x38
    ::RPG::GameCore::DynamicFloat* InitializedProgress; // 0x40
    ::RPG::GameCore::DynamicFloat* IncreaseProgressPerClick; // 0x48
    ::RPG::GameCore::FloatCurve* IncreaseProgressPerClickCurve; // 0x50
    ::RPG::GameCore::DynamicFloat* IncreaseProgressLength; // 0x58
    ::RPG::GameCore::FloatCurve* AutoIncreaseProgressCurve; // 0x60
    ::RPG::GameCore::FloatCurve* AutoDecreaseProgressCurve; // 0x68
    ::RPG::GameCore::DynamicString* SyncDynamicKey; // 0x70
    ::RPG::GameCore::DynamicValueContextScope SyncContextScope; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F524FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEVERSUSCLICKQTECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEVERSUSCLICKQTECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleVersusClickQTEConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F528BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleVersusClickQTEConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEVERSUSCLICKQTECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleVersusClickQTEConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEVERSUSCLICKQTECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleVersusClickQTEConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F525050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleVersusClickQTEConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEVERSUSCLICKQTECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleVersusClickQTEConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEVERSUSCLICKQTECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleVersusClickQTEConfig) == 0x80, "BattleVersusClickQTEConfig size mismatch");
static_assert(offsetof(BattleVersusClickQTEConfig, TotalProgress) == 0x38, "BattleVersusClickQTEConfig.TotalProgress offset mismatch");
static_assert(offsetof(BattleVersusClickQTEConfig, InitializedProgress) == 0x40, "BattleVersusClickQTEConfig.InitializedProgress offset mismatch");
static_assert(offsetof(BattleVersusClickQTEConfig, IncreaseProgressPerClick) == 0x48, "BattleVersusClickQTEConfig.IncreaseProgressPerClick offset mismatch");
static_assert(offsetof(BattleVersusClickQTEConfig, IncreaseProgressPerClickCurve) == 0x50, "BattleVersusClickQTEConfig.IncreaseProgressPerClickCurve offset mismatch");
static_assert(offsetof(BattleVersusClickQTEConfig, IncreaseProgressLength) == 0x58, "BattleVersusClickQTEConfig.IncreaseProgressLength offset mismatch");
static_assert(offsetof(BattleVersusClickQTEConfig, AutoIncreaseProgressCurve) == 0x60, "BattleVersusClickQTEConfig.AutoIncreaseProgressCurve offset mismatch");
static_assert(offsetof(BattleVersusClickQTEConfig, AutoDecreaseProgressCurve) == 0x68, "BattleVersusClickQTEConfig.AutoDecreaseProgressCurve offset mismatch");
static_assert(offsetof(BattleVersusClickQTEConfig, SyncDynamicKey) == 0x70, "BattleVersusClickQTEConfig.SyncDynamicKey offset mismatch");
static_assert(offsetof(BattleVersusClickQTEConfig, SyncContextScope) == 0x78, "BattleVersusClickQTEConfig.SyncContextScope offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
