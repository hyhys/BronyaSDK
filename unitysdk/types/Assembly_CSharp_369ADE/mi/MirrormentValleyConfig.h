#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MIRRORMENTVALLEYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEB08F50)

namespace RPG::Client {
namespace offsets {
struct MirrormentValleyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62465u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxMoveSpeed = 0x18u;
    static constexpr ::std::size_t kField_MoveBufferTime = 0x1Cu;
    static constexpr ::std::size_t kField_AttachSpeed = 0x20u;
    static constexpr ::std::size_t kField_CursorScale = 0x24u;
    static constexpr ::std::size_t kField_CursorMoveRatio = 0x28u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_FinishDelay = 0x30u;
    static constexpr ::std::size_t kField_ResetTime = 0x34u;
    static constexpr ::std::size_t kField_GearOffset = 0x38u;
    static constexpr ::std::size_t kField_GearRotation = 0x3Cu;
    static constexpr ::std::size_t kField_GearScale = 0x48u;
    static constexpr ::std::size_t kField_PathEffectSpeed = 0x54u;
    static constexpr ::std::size_t kField_PathEffectDelay = 0x58u;
    static constexpr ::std::size_t kField_MirrorEffectCD = 0x5Cu;
    static constexpr ::std::size_t kField_ItemShakeCD = 0x60u;
    static constexpr ::std::size_t kField_ItemMatEffectDelay = 0x64u;
    static constexpr ::std::size_t kField_ItemFadeInDelay = 0x68u;
    static constexpr ::std::size_t kField_ItemFadeOutDelay = 0x6Cu;
    static constexpr ::std::size_t kField_ThinkSentenceID = 0x70u;
    static constexpr ::std::size_t kField_SpecialThinkSentenceID = 0x74u;
    static constexpr ::std::size_t kField_RotateBlockSentenceID = 0x78u;
    static constexpr ::std::size_t kField_RotateStickSentenceID = 0x7Cu;
    static constexpr ::std::size_t kField_RotateStickTimes = 0x80u;
    static constexpr ::std::size_t kField_PartialPassSentenceID = 0x84u;
    static constexpr ::std::size_t kField_WayPassSentenceID = 0x88u;
    static constexpr ::std::size_t kField_BubbleTime = 0x8Cu;
    static constexpr ::std::size_t kField_ThinkBubbleCD = 0x90u;
    static constexpr ::std::size_t kField_BubbleYOffset = 0x94u;
    static constexpr ::std::size_t kField_BackGroundPrefab = 0x98u;
    static constexpr ::std::size_t kField_CursorPrefab = 0xA0u;
    static constexpr ::std::size_t kField_SilverGearPrefab = 0xA8u;
    static constexpr ::std::size_t kField_GoldGearPrefab = 0xB0u;
    static constexpr ::std::size_t kField_SilverGearIdleEffect = 0xB8u;
    static constexpr ::std::size_t kField_SilverGearAppearEffect = 0xC0u;
    static constexpr ::std::size_t kField_SilverGearDisappearEffect = 0xC8u;
    static constexpr ::std::size_t kField_GoldGearIdleEffect = 0xD0u;
    static constexpr ::std::size_t kField_GoldGearAppearEffect = 0xD8u;
    static constexpr ::std::size_t kField_GoldGearDisappearEffect = 0xE0u;
    static constexpr ::std::size_t kField_SelectItemEffect = 0xE8u;
    static constexpr ::std::size_t kField_ItemMatEffect = 0xF0u;
    static constexpr ::std::size_t kField_MirrorHoverEffect = 0xF8u;
    static constexpr ::std::size_t kField_PathEffect = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB08F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MirrormentValleyConfig_TypeDefinitionIndex = 62465u;
#pragma pack(push, 1)
class MirrormentValleyConfig : public ::UnityEngine::ScriptableObject {
public:
    ::System::Single MaxMoveSpeed; // 0x18
    ::System::Single MoveBufferTime; // 0x1C
    ::System::Single AttachSpeed; // 0x20
    ::System::Single CursorScale; // 0x24
    ::System::Single CursorMoveRatio; // 0x28
    ::System::Single RotateSpeed; // 0x2C
    ::System::Single FinishDelay; // 0x30
    ::System::Single ResetTime; // 0x34
    ::System::Single GearOffset; // 0x38
    ::UnityEngine::Vector3 GearRotation; // 0x3C
    ::UnityEngine::Vector3 GearScale; // 0x48
    ::System::Single PathEffectSpeed; // 0x54
    ::System::Single PathEffectDelay; // 0x58
    ::System::Single MirrorEffectCD; // 0x5C
    ::System::Single ItemShakeCD; // 0x60
    ::System::Single ItemMatEffectDelay; // 0x64
    ::System::Single ItemFadeInDelay; // 0x68
    ::System::Single ItemFadeOutDelay; // 0x6C
    ::System::UInt32 ThinkSentenceID; // 0x70
    ::System::UInt32 SpecialThinkSentenceID; // 0x74
    ::System::UInt32 RotateBlockSentenceID; // 0x78
    ::System::UInt32 RotateStickSentenceID; // 0x7C
    ::System::UInt32 RotateStickTimes; // 0x80
    ::System::UInt32 PartialPassSentenceID; // 0x84
    ::System::UInt32 WayPassSentenceID; // 0x88
    ::System::Single BubbleTime; // 0x8C
    ::System::Single ThinkBubbleCD; // 0x90
    ::System::Single BubbleYOffset; // 0x94
    ::System::String* BackGroundPrefab; // 0x98
    ::System::String* CursorPrefab; // 0xA0
    ::System::String* SilverGearPrefab; // 0xA8
    ::System::String* GoldGearPrefab; // 0xB0
    ::System::String* SilverGearIdleEffect; // 0xB8
    ::System::String* SilverGearAppearEffect; // 0xC0
    ::System::String* SilverGearDisappearEffect; // 0xC8
    ::System::String* GoldGearIdleEffect; // 0xD0
    ::System::String* GoldGearAppearEffect; // 0xD8
    ::System::String* GoldGearDisappearEffect; // 0xE0
    ::System::String* SelectItemEffect; // 0xE8
    ::System::String* ItemMatEffect; // 0xF0
    ::System::String* MirrorHoverEffect; // 0xF8
    ::System::String* PathEffect; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB08F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MIRRORMENTVALLEYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MIRRORMENTVALLEYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MirrormentValleyConfig) == 0x108, "MirrormentValleyConfig size mismatch");
static_assert(offsetof(MirrormentValleyConfig, MaxMoveSpeed) == 0x18, "MirrormentValleyConfig.MaxMoveSpeed offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, MoveBufferTime) == 0x1C, "MirrormentValleyConfig.MoveBufferTime offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, AttachSpeed) == 0x20, "MirrormentValleyConfig.AttachSpeed offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, CursorScale) == 0x24, "MirrormentValleyConfig.CursorScale offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, CursorMoveRatio) == 0x28, "MirrormentValleyConfig.CursorMoveRatio offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, RotateSpeed) == 0x2C, "MirrormentValleyConfig.RotateSpeed offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, FinishDelay) == 0x30, "MirrormentValleyConfig.FinishDelay offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, ResetTime) == 0x34, "MirrormentValleyConfig.ResetTime offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, GearOffset) == 0x38, "MirrormentValleyConfig.GearOffset offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, GearRotation) == 0x3C, "MirrormentValleyConfig.GearRotation offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, GearScale) == 0x48, "MirrormentValleyConfig.GearScale offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, PathEffectSpeed) == 0x54, "MirrormentValleyConfig.PathEffectSpeed offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, PathEffectDelay) == 0x58, "MirrormentValleyConfig.PathEffectDelay offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, MirrorEffectCD) == 0x5C, "MirrormentValleyConfig.MirrorEffectCD offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, ItemShakeCD) == 0x60, "MirrormentValleyConfig.ItemShakeCD offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, ItemMatEffectDelay) == 0x64, "MirrormentValleyConfig.ItemMatEffectDelay offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, ItemFadeInDelay) == 0x68, "MirrormentValleyConfig.ItemFadeInDelay offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, ItemFadeOutDelay) == 0x6C, "MirrormentValleyConfig.ItemFadeOutDelay offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, ThinkSentenceID) == 0x70, "MirrormentValleyConfig.ThinkSentenceID offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, SpecialThinkSentenceID) == 0x74, "MirrormentValleyConfig.SpecialThinkSentenceID offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, RotateBlockSentenceID) == 0x78, "MirrormentValleyConfig.RotateBlockSentenceID offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, RotateStickSentenceID) == 0x7C, "MirrormentValleyConfig.RotateStickSentenceID offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, RotateStickTimes) == 0x80, "MirrormentValleyConfig.RotateStickTimes offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, PartialPassSentenceID) == 0x84, "MirrormentValleyConfig.PartialPassSentenceID offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, WayPassSentenceID) == 0x88, "MirrormentValleyConfig.WayPassSentenceID offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, BubbleTime) == 0x8C, "MirrormentValleyConfig.BubbleTime offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, ThinkBubbleCD) == 0x90, "MirrormentValleyConfig.ThinkBubbleCD offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, BubbleYOffset) == 0x94, "MirrormentValleyConfig.BubbleYOffset offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, BackGroundPrefab) == 0x98, "MirrormentValleyConfig.BackGroundPrefab offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, CursorPrefab) == 0xA0, "MirrormentValleyConfig.CursorPrefab offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, SilverGearPrefab) == 0xA8, "MirrormentValleyConfig.SilverGearPrefab offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, GoldGearPrefab) == 0xB0, "MirrormentValleyConfig.GoldGearPrefab offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, SilverGearIdleEffect) == 0xB8, "MirrormentValleyConfig.SilverGearIdleEffect offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, SilverGearAppearEffect) == 0xC0, "MirrormentValleyConfig.SilverGearAppearEffect offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, SilverGearDisappearEffect) == 0xC8, "MirrormentValleyConfig.SilverGearDisappearEffect offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, GoldGearIdleEffect) == 0xD0, "MirrormentValleyConfig.GoldGearIdleEffect offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, GoldGearAppearEffect) == 0xD8, "MirrormentValleyConfig.GoldGearAppearEffect offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, GoldGearDisappearEffect) == 0xE0, "MirrormentValleyConfig.GoldGearDisappearEffect offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, SelectItemEffect) == 0xE8, "MirrormentValleyConfig.SelectItemEffect offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, ItemMatEffect) == 0xF0, "MirrormentValleyConfig.ItemMatEffect offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, MirrorHoverEffect) == 0xF8, "MirrormentValleyConfig.MirrorHoverEffect offset mismatch");
static_assert(offsetof(MirrormentValleyConfig, PathEffect) == 0x100, "MirrormentValleyConfig.PathEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
