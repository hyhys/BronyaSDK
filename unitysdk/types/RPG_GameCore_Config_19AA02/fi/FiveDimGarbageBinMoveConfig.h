#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimGarbageBinOnRollToAnother.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimGarbageBinRollDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropMoveConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMGARBAGEBINMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F761620)
#define RPG_GAMECORE_FIVEDIMGARBAGEBINMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7615D0)
#define RPG_GAMECORE_FIVEDIMGARBAGEBINMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F761630)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGarbageBinMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17477u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColliderCenter = 0x40u;
    static constexpr ::std::size_t kField_ColliderSizeXSmall = 0x4Cu;
    static constexpr ::std::size_t kField_ColliderSizeYSmall = 0x50u;
    static constexpr ::std::size_t kField_ColliderCenterSmall = 0x54u;
    static constexpr ::std::size_t kField_RollDirection = 0x60u;
    static constexpr ::std::size_t kField_OnRollToAnother = 0x64u;
    static constexpr ::std::size_t kField_OverrideJumpParams = 0x68u;
    static constexpr ::std::size_t kField_TrampolineJumpHeight = 0x6Cu;
    static constexpr ::std::size_t kField_FallGravity = 0x70u;
    static constexpr ::std::size_t kField_MaxFallSpeed = 0x74u;
    static constexpr ::std::size_t kField_MaxHitWallCount = 0x78u;
    static constexpr ::std::size_t kField_FirstStepOnEvent = 0x80u;
    static constexpr ::std::size_t kField_SecondStepOnEvent = 0x88u;
    static constexpr ::std::size_t kField_RemovalEvent = 0x90u;
    static constexpr ::std::size_t kField_HitPlayerEvent = 0x98u;
    static constexpr ::std::size_t kField_HitWithInvinciblePlayerEvent = 0xA0u;
    static constexpr ::std::size_t kField_StepOnEffectPath = 0xA8u;
    static constexpr ::std::size_t kField_HitPlayerEffectPath = 0xB0u;
    static constexpr ::std::size_t kField_HitWithInvinciblePlayerEffectPath = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F761620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7615D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F761630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGarbageBinMoveConfig_TypeDefinitionIndex = 17477u;
#pragma pack(push, 1)
class FiveDimGarbageBinMoveConfig : public ::RPG::GameCore::FiveDimPropMoveConfig {
public:
    ::RPG::MVector3 ColliderCenter; // 0x40
    ::System::Single ColliderSizeXSmall; // 0x4C
    ::System::Single ColliderSizeYSmall; // 0x50
    ::RPG::MVector3 ColliderCenterSmall; // 0x54
    ::RPG::GameCore::FiveDimGarbageBinRollDirection RollDirection; // 0x60
    ::RPG::GameCore::FiveDimGarbageBinOnRollToAnother OnRollToAnother; // 0x64
    ::System::Boolean OverrideJumpParams; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single TrampolineJumpHeight; // 0x6C
    ::System::Single FallGravity; // 0x70
    ::System::Single MaxFallSpeed; // 0x74
    ::System::Int32 MaxHitWallCount; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::System::String* FirstStepOnEvent; // 0x80
    ::System::String* SecondStepOnEvent; // 0x88
    ::System::String* RemovalEvent; // 0x90
    ::System::String* HitPlayerEvent; // 0x98
    ::System::String* HitWithInvinciblePlayerEvent; // 0xA0
    ::System::String* StepOnEffectPath; // 0xA8
    ::System::String* HitPlayerEffectPath; // 0xB0
    ::System::String* HitWithInvinciblePlayerEffectPath; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F761620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGARBAGEBINMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGARBAGEBINMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGarbageBinMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7615D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGarbageBinMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGARBAGEBINMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGarbageBinMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGARBAGEBINMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGarbageBinMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F761630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGarbageBinMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGARBAGEBINMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGarbageBinMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGARBAGEBINMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGarbageBinMoveConfig) == 0xC0, "FiveDimGarbageBinMoveConfig size mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, ColliderCenter) == 0x40, "FiveDimGarbageBinMoveConfig.ColliderCenter offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, ColliderSizeXSmall) == 0x4C, "FiveDimGarbageBinMoveConfig.ColliderSizeXSmall offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, ColliderSizeYSmall) == 0x50, "FiveDimGarbageBinMoveConfig.ColliderSizeYSmall offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, ColliderCenterSmall) == 0x54, "FiveDimGarbageBinMoveConfig.ColliderCenterSmall offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, RollDirection) == 0x60, "FiveDimGarbageBinMoveConfig.RollDirection offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, OnRollToAnother) == 0x64, "FiveDimGarbageBinMoveConfig.OnRollToAnother offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, OverrideJumpParams) == 0x68, "FiveDimGarbageBinMoveConfig.OverrideJumpParams offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, TrampolineJumpHeight) == 0x6C, "FiveDimGarbageBinMoveConfig.TrampolineJumpHeight offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, FallGravity) == 0x70, "FiveDimGarbageBinMoveConfig.FallGravity offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, MaxFallSpeed) == 0x74, "FiveDimGarbageBinMoveConfig.MaxFallSpeed offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, MaxHitWallCount) == 0x78, "FiveDimGarbageBinMoveConfig.MaxHitWallCount offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, FirstStepOnEvent) == 0x80, "FiveDimGarbageBinMoveConfig.FirstStepOnEvent offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, SecondStepOnEvent) == 0x88, "FiveDimGarbageBinMoveConfig.SecondStepOnEvent offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, RemovalEvent) == 0x90, "FiveDimGarbageBinMoveConfig.RemovalEvent offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, HitPlayerEvent) == 0x98, "FiveDimGarbageBinMoveConfig.HitPlayerEvent offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, HitWithInvinciblePlayerEvent) == 0xA0, "FiveDimGarbageBinMoveConfig.HitWithInvinciblePlayerEvent offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, StepOnEffectPath) == 0xA8, "FiveDimGarbageBinMoveConfig.StepOnEffectPath offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, HitPlayerEffectPath) == 0xB0, "FiveDimGarbageBinMoveConfig.HitPlayerEffectPath offset mismatch");
static_assert(offsetof(FiveDimGarbageBinMoveConfig, HitWithInvinciblePlayerEffectPath) == 0xB8, "FiveDimGarbageBinMoveConfig.HitWithInvinciblePlayerEffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
