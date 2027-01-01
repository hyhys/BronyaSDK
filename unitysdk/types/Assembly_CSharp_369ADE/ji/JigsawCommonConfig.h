#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_JIGSAWCOMMONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE768850)

namespace RPG::Client {
namespace offsets {
struct JigsawCommonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62464u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScaleAnimCurve = 0x18u;
    static constexpr ::std::size_t kField_ScaleAnimDuration = 0x20u;
    static constexpr ::std::size_t kField_RoationAnimCurve = 0x28u;
    static constexpr ::std::size_t kField_RotationAnimDuration = 0x30u;
    static constexpr ::std::size_t kField_AbsorbMoveToDuration = 0x34u;
    static constexpr ::std::size_t kField_MoveToInnerBoardAnimCurve = 0x38u;
    static constexpr ::std::size_t kField_MoveToInnerBoardDuration = 0x40u;
    static constexpr ::std::size_t kField_DissolveRateAnimDuration = 0x44u;
    static constexpr ::std::size_t kField_DissolveRateAnimCurve = 0x48u;
    static constexpr ::std::size_t kField_DissolveRateAnimCurveFrame = 0x50u;
    static constexpr ::std::size_t kField_OutlineFadeAnimDuration = 0x58u;
    static constexpr ::std::size_t kField_ZBias = 0x5Cu;
    static constexpr ::std::size_t kField_CursorScrollRatio = 0x60u;
    static constexpr ::std::size_t kField_CursorScrollRatioWithJigsawItem = 0x64u;
    static constexpr ::std::size_t kField_CursorSpeedDownRange = 0x68u;
    static constexpr ::std::size_t kField_CursorScrollSpeedDownRatio = 0x6Cu;
    static constexpr ::std::size_t kField_FrameClipPoseRootPath = 0x70u;
    static constexpr ::std::size_t kField_JigsawPuzzleSuccessEffPath = 0x78u;
    static constexpr ::std::size_t kField_JigsawPuzzleBoardHighlightEffPath = 0x80u;
    static constexpr ::std::size_t kField_JigsawPuzzleStartDissolveEvent = 0x88u;
    static constexpr ::std::size_t kField_PuzzleItemMeshBasePath = 0x90u;
    static constexpr ::std::size_t kField_OutlineNormalColor = 0x98u;
    static constexpr ::std::size_t kField_OutlinePendingColor = 0xA8u;
    static constexpr ::std::size_t kField_OutlineAvailiableColor = 0xB8u;
    static constexpr ::std::size_t kField_OutlineActiveColor = 0xC8u;
    static constexpr ::std::size_t kField_OutlineAbnormalColor = 0xD8u;
    static constexpr ::std::size_t kField_OutlineNormalOffset = 0xE8u;
    static constexpr ::std::size_t kField_OutlinePendingOffset = 0xECu;
    static constexpr ::std::size_t kField_OutlineAvailiableOffset = 0xF0u;
    static constexpr ::std::size_t kField_OutlineActiveOffset = 0xF4u;
    static constexpr ::std::size_t kField_OutlineAbnormalOffset = 0xF8u;
    static constexpr ::std::size_t kField_OutlineOffset = 0xFCu;
    static constexpr ::std::size_t kField_EvJigsawItemHighlight = 0x108u;
    static constexpr ::std::size_t kField_EvJigsawItemSelect = 0x110u;
    static constexpr ::std::size_t kField_EvJigsawItemDrop = 0x118u;
    static constexpr ::std::size_t kField_EvJigsawItemRecover = 0x120u;
    static constexpr ::std::size_t kField_EvJigsawItemDropRight = 0x128u;
    static constexpr ::std::size_t kField_EvJigsawItemRotate = 0x130u;
    static constexpr ::std::size_t kField_EvJigsawFrameDissolve = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE768850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JigsawCommonConfig_TypeDefinitionIndex = 62464u;
#pragma pack(push, 1)
class JigsawCommonConfig : public ::UnityEngine::ScriptableObject {
public:
    ::UnityEngine::AnimationCurve* ScaleAnimCurve; // 0x18
    ::System::Single ScaleAnimDuration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::AnimationCurve* RoationAnimCurve; // 0x28
    ::System::Single RotationAnimDuration; // 0x30
    ::System::Single AbsorbMoveToDuration; // 0x34
    ::UnityEngine::AnimationCurve* MoveToInnerBoardAnimCurve; // 0x38
    ::System::Single MoveToInnerBoardDuration; // 0x40
    ::System::Single DissolveRateAnimDuration; // 0x44
    ::UnityEngine::AnimationCurve* DissolveRateAnimCurve; // 0x48
    ::UnityEngine::AnimationCurve* DissolveRateAnimCurveFrame; // 0x50
    ::System::Single OutlineFadeAnimDuration; // 0x58
    ::System::Single ZBias; // 0x5C
    ::System::Single CursorScrollRatio; // 0x60
    ::System::Single CursorScrollRatioWithJigsawItem; // 0x64
    ::System::Single CursorSpeedDownRange; // 0x68
    ::System::Single CursorScrollSpeedDownRatio; // 0x6C
    ::System::String* FrameClipPoseRootPath; // 0x70
    ::System::String* JigsawPuzzleSuccessEffPath; // 0x78
    ::System::String* JigsawPuzzleBoardHighlightEffPath; // 0x80
    ::System::String* JigsawPuzzleStartDissolveEvent; // 0x88
    ::System::String* PuzzleItemMeshBasePath; // 0x90
    ::UnityEngine::Color OutlineNormalColor; // 0x98
    ::UnityEngine::Color OutlinePendingColor; // 0xA8
    ::UnityEngine::Color OutlineAvailiableColor; // 0xB8
    ::UnityEngine::Color OutlineActiveColor; // 0xC8
    ::UnityEngine::Color OutlineAbnormalColor; // 0xD8
    ::System::Single OutlineNormalOffset; // 0xE8
    ::System::Single OutlinePendingOffset; // 0xEC
    ::System::Single OutlineAvailiableOffset; // 0xF0
    ::System::Single OutlineActiveOffset; // 0xF4
    ::System::Single OutlineAbnormalOffset; // 0xF8
    ::UnityEngine::Vector3 OutlineOffset; // 0xFC
    ::System::String* EvJigsawItemHighlight; // 0x108
    ::System::String* EvJigsawItemSelect; // 0x110
    ::System::String* EvJigsawItemDrop; // 0x118
    ::System::String* EvJigsawItemRecover; // 0x120
    ::System::String* EvJigsawItemDropRight; // 0x128
    ::System::String* EvJigsawItemRotate; // 0x130
    ::System::String* EvJigsawFrameDissolve; // 0x138
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE768850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWCOMMONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWCOMMONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JigsawCommonConfig) == 0x140, "JigsawCommonConfig size mismatch");
static_assert(offsetof(JigsawCommonConfig, ScaleAnimCurve) == 0x18, "JigsawCommonConfig.ScaleAnimCurve offset mismatch");
static_assert(offsetof(JigsawCommonConfig, ScaleAnimDuration) == 0x20, "JigsawCommonConfig.ScaleAnimDuration offset mismatch");
static_assert(offsetof(JigsawCommonConfig, RoationAnimCurve) == 0x28, "JigsawCommonConfig.RoationAnimCurve offset mismatch");
static_assert(offsetof(JigsawCommonConfig, RotationAnimDuration) == 0x30, "JigsawCommonConfig.RotationAnimDuration offset mismatch");
static_assert(offsetof(JigsawCommonConfig, AbsorbMoveToDuration) == 0x34, "JigsawCommonConfig.AbsorbMoveToDuration offset mismatch");
static_assert(offsetof(JigsawCommonConfig, MoveToInnerBoardAnimCurve) == 0x38, "JigsawCommonConfig.MoveToInnerBoardAnimCurve offset mismatch");
static_assert(offsetof(JigsawCommonConfig, MoveToInnerBoardDuration) == 0x40, "JigsawCommonConfig.MoveToInnerBoardDuration offset mismatch");
static_assert(offsetof(JigsawCommonConfig, DissolveRateAnimDuration) == 0x44, "JigsawCommonConfig.DissolveRateAnimDuration offset mismatch");
static_assert(offsetof(JigsawCommonConfig, DissolveRateAnimCurve) == 0x48, "JigsawCommonConfig.DissolveRateAnimCurve offset mismatch");
static_assert(offsetof(JigsawCommonConfig, DissolveRateAnimCurveFrame) == 0x50, "JigsawCommonConfig.DissolveRateAnimCurveFrame offset mismatch");
static_assert(offsetof(JigsawCommonConfig, OutlineFadeAnimDuration) == 0x58, "JigsawCommonConfig.OutlineFadeAnimDuration offset mismatch");
static_assert(offsetof(JigsawCommonConfig, ZBias) == 0x5C, "JigsawCommonConfig.ZBias offset mismatch");
static_assert(offsetof(JigsawCommonConfig, CursorScrollRatio) == 0x60, "JigsawCommonConfig.CursorScrollRatio offset mismatch");
static_assert(offsetof(JigsawCommonConfig, CursorScrollRatioWithJigsawItem) == 0x64, "JigsawCommonConfig.CursorScrollRatioWithJigsawItem offset mismatch");
static_assert(offsetof(JigsawCommonConfig, CursorSpeedDownRange) == 0x68, "JigsawCommonConfig.CursorSpeedDownRange offset mismatch");
static_assert(offsetof(JigsawCommonConfig, CursorScrollSpeedDownRatio) == 0x6C, "JigsawCommonConfig.CursorScrollSpeedDownRatio offset mismatch");
static_assert(offsetof(JigsawCommonConfig, FrameClipPoseRootPath) == 0x70, "JigsawCommonConfig.FrameClipPoseRootPath offset mismatch");
static_assert(offsetof(JigsawCommonConfig, JigsawPuzzleSuccessEffPath) == 0x78, "JigsawCommonConfig.JigsawPuzzleSuccessEffPath offset mismatch");
static_assert(offsetof(JigsawCommonConfig, JigsawPuzzleBoardHighlightEffPath) == 0x80, "JigsawCommonConfig.JigsawPuzzleBoardHighlightEffPath offset mismatch");
static_assert(offsetof(JigsawCommonConfig, JigsawPuzzleStartDissolveEvent) == 0x88, "JigsawCommonConfig.JigsawPuzzleStartDissolveEvent offset mismatch");
static_assert(offsetof(JigsawCommonConfig, PuzzleItemMeshBasePath) == 0x90, "JigsawCommonConfig.PuzzleItemMeshBasePath offset mismatch");
static_assert(offsetof(JigsawCommonConfig, OutlineNormalColor) == 0x98, "JigsawCommonConfig.OutlineNormalColor offset mismatch");
static_assert(offsetof(JigsawCommonConfig, OutlinePendingColor) == 0xA8, "JigsawCommonConfig.OutlinePendingColor offset mismatch");
static_assert(offsetof(JigsawCommonConfig, OutlineAvailiableColor) == 0xB8, "JigsawCommonConfig.OutlineAvailiableColor offset mismatch");
static_assert(offsetof(JigsawCommonConfig, OutlineActiveColor) == 0xC8, "JigsawCommonConfig.OutlineActiveColor offset mismatch");
static_assert(offsetof(JigsawCommonConfig, OutlineAbnormalColor) == 0xD8, "JigsawCommonConfig.OutlineAbnormalColor offset mismatch");
static_assert(offsetof(JigsawCommonConfig, OutlineNormalOffset) == 0xE8, "JigsawCommonConfig.OutlineNormalOffset offset mismatch");
static_assert(offsetof(JigsawCommonConfig, OutlinePendingOffset) == 0xEC, "JigsawCommonConfig.OutlinePendingOffset offset mismatch");
static_assert(offsetof(JigsawCommonConfig, OutlineAvailiableOffset) == 0xF0, "JigsawCommonConfig.OutlineAvailiableOffset offset mismatch");
static_assert(offsetof(JigsawCommonConfig, OutlineActiveOffset) == 0xF4, "JigsawCommonConfig.OutlineActiveOffset offset mismatch");
static_assert(offsetof(JigsawCommonConfig, OutlineAbnormalOffset) == 0xF8, "JigsawCommonConfig.OutlineAbnormalOffset offset mismatch");
static_assert(offsetof(JigsawCommonConfig, OutlineOffset) == 0xFC, "JigsawCommonConfig.OutlineOffset offset mismatch");
static_assert(offsetof(JigsawCommonConfig, EvJigsawItemHighlight) == 0x108, "JigsawCommonConfig.EvJigsawItemHighlight offset mismatch");
static_assert(offsetof(JigsawCommonConfig, EvJigsawItemSelect) == 0x110, "JigsawCommonConfig.EvJigsawItemSelect offset mismatch");
static_assert(offsetof(JigsawCommonConfig, EvJigsawItemDrop) == 0x118, "JigsawCommonConfig.EvJigsawItemDrop offset mismatch");
static_assert(offsetof(JigsawCommonConfig, EvJigsawItemRecover) == 0x120, "JigsawCommonConfig.EvJigsawItemRecover offset mismatch");
static_assert(offsetof(JigsawCommonConfig, EvJigsawItemDropRight) == 0x128, "JigsawCommonConfig.EvJigsawItemDropRight offset mismatch");
static_assert(offsetof(JigsawCommonConfig, EvJigsawItemRotate) == 0x130, "JigsawCommonConfig.EvJigsawItemRotate offset mismatch");
static_assert(offsetof(JigsawCommonConfig, EvJigsawFrameDissolve) == 0x138, "JigsawCommonConfig.EvJigsawFrameDissolve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
