#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AnimTriggerType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define GROUPTRANSFORMANIMATIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1761FB40)
#define GROUPTRANSFORMANIMATIONDATA_GET_ISLOOPANIM_OFFSET UNITYSDK_OFFSET(0x1761F920)
#define GROUPTRANSFORMANIMATIONDATA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1761F990)

namespace offsets {
struct GroupTransformAnimationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49007u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AminationName = 0x18u;
    static constexpr ::std::size_t kField_NeedInputDir = 0x20u;
    static constexpr ::std::size_t kField_UseRealTime = 0x21u;
    static constexpr ::std::size_t kField_AnimationDurTimeOverride = 0x24u;
    static constexpr ::std::size_t kField_RootAnimations = 0x28u;
    static constexpr ::std::size_t kField_TriggerType = 0x30u;
    static constexpr ::std::size_t kField_LoopRange = 0x34u;
    static constexpr ::std::size_t kField_AudioEventName = 0x40u;
    static constexpr ::std::size_t kField_LoopBreakAudioEventName = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1761FB40u;
    static constexpr ::std::uintptr_t kRva_get_IsLoopAnim = 0x1761F920u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1761F990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroupTransformAnimationData_TypeDefinitionIndex = 49007u;
#pragma pack(push, 1)
class GroupTransformAnimationData : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* AminationName; // 0x18
    ::System::Boolean NeedInputDir; // 0x20
    ::System::Boolean UseRealTime; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single AnimationDurTimeOverride; // 0x24
    ::Il2CppList<::TransformAnimationData*>* RootAnimations; // 0x28
    ::AnimTriggerType TriggerType; // 0x30
    ::UnityEngine::Vector2 LoopRange; // 0x34
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* AudioEventName; // 0x40
    ::System::String* LoopBreakAudioEventName; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1761FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GROUPTRANSFORMANIMATIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GROUPTRANSFORMANIMATIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLoopAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoopAnim { static constexpr ::std::uintptr_t rva = 0x1761F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoopAnim"; using Fn = Fn_get_IsLoopAnim; };
    ::System::Boolean get_IsLoopAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GROUPTRANSFORMANIMATIONDATA_GET_ISLOOPANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GROUPTRANSFORMANIMATIONDATA_GET_ISLOOPANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::MarbleTransformAnimationHandle*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1761F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::MarbleTransformAnimationHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GROUPTRANSFORMANIMATIONDATA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MarbleTransformAnimationHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GROUPTRANSFORMANIMATIONDATA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroupTransformAnimationData) == 0x50, "GroupTransformAnimationData size mismatch");
static_assert(offsetof(GroupTransformAnimationData, AminationName) == 0x18, "GroupTransformAnimationData.AminationName offset mismatch");
static_assert(offsetof(GroupTransformAnimationData, NeedInputDir) == 0x20, "GroupTransformAnimationData.NeedInputDir offset mismatch");
static_assert(offsetof(GroupTransformAnimationData, UseRealTime) == 0x21, "GroupTransformAnimationData.UseRealTime offset mismatch");
static_assert(offsetof(GroupTransformAnimationData, AnimationDurTimeOverride) == 0x24, "GroupTransformAnimationData.AnimationDurTimeOverride offset mismatch");
static_assert(offsetof(GroupTransformAnimationData, RootAnimations) == 0x28, "GroupTransformAnimationData.RootAnimations offset mismatch");
static_assert(offsetof(GroupTransformAnimationData, TriggerType) == 0x30, "GroupTransformAnimationData.TriggerType offset mismatch");
static_assert(offsetof(GroupTransformAnimationData, LoopRange) == 0x34, "GroupTransformAnimationData.LoopRange offset mismatch");
static_assert(offsetof(GroupTransformAnimationData, AudioEventName) == 0x40, "GroupTransformAnimationData.AudioEventName offset mismatch");
static_assert(offsetof(GroupTransformAnimationData, LoopBreakAudioEventName) == 0x48, "GroupTransformAnimationData.LoopBreakAudioEventName offset mismatch");
UNITYSDK_DIAG_POP
