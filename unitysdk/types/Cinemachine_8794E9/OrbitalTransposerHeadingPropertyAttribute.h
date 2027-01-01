#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define CINEMACHINE_ORBITALTRANSPOSERHEADINGPROPERTYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEAE30)

namespace Cinemachine {
namespace offsets {
struct OrbitalTransposerHeadingPropertyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41411u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEAE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OrbitalTransposerHeadingPropertyAttribute_TypeDefinitionIndex = 41411u;
#pragma pack(push, 1)
class OrbitalTransposerHeadingPropertyAttribute : public ::UnityEngine::PropertyAttribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_ORBITALTRANSPOSERHEADINGPROPERTYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_ORBITALTRANSPOSERHEADINGPROPERTYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OrbitalTransposerHeadingPropertyAttribute) == 0x10, "OrbitalTransposerHeadingPropertyAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
