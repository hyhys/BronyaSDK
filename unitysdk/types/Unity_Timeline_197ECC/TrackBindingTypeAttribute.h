#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/TrackBindingFlags.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_TIMELINE_TRACKBINDINGTYPEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21550610)
#define UNITYENGINE_TIMELINE_TRACKBINDINGTYPEATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21550620)

namespace UnityEngine::Timeline {
namespace offsets {
struct TrackBindingTypeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40448u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_flags = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21550610u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21550620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackBindingTypeAttribute_TypeDefinitionIndex = 40448u;
#pragma pack(push, 1)
class TrackBindingTypeAttribute : public ::System::Attribute {
public:
    ::System::Type* type; // 0x10
    ::UnityEngine::Timeline::TrackBindingFlags flags; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21550610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKBINDINGTYPEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKBINDINGTYPEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, ::UnityEngine::Timeline::TrackBindingFlags, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21550620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, ::UnityEngine::Timeline::TrackBindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_TRACKBINDINGTYPEATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::UnityEngine::Timeline::TrackBindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_TRACKBINDINGTYPEATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackBindingTypeAttribute) == 0x20, "TrackBindingTypeAttribute size mismatch");
static_assert(offsetof(TrackBindingTypeAttribute, type) == 0x10, "TrackBindingTypeAttribute.type offset mismatch");
static_assert(offsetof(TrackBindingTypeAttribute, flags) == 0x18, "TrackBindingTypeAttribute.flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
