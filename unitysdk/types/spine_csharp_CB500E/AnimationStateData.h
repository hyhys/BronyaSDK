#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_ANIMATIONSTATEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E45AE0)
#define SPINE_ANIMATIONSTATEDATA_GET_SKELETONDATA_OFFSET UNITYSDK_OFFSET(0x20E45AB0)
#define SPINE_ANIMATIONSTATEDATA_GET_DEFAULTMIX_OFFSET UNITYSDK_OFFSET(0x20E45AC0)
#define SPINE_ANIMATIONSTATEDATA_SET_DEFAULTMIX_OFFSET UNITYSDK_OFFSET(0x20E45AD0)
#define SPINE_ANIMATIONSTATEDATA_SETMIX_OFFSET UNITYSDK_OFFSET(0x20E45BF0)
#define SPINE_ANIMATIONSTATEDATA_SETMIX_OFFSET_2 UNITYSDK_OFFSET(0x20E45D90)
#define SPINE_ANIMATIONSTATEDATA_GETMIX_OFFSET UNITYSDK_OFFSET(0x20E44BA0)

namespace Spine {
namespace offsets {
struct AnimationStateData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41226u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonData = 0x10u;
    static constexpr ::std::size_t kField_animationToMixTime = 0x18u;
    static constexpr ::std::size_t kField_defaultMix = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E45AE0u;
    static constexpr ::std::uintptr_t kRva_get_SkeletonData = 0x20E45AB0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultMix = 0x20E45AC0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultMix = 0x20E45AD0u;
    static constexpr ::std::uintptr_t kRva_SetMix = 0x20E45BF0u;
    static constexpr ::std::uintptr_t kRva_SetMix_2 = 0x20E45D90u;
    static constexpr ::std::uintptr_t kRva_GetMix = 0x20E44BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationStateData_TypeDefinitionIndex = 41226u;
#pragma pack(push, 1)
class AnimationStateData : public ::Il2CppObject {
public:
    using AnimationPair = ::Spine::AnimationStateData__AnimationPair;
    using AnimationPairComparer = ::Spine::AnimationStateData__AnimationPairComparer;
    ::Spine::SkeletonData* skeletonData; // 0x10
    ::Il2CppDictionary<::Spine::AnimationStateData__AnimationPair, ::System::Single>* animationToMixTime; // 0x18
    ::System::Single defaultMix; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E45AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::SkeletonData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkeletonData = ::Spine::SkeletonData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonData { static constexpr ::std::uintptr_t rva = 0x20E45AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkeletonData"; using Fn = Fn_get_SkeletonData; };
    ::Spine::SkeletonData* get_SkeletonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_GET_SKELETONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SkeletonData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_GET_SKELETONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultMix = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultMix { static constexpr ::std::uintptr_t rva = 0x20E45AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultMix"; using Fn = Fn_get_DefaultMix; };
    ::System::Single get_DefaultMix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_GET_DEFAULTMIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_GET_DEFAULTMIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultMix = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DefaultMix { static constexpr ::std::uintptr_t rva = 0x20E45AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultMix"; using Fn = Fn_set_DefaultMix; };
    ::System::Void set_DefaultMix(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_SET_DEFAULTMIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_SET_DEFAULTMIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMix = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMix { static constexpr ::std::uintptr_t rva = 0x20E45BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMix"; using Fn = Fn_SetMix; };
    ::System::Void SetMix(::System::String* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_SETMIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_SETMIX_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMix_2 = ::System::Void (*)(void*, ::Spine::Animation*, ::Spine::Animation*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMix_2 { static constexpr ::std::uintptr_t rva = 0x20E45D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMix"; using Fn = Fn_SetMix_2; };
    ::System::Void SetMix_2(::Spine::Animation* a1, ::Spine::Animation* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_SETMIX_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Animation*, ::Spine::Animation*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_SETMIX_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMix = ::System::Single (*)(void*, ::Spine::Animation*, ::Spine::Animation*, const ::MethodInfo*);
    struct Hook_GetMix { static constexpr ::std::uintptr_t rva = 0x20E44BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMix"; using Fn = Fn_GetMix; };
    ::System::Single GetMix(::Spine::Animation* a1, ::Spine::Animation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_GETMIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Spine::Animation*, ::Spine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_GETMIX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationStateData) == 0x28, "AnimationStateData size mismatch");
static_assert(offsetof(AnimationStateData, skeletonData) == 0x10, "AnimationStateData.skeletonData offset mismatch");
static_assert(offsetof(AnimationStateData, animationToMixTime) == 0x18, "AnimationStateData.animationToMixTime offset mismatch");
static_assert(offsetof(AnimationStateData, defaultMix) == 0x20, "AnimationStateData.defaultMix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
