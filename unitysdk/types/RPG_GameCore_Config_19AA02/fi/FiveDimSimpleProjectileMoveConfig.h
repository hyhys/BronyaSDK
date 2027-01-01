#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropMoveConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimSimpleProjectileHitActionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77B4B0)
#define RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77B450)
#define RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77B4D0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSimpleProjectileMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17487u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LifeTime = 0x40u;
    static constexpr ::std::size_t kField_HitActionType = 0x44u;
    static constexpr ::std::size_t kField_PresetName = 0x48u;
    static constexpr ::std::size_t kField_IsUnique = 0x50u;
    static constexpr ::std::size_t kField_CreationOffset = 0x54u;
    static constexpr ::std::size_t kField_SpawnParam = 0x60u;
    static constexpr ::std::size_t kField_AttachToTarget = 0x68u;
    static constexpr ::std::size_t kField_OnHitPlayerEvent = 0x70u;
    static constexpr ::std::size_t kField_OnHitOtherEvent = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77B4B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77B450u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77B4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSimpleProjectileMoveConfig_TypeDefinitionIndex = 17487u;
#pragma pack(push, 1)
class FiveDimSimpleProjectileMoveConfig : public ::RPG::GameCore::FiveDimPropMoveConfig {
public:
    ::System::Single LifeTime; // 0x40
    ::RPG::GameCore::FiveDimSimpleProjectileHitActionType HitActionType; // 0x44
    ::System::String* PresetName; // 0x48
    ::System::Boolean IsUnique; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::RPG::MVector3 CreationOffset; // 0x54
    ::RPG::GameCore::FiveDimPropSpawnerParam* SpawnParam; // 0x60
    ::System::Boolean AttachToTarget; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::System::String* OnHitPlayerEvent; // 0x70
    ::System::String* OnHitOtherEvent; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleProjectileMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSimpleProjectileMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleProjectileMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleProjectileMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSimpleProjectileMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleProjectileMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSimpleProjectileMoveConfig) == 0x80, "FiveDimSimpleProjectileMoveConfig size mismatch");
static_assert(offsetof(FiveDimSimpleProjectileMoveConfig, LifeTime) == 0x40, "FiveDimSimpleProjectileMoveConfig.LifeTime offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectileMoveConfig, HitActionType) == 0x44, "FiveDimSimpleProjectileMoveConfig.HitActionType offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectileMoveConfig, PresetName) == 0x48, "FiveDimSimpleProjectileMoveConfig.PresetName offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectileMoveConfig, IsUnique) == 0x50, "FiveDimSimpleProjectileMoveConfig.IsUnique offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectileMoveConfig, CreationOffset) == 0x54, "FiveDimSimpleProjectileMoveConfig.CreationOffset offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectileMoveConfig, SpawnParam) == 0x60, "FiveDimSimpleProjectileMoveConfig.SpawnParam offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectileMoveConfig, AttachToTarget) == 0x68, "FiveDimSimpleProjectileMoveConfig.AttachToTarget offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectileMoveConfig, OnHitPlayerEvent) == 0x70, "FiveDimSimpleProjectileMoveConfig.OnHitPlayerEvent offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectileMoveConfig, OnHitOtherEvent) == 0x78, "FiveDimSimpleProjectileMoveConfig.OnHitOtherEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
