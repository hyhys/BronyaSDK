#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_TIMELINE_TRACKCUSTOMMARKERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21550680)
#define UNITYENGINE_TIMELINE_TRACKCUSTOMMARKERATTRIBUTE_SUPPORTTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x21550690)

namespace UnityEngine::Timeline {
namespace offsets {
struct TrackCustomMarkerAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40391u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_markerType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21550680u;
    static constexpr ::std::uintptr_t kRva_SupportTrackType = 0x21550690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackCustomMarkerAttribute_TypeDefinitionIndex = 40391u;
#pragma pack(push, 1)
class TrackCustomMarkerAttribute : public ::System::Attribute {
public:
    ::System::Type* markerType; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21550680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKCUSTOMMARKERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKCUSTOMMARKERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SupportTrackType = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_SupportTrackType { static constexpr ::std::uintptr_t rva = 0x21550690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportTrackType"; using Fn = Fn_SupportTrackType; };
    ::System::Boolean SupportTrackType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKCUSTOMMARKERATTRIBUTE_SUPPORTTRACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKCUSTOMMARKERATTRIBUTE_SUPPORTTRACKTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackCustomMarkerAttribute) == 0x18, "TrackCustomMarkerAttribute size mismatch");
static_assert(offsetof(TrackCustomMarkerAttribute, markerType) == 0x10, "TrackCustomMarkerAttribute.markerType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
