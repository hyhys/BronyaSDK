#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_GENERATEUNIQUEACTORNAME_OFFSET UNITYSDK_OFFSET(0x21540B40)
#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_SAVEASSETINTOOBJECT_OFFSET UNITYSDK_OFFSET(0x21535470)
#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_CREATEANIMATIONCLIPFORTRACK_OFFSET UNITYSDK_OFFSET(0x21525580)
#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_VALIDATEPARENTTRACK_OFFSET UNITYSDK_OFFSET(0x21540800)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineCreateUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40468u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GenerateUniqueActorName = 0x21540B40u;
    static constexpr ::std::uintptr_t kRva_SaveAssetIntoObject = 0x21535470u;
    static constexpr ::std::uintptr_t kRva_CreateAnimationClipForTrack = 0x21525580u;
    static constexpr ::std::uintptr_t kRva_ValidateParentTrack = 0x21540800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineCreateUtilities_TypeDefinitionIndex = 40468u;
#pragma pack(push, 1)
class TimelineCreateUtilities : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::UnityEngine::Timeline::TimelineCreateUtilities__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass0_1 = ::UnityEngine::Timeline::TimelineCreateUtilities__u_u_c_u_DisplayClass0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GenerateUniqueActorName = ::System::String* (*)(::Il2CppList<::UnityEngine::ScriptableObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_GenerateUniqueActorName { static constexpr ::std::uintptr_t rva = 0x21540B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateUniqueActorName"; using Fn = Fn_GenerateUniqueActorName; };
    static ::System::String* GenerateUniqueActorName(::Il2CppList<::UnityEngine::ScriptableObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_GENERATEUNIQUEACTORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppList<::UnityEngine::ScriptableObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_GENERATEUNIQUEACTORNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SaveAssetIntoObject = ::System::Void (*)(::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_SaveAssetIntoObject { static constexpr ::std::uintptr_t rva = 0x21535470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveAssetIntoObject"; using Fn = Fn_SaveAssetIntoObject; };
    static ::System::Void SaveAssetIntoObject(::UnityEngine::Object* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_SAVEASSETINTOOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_SAVEASSETINTOOBJECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAnimationClipForTrack = ::UnityEngine::AnimationClip* (*)(::System::String*, ::UnityEngine::Timeline::TrackAsset*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateAnimationClipForTrack { static constexpr ::std::uintptr_t rva = 0x21525580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAnimationClipForTrack"; using Fn = Fn_CreateAnimationClipForTrack; };
    static ::UnityEngine::AnimationClip* CreateAnimationClipForTrack(::System::String* a1, ::UnityEngine::Timeline::TrackAsset* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_CREATEANIMATIONCLIPFORTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(::System::String*, ::UnityEngine::Timeline::TrackAsset*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_CREATEANIMATIONCLIPFORTRACK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ValidateParentTrack = ::System::Boolean (*)(::UnityEngine::Timeline::TrackAsset*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ValidateParentTrack { static constexpr ::std::uintptr_t rva = 0x21540800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateParentTrack"; using Fn = Fn_ValidateParentTrack; };
    static ::System::Boolean ValidateParentTrack(::UnityEngine::Timeline::TrackAsset* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_VALIDATEPARENTTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::TrackAsset*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_VALIDATEPARENTTRACK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineCreateUtilities) == 0x10, "TimelineCreateUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
