#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define CINEMACHINE_VCAMTARGETPROPERTYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DF4110)

namespace Cinemachine {
namespace offsets {
struct VcamTargetPropertyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41413u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DF4110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VcamTargetPropertyAttribute_TypeDefinitionIndex = 41413u;
#pragma pack(push, 1)
class VcamTargetPropertyAttribute : public ::UnityEngine::PropertyAttribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DF4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_VCAMTARGETPROPERTYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_VCAMTARGETPROPERTYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VcamTargetPropertyAttribute) == 0x10, "VcamTargetPropertyAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
