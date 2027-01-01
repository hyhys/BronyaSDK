#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_TRACKASSETEXTENSIONS_GETGROUP_OFFSET UNITYSDK_OFFSET(0x21546520)
#define UNITYENGINE_TIMELINE_TRACKASSETEXTENSIONS_SETGROUP_OFFSET UNITYSDK_OFFSET(0x21550190)

namespace UnityEngine::Timeline {
namespace offsets {
struct TrackAssetExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40425u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetGroup = 0x21546520u;
    static constexpr ::std::uintptr_t kRva_SetGroup = 0x21550190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackAssetExtensions_TypeDefinitionIndex = 40425u;
#pragma pack(push, 1)
class TrackAssetExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetGroup = ::UnityEngine::Timeline::GroupTrack* (*)(::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*);
    struct Hook_GetGroup { static constexpr ::std::uintptr_t rva = 0x21546520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroup"; using Fn = Fn_GetGroup; };
    static ::UnityEngine::Timeline::GroupTrack* GetGroup(::UnityEngine::Timeline::TrackAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSETEXTENSIONS_GETGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::GroupTrack* (*)(::UnityEngine::Timeline::TrackAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSETEXTENSIONS_GETGROUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGroup = ::System::Void (*)(::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Timeline::GroupTrack*, const ::MethodInfo*);
    struct Hook_SetGroup { static constexpr ::std::uintptr_t rva = 0x21550190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGroup"; using Fn = Fn_SetGroup; };
    static ::System::Void SetGroup(::UnityEngine::Timeline::TrackAsset* a1, ::UnityEngine::Timeline::GroupTrack* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSETEXTENSIONS_SETGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Timeline::GroupTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSETEXTENSIONS_SETGROUP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackAssetExtensions) == 0x10, "TrackAssetExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
