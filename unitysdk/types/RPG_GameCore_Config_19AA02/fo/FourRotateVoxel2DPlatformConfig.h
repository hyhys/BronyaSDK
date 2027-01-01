#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FOURROTATEVOXEL2DPLATFORMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78C270)
#define RPG_GAMECORE_FOURROTATEVOXEL2DPLATFORMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78C240)
#define RPG_GAMECORE_FOURROTATEVOXEL2DPLATFORMCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F78C280)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxel2DPlatformConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17539u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsPlatform = 0x10u;
    static constexpr ::std::size_t kField_IsOverride3DPlatform = 0x11u;
    static constexpr ::std::size_t kField_Platform3DPathRef = 0x18u;
    static constexpr ::std::size_t kField_IsOverridePosition = 0x20u;
    static constexpr ::std::size_t kField_OverridePosition = 0x24u;
    static constexpr ::std::size_t kField_IsOverrideRotation = 0x30u;
    static constexpr ::std::size_t kField_OverrideRotation = 0x34u;
    static constexpr ::std::size_t kField_InteractButtonConfig = 0x40u;
    static constexpr ::std::size_t kField_IsTriggerEventWhenLast2DPlatformUpgradeFinish = 0x48u;
    static constexpr ::std::size_t kField_OnLast2DPlatformUpgradeFinish = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78C270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78C240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F78C280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxel2DPlatformConfig_TypeDefinitionIndex = 17539u;
#pragma pack(push, 1)
class FourRotateVoxel2DPlatformConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsPlatform; // 0x10
    ::System::Boolean IsOverride3DPlatform; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::System::String* Platform3DPathRef; // 0x18
    ::System::Boolean IsOverridePosition; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::MVector3 OverridePosition; // 0x24
    ::System::Boolean IsOverrideRotation; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::MVector3 OverrideRotation; // 0x34
    ::RPG::GameCore::PropButtonConfig* InteractButtonConfig; // 0x40
    ::System::Boolean IsTriggerEventWhenLast2DPlatformUpgradeFinish; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::RPG::GameCore::LittleGameEvent* OnLast2DPlatformUpgradeFinish; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXEL2DPLATFORMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXEL2DPLATFORMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxel2DPlatformConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxel2DPlatformConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXEL2DPLATFORMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxel2DPlatformConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXEL2DPLATFORMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxel2DPlatformConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F78C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxel2DPlatformConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXEL2DPLATFORMCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxel2DPlatformConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXEL2DPLATFORMCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxel2DPlatformConfig) == 0x58, "FourRotateVoxel2DPlatformConfig size mismatch");
static_assert(offsetof(FourRotateVoxel2DPlatformConfig, IsPlatform) == 0x10, "FourRotateVoxel2DPlatformConfig.IsPlatform offset mismatch");
static_assert(offsetof(FourRotateVoxel2DPlatformConfig, IsOverride3DPlatform) == 0x11, "FourRotateVoxel2DPlatformConfig.IsOverride3DPlatform offset mismatch");
static_assert(offsetof(FourRotateVoxel2DPlatformConfig, Platform3DPathRef) == 0x18, "FourRotateVoxel2DPlatformConfig.Platform3DPathRef offset mismatch");
static_assert(offsetof(FourRotateVoxel2DPlatformConfig, IsOverridePosition) == 0x20, "FourRotateVoxel2DPlatformConfig.IsOverridePosition offset mismatch");
static_assert(offsetof(FourRotateVoxel2DPlatformConfig, OverridePosition) == 0x24, "FourRotateVoxel2DPlatformConfig.OverridePosition offset mismatch");
static_assert(offsetof(FourRotateVoxel2DPlatformConfig, IsOverrideRotation) == 0x30, "FourRotateVoxel2DPlatformConfig.IsOverrideRotation offset mismatch");
static_assert(offsetof(FourRotateVoxel2DPlatformConfig, OverrideRotation) == 0x34, "FourRotateVoxel2DPlatformConfig.OverrideRotation offset mismatch");
static_assert(offsetof(FourRotateVoxel2DPlatformConfig, InteractButtonConfig) == 0x40, "FourRotateVoxel2DPlatformConfig.InteractButtonConfig offset mismatch");
static_assert(offsetof(FourRotateVoxel2DPlatformConfig, IsTriggerEventWhenLast2DPlatformUpgradeFinish) == 0x48, "FourRotateVoxel2DPlatformConfig.IsTriggerEventWhenLast2DPlatformUpgradeFinish offset mismatch");
static_assert(offsetof(FourRotateVoxel2DPlatformConfig, OnLast2DPlatformUpgradeFinish) == 0x50, "FourRotateVoxel2DPlatformConfig.OnLast2DPlatformUpgradeFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
