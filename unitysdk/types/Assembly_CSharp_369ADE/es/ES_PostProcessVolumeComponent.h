#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PrefabPropertyComponent.h"

#define ENVIROMENTSYSTEMV2SPACE_ES_POSTPROCESSVOLUMECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x17027320)

namespace EnviromentSystemV2Space {
namespace offsets {
struct ES_PostProcessVolumeComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51237u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PostProcessVolumeProfile = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17027320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ES_PostProcessVolumeComponent_TypeDefinitionIndex = 51237u;
#pragma pack(push, 1)
class ES_PostProcessVolumeComponent : public ::EnviromentSystemV2Space::PrefabPropertyComponent {
public:
    ::UnityEngine::Rendering::VolumeProfile* PostProcessVolumeProfile; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17027320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ES_POSTPROCESSVOLUMECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ES_POSTPROCESSVOLUMECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ES_PostProcessVolumeComponent) == 0x20, "ES_PostProcessVolumeComponent size mismatch");
static_assert(offsetof(ES_PostProcessVolumeComponent, PostProcessVolumeProfile) == 0x18, "ES_PostProcessVolumeComponent.PostProcessVolumeProfile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
