#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/tr/TrackedReference.h"

#define UNITYENGINE_ANIMATIONSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x2155EB90)
#define UNITYENGINE_ANIMATIONSTATE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x2155EA10)
#define UNITYENGINE_ANIMATIONSTATE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x2155EA20)
#define UNITYENGINE_ANIMATIONSTATE_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x2155EA30)
#define UNITYENGINE_ANIMATIONSTATE_SET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x2155EA40)
#define UNITYENGINE_ANIMATIONSTATE_GET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0x2155EA50)
#define UNITYENGINE_ANIMATIONSTATE_SET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0x2155EA60)
#define UNITYENGINE_ANIMATIONSTATE_GET_TIME_OFFSET UNITYSDK_OFFSET(0x2155EA70)
#define UNITYENGINE_ANIMATIONSTATE_SET_TIME_OFFSET UNITYSDK_OFFSET(0x2155EA80)
#define UNITYENGINE_ANIMATIONSTATE_GET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x2155EA90)
#define UNITYENGINE_ANIMATIONSTATE_SET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x2155EAA0)
#define UNITYENGINE_ANIMATIONSTATE_GET_SPEED_OFFSET UNITYSDK_OFFSET(0x2155EAB0)
#define UNITYENGINE_ANIMATIONSTATE_SET_SPEED_OFFSET UNITYSDK_OFFSET(0x2155EAC0)
#define UNITYENGINE_ANIMATIONSTATE_GET_NORMALIZEDSPEED_OFFSET UNITYSDK_OFFSET(0x2155EAD0)
#define UNITYENGINE_ANIMATIONSTATE_SET_NORMALIZEDSPEED_OFFSET UNITYSDK_OFFSET(0x2155EAE0)
#define UNITYENGINE_ANIMATIONSTATE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x2155EAF0)
#define UNITYENGINE_ANIMATIONSTATE_GET_LAYER_OFFSET UNITYSDK_OFFSET(0x2155EB00)
#define UNITYENGINE_ANIMATIONSTATE_SET_LAYER_OFFSET UNITYSDK_OFFSET(0x2155EB10)
#define UNITYENGINE_ANIMATIONSTATE_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x2155E0E0)
#define UNITYENGINE_ANIMATIONSTATE_ADDMIXINGTRANSFORM_OFFSET UNITYSDK_OFFSET(0x2155EB20)
#define UNITYENGINE_ANIMATIONSTATE_ADDMIXINGTRANSFORM_OFFSET_2 UNITYSDK_OFFSET(0x2155EB30)
#define UNITYENGINE_ANIMATIONSTATE_REMOVEMIXINGTRANSFORM_OFFSET UNITYSDK_OFFSET(0x2155EB40)
#define UNITYENGINE_ANIMATIONSTATE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2155EB50)
#define UNITYENGINE_ANIMATIONSTATE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x2155EB60)
#define UNITYENGINE_ANIMATIONSTATE_GET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0x2155EB70)
#define UNITYENGINE_ANIMATIONSTATE_SET_BLENDMODE_OFFSET UNITYSDK_OFFSET(0x2155EB80)

