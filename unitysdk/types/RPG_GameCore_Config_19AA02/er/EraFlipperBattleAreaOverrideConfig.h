#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/er/EraStateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ERAFLIPPERBATTLEAREAOVERRIDECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F722550)
#define RPG_GAMECORE_ERAFLIPPERBATTLEAREAOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7223E0)

namespace RPG::GameCore {
namespace offsets {
struct EraFlipperBattleAreaOverrideConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17398u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AffectEraState = 0x10u;
    static constexpr ::std::size_t kField_AffectBattleAreaID = 0x14u;
    static constexpr ::std::size_t kField_OverrideConfigID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F722550u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7223E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EraFlipperBattleAreaOverrideConfig_TypeDefinitionIndex = 17398u;
#pragma pack(push, 1)
class EraFlipperBattleAreaOverrideConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::EraStateType AffectEraState; // 0x10
    ::System::UInt32 AffectBattleAreaID; // 0x14
    ::System::UInt32 OverrideConfigID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F722550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ERAFLIPPERBATTLEAREAOVERRIDECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ERAFLIPPERBATTLEAREAOVERRIDECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EraFlipperBattleAreaOverrideConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7223E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EraFlipperBattleAreaOverrideConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ERAFLIPPERBATTLEAREAOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EraFlipperBattleAreaOverrideConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ERAFLIPPERBATTLEAREAOVERRIDECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EraFlipperBattleAreaOverrideConfig) == 0x20, "EraFlipperBattleAreaOverrideConfig size mismatch");
static_assert(offsetof(EraFlipperBattleAreaOverrideConfig, AffectEraState) == 0x10, "EraFlipperBattleAreaOverrideConfig.AffectEraState offset mismatch");
static_assert(offsetof(EraFlipperBattleAreaOverrideConfig, AffectBattleAreaID) == 0x14, "EraFlipperBattleAreaOverrideConfig.AffectBattleAreaID offset mismatch");
static_assert(offsetof(EraFlipperBattleAreaOverrideConfig, OverrideConfigID) == 0x18, "EraFlipperBattleAreaOverrideConfig.OverrideConfigID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
