#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetRatioType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LOSEHPBYRATIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E44B0)
#define RPG_GAMECORE_LOSEHPBYRATIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8E43E0)
#define RPG_GAMECORE_LOSEHPBYRATIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8E4560)

namespace RPG::GameCore {
namespace offsets {
struct LoseHPByRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23767u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AttackType = 0x20u;
    static constexpr ::std::size_t kField_DamageType = 0x24u;
    static constexpr ::std::size_t kField_RatioType = 0x28u;
    static constexpr ::std::size_t kField_Ratio = 0x30u;
    static constexpr ::std::size_t kField_Floor = 0x38u;
    static constexpr ::std::size_t kField_DynamicFloatSet = 0x40u;
    static constexpr ::std::size_t kField_ContextScope = 0x48u;
    static constexpr ::std::size_t kField_DisplayData = 0x50u;
    static constexpr ::std::size_t kField_SourceType = 0x58u;
    static constexpr ::std::size_t kField_SourceAsKiller = 0x60u;
    static constexpr ::std::size_t kField_RoundDamage = 0x61u;
    static constexpr ::std::size_t kField_ConsumeShield = 0x62u;
    static constexpr ::std::size_t kField_PerformanceDelay = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E44B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8E43E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8E4560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoseHPByRatio_TypeDefinitionIndex = 23767u;
#pragma pack(push, 1)
class LoseHPByRatio : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AttackType AttackType; // 0x20
    ::RPG::GameCore::AttackDamageType DamageType; // 0x24
    ::RPG::GameCore::TargetRatioType RatioType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* Ratio; // 0x30
    ::RPG::GameCore::DynamicFloat* Floor; // 0x38
    ::System::String* DynamicFloatSet; // 0x40
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::DamageDisplayData* DisplayData; // 0x50
    ::RPG::GameCore::TargetEvaluator* SourceType; // 0x58
    ::System::Boolean SourceAsKiller; // 0x60
    ::System::Boolean RoundDamage; // 0x61
    ::System::Boolean ConsumeShield; // 0x62
    ::std::uint8_t _pad_0x63[0x5];
    ::RPG::GameCore::DynamicFloat* PerformanceDelay; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOSEHPBYRATIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOSEHPBYRATIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoseHPByRatio**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8E43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoseHPByRatio** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOSEHPBYRATIO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoseHPByRatio**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOSEHPBYRATIO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoseHPByRatio*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8E4560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoseHPByRatio* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOSEHPBYRATIO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoseHPByRatio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOSEHPBYRATIO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoseHPByRatio) == 0x70, "LoseHPByRatio size mismatch");
static_assert(offsetof(LoseHPByRatio, TargetType) == 0x18, "LoseHPByRatio.TargetType offset mismatch");
static_assert(offsetof(LoseHPByRatio, AttackType) == 0x20, "LoseHPByRatio.AttackType offset mismatch");
static_assert(offsetof(LoseHPByRatio, DamageType) == 0x24, "LoseHPByRatio.DamageType offset mismatch");
static_assert(offsetof(LoseHPByRatio, RatioType) == 0x28, "LoseHPByRatio.RatioType offset mismatch");
static_assert(offsetof(LoseHPByRatio, Ratio) == 0x30, "LoseHPByRatio.Ratio offset mismatch");
static_assert(offsetof(LoseHPByRatio, Floor) == 0x38, "LoseHPByRatio.Floor offset mismatch");
static_assert(offsetof(LoseHPByRatio, DynamicFloatSet) == 0x40, "LoseHPByRatio.DynamicFloatSet offset mismatch");
static_assert(offsetof(LoseHPByRatio, ContextScope) == 0x48, "LoseHPByRatio.ContextScope offset mismatch");
static_assert(offsetof(LoseHPByRatio, DisplayData) == 0x50, "LoseHPByRatio.DisplayData offset mismatch");
static_assert(offsetof(LoseHPByRatio, SourceType) == 0x58, "LoseHPByRatio.SourceType offset mismatch");
static_assert(offsetof(LoseHPByRatio, SourceAsKiller) == 0x60, "LoseHPByRatio.SourceAsKiller offset mismatch");
static_assert(offsetof(LoseHPByRatio, RoundDamage) == 0x61, "LoseHPByRatio.RoundDamage offset mismatch");
static_assert(offsetof(LoseHPByRatio, ConsumeShield) == 0x62, "LoseHPByRatio.ConsumeShield offset mismatch");
static_assert(offsetof(LoseHPByRatio, PerformanceDelay) == 0x68, "LoseHPByRatio.PerformanceDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
