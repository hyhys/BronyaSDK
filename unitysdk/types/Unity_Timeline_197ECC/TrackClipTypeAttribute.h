#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/CreateClipFlags.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_TIMELINE_TRACKCLIPTYPEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21550630)

namespace UnityEngine::Timeline {
namespace offsets {
struct TrackClipTypeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40445u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_inspectedType = 0x10u;
    static constexpr ::std::size_t kField_showIfMethod = 0x18u;
    static constexpr ::std::size_t kField_clipFlags = 0x20u;
    static constexpr ::std::size_t kField_isHideSubClass = 0x24u;
    static constexpr ::std::size_t kField_allowAutoCreate = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21550630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackClipTypeAttribute_TypeDefinitionIndex = 40445u;
#pragma pack(push, 1)
class TrackClipTypeAttribute : public ::System::Attribute {
public:
    ::System::Type* inspectedType; // 0x10
    ::System::String* showIfMethod; // 0x18
    ::UnityEngine::Timeline::CreateClipFlags clipFlags; // 0x20
    ::System::Boolean isHideSubClass; // 0x24
    ::System::Boolean allowAutoCreate; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::Boolean, ::UnityEngine::Timeline::CreateClipFlags, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21550630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::Boolean a2, ::UnityEngine::Timeline::CreateClipFlags a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKCLIPTYPEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Boolean, ::UnityEngine::Timeline::CreateClipFlags, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKCLIPTYPEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackClipTypeAttribute) == 0x28, "TrackClipTypeAttribute size mismatch");
static_assert(offsetof(TrackClipTypeAttribute, inspectedType) == 0x10, "TrackClipTypeAttribute.inspectedType offset mismatch");
static_assert(offsetof(TrackClipTypeAttribute, showIfMethod) == 0x18, "TrackClipTypeAttribute.showIfMethod offset mismatch");
static_assert(offsetof(TrackClipTypeAttribute, clipFlags) == 0x20, "TrackClipTypeAttribute.clipFlags offset mismatch");
static_assert(offsetof(TrackClipTypeAttribute, isHideSubClass) == 0x24, "TrackClipTypeAttribute.isHideSubClass offset mismatch");
static_assert(offsetof(TrackClipTypeAttribute, allowAutoCreate) == 0x25, "TrackClipTypeAttribute.allowAutoCreate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
