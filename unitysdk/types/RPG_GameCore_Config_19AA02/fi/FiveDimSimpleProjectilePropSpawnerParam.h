#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropSpawnerParam.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimSimpleProjectileMoveType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEPROPSPAWNERPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77BA50)
#define RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77BA20)
#define RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77BA60)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSimpleProjectilePropSpawnerParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19369u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveType = 0x10u;
    static constexpr ::std::size_t kField_InitVelocityLocal = 0x14u;
    static constexpr ::std::size_t kField_RandVelBound = 0x20u;
    static constexpr ::std::size_t kField_UseExtraRandomVelBound = 0x28u;
    static constexpr ::std::size_t kField_ExtraVelBoundList = 0x30u;
    static constexpr ::std::size_t kField_GravityAcc = 0x38u;
    static constexpr ::std::size_t kField_EnableOverrideProjectileLifeTime = 0x3Cu;
    static constexpr ::std::size_t kField_LifeTime = 0x40u;
    static constexpr ::std::size_t kField_OverrideProjectileSpawnerUnique = 0x44u;
    static constexpr ::std::size_t kField_IsUnique = 0x45u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77BA50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77BA20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77BA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSimpleProjectilePropSpawnerParam_TypeDefinitionIndex = 19369u;
#pragma pack(push, 1)
class FiveDimSimpleProjectilePropSpawnerParam : public ::RPG::GameCore::FiveDimPropSpawnerParam {
public:
    ::RPG::GameCore::FiveDimSimpleProjectileMoveType MoveType; // 0x10
    ::RPG::MVector3 InitVelocityLocal; // 0x14
    ::RPG::GameCore::FiveDimSimpleProjectileRandomVelItem* RandVelBound; // 0x20
    ::System::Boolean UseExtraRandomVelBound; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::RPG::GameCore::FiveDimSimpleProjectileRandomVelItem*>* ExtraVelBoundList; // 0x30
    ::System::Single GravityAcc; // 0x38
    ::System::Boolean EnableOverrideProjectileLifeTime; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single LifeTime; // 0x40
    ::System::Boolean OverrideProjectileSpawnerUnique; // 0x44
    ::System::Boolean IsUnique; // 0x45
    ::std::uint8_t _tail_pad_0x46[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEPROPSPAWNERPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEPROPSPAWNERPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleProjectilePropSpawnerParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSimpleProjectilePropSpawnerParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleProjectilePropSpawnerParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleProjectilePropSpawnerParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSimpleProjectilePropSpawnerParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSimpleProjectilePropSpawnerParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIMPLEPROJECTILEPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSimpleProjectilePropSpawnerParam) == 0x48, "FiveDimSimpleProjectilePropSpawnerParam size mismatch");
static_assert(offsetof(FiveDimSimpleProjectilePropSpawnerParam, MoveType) == 0x10, "FiveDimSimpleProjectilePropSpawnerParam.MoveType offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectilePropSpawnerParam, InitVelocityLocal) == 0x14, "FiveDimSimpleProjectilePropSpawnerParam.InitVelocityLocal offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectilePropSpawnerParam, RandVelBound) == 0x20, "FiveDimSimpleProjectilePropSpawnerParam.RandVelBound offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectilePropSpawnerParam, UseExtraRandomVelBound) == 0x28, "FiveDimSimpleProjectilePropSpawnerParam.UseExtraRandomVelBound offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectilePropSpawnerParam, ExtraVelBoundList) == 0x30, "FiveDimSimpleProjectilePropSpawnerParam.ExtraVelBoundList offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectilePropSpawnerParam, GravityAcc) == 0x38, "FiveDimSimpleProjectilePropSpawnerParam.GravityAcc offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectilePropSpawnerParam, EnableOverrideProjectileLifeTime) == 0x3C, "FiveDimSimpleProjectilePropSpawnerParam.EnableOverrideProjectileLifeTime offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectilePropSpawnerParam, LifeTime) == 0x40, "FiveDimSimpleProjectilePropSpawnerParam.LifeTime offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectilePropSpawnerParam, OverrideProjectileSpawnerUnique) == 0x44, "FiveDimSimpleProjectilePropSpawnerParam.OverrideProjectileSpawnerUnique offset mismatch");
static_assert(offsetof(FiveDimSimpleProjectilePropSpawnerParam, IsUnique) == 0x45, "FiveDimSimpleProjectilePropSpawnerParam.IsUnique offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
