#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ANIMATORCLIPINFO_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x3F082F0)
#define UNITYENGINE_ANIMATORCLIPINFO_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x1D10)
#define UNITYENGINE_ANIMATORCLIPINFO_INSTANCEIDTOANIMATIONCLIPPPTR_OFFSET UNITYSDK_OFFSET(0x21567CD0)

namespace UnityEngine {
namespace offsets {
struct AnimatorClipInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5724u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ClipInstanceID = 0x0u;
    static constexpr ::std::size_t kField_m_Weight = 0x4u;
    static constexpr ::std::uintptr_t kRva_get_clip = 0x3F082F0u;
    static constexpr ::std::uintptr_t kRva_get_weight = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_InstanceIDToAnimationClipPPtr = 0x21567CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorClipInfo_TypeDefinitionIndex = 5724u;
#pragma pack(push, 1)
struct AnimatorClipInfo {
    ::System::Int32 m_ClipInstanceID; // 0x0
    ::System::Single m_Weight; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_clip = ::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_clip { static constexpr ::std::uintptr_t rva = 0x3F082F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clip"; using Fn = Fn_get_clip; };
    ::UnityEngine::AnimationClip* get_clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCLIPINFO_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCLIPINFO_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_weight { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_weight"; using Fn = Fn_get_weight; };
    ::System::Single get_weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCLIPINFO_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCLIPINFO_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InstanceIDToAnimationClipPPtr = ::UnityEngine::AnimationClip* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InstanceIDToAnimationClipPPtr { static constexpr ::std::uintptr_t rva = 0x21567CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstanceIDToAnimationClipPPtr"; using Fn = Fn_InstanceIDToAnimationClipPPtr; };
    static ::UnityEngine::AnimationClip* InstanceIDToAnimationClipPPtr(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATORCLIPINFO_INSTANCEIDTOANIMATIONCLIPPPTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATORCLIPINFO_INSTANCEIDTOANIMATIONCLIPPPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorClipInfo) == 0x8, "AnimatorClipInfo size mismatch");
static_assert(offsetof(AnimatorClipInfo, m_ClipInstanceID) == 0x0, "AnimatorClipInfo.m_ClipInstanceID offset mismatch");
static_assert(offsetof(AnimatorClipInfo, m_Weight) == 0x4, "AnimatorClipInfo.m_Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
