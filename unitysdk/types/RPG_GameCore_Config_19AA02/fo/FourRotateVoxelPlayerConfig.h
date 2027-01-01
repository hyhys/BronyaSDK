#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELPLAYERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F790AE0)
#define RPG_GAMECORE_FOURROTATEVOXELPLAYERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78E2D0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelPlayerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17518u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectConfig = 0x10u;
    static constexpr ::std::size_t kField_InteractConfig = 0x18u;
    static constexpr ::std::size_t kField_DeadActions = 0x20u;
    static constexpr ::std::size_t kField_ResetActions = 0x28u;
    static constexpr ::std::size_t kField_MediumLandActions = 0x30u;
    static constexpr ::std::size_t kField_HeavyLandActions = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F790AE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78E2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelPlayerConfig_TypeDefinitionIndex = 17518u;
#pragma pack(push, 1)
class FourRotateVoxelPlayerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FourRotateVoxelPlayerEffectConfig* EffectConfig; // 0x10
    ::RPG::GameCore::FiveDimPlayerActionConfig* InteractConfig; // 0x18
    ::RPG::GameCore::FiveDimPlayerActionConfig* DeadActions; // 0x20
    ::RPG::GameCore::FiveDimPlayerActionConfig* ResetActions; // 0x28
    ::RPG::GameCore::FiveDimPlayerActionConfig* MediumLandActions; // 0x30
    ::RPG::GameCore::FiveDimPlayerActionConfig* HeavyLandActions; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F790AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELPLAYERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELPLAYERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPlayerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelPlayerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELPLAYERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPlayerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELPLAYERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelPlayerConfig) == 0x40, "FourRotateVoxelPlayerConfig size mismatch");
static_assert(offsetof(FourRotateVoxelPlayerConfig, EffectConfig) == 0x10, "FourRotateVoxelPlayerConfig.EffectConfig offset mismatch");
static_assert(offsetof(FourRotateVoxelPlayerConfig, InteractConfig) == 0x18, "FourRotateVoxelPlayerConfig.InteractConfig offset mismatch");
static_assert(offsetof(FourRotateVoxelPlayerConfig, DeadActions) == 0x20, "FourRotateVoxelPlayerConfig.DeadActions offset mismatch");
static_assert(offsetof(FourRotateVoxelPlayerConfig, ResetActions) == 0x28, "FourRotateVoxelPlayerConfig.ResetActions offset mismatch");
static_assert(offsetof(FourRotateVoxelPlayerConfig, MediumLandActions) == 0x30, "FourRotateVoxelPlayerConfig.MediumLandActions offset mismatch");
static_assert(offsetof(FourRotateVoxelPlayerConfig, HeavyLandActions) == 0x38, "FourRotateVoxelPlayerConfig.HeavyLandActions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
