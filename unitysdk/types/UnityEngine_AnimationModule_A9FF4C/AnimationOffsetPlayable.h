#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x3F07920)
#define UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21560820)
#define UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CREATE_OFFSET UNITYSDK_OFFSET(0x215602F0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CREATEHANDLE_OFFSET UNITYSDK_OFFSET(0x21560470)
#define UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_GETHANDLE_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x21560730)
#define UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F07A00)
#define UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CREATEHANDLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x215606D0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CREATEHANDLEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21560810)

namespace UnityEngine::Animations {
namespace offsets {
struct AnimationOffsetPlayable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5771u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle = 0x0u;
    static constexpr ::std::uint32_t kStatic_m_NullPlayable = 0x75A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F07920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21560820u;
    static constexpr ::std::uintptr_t kRva_Create = 0x215602F0u;
    static constexpr ::std::uintptr_t kRva_CreateHandle = 0x21560470u;
    static constexpr ::std::uintptr_t kRva_GetHandle = 0xEF1E0u;
    static constexpr int kSlot_GetHandle = 4;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x21560730u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F07A00u;
    static constexpr int kSlot_Equals = 5;
    static constexpr ::std::uintptr_t kRva_CreateHandleInternal = 0x215606D0u;
    static constexpr ::std::uintptr_t kRva_CreateHandleInternal_Injected = 0x21560810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationOffsetPlayable_TypeDefinitionIndex = 5771u;
#pragma pack(push, 1)
struct AnimationOffsetPlayable {
    ::UnityEngine::Playables::PlayableHandle m_Handle; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Animations::AnimationOffsetPlayable* StaticGet_m_NullPlayable() noexcept {
        return reinterpret_cast<::UnityEngine::Animations::AnimationOffsetPlayable*>(::Il2CppClass::GetStaticFieldFromIndex(AnimationOffsetPlayable_TypeDefinitionIndex, 0x75A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableHandle, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F07920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Playables::PlayableHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21560820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::UnityEngine::Animations::AnimationOffsetPlayable (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x215602F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::Animations::AnimationOffsetPlayable Create(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animations::AnimationOffsetPlayable (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateHandle = ::UnityEngine::Playables::PlayableHandle (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateHandle { static constexpr ::std::uintptr_t rva = 0x21560470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHandle"; using Fn = Fn_CreateHandle; };
    static ::UnityEngine::Playables::PlayableHandle CreateHandle(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CREATEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableHandle (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CREATEHANDLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetHandle = ::UnityEngine::Playables::PlayableHandle (*)(void*, const ::MethodInfo*);
    struct Hook_GetHandle { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetHandle"; using Fn = Fn_GetHandle; };
    ::UnityEngine::Playables::PlayableHandle GetHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_GETHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_GETHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Playables::PlayableHandle CallVirtual_GetHandle() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Playables::PlayableHandle>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_op_Implicit = ::UnityEngine::Playables::Playable (*)(::UnityEngine::Animations::AnimationOffsetPlayable, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x21560730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::Playables::Playable op_Implicit(::UnityEngine::Animations::AnimationOffsetPlayable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::Playable (*)(::UnityEngine::Animations::AnimationOffsetPlayable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Animations::AnimationOffsetPlayable, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F07A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Animations::AnimationOffsetPlayable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animations::AnimationOffsetPlayable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Animations::AnimationOffsetPlayable a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CreateHandleInternal = ::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_CreateHandleInternal { static constexpr ::std::uintptr_t rva = 0x215606D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHandleInternal"; using Fn = Fn_CreateHandleInternal; };
    static ::System::Boolean CreateHandleInternal(::UnityEngine::Playables::PlayableGraph a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Playables::PlayableHandle* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CREATEHANDLEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CREATEHANDLEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateHandleInternal_Injected = ::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_CreateHandleInternal_Injected { static constexpr ::std::uintptr_t rva = 0x21560810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHandleInternal_Injected"; using Fn = Fn_CreateHandleInternal_Injected; };
    static ::System::Boolean CreateHandleInternal_Injected(::UnityEngine::Playables::PlayableGraph* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, ::UnityEngine::Playables::PlayableHandle* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CREATEHANDLEINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONS_ANIMATIONOFFSETPLAYABLE_CREATEHANDLEINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationOffsetPlayable) == 0x10, "AnimationOffsetPlayable size mismatch");
static_assert(offsetof(AnimationOffsetPlayable, m_Handle) == 0x0, "AnimationOffsetPlayable.m_Handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Animations
