#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vf/VFXTearClip__FaceTearState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_VFXTEARCLIP_FACETEARCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4D390)

namespace RPGTools::Timeline {
namespace offsets {
struct VFXTearClip__FaceTearConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49962u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x10u;
    static constexpr ::std::size_t kField_JumpToState = 0x14u;
    static constexpr ::std::size_t kField_TransitionSpeed = 0x18u;
    static constexpr ::std::size_t kField_LoopSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_OffsetPosition = 0x20u;
    static constexpr ::std::size_t kField_OffsetRotation = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4D390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXTearClip__FaceTearConfig_TypeDefinitionIndex = 49962u;
#pragma pack(push, 1)
class VFXTearClip__FaceTearConfig : public ::Il2CppObject {
public:
    ::RPGTools::Timeline::VFXTearClip__FaceTearState State; // 0x10
    ::System::Boolean JumpToState; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single TransitionSpeed; // 0x18
    ::System::Single LoopSpeed; // 0x1C
    ::UnityEngine::Vector3 OffsetPosition; // 0x20
    ::UnityEngine::Vector3 OffsetRotation; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARCLIP_FACETEARCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARCLIP_FACETEARCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXTearClip__FaceTearConfig) == 0x38, "VFXTearClip__FaceTearConfig size mismatch");
static_assert(offsetof(VFXTearClip__FaceTearConfig, State) == 0x10, "VFXTearClip__FaceTearConfig.State offset mismatch");
static_assert(offsetof(VFXTearClip__FaceTearConfig, JumpToState) == 0x14, "VFXTearClip__FaceTearConfig.JumpToState offset mismatch");
static_assert(offsetof(VFXTearClip__FaceTearConfig, TransitionSpeed) == 0x18, "VFXTearClip__FaceTearConfig.TransitionSpeed offset mismatch");
static_assert(offsetof(VFXTearClip__FaceTearConfig, LoopSpeed) == 0x1C, "VFXTearClip__FaceTearConfig.LoopSpeed offset mismatch");
static_assert(offsetof(VFXTearClip__FaceTearConfig, OffsetPosition) == 0x20, "VFXTearClip__FaceTearConfig.OffsetPosition offset mismatch");
static_assert(offsetof(VFXTearClip__FaceTearConfig, OffsetRotation) == 0x2C, "VFXTearClip__FaceTearConfig.OffsetRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
