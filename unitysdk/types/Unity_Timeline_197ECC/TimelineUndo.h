#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_TIMELINEUNDO_PUSHDESTROYUNDO_OFFSET UNITYSDK_OFFSET(0x21534DE0)
#define UNITYENGINE_TIMELINE_TIMELINEUNDO_PUSHUNDO_OFFSET UNITYSDK_OFFSET(0x21548BC0)
#define UNITYENGINE_TIMELINE_TIMELINEUNDO_REGISTERCREATEDOBJECTUNDO_OFFSET UNITYSDK_OFFSET(0x21548BD0)

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineUndo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40471u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PushDestroyUndo = 0x21534DE0u;
    static constexpr ::std::uintptr_t kRva_PushUndo = 0x21548BC0u;
    static constexpr ::std::uintptr_t kRva_RegisterCreatedObjectUndo = 0x21548BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineUndo_TypeDefinitionIndex = 40471u;
#pragma pack(push, 1)
class TimelineUndo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PushDestroyUndo = ::System::Void (*)(::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::Object*, ::UnityEngine::Object*, ::System::String*, const ::MethodInfo*);
    struct Hook_PushDestroyUndo { static constexpr ::std::uintptr_t rva = 0x21534DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushDestroyUndo"; using Fn = Fn_PushDestroyUndo; };
    static ::System::Void PushDestroyUndo(::UnityEngine::Timeline::TimelineAsset* a1, ::UnityEngine::Object* a2, ::UnityEngine::Object* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEUNDO_PUSHDESTROYUNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::Object*, ::UnityEngine::Object*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEUNDO_PUSHDESTROYUNDO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PushUndo = ::System::Void (*)(::UnityEngine::Object*, ::System::String*, const ::MethodInfo*);
    struct Hook_PushUndo { static constexpr ::std::uintptr_t rva = 0x21548BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushUndo"; using Fn = Fn_PushUndo; };
    static ::System::Void PushUndo(::UnityEngine::Object* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEUNDO_PUSHUNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEUNDO_PUSHUNDO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterCreatedObjectUndo = ::System::Void (*)(::UnityEngine::Object*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterCreatedObjectUndo { static constexpr ::std::uintptr_t rva = 0x21548BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCreatedObjectUndo"; using Fn = Fn_RegisterCreatedObjectUndo; };
    static ::System::Void RegisterCreatedObjectUndo(::UnityEngine::Object* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TIMELINEUNDO_REGISTERCREATEDOBJECTUNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TIMELINEUNDO_REGISTERCREATEDOBJECTUNDO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineUndo) == 0x10, "TimelineUndo size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
