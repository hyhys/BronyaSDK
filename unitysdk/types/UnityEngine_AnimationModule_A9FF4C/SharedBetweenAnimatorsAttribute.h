#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_SHAREDBETWEENANIMATORSATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21568D00)

namespace UnityEngine {
namespace offsets {
struct SharedBetweenAnimatorsAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5709u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21568D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SharedBetweenAnimatorsAttribute_TypeDefinitionIndex = 5709u;
#pragma pack(push, 1)
class SharedBetweenAnimatorsAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21568D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHAREDBETWEENANIMATORSATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHAREDBETWEENANIMATORSATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SharedBetweenAnimatorsAttribute) == 0x10, "SharedBetweenAnimatorsAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
