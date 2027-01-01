#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FOURROTATEVOXELANIMALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78CC20)
#define RPG_GAMECORE_FOURROTATEVOXELANIMALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78C840)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelAnimalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17516u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIProgressLockIconPath = 0x10u;
    static constexpr ::std::size_t kField_UIProgressUnlockIconPath = 0x18u;
    static constexpr ::std::size_t kField_UICollectionColor = 0x20u;
    static constexpr ::std::size_t kField_UIFinishPointIconPath = 0x28u;
    static constexpr ::std::size_t kField_Brick2DMatIndex = 0x30u;
    static constexpr ::std::size_t kField_Brick2DMaterialPath = 0x38u;
    static constexpr ::std::size_t kField_CastEffectPath = 0x40u;
    static constexpr ::std::size_t kField_LiquidEffectPath = 0x48u;
    static constexpr ::std::size_t kField_SprayEffectPath = 0x50u;
    static constexpr ::std::size_t kField_SplashEffectPath = 0x58u;
    static constexpr ::std::size_t kField_GatherEffectPath = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78CC20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78C840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelAnimalConfig_TypeDefinitionIndex = 17516u;
#pragma pack(push, 1)
class FourRotateVoxelAnimalConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* UIProgressLockIconPath; // 0x10
    ::System::String* UIProgressUnlockIconPath; // 0x18
    ::System::Int32 UICollectionColor; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* UIFinishPointIconPath; // 0x28
    ::System::Int32 Brick2DMatIndex; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* Brick2DMaterialPath; // 0x38
    ::System::String* CastEffectPath; // 0x40
    ::System::String* LiquidEffectPath; // 0x48
    ::System::String* SprayEffectPath; // 0x50
    ::System::String* SplashEffectPath; // 0x58
    ::System::String* GatherEffectPath; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELANIMALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELANIMALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelAnimalConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelAnimalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELANIMALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelAnimalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELANIMALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelAnimalConfig) == 0x68, "FourRotateVoxelAnimalConfig size mismatch");
static_assert(offsetof(FourRotateVoxelAnimalConfig, UIProgressLockIconPath) == 0x10, "FourRotateVoxelAnimalConfig.UIProgressLockIconPath offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalConfig, UIProgressUnlockIconPath) == 0x18, "FourRotateVoxelAnimalConfig.UIProgressUnlockIconPath offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalConfig, UICollectionColor) == 0x20, "FourRotateVoxelAnimalConfig.UICollectionColor offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalConfig, UIFinishPointIconPath) == 0x28, "FourRotateVoxelAnimalConfig.UIFinishPointIconPath offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalConfig, Brick2DMatIndex) == 0x30, "FourRotateVoxelAnimalConfig.Brick2DMatIndex offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalConfig, Brick2DMaterialPath) == 0x38, "FourRotateVoxelAnimalConfig.Brick2DMaterialPath offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalConfig, CastEffectPath) == 0x40, "FourRotateVoxelAnimalConfig.CastEffectPath offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalConfig, LiquidEffectPath) == 0x48, "FourRotateVoxelAnimalConfig.LiquidEffectPath offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalConfig, SprayEffectPath) == 0x50, "FourRotateVoxelAnimalConfig.SprayEffectPath offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalConfig, SplashEffectPath) == 0x58, "FourRotateVoxelAnimalConfig.SplashEffectPath offset mismatch");
static_assert(offsetof(FourRotateVoxelAnimalConfig, GatherEffectPath) == 0x60, "FourRotateVoxelAnimalConfig.GatherEffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
