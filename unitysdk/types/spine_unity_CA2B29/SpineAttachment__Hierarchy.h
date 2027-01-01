#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_SPINEATTACHMENT_HIERARCHY_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF24C0)

namespace Spine::Unity {
namespace offsets {
struct SpineAttachment__Hierarchy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47003u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skin = 0x0u;
    static constexpr ::std::size_t kField_slot = 0x8u;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF24C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineAttachment__Hierarchy_TypeDefinitionIndex = 47003u;
#pragma pack(push, 1)
struct SpineAttachment__Hierarchy {
    ::System::String* skin; // 0x0
    ::System::String* slot; // 0x8
    ::System::String* name; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATTACHMENT_HIERARCHY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATTACHMENT_HIERARCHY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineAttachment__Hierarchy) == 0x18, "SpineAttachment__Hierarchy size mismatch");
static_assert(offsetof(SpineAttachment__Hierarchy, skin) == 0x0, "SpineAttachment__Hierarchy.skin offset mismatch");
static_assert(offsetof(SpineAttachment__Hierarchy, slot) == 0x8, "SpineAttachment__Hierarchy.slot offset mismatch");
static_assert(offsetof(SpineAttachment__Hierarchy, name) == 0x10, "SpineAttachment__Hierarchy.name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
