#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGGLOBALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FD960)
#define RPG_GAMECORE_BANGBOOVSCHENLINGGLOBALCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FCF20)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingGlobalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17192u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CellSize = 0x10u;
    static constexpr ::std::size_t kField_FinalHighlightTime = 0x14u;
    static constexpr ::std::size_t kField_FinalHighlightTimeScale = 0x18u;
    static constexpr ::std::size_t kField_FinalHighlightSettleDelay = 0x1Cu;
    static constexpr ::std::size_t kField_FinalHighlightPushDistance = 0x20u;
    static constexpr ::std::size_t kField_FinalHighlightPushDuration = 0x24u;
    static constexpr ::std::size_t kField_FinalAttackAudioEvent = 0x28u;
    static constexpr ::std::size_t kField_FinalHighlightRestoreDuration = 0x30u;
    static constexpr ::std::size_t kField_NewBangbooRunInDelay = 0x34u;
    static constexpr ::std::size_t kField_NewBangbooFadeInDelay = 0x38u;
    static constexpr ::std::size_t kField_NewBangbooFadeInDuration = 0x3Cu;
    static constexpr ::std::size_t kField_SentinelAlertDelayMax = 0x40u;
    static constexpr ::std::size_t kField_PrepareCameraDelay = 0x44u;
    static constexpr ::std::size_t kField_ReadyCameraBlendDuration = 0x48u;
    static constexpr ::std::size_t kField_GameCameraBlendDuration = 0x4Cu;
    static constexpr ::std::size_t kField_RewardCameraBlendDuration = 0x50u;
    static constexpr ::std::size_t kField_BossCameraBlendDuration = 0x54u;
    static constexpr ::std::size_t kField_FieldCheckCameraBlendDuration = 0x58u;
    static constexpr ::std::size_t kField_BossCameraHoldDuration = 0x5Cu;
    static constexpr ::std::size_t kField_EffectHintHoldDuration = 0x60u;
    static constexpr ::std::size_t kField_EffectHintAttachPointName = 0x68u;
    static constexpr ::std::size_t kField_EffectHintWorldPositionOffset = 0x70u;
    static constexpr ::std::size_t kField_EffectHintOverlapVerticalOffset = 0x7Cu;
    static constexpr ::std::size_t kField_EffectHintOverlapHorizontalRandomOffset = 0x80u;
    static constexpr ::std::size_t kField_NormalTimeScale = 0x84u;
    static constexpr ::std::size_t kField_FastTimeScale = 0x88u;
    static constexpr ::std::size_t kField_MaxPendingProducts = 0x8Cu;
    static constexpr ::std::size_t kField_AutoSupportConfigPath = 0x90u;
    static constexpr ::std::size_t kField_OffBoardBangbooCleanupMargin = 0x98u;
    static constexpr ::std::size_t kField_FieldCheckHoldDuration = 0x9Cu;
    static constexpr ::std::size_t kField_FieldCheckCooldownDuration = 0xA0u;
    static constexpr ::std::size_t kField_EndlessRoundEndBufferDuration = 0xA4u;
    static constexpr ::std::size_t kField_EndlessRoundEndHardLimitDuration = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FD960u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FCF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingGlobalConfig_TypeDefinitionIndex = 17192u;
