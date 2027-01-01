#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SPECIALVISIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5ABC0)
#define RPG_GAMECORE_SPECIALVISIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5A870)

namespace RPG::GameCore {
namespace offsets {
struct SpecialVisionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18377u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialVisionTypeEffectMap = 0x10u;
    static constexpr ::std::size_t kField_SpecialVisionCameraEffectMap = 0x18u;
    static constexpr ::std::size_t kField_SpecialVisionOnSoundEventMap = 0x20u;
    static constexpr ::std::size_t kField_SpecialVisionOffSoundEventMap = 0x28u;
    static constexpr ::std::size_t kField_SpecialVisionStopSoundEventMap = 0x30u;
    static constexpr ::std::size_t kField_SpecialVisionOnEvent = 0x38u;
    static constexpr ::std::size_t kField_SpecialVisionCloseEvent = 0x40u;
    static constexpr ::std::size_t kField_UIClickSpecialVisionOnEvent = 0x48u;
    static constexpr ::std::size_t kField_PuppySearchPropConfig = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5ABC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5A870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpecialVisionConfig_TypeDefinitionIndex = 18377u;
#pragma pack(push, 1)
class SpecialVisionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* SpecialVisionTypeEffectMap; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* SpecialVisionCameraEffectMap; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* SpecialVisionOnSoundEventMap; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::String*>* SpecialVisionOffSoundEventMap; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::String*>* SpecialVisionStopSoundEventMap; // 0x30
    ::System::String* SpecialVisionOnEvent; // 0x38
    ::System::String* SpecialVisionCloseEvent; // 0x40
    ::System::String* UIClickSpecialVisionOnEvent; // 0x48
    ::RPG::GameCore::PuppySearchPropData* PuppySearchPropConfig; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALVISIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALVISIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialVisionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpecialVisionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALVISIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialVisionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALVISIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpecialVisionConfig) == 0x58, "SpecialVisionConfig size mismatch");
static_assert(offsetof(SpecialVisionConfig, SpecialVisionTypeEffectMap) == 0x10, "SpecialVisionConfig.SpecialVisionTypeEffectMap offset mismatch");
static_assert(offsetof(SpecialVisionConfig, SpecialVisionCameraEffectMap) == 0x18, "SpecialVisionConfig.SpecialVisionCameraEffectMap offset mismatch");
static_assert(offsetof(SpecialVisionConfig, SpecialVisionOnSoundEventMap) == 0x20, "SpecialVisionConfig.SpecialVisionOnSoundEventMap offset mismatch");
static_assert(offsetof(SpecialVisionConfig, SpecialVisionOffSoundEventMap) == 0x28, "SpecialVisionConfig.SpecialVisionOffSoundEventMap offset mismatch");
static_assert(offsetof(SpecialVisionConfig, SpecialVisionStopSoundEventMap) == 0x30, "SpecialVisionConfig.SpecialVisionStopSoundEventMap offset mismatch");
static_assert(offsetof(SpecialVisionConfig, SpecialVisionOnEvent) == 0x38, "SpecialVisionConfig.SpecialVisionOnEvent offset mismatch");
static_assert(offsetof(SpecialVisionConfig, SpecialVisionCloseEvent) == 0x40, "SpecialVisionConfig.SpecialVisionCloseEvent offset mismatch");
static_assert(offsetof(SpecialVisionConfig, UIClickSpecialVisionOnEvent) == 0x48, "SpecialVisionConfig.UIClickSpecialVisionOnEvent offset mismatch");
static_assert(offsetof(SpecialVisionConfig, PuppySearchPropConfig) == 0x50, "SpecialVisionConfig.PuppySearchPropConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
