#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableHandle.h"

#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F07620)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2155F770)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CREATE_OFFSET UNITYSDK_OFFSET(0x2155F000)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CREATEHANDLE_OFFSET UNITYSDK_OFFSET(0x2155F130)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_GETHANDLE_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2155F390)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x2155F3A0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x318EBF0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_SETLAYERADDITIVE_OFFSET UNITYSDK_OFFSET(0x3F07700)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_SETLAYERMASKFROMAVATARMASK_OFFSET UNITYSDK_OFFSET(0x3F07710)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CREATEHANDLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x2155F340)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_SETLAYERADDITIVEINTERNAL_OFFSET UNITYSDK_OFFSET(0x2155F5F0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_SETLAYERMASKFROMAVATARMASKINTERNAL_OFFSET UNITYSDK_OFFSET(0x2155F750)
#define UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CREATEHANDLEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x2155F760)

namespace UnityEngine::Animations {
namespace offsets {
struct AnimationLayerMixerPlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5768u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle = 0x0u;
    static constexpr ::std::uint32_t kStatic_m_NullPlayable = 0x7560u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F07620u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2155F770u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2155F000u;
    static constexpr ::std::uintptr_t kRva_CreateHandle = 0x2155F130u;
    static constexpr ::std::uintptr_t kRva_GetHandle = 0xEF1E0u;
    static constexpr int kSlot_GetHandle = 4;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2155F390u;
    static constexpr ::std::uintptr_t kRva_op_Explicit = 0x2155F3A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x318EBF0u;
    static constexpr int kSlot_Equals = 5;
    static constexpr ::std::uintptr_t kRva_SetLayerAdditive = 0x3F07700u;
    static constexpr ::std::uintptr_t kRva_SetLayerMaskFromAvatarMask = 0x3F07710u;
    static constexpr ::std::uintptr_t kRva_CreateHandleInternal = 0x2155F340u;
    static constexpr ::std::uintptr_t kRva_SetLayerAdditiveInternal = 0x2155F5F0u;
    static constexpr ::std::uintptr_t kRva_SetLayerMaskFromAvatarMaskInternal = 0x2155F750u;
    static constexpr ::std::uintptr_t kRva_CreateHandleInternal_Injected = 0x2155F760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationLayerMixerPlayable_TypeDefinitionIndex = 5768u;
#pragma pack(push, 1)
struct AnimationLayerMixerPlayable {
    ::UnityEngine::Playables::PlayableHandle m_Handle; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Animations::AnimationLayerMixerPlayable* StaticGet_m_NullPlayable() noexcept {
        return reinterpret_cast<::UnityEngine::Animations::AnimationLayerMixerPlayable*>(::Il2CppClass::GetStaticFieldFromIndex(AnimationLayerMixerPlayable_TypeDefinitionIndex, 0x7560u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableHandle, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F07620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Playables::PlayableHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2155F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::UnityEngine::Animations::AnimationLayerMixerPlayable (*)(::UnityEngine::Playables::PlayableGraph, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2155F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::Animations::AnimationLayerMixerPlayable Create(::UnityEngine::Playables::PlayableGraph a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animations::AnimationLayerMixerPlayable (*)(::UnityEngine::Playables::PlayableGraph, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateHandle = ::UnityEngine::Playables::PlayableHandle (*)(::UnityEngine::Playables::PlayableGraph, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateHandle { static constexpr ::std::uintptr_t rva = 0x2155F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHandle"; using Fn = Fn_CreateHandle; };
    static ::UnityEngine::Playables::PlayableHandle CreateHandle(::UnityEngine::Playables::PlayableGraph a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CREATEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableHandle (*)(::UnityEngine::Playables::PlayableGraph, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CREATEHANDLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHandle = ::UnityEngine::Playables::PlayableHandle (*)(void*, const ::MethodInfo*);
    struct Hook_GetHandle { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetHandle"; using Fn = Fn_GetHandle; };
    ::UnityEngine::Playables::PlayableHandle GetHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_GETHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_GETHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Playables::PlayableHandle CallVirtual_GetHandle() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::PlayableHandle>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_op_Implicit = ::UnityEngine::Playables::Playable (*)(::UnityEngine::Animations::AnimationLayerMixerPlayable, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2155F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::Playables::Playable op_Implicit(::UnityEngine::Animations::AnimationLayerMixerPlayable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(::UnityEngine::Animations::AnimationLayerMixerPlayable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Explicit = ::UnityEngine::Animations::AnimationLayerMixerPlayable (*)(::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_op_Explicit { static constexpr ::std::uintptr_t rva = 0x2155F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Explicit"; using Fn = Fn_op_Explicit; };
    static ::UnityEngine::Animations::AnimationLayerMixerPlayable op_Explicit(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_OP_EXPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animations::AnimationLayerMixerPlayable (*)(::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_OP_EXPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Animations::AnimationLayerMixerPlayable, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x318EBF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Animations::AnimationLayerMixerPlayable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animations::AnimationLayerMixerPlayable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Animations::AnimationLayerMixerPlayable a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetLayerAdditive = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLayerAdditive { static constexpr ::std::uintptr_t rva = 0x3F07700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerAdditive"; using Fn = Fn_SetLayerAdditive; };
    ::System::Void SetLayerAdditive(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_SETLAYERADDITIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_SETLAYERADDITIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLayerMaskFromAvatarMask = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::AvatarMask*, const ::MethodInfo*);
    struct Hook_SetLayerMaskFromAvatarMask { static constexpr ::std::uintptr_t rva = 0x3F07710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerMaskFromAvatarMask"; using Fn = Fn_SetLayerMaskFromAvatarMask; };
    ::System::Void SetLayerMaskFromAvatarMask(::System::UInt32 a1, ::UnityEngine::AvatarMask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_SETLAYERMASKFROMAVATARMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::AvatarMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_SETLAYERMASKFROMAVATARMASK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateHandleInternal = ::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_CreateHandleInternal { static constexpr ::std::uintptr_t rva = 0x2155F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHandleInternal"; using Fn = Fn_CreateHandleInternal; };
    static ::System::Boolean CreateHandleInternal(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Playables::PlayableHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CREATEHANDLEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CREATEHANDLEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLayerAdditiveInternal = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLayerAdditiveInternal { static constexpr ::std::uintptr_t rva = 0x2155F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerAdditiveInternal"; using Fn = Fn_SetLayerAdditiveInternal; };
    static ::System::Void SetLayerAdditiveInternal(::UnityEngine::Playables::PlayableHandle* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_SETLAYERADDITIVEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_SETLAYERADDITIVEINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetLayerMaskFromAvatarMaskInternal = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::UInt32, ::UnityEngine::AvatarMask*, const ::MethodInfo*);
    struct Hook_SetLayerMaskFromAvatarMaskInternal { static constexpr ::std::uintptr_t rva = 0x2155F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerMaskFromAvatarMaskInternal"; using Fn = Fn_SetLayerMaskFromAvatarMaskInternal; };
    static ::System::Void SetLayerMaskFromAvatarMaskInternal(::UnityEngine::Playables::PlayableHandle* a1, ::System::UInt32 a2, ::UnityEngine::AvatarMask* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_SETLAYERMASKFROMAVATARMASKINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::UInt32, ::UnityEngine::AvatarMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_SETLAYERMASKFROMAVATARMASKINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateHandleInternal_Injected = ::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_CreateHandleInternal_Injected { static constexpr ::std::uintptr_t rva = 0x2155F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHandleInternal_Injected"; using Fn = Fn_CreateHandleInternal_Injected; };
    static ::System::Boolean CreateHandleInternal_Injected(::UnityEngine::Playables::PlayableGraph* a1, ::UnityEngine::Playables::PlayableHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CREATEHANDLEINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONLAYERMIXERPLAYABLE_CREATEHANDLEINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationLayerMixerPlayable) == 0x10, "AnimationLayerMixerPlayable size mismatch");
static_assert(offsetof(AnimationLayerMixerPlayable, m_Handle) == 0x0, "AnimationLayerMixerPlayable.m_Handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Animations
