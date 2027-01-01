#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_CONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC38A0)

namespace RPGTools::Timeline {
namespace offsets {
struct OverrideTransform__Controller_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50429u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectiveTime = 0x10u;
    static constexpr ::std::size_t kField_mask = 0x18u;
    static constexpr ::std::size_t kField_position = 0x1Cu;
    static constexpr ::std::size_t kField_rotation = 0x28u;
    static constexpr ::std::size_t kField_Anchor = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC38A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideTransform__Controller_TypeDefinitionIndex = 50429u;
#pragma pack(push, 1)
class OverrideTransform__Controller : public ::Il2CppObject {
public:
    ::System::Double effectiveTime; // 0x10
    ::System::Int32 mask; // 0x18
    ::UnityEngine::Vector3 position; // 0x1C
    ::UnityEngine::Quaternion rotation; // 0x28
    ::UnityEngine::Transform* Anchor; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_CONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_CONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideTransform__Controller) == 0x40, "OverrideTransform__Controller size mismatch");
static_assert(offsetof(OverrideTransform__Controller, effectiveTime) == 0x10, "OverrideTransform__Controller.effectiveTime offset mismatch");
static_assert(offsetof(OverrideTransform__Controller, mask) == 0x18, "OverrideTransform__Controller.mask offset mismatch");
static_assert(offsetof(OverrideTransform__Controller, position) == 0x1C, "OverrideTransform__Controller.position offset mismatch");
static_assert(offsetof(OverrideTransform__Controller, rotation) == 0x28, "OverrideTransform__Controller.rotation offset mismatch");
static_assert(offsetof(OverrideTransform__Controller, Anchor) == 0x38, "OverrideTransform__Controller.Anchor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
