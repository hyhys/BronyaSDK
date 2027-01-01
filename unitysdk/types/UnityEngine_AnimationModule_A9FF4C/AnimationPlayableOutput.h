#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableOutput.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableOutputHandle.h"

#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_CTOR_OFFSET UNITYSDK_OFFSET(0x3F07A20)
#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_CREATE_OFFSET UNITYSDK_OFFSET(0x21560A30)
#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_GET_NULL_OFFSET UNITYSDK_OFFSET(0x21560BA0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_GETHANDLE_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x21560B70)
#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x21560DA0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_GETTARGET_OFFSET UNITYSDK_OFFSET(0x3F07B00)
#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_SETTARGET_OFFSET UNITYSDK_OFFSET(0x3F07B10)
#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_INTERNALGETTARGET_OFFSET UNITYSDK_OFFSET(0x21560E90)
#define UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_INTERNALSETTARGET_OFFSET UNITYSDK_OFFSET(0x21560EA0)

namespace UnityEngine::Animations {
namespace offsets {
struct AnimationPlayableOutput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5774u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F07A20u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21560A30u;
    static constexpr ::std::uintptr_t kRva_get_Null = 0x21560BA0u;
    static constexpr ::std::uintptr_t kRva_GetHandle = 0xEF1E0u;
    static constexpr int kSlot_GetHandle = 4;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x21560B70u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x21560DA0u;
    static constexpr ::std::uintptr_t kRva_GetTarget = 0x3F07B00u;
    static constexpr ::std::uintptr_t kRva_SetTarget = 0x3F07B10u;
    static constexpr ::std::uintptr_t kRva_InternalGetTarget = 0x21560E90u;
    static constexpr ::std::uintptr_t kRva_InternalSetTarget = 0x21560EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationPlayableOutput_TypeDefinitionIndex = 5774u;
#pragma pack(push, 1)
struct AnimationPlayableOutput {
    ::UnityEngine::Playables::PlayableOutputHandle m_Handle; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableOutputHandle, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F07A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Playables::PlayableOutputHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableOutputHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::UnityEngine::Animations::AnimationPlayableOutput (*)(::UnityEngine::Playables::PlayableGraph, ::System::String*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21560A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::Animations::AnimationPlayableOutput Create(::UnityEngine::Playables::PlayableGraph a1, ::System::String* a2, ::UnityEngine::Animator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animations::AnimationPlayableOutput (*)(::UnityEngine::Playables::PlayableGraph, ::System::String*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Null = ::UnityEngine::Animations::AnimationPlayableOutput (*)(const ::MethodInfo*);
    struct Hook_get_Null { static constexpr ::std::uintptr_t rva = 0x21560BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Null"; using Fn = Fn_get_Null; };
    static ::UnityEngine::Animations::AnimationPlayableOutput get_Null(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_GET_NULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animations::AnimationPlayableOutput (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_GET_NULL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHandle = ::UnityEngine::Playables::PlayableOutputHandle (*)(void*, const ::MethodInfo*);
    struct Hook_GetHandle { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetHandle"; using Fn = Fn_GetHandle; };
    ::UnityEngine::Playables::PlayableOutputHandle GetHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_GETHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableOutputHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_GETHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Playables::PlayableOutputHandle CallVirtual_GetHandle() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::PlayableOutputHandle>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_op_Implicit = ::UnityEngine::Playables::PlayableOutput (*)(::UnityEngine::Animations::AnimationPlayableOutput, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x21560B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::Playables::PlayableOutput op_Implicit(::UnityEngine::Animations::AnimationPlayableOutput a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableOutput (*)(::UnityEngine::Animations::AnimationPlayableOutput, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit = ::UnityEngine::Animations::AnimationPlayableOutput (*)(::UnityEngine::Playables::PlayableOutput, const ::MethodInfo*);
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x21560DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit; };
    static ::UnityEngine::Animations::AnimationPlayableOutput op_Explicit(::UnityEngine::Playables::PlayableOutput a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animations::AnimationPlayableOutput (*)(::UnityEngine::Playables::PlayableOutput, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTarget = ::UnityEngine::Animator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTarget { static constexpr ::std::uintptr_t rva = 0x3F07B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTarget"; using Fn = Fn_GetTarget; };
    ::UnityEngine::Animator* GetTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_GETTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_GETTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTarget = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_SetTarget { static constexpr ::std::uintptr_t rva = 0x3F07B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTarget"; using Fn = Fn_SetTarget; };
    ::System::Void SetTarget(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_SETTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_SETTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalGetTarget = ::UnityEngine::Animator* (*)(::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*);
    struct Hook_InternalGetTarget { static constexpr ::std::uintptr_t rva = 0x21560E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetTarget"; using Fn = Fn_InternalGetTarget; };
    static ::UnityEngine::Animator* InternalGetTarget(::UnityEngine::Playables::PlayableOutputHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_INTERNALGETTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_INTERNALGETTARGET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalSetTarget = ::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_InternalSetTarget { static constexpr ::std::uintptr_t rva = 0x21560EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSetTarget"; using Fn = Fn_InternalSetTarget; };
    static ::System::Void InternalSetTarget(::UnityEngine::Playables::PlayableOutputHandle* a1, ::UnityEngine::Animator* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_INTERNALSETTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableOutputHandle*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONPLAYABLEOUTPUT_INTERNALSETTARGET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationPlayableOutput) == 0x10, "AnimationPlayableOutput size mismatch");
static_assert(offsetof(AnimationPlayableOutput, m_Handle) == 0x0, "AnimationPlayableOutput.m_Handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Animations
