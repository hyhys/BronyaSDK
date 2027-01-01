#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD571110)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77490u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelectTime = 0x10u;
    static constexpr ::std::size_t kField_SelectHoverTime = 0x14u;
    static constexpr ::std::size_t kField_SettleCurve = 0x18u;
    static constexpr ::std::size_t kField_SettleTime = 0x20u;
    static constexpr ::std::size_t kField_DragOffset = 0x24u;
    static constexpr ::std::size_t kField_JoyStickCursorFactor = 0x30u;
    static constexpr ::std::size_t kField_JoyStickCursorFactor_M = 0x34u;
    static constexpr ::std::size_t kField_JoyStickCursorFactor_L = 0x38u;
    static constexpr ::std::size_t kField_JoyStickMoveFactor = 0x3Cu;
    static constexpr ::std::size_t kField_JoyStickInputDeadZone = 0x40u;
    static constexpr ::std::size_t kField_GridLength = 0x44u;
    static constexpr ::std::size_t kField_GridWidth = 0x48u;
    static constexpr ::std::size_t kField_GridHeight = 0x4Cu;
    static constexpr ::std::size_t kField_GridNumX = 0x50u;
    static constexpr ::std::size_t kField_GridNumY = 0x54u;
    static constexpr ::std::size_t kField_GridNumZ = 0x58u;
    static constexpr ::std::size_t kField_GridSearchNumX = 0x5Cu;
    static constexpr ::std::size_t kField_GridSearchNumY = 0x60u;
    static constexpr ::std::size_t kField_GridSearchNumZ = 0x64u;
    static constexpr ::std::size_t kField_BoundRatioCurve = 0x68u;
    static constexpr ::std::size_t kField_LerpRatioCurve = 0x70u;
    static constexpr ::std::size_t kField_MaxSpeedRecordFrameCount = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD571110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackConfig_TypeDefinitionIndex = 77490u;
#pragma pack(push, 1)
class AlleyPackConfig : public ::Il2CppObject {
public:
    ::System::Single SelectTime; // 0x10
    ::System::Single SelectHoverTime; // 0x14
    ::UnityEngine::AnimationCurve* SettleCurve; // 0x18
    ::System::Single SettleTime; // 0x20
    ::UnityEngine::Vector3 DragOffset; // 0x24
    ::System::Single JoyStickCursorFactor; // 0x30
    ::System::Single JoyStickCursorFactor_M; // 0x34
    ::System::Single JoyStickCursorFactor_L; // 0x38
    ::System::Single JoyStickMoveFactor; // 0x3C
    ::System::Single JoyStickInputDeadZone; // 0x40
    ::System::Single GridLength; // 0x44
    ::System::Single GridWidth; // 0x48
    ::System::Single GridHeight; // 0x4C
    ::System::Int32 GridNumX; // 0x50
    ::System::Int32 GridNumY; // 0x54
    ::System::Int32 GridNumZ; // 0x58
    ::System::Int32 GridSearchNumX; // 0x5C
    ::System::Int32 GridSearchNumY; // 0x60
    ::System::Int32 GridSearchNumZ; // 0x64
    ::UnityEngine::AnimationCurve* BoundRatioCurve; // 0x68
    ::UnityEngine::AnimationCurve* LerpRatioCurve; // 0x70
    ::System::UInt32 MaxSpeedRecordFrameCount; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD571110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackConfig) == 0x80, "AlleyPackConfig size mismatch");
static_assert(offsetof(AlleyPackConfig, SelectTime) == 0x10, "AlleyPackConfig.SelectTime offset mismatch");
static_assert(offsetof(AlleyPackConfig, SelectHoverTime) == 0x14, "AlleyPackConfig.SelectHoverTime offset mismatch");
static_assert(offsetof(AlleyPackConfig, SettleCurve) == 0x18, "AlleyPackConfig.SettleCurve offset mismatch");
static_assert(offsetof(AlleyPackConfig, SettleTime) == 0x20, "AlleyPackConfig.SettleTime offset mismatch");
static_assert(offsetof(AlleyPackConfig, DragOffset) == 0x24, "AlleyPackConfig.DragOffset offset mismatch");
static_assert(offsetof(AlleyPackConfig, JoyStickCursorFactor) == 0x30, "AlleyPackConfig.JoyStickCursorFactor offset mismatch");
static_assert(offsetof(AlleyPackConfig, JoyStickCursorFactor_M) == 0x34, "AlleyPackConfig.JoyStickCursorFactor_M offset mismatch");
static_assert(offsetof(AlleyPackConfig, JoyStickCursorFactor_L) == 0x38, "AlleyPackConfig.JoyStickCursorFactor_L offset mismatch");
static_assert(offsetof(AlleyPackConfig, JoyStickMoveFactor) == 0x3C, "AlleyPackConfig.JoyStickMoveFactor offset mismatch");
static_assert(offsetof(AlleyPackConfig, JoyStickInputDeadZone) == 0x40, "AlleyPackConfig.JoyStickInputDeadZone offset mismatch");
static_assert(offsetof(AlleyPackConfig, GridLength) == 0x44, "AlleyPackConfig.GridLength offset mismatch");
static_assert(offsetof(AlleyPackConfig, GridWidth) == 0x48, "AlleyPackConfig.GridWidth offset mismatch");
static_assert(offsetof(AlleyPackConfig, GridHeight) == 0x4C, "AlleyPackConfig.GridHeight offset mismatch");
static_assert(offsetof(AlleyPackConfig, GridNumX) == 0x50, "AlleyPackConfig.GridNumX offset mismatch");
static_assert(offsetof(AlleyPackConfig, GridNumY) == 0x54, "AlleyPackConfig.GridNumY offset mismatch");
static_assert(offsetof(AlleyPackConfig, GridNumZ) == 0x58, "AlleyPackConfig.GridNumZ offset mismatch");
static_assert(offsetof(AlleyPackConfig, GridSearchNumX) == 0x5C, "AlleyPackConfig.GridSearchNumX offset mismatch");
static_assert(offsetof(AlleyPackConfig, GridSearchNumY) == 0x60, "AlleyPackConfig.GridSearchNumY offset mismatch");
static_assert(offsetof(AlleyPackConfig, GridSearchNumZ) == 0x64, "AlleyPackConfig.GridSearchNumZ offset mismatch");
static_assert(offsetof(AlleyPackConfig, BoundRatioCurve) == 0x68, "AlleyPackConfig.BoundRatioCurve offset mismatch");
static_assert(offsetof(AlleyPackConfig, LerpRatioCurve) == 0x70, "AlleyPackConfig.LerpRatioCurve offset mismatch");
static_assert(offsetof(AlleyPackConfig, MaxSpeedRecordFrameCount) == 0x78, "AlleyPackConfig.MaxSpeedRecordFrameCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
