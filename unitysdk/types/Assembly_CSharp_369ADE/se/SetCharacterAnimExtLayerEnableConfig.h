#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE87A0)

namespace RPGTools::Timeline {
namespace offsets {
struct SetCharacterAnimExtLayerEnableConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49812u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LayerName = 0x10u;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x1Cu;
    static constexpr ::std::size_t kField_TriggerStateName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE87A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetCharacterAnimExtLayerEnableConfig_TypeDefinitionIndex = 49812u;
#pragma pack(push, 1)
class SetCharacterAnimExtLayerEnableConfig : public ::Il2CppObject {
public:
    ::System::String* LayerName; // 0x10
    ::System::Boolean Enable; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single Duration; // 0x1C
    ::System::String* TriggerStateName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SETCHARACTERANIMEXTLAYERENABLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetCharacterAnimExtLayerEnableConfig) == 0x28, "SetCharacterAnimExtLayerEnableConfig size mismatch");
static_assert(offsetof(SetCharacterAnimExtLayerEnableConfig, LayerName) == 0x10, "SetCharacterAnimExtLayerEnableConfig.LayerName offset mismatch");
static_assert(offsetof(SetCharacterAnimExtLayerEnableConfig, Enable) == 0x18, "SetCharacterAnimExtLayerEnableConfig.Enable offset mismatch");
static_assert(offsetof(SetCharacterAnimExtLayerEnableConfig, Duration) == 0x1C, "SetCharacterAnimExtLayerEnableConfig.Duration offset mismatch");
static_assert(offsetof(SetCharacterAnimExtLayerEnableConfig, TriggerStateName) == 0x20, "SetCharacterAnimExtLayerEnableConfig.TriggerStateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
