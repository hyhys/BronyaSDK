#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMDESTRUCTIBLEPROPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F759580)
#define RPG_GAMECORE_FIVEDIMDESTRUCTIBLEPROPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F759550)
#define RPG_GAMECORE_FIVEDIMDESTRUCTIBLEPROPCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F759590)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimDestructiblePropConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19327u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsDestructible = 0x10u;
    static constexpr ::std::size_t kField_DisableColliderOnDestruct = 0x11u;
    static constexpr ::std::size_t kField_DisableRenderOnDestruct = 0x12u;
    static constexpr ::std::size_t kField_RageRIStateName = 0x18u;
    static constexpr ::std::size_t kField_ShakeConfig = 0x20u;
    static constexpr ::std::size_t kField_DestructEffectPath = 0x28u;
    static constexpr ::std::size_t kField_PlaceholderRIStateName = 0x30u;
    static constexpr ::std::size_t kField_DestructDelay = 0x38u;
    static constexpr ::std::size_t kField_AutoRebuild = 0x3Cu;
    static constexpr ::std::size_t kField_RebuildDelay = 0x40u;
    static constexpr ::std::size_t kField_OnStartDestruct = 0x48u;
    static constexpr ::std::size_t kField_OnDestruct = 0x50u;
    static constexpr ::std::size_t kField_OnRebuild = 0x58u;
    static constexpr ::std::size_t kField_OnRebuildBlock = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F759580u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F759550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F759590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimDestructiblePropConfig_TypeDefinitionIndex = 19327u;
#pragma pack(push, 1)
class FiveDimDestructiblePropConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsDestructible; // 0x10
    ::System::Boolean DisableColliderOnDestruct; // 0x11
    ::System::Boolean DisableRenderOnDestruct; // 0x12
    ::std::uint8_t _pad_0x13[0x5];
    ::System::String* RageRIStateName; // 0x18
    ::RPG::GameCore::FiveDimEntityShakeConfig* ShakeConfig; // 0x20
    ::System::String* DestructEffectPath; // 0x28
    ::System::String* PlaceholderRIStateName; // 0x30
    ::System::Single DestructDelay; // 0x38
    ::System::Boolean AutoRebuild; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single RebuildDelay; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::LittleGameEvent* OnStartDestruct; // 0x48
    ::RPG::GameCore::LittleGameEvent* OnDestruct; // 0x50
    ::RPG::GameCore::LittleGameEvent* OnRebuild; // 0x58
    ::RPG::GameCore::LittleGameEvent* OnRebuildBlock; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F759580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDESTRUCTIBLEPROPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDESTRUCTIBLEPROPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDestructiblePropConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F759550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDestructiblePropConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDESTRUCTIBLEPROPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDestructiblePropConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDESTRUCTIBLEPROPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDestructiblePropConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F759590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimDestructiblePropConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMDESTRUCTIBLEPROPCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimDestructiblePropConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMDESTRUCTIBLEPROPCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimDestructiblePropConfig) == 0x68, "FiveDimDestructiblePropConfig size mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, IsDestructible) == 0x10, "FiveDimDestructiblePropConfig.IsDestructible offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, DisableColliderOnDestruct) == 0x11, "FiveDimDestructiblePropConfig.DisableColliderOnDestruct offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, DisableRenderOnDestruct) == 0x12, "FiveDimDestructiblePropConfig.DisableRenderOnDestruct offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, RageRIStateName) == 0x18, "FiveDimDestructiblePropConfig.RageRIStateName offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, ShakeConfig) == 0x20, "FiveDimDestructiblePropConfig.ShakeConfig offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, DestructEffectPath) == 0x28, "FiveDimDestructiblePropConfig.DestructEffectPath offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, PlaceholderRIStateName) == 0x30, "FiveDimDestructiblePropConfig.PlaceholderRIStateName offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, DestructDelay) == 0x38, "FiveDimDestructiblePropConfig.DestructDelay offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, AutoRebuild) == 0x3C, "FiveDimDestructiblePropConfig.AutoRebuild offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, RebuildDelay) == 0x40, "FiveDimDestructiblePropConfig.RebuildDelay offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, OnStartDestruct) == 0x48, "FiveDimDestructiblePropConfig.OnStartDestruct offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, OnDestruct) == 0x50, "FiveDimDestructiblePropConfig.OnDestruct offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, OnRebuild) == 0x58, "FiveDimDestructiblePropConfig.OnRebuild offset mismatch");
static_assert(offsetof(FiveDimDestructiblePropConfig, OnRebuildBlock) == 0x60, "FiveDimDestructiblePropConfig.OnRebuildBlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
