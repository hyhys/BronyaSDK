#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEFFECTLIGHTCORELIGHTINGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEBAE630)
#define RPG_CLIENT_MONOEFFECTLIGHTCORELIGHTINGCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEBAE380)

namespace RPG::Client {
namespace offsets {
struct MonoEffectLightCoreLightingControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72201u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableLight = 0x18u;
    static constexpr ::std::size_t kField_lightedColor = 0x1Cu;
    static constexpr ::std::size_t kField_darkenColor = 0x2Cu;
    static constexpr ::std::size_t kField_lightingRangeStart = 0x3Cu;
    static constexpr ::std::size_t kField_lightingRangeMiddle = 0x40u;
    static constexpr ::std::size_t kField_lightingRangeAddRange = 0x44u;
    static constexpr ::std::size_t kField_lightingRangeAdd = 0x48u;
    static constexpr ::std::size_t kField_characterParts = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBAE630u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEBAE380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectLightCoreLightingControl_TypeDefinitionIndex = 72201u;
#pragma pack(push, 1)
class MonoEffectLightCoreLightingControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean enableLight; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Color lightedColor; // 0x1C
    ::UnityEngine::Color darkenColor; // 0x2C
    ::System::Single lightingRangeStart; // 0x3C
    ::System::Single lightingRangeMiddle; // 0x40
    ::System::Single lightingRangeAddRange; // 0x44
    ::System::Single lightingRangeAdd; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::UnityEngine::Renderer*>* characterParts; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBAE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTLIGHTCORELIGHTINGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTLIGHTCORELIGHTINGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEBAE380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTLIGHTCORELIGHTINGCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTLIGHTCORELIGHTINGCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectLightCoreLightingControl) == 0x58, "MonoEffectLightCoreLightingControl size mismatch");
static_assert(offsetof(MonoEffectLightCoreLightingControl, enableLight) == 0x18, "MonoEffectLightCoreLightingControl.enableLight offset mismatch");
static_assert(offsetof(MonoEffectLightCoreLightingControl, lightedColor) == 0x1C, "MonoEffectLightCoreLightingControl.lightedColor offset mismatch");
static_assert(offsetof(MonoEffectLightCoreLightingControl, darkenColor) == 0x2C, "MonoEffectLightCoreLightingControl.darkenColor offset mismatch");
static_assert(offsetof(MonoEffectLightCoreLightingControl, lightingRangeStart) == 0x3C, "MonoEffectLightCoreLightingControl.lightingRangeStart offset mismatch");
static_assert(offsetof(MonoEffectLightCoreLightingControl, lightingRangeMiddle) == 0x40, "MonoEffectLightCoreLightingControl.lightingRangeMiddle offset mismatch");
static_assert(offsetof(MonoEffectLightCoreLightingControl, lightingRangeAddRange) == 0x44, "MonoEffectLightCoreLightingControl.lightingRangeAddRange offset mismatch");
static_assert(offsetof(MonoEffectLightCoreLightingControl, lightingRangeAdd) == 0x48, "MonoEffectLightCoreLightingControl.lightingRangeAdd offset mismatch");
static_assert(offsetof(MonoEffectLightCoreLightingControl, characterParts) == 0x50, "MonoEffectLightCoreLightingControl.characterParts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
