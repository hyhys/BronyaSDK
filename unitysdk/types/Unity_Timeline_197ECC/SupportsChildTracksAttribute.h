#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_TIMELINE_SUPPORTSCHILDTRACKSATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x2153A8D0)

namespace UnityEngine::Timeline {
namespace offsets {
struct SupportsChildTracksAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40449u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_childType = 0x10u;
    static constexpr ::std::size_t kField_levels = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2153A8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SupportsChildTracksAttribute_TypeDefinitionIndex = 40449u;
#pragma pack(push, 1)
class SupportsChildTracksAttribute : public ::System::Attribute {
public:
    ::System::Type* childType; // 0x10
    ::System::Int32 levels; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2153A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_SUPPORTSCHILDTRACKSATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_SUPPORTSCHILDTRACKSATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SupportsChildTracksAttribute) == 0x20, "SupportsChildTracksAttribute size mismatch");
static_assert(offsetof(SupportsChildTracksAttribute, childType) == 0x10, "SupportsChildTracksAttribute.childType offset mismatch");
static_assert(offsetof(SupportsChildTracksAttribute, levels) == 0x18, "SupportsChildTracksAttribute.levels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
