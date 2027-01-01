#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define CINEMACHINE_CINEMACHINEBLENDDEFINITIONPROPERTYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DA6D80)

namespace Cinemachine {
namespace offsets {
struct CinemachineBlendDefinitionPropertyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41414u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DA6D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineBlendDefinitionPropertyAttribute_TypeDefinitionIndex = 41414u;
#pragma pack(push, 1)
class CinemachineBlendDefinitionPropertyAttribute : public ::UnityEngine::PropertyAttribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DA6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEBLENDDEFINITIONPROPERTYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEBLENDDEFINITIONPROPERTYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineBlendDefinitionPropertyAttribute) == 0x10, "CinemachineBlendDefinitionPropertyAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
