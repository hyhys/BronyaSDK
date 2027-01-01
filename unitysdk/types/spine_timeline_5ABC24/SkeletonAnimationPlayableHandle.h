#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_timeline_5ABC24/SpinePlayableHandleBase.h"

#define SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E9CFA0)
#define SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_GET_SKELETON_OFFSET UNITYSDK_OFFSET(0x20E9CD10)
#define SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_GET_SKELETONDATA_OFFSET UNITYSDK_OFFSET(0x20E9CDA0)
#define SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_AWAKE_OFFSET UNITYSDK_OFFSET(0x20E9CE40)
#define SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_INITIALIZEREFERENCE_OFFSET UNITYSDK_OFFSET(0x20E9CEF0)

namespace Spine::Unity::Playables {
namespace offsets {
struct SkeletonAnimationPlayableHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47760u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonAnimation = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E9CFA0u;
    static constexpr ::std::uintptr_t kRva_get_Skeleton = 0x20E9CD10u;
    static constexpr int kSlot_get_Skeleton = 5;
    static constexpr ::std::uintptr_t kRva_get_SkeletonData = 0x20E9CDA0u;
    static constexpr int kSlot_get_SkeletonData = 4;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20E9CE40u;
    static constexpr ::std::uintptr_t kRva_InitializeReference = 0x20E9CEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonAnimationPlayableHandle_TypeDefinitionIndex = 47760u;
#pragma pack(push, 1)
class SkeletonAnimationPlayableHandle : public ::Spine::Unity::Playables::SpinePlayableHandleBase {
public:
    ::Spine::Unity::SkeletonAnimation* skeletonAnimation; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E9CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skeleton = ::Spine::Skeleton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skeleton { static constexpr ::std::uintptr_t rva = 0x20E9CD10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Skeleton"; using Fn = Fn_get_Skeleton; };
    ::Spine::Skeleton* get_Skeleton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_GET_SKELETON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skeleton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_GET_SKELETON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Skeleton* CallVirtual_get_Skeleton() {
        return ::unitysdk::invoke_virtual<::Spine::Skeleton*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_SkeletonData = ::Spine::SkeletonData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkeletonData { static constexpr ::std::uintptr_t rva = 0x20E9CDA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkeletonData"; using Fn = Fn_get_SkeletonData; };
    ::Spine::SkeletonData* get_SkeletonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_GET_SKELETONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SkeletonData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_GET_SKELETONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::SkeletonData* CallVirtual_get_SkeletonData() {
        return ::unitysdk::invoke_virtual<::Spine::SkeletonData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20E9CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeReference = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeReference { static constexpr ::std::uintptr_t rva = 0x20E9CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeReference"; using Fn = Fn_InitializeReference; };
    ::System::Void InitializeReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_INITIALIZEREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_PLAYABLES_SKELETONANIMATIONPLAYABLEHANDLE_INITIALIZEREFERENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonAnimationPlayableHandle) == 0x28, "SkeletonAnimationPlayableHandle size mismatch");
static_assert(offsetof(SkeletonAnimationPlayableHandle, skeletonAnimation) == 0x20, "SkeletonAnimationPlayableHandle.skeletonAnimation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity::Playables
