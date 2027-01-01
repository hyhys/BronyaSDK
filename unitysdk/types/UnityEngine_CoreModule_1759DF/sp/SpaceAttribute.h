#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define UNITYENGINE_SPACEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x215D43D0)
#define UNITYENGINE_SPACEATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215D43E0)

namespace UnityEngine {
namespace offsets {
struct SpaceAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4240u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_height = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D43D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215D43E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceAttribute_TypeDefinitionIndex = 4240u;
#pragma pack(push, 1)
class SpaceAttribute : public ::UnityEngine::PropertyAttribute {
public:
    ::System::Single height; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPACEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPACEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215D43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPACEATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPACEATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceAttribute) == 0x18, "SpaceAttribute size mismatch");
static_assert(offsetof(SpaceAttribute, height) == 0x10, "SpaceAttribute.height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