#pragma pack(push, 1)
class BangbooVsChenlingGlobalConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single CellSize; // 0x10
    ::System::Single FinalHighlightTime; // 0x14
    ::System::Single FinalHighlightTimeScale; // 0x18
    ::System::Single FinalHighlightSettleDelay; // 0x1C
    ::System::Single FinalHighlightPushDistance; // 0x20
    ::System::Single FinalHighlightPushDuration; // 0x24
    ::System::String* FinalAttackAudioEvent; // 0x28
    ::System::Single FinalHighlightRestoreDuration; // 0x30
    ::System::Single NewBangbooRunInDelay; // 0x34
    ::System::Single NewBangbooFadeInDelay; // 0x38
    ::System::Single NewBangbooFadeInDuration; // 0x3C
    ::System::Single SentinelAlertDelayMax; // 0x40
    ::System::Single PrepareCameraDelay; // 0x44
    ::System::Single ReadyCameraBlendDuration; // 0x48
    ::System::Single GameCameraBlendDuration; // 0x4C
    ::System::Single RewardCameraBlendDuration; // 0x50
    ::System::Single BossCameraBlendDuration; // 0x54
    ::System::Single FieldCheckCameraBlendDuration; // 0x58
    ::System::Single BossCameraHoldDuration; // 0x5C
    ::System::Single EffectHintHoldDuration; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::System::String* EffectHintAttachPointName; // 0x68
    ::RPG::MVector3 EffectHintWorldPositionOffset; // 0x70
    ::System::Single EffectHintOverlapVerticalOffset; // 0x7C
    ::System::Single EffectHintOverlapHorizontalRandomOffset; // 0x80
    ::System::Single NormalTimeScale; // 0x84
    ::System::Single FastTimeScale; // 0x88
    ::System::UInt32 MaxPendingProducts; // 0x8C
    ::System::String* AutoSupportConfigPath; // 0x90
    ::System::Single OffBoardBangbooCleanupMargin; // 0x98
    ::System::Single FieldCheckHoldDuration; // 0x9C
    ::System::Single FieldCheckCooldownDuration; // 0xA0
    ::System::Single EndlessRoundEndBufferDuration; // 0xA4
    ::System::Single EndlessRoundEndHardLimitDuration; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGGLOBALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGGLOBALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingGlobalConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FCF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingGlobalConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGGLOBALCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingGlobalConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGGLOBALCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingGlobalConfig) == 0xB0, "BangbooVsChenlingGlobalConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, CellSize) == 0x10, "BangbooVsChenlingGlobalConfig.CellSize offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, FinalHighlightTime) == 0x14, "BangbooVsChenlingGlobalConfig.FinalHighlightTime offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, FinalHighlightTimeScale) == 0x18, "BangbooVsChenlingGlobalConfig.FinalHighlightTimeScale offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, FinalHighlightSettleDelay) == 0x1C, "BangbooVsChenlingGlobalConfig.FinalHighlightSettleDelay offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, FinalHighlightPushDistance) == 0x20, "BangbooVsChenlingGlobalConfig.FinalHighlightPushDistance offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, FinalHighlightPushDuration) == 0x24, "BangbooVsChenlingGlobalConfig.FinalHighlightPushDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, FinalAttackAudioEvent) == 0x28, "BangbooVsChenlingGlobalConfig.FinalAttackAudioEvent offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, FinalHighlightRestoreDuration) == 0x30, "BangbooVsChenlingGlobalConfig.FinalHighlightRestoreDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, NewBangbooRunInDelay) == 0x34, "BangbooVsChenlingGlobalConfig.NewBangbooRunInDelay offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, NewBangbooFadeInDelay) == 0x38, "BangbooVsChenlingGlobalConfig.NewBangbooFadeInDelay offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, NewBangbooFadeInDuration) == 0x3C, "BangbooVsChenlingGlobalConfig.NewBangbooFadeInDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, SentinelAlertDelayMax) == 0x40, "BangbooVsChenlingGlobalConfig.SentinelAlertDelayMax offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, PrepareCameraDelay) == 0x44, "BangbooVsChenlingGlobalConfig.PrepareCameraDelay offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, ReadyCameraBlendDuration) == 0x48, "BangbooVsChenlingGlobalConfig.ReadyCameraBlendDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, GameCameraBlendDuration) == 0x4C, "BangbooVsChenlingGlobalConfig.GameCameraBlendDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, RewardCameraBlendDuration) == 0x50, "BangbooVsChenlingGlobalConfig.RewardCameraBlendDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, BossCameraBlendDuration) == 0x54, "BangbooVsChenlingGlobalConfig.BossCameraBlendDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, FieldCheckCameraBlendDuration) == 0x58, "BangbooVsChenlingGlobalConfig.FieldCheckCameraBlendDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, BossCameraHoldDuration) == 0x5C, "BangbooVsChenlingGlobalConfig.BossCameraHoldDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, EffectHintHoldDuration) == 0x60, "BangbooVsChenlingGlobalConfig.EffectHintHoldDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, EffectHintAttachPointName) == 0x68, "BangbooVsChenlingGlobalConfig.EffectHintAttachPointName offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, EffectHintWorldPositionOffset) == 0x70, "BangbooVsChenlingGlobalConfig.EffectHintWorldPositionOffset offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, EffectHintOverlapVerticalOffset) == 0x7C, "BangbooVsChenlingGlobalConfig.EffectHintOverlapVerticalOffset offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, EffectHintOverlapHorizontalRandomOffset) == 0x80, "BangbooVsChenlingGlobalConfig.EffectHintOverlapHorizontalRandomOffset offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, NormalTimeScale) == 0x84, "BangbooVsChenlingGlobalConfig.NormalTimeScale offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, FastTimeScale) == 0x88, "BangbooVsChenlingGlobalConfig.FastTimeScale offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, MaxPendingProducts) == 0x8C, "BangbooVsChenlingGlobalConfig.MaxPendingProducts offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, AutoSupportConfigPath) == 0x90, "BangbooVsChenlingGlobalConfig.AutoSupportConfigPath offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, OffBoardBangbooCleanupMargin) == 0x98, "BangbooVsChenlingGlobalConfig.OffBoardBangbooCleanupMargin offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, FieldCheckHoldDuration) == 0x9C, "BangbooVsChenlingGlobalConfig.FieldCheckHoldDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, FieldCheckCooldownDuration) == 0xA0, "BangbooVsChenlingGlobalConfig.FieldCheckCooldownDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, EndlessRoundEndBufferDuration) == 0xA4, "BangbooVsChenlingGlobalConfig.EndlessRoundEndBufferDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingGlobalConfig, EndlessRoundEndHardLimitDuration) == 0xA8, "BangbooVsChenlingGlobalConfig.EndlessRoundEndHardLimitDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
