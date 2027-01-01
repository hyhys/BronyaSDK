#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_TRACKASSET_TRANSIENTBUILDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0x2154FAB0)
#define UNITYENGINE_TIMELINE_TRACKASSET_TRANSIENTBUILDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x3F06D10)

namespace UnityEngine::Timeline {
namespace offsets {
struct TrackAsset__TransientBuildData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40387u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trackList = 0x0u;
    static constexpr ::std::size_t kField_clipList = 0x8u;
    static constexpr ::std::size_t kField_markerList = 0x10u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2154FAB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3F06D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackAsset__TransientBuildData_TypeDefinitionIndex = 40387u;
#pragma pack(push, 1)
struct TrackAsset__TransientBuildData {
    ::Il2CppList<::UnityEngine::Timeline::TrackAsset*>* trackList; // 0x0
    ::Il2CppList<::UnityEngine::Timeline::TimelineClip*>* clipList; // 0x8
    ::Il2CppList<::UnityEngine::Timeline::IMarker*>* markerList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::UnityEngine::Timeline::TrackAsset__TransientBuildData (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2154FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::Timeline::TrackAsset__TransientBuildData Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_TRANSIENTBUILDDATA_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TrackAsset__TransientBuildData (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_TRANSIENTBUILDDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3F06D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKASSET_TRANSIENTBUILDDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKASSET_TRANSIENTBUILDDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackAsset__TransientBuildData) == 0x18, "TrackAsset__TransientBuildData size mismatch");
static_assert(offsetof(TrackAsset__TransientBuildData, trackList) == 0x0, "TrackAsset__TransientBuildData.trackList offset mismatch");
static_assert(offsetof(TrackAsset__TransientBuildData, clipList) == 0x8, "TrackAsset__TransientBuildData.clipList offset mismatch");
static_assert(offsetof(TrackAsset__TransientBuildData, markerList) == 0x10, "TrackAsset__TransientBuildData.markerList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
