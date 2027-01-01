#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMLEVELGLOBALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7673C0)
#define RPG_GAMECORE_FIVEDIMLEVELGLOBALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F760A80)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLevelGlobalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17491u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VisibleRootTag = 0x10u;
    static constexpr ::std::size_t kField_VisibleOnExitTag = 0x18u;
    static constexpr ::std::size_t kField_VisibleOnEnterTag = 0x20u;
    static constexpr ::std::size_t kField_VisibleAlwaysTag = 0x28u;
    static constexpr ::std::size_t kField_EnterExitDitherDuration = 0x30u;
    static constexpr ::std::size_t kField_EnableWaterReflectionTag = 0x38u;
    static constexpr ::std::size_t kField_ContactWaterEffect = 0x40u;
    static constexpr ::std::size_t kField_FoamParams = 0x48u;
    static constexpr ::std::size_t kField_NoArrowAttachTag = 0x50u;
    static constexpr ::std::size_t kField_UnloadOnEnterGroupTag = 0x58u;
    static constexpr ::std::size_t kField_KeepMoveOnHitTag = 0x60u;
    static constexpr ::std::size_t kField_DestroyOnOtherStandTag = 0x68u;
    static constexpr ::std::size_t kField_WaterColliderTag = 0x70u;
    static constexpr ::std::size_t kField_SpikeTag = 0x78u;
    static constexpr ::std::size_t kField_SpikeThinTag = 0x80u;
    static constexpr ::std::size_t kField_SpikeDoubleTag = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7673C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F760A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimLevelGlobalConfig_TypeDefinitionIndex = 17491u;
#pragma pack(push, 1)
class FiveDimLevelGlobalConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::HoyoTagContainer* VisibleRootTag; // 0x10
    ::RPG::GameCore::HoyoTagContainer* VisibleOnExitTag; // 0x18
    ::RPG::GameCore::HoyoTagContainer* VisibleOnEnterTag; // 0x20
    ::RPG::GameCore::HoyoTagContainer* VisibleAlwaysTag; // 0x28
    ::System::Single EnterExitDitherDuration; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::HoyoTagContainer* EnableWaterReflectionTag; // 0x38
    ::System::String* ContactWaterEffect; // 0x40
    ::Il2CppArray<::RPG::GameCore::WaterReflectionFoamShaderParam*>* FoamParams; // 0x48
    ::RPG::GameCore::HoyoTagContainer* NoArrowAttachTag; // 0x50
    ::RPG::GameCore::HoyoTagContainer* UnloadOnEnterGroupTag; // 0x58
    ::RPG::GameCore::HoyoTagContainer* KeepMoveOnHitTag; // 0x60
    ::RPG::GameCore::HoyoTagContainer* DestroyOnOtherStandTag; // 0x68
    ::RPG::GameCore::HoyoTagContainer* WaterColliderTag; // 0x70
    ::RPG::GameCore::HoyoTagContainer* SpikeTag; // 0x78
    ::RPG::GameCore::HoyoTagContainer* SpikeThinTag; // 0x80
    ::RPG::GameCore::HoyoTagContainer* SpikeDoubleTag; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7673C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELGLOBALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELGLOBALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelGlobalConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F760A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLevelGlobalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELGLOBALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelGlobalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELGLOBALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimLevelGlobalConfig) == 0x90, "FiveDimLevelGlobalConfig size mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, VisibleRootTag) == 0x10, "FiveDimLevelGlobalConfig.VisibleRootTag offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, VisibleOnExitTag) == 0x18, "FiveDimLevelGlobalConfig.VisibleOnExitTag offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, VisibleOnEnterTag) == 0x20, "FiveDimLevelGlobalConfig.VisibleOnEnterTag offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, VisibleAlwaysTag) == 0x28, "FiveDimLevelGlobalConfig.VisibleAlwaysTag offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, EnterExitDitherDuration) == 0x30, "FiveDimLevelGlobalConfig.EnterExitDitherDuration offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, EnableWaterReflectionTag) == 0x38, "FiveDimLevelGlobalConfig.EnableWaterReflectionTag offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, ContactWaterEffect) == 0x40, "FiveDimLevelGlobalConfig.ContactWaterEffect offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, FoamParams) == 0x48, "FiveDimLevelGlobalConfig.FoamParams offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, NoArrowAttachTag) == 0x50, "FiveDimLevelGlobalConfig.NoArrowAttachTag offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, UnloadOnEnterGroupTag) == 0x58, "FiveDimLevelGlobalConfig.UnloadOnEnterGroupTag offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, KeepMoveOnHitTag) == 0x60, "FiveDimLevelGlobalConfig.KeepMoveOnHitTag offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, DestroyOnOtherStandTag) == 0x68, "FiveDimLevelGlobalConfig.DestroyOnOtherStandTag offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, WaterColliderTag) == 0x70, "FiveDimLevelGlobalConfig.WaterColliderTag offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, SpikeTag) == 0x78, "FiveDimLevelGlobalConfig.SpikeTag offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, SpikeThinTag) == 0x80, "FiveDimLevelGlobalConfig.SpikeThinTag offset mismatch");
static_assert(offsetof(FiveDimLevelGlobalConfig, SpikeDoubleTag) == 0x88, "FiveDimLevelGlobalConfig.SpikeDoubleTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