namespace UnityEngine {
namespace offsets {
struct AnimationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5762u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2155EB90u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x2155EA10u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x2155EA20u;
    static constexpr ::std::uintptr_t kRva_get_weight = 0x2155EA30u;
    static constexpr ::std::uintptr_t kRva_set_weight = 0x2155EA40u;
    static constexpr ::std::uintptr_t kRva_get_wrapMode = 0x2155EA50u;
    static constexpr ::std::uintptr_t kRva_set_wrapMode = 0x2155EA60u;
    static constexpr ::std::uintptr_t kRva_get_time = 0x2155EA70u;
    static constexpr ::std::uintptr_t kRva_set_time = 0x2155EA80u;
    static constexpr ::std::uintptr_t kRva_get_normalizedTime = 0x2155EA90u;
    static constexpr ::std::uintptr_t kRva_set_normalizedTime = 0x2155EAA0u;
    static constexpr ::std::uintptr_t kRva_get_speed = 0x2155EAB0u;
    static constexpr ::std::uintptr_t kRva_set_speed = 0x2155EAC0u;
    static constexpr ::std::uintptr_t kRva_get_normalizedSpeed = 0x2155EAD0u;
    static constexpr ::std::uintptr_t kRva_set_normalizedSpeed = 0x2155EAE0u;
    static constexpr ::std::uintptr_t kRva_get_length = 0x2155EAF0u;
    static constexpr ::std::uintptr_t kRva_get_layer = 0x2155EB00u;
    static constexpr ::std::uintptr_t kRva_set_layer = 0x2155EB10u;
    static constexpr ::std::uintptr_t kRva_get_clip = 0x2155E0E0u;
    static constexpr ::std::uintptr_t kRva_AddMixingTransform = 0x2155EB20u;
    static constexpr ::std::uintptr_t kRva_AddMixingTransform_2 = 0x2155EB30u;
    static constexpr ::std::uintptr_t kRva_RemoveMixingTransform = 0x2155EB40u;
    static constexpr ::std::uintptr_t kRva_get_name = 0x2155EB50u;
    static constexpr ::std::uintptr_t kRva_set_name = 0x2155EB60u;
    static constexpr ::std::uintptr_t kRva_get_blendMode = 0x2155EB70u;
    static constexpr ::std::uintptr_t kRva_set_blendMode = 0x2155EB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationState_TypeDefinitionIndex = 5762u;
#pragma pack(push, 1)
class AnimationState : public ::UnityEngine::TrackedReference {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2155EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x2155EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x2155EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_weight { static constexpr ::std::uintptr_t rva = 0x2155EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_weight"; using Fn = Fn_get_weight; };
    ::System::Single get_weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_weight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_weight { static constexpr ::std::uintptr_t rva = 0x2155EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_weight"; using Fn = Fn_set_weight; };
    ::System::Void set_weight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_SET_WEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_SET_WEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_wrapMode = ::UnityEngine::WrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_wrapMode { static constexpr ::std::uintptr_t rva = 0x2155EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wrapMode"; using Fn = Fn_get_wrapMode; };
    ::UnityEngine::WrapMode get_wrapMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_GET_WRAPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::WrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_GET_WRAPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_wrapMode = ::System::Void (*)(void*, ::UnityEngine::WrapMode, const ::MethodInfo*);
    struct Hook_set_wrapMode { static constexpr ::std::uintptr_t rva = 0x2155EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_wrapMode"; using Fn = Fn_set_wrapMode; };
    ::System::Void set_wrapMode(::UnityEngine::WrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_SET_WRAPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::WrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_SET_WRAPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_time = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_time { static constexpr ::std::uintptr_t rva = 0x2155EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_time"; using Fn = Fn_get_time; };
    ::System::Single get_time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_time = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_time { static constexpr ::std::uintptr_t rva = 0x2155EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_time"; using Fn = Fn_set_time; };
    ::System::Void set_time(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_SET_TIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_SET_TIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_normalizedTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalizedTime { static constexpr ::std::uintptr_t rva = 0x2155EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalizedTime"; using Fn = Fn_get_normalizedTime; };
    ::System::Single get_normalizedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_GET_NORMALIZEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_GET_NORMALIZEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normalizedTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_normalizedTime { static constexpr ::std::uintptr_t rva = 0x2155EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normalizedTime"; using Fn = Fn_set_normalizedTime; };
    ::System::Void set_normalizedTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_SET_NORMALIZEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_SET_NORMALIZEDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_speed { static constexpr ::std::uintptr_t rva = 0x2155EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_speed"; using Fn = Fn_get_speed; };
    ::System::Single get_speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_speed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_speed { static constexpr ::std::uintptr_t rva = 0x2155EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_speed"; using Fn = Fn_set_speed; };
    ::System::Void set_speed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_SET_SPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_SET_SPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_normalizedSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalizedSpeed { static constexpr ::std::uintptr_t rva = 0x2155EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalizedSpeed"; using Fn = Fn_get_normalizedSpeed; };
    ::System::Single get_normalizedSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_GET_NORMALIZEDSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_GET_NORMALIZEDSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normalizedSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_normalizedSpeed { static constexpr ::std::uintptr_t rva = 0x2155EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normalizedSpeed"; using Fn = Fn_set_normalizedSpeed; };
    ::System::Void set_normalizedSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_SET_NORMALIZEDSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_SET_NORMALIZEDSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_length = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_length { static constexpr ::std::uintptr_t rva = 0x2155EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_length"; using Fn = Fn_get_length; };
    ::System::Single get_length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_layer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layer { static constexpr ::std::uintptr_t rva = 0x2155EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layer"; using Fn = Fn_get_layer; };
    ::System::Int32 get_layer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_GET_LAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_GET_LAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_layer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_layer { static constexpr ::std::uintptr_t rva = 0x2155EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_layer"; using Fn = Fn_set_layer; };
    ::System::Void set_layer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_SET_LAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_SET_LAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clip = ::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*);
    struct Hook_get_clip { static constexpr ::std::uintptr_t rva = 0x2155E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clip"; using Fn = Fn_get_clip; };
    ::UnityEngine::AnimationClip* get_clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddMixingTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddMixingTransform { static constexpr ::std::uintptr_t rva = 0x2155EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMixingTransform"; using Fn = Fn_AddMixingTransform; };
    ::System::Void AddMixingTransform(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_ADDMIXINGTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_ADDMIXINGTRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddMixingTransform_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AddMixingTransform_2 { static constexpr ::std::uintptr_t rva = 0x2155EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMixingTransform"; using Fn = Fn_AddMixingTransform_2; };
    ::System::Void AddMixingTransform_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_ADDMIXINGTRANSFORM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_ADDMIXINGTRANSFORM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveMixingTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_RemoveMixingTransform { static constexpr ::std::uintptr_t rva = 0x2155EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMixingTransform"; using Fn = Fn_RemoveMixingTransform; };
    ::System::Void RemoveMixingTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_REMOVEMIXINGTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_REMOVEMIXINGTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x2155EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_name { static constexpr ::std::uintptr_t rva = 0x2155EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_name"; using Fn = Fn_set_name; };
    ::System::Void set_name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blendMode = ::UnityEngine::AnimationBlendMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_blendMode { static constexpr ::std::uintptr_t rva = 0x2155EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blendMode"; using Fn = Fn_get_blendMode; };
    ::UnityEngine::AnimationBlendMode get_blendMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_GET_BLENDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationBlendMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_GET_BLENDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_blendMode = ::System::Void (*)(void*, ::UnityEngine::AnimationBlendMode, const ::MethodInfo*);
    struct Hook_set_blendMode { static constexpr ::std::uintptr_t rva = 0x2155EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_blendMode"; using Fn = Fn_set_blendMode; };
    ::System::Void set_blendMode(::UnityEngine::AnimationBlendMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANIMATIONSTATE_SET_BLENDMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationBlendMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANIMATIONSTATE_SET_BLENDMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationState) == 0x18, "AnimationState size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
