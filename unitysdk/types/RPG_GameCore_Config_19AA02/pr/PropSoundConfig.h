#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PROPSOUNDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA47FD0)
#define RPG_GAMECORE_PROPSOUNDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA37580)

namespace RPG::GameCore {
namespace offsets {
struct PropSoundConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18346u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnEnterTriggerEvent = 0x10u;
    static constexpr ::std::size_t kField_OnExitTriggerEvent = 0x18u;
    static constexpr ::std::size_t kField_EnterTriggerWaitTime = 0x20u;
    static constexpr ::std::size_t kField_IsLoop = 0x24u;
    static constexpr ::std::size_t kField_SoundAttenuationConfig = 0x28u;
    static constexpr ::std::size_t kField_IsOcclusion = 0x30u;
    static constexpr ::std::size_t kField_DefaultTriggerRange = 0x34u;
    static constexpr ::std::size_t kField_InRoomEmitter = 0x38u;
    static constexpr ::std::size_t kField_AudioSwichGroupName = 0x40u;
    static constexpr ::std::size_t kField_AudioSwichName = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA47FD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA37580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSoundConfig_TypeDefinitionIndex = 18346u;
#pragma pack(push, 1)
class PropSoundConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* OnEnterTriggerEvent; // 0x10
    ::System::String* OnExitTriggerEvent; // 0x18
    ::System::Single EnterTriggerWaitTime; // 0x20
    ::System::Boolean IsLoop; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::GameCore::PropSoundAttenuation* SoundAttenuationConfig; // 0x28
    ::System::Boolean IsOcclusion; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single DefaultTriggerRange; // 0x34
    ::System::Boolean InRoomEmitter; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::String* AudioSwichGroupName; // 0x40
    ::System::String* AudioSwichName; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA47FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSOUNDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSOUNDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSoundConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA37580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSoundConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSOUNDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSoundConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSOUNDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSoundConfig) == 0x50, "PropSoundConfig size mismatch");
static_assert(offsetof(PropSoundConfig, OnEnterTriggerEvent) == 0x10, "PropSoundConfig.OnEnterTriggerEvent offset mismatch");
static_assert(offsetof(PropSoundConfig, OnExitTriggerEvent) == 0x18, "PropSoundConfig.OnExitTriggerEvent offset mismatch");
static_assert(offsetof(PropSoundConfig, EnterTriggerWaitTime) == 0x20, "PropSoundConfig.EnterTriggerWaitTime offset mismatch");
static_assert(offsetof(PropSoundConfig, IsLoop) == 0x24, "PropSoundConfig.IsLoop offset mismatch");
static_assert(offsetof(PropSoundConfig, SoundAttenuationConfig) == 0x28, "PropSoundConfig.SoundAttenuationConfig offset mismatch");
static_assert(offsetof(PropSoundConfig, IsOcclusion) == 0x30, "PropSoundConfig.IsOcclusion offset mismatch");
static_assert(offsetof(PropSoundConfig, DefaultTriggerRange) == 0x34, "PropSoundConfig.DefaultTriggerRange offset mismatch");
static_assert(offsetof(PropSoundConfig, InRoomEmitter) == 0x38, "PropSoundConfig.InRoomEmitter offset mismatch");
static_assert(offsetof(PropSoundConfig, AudioSwichGroupName) == 0x40, "PropSoundConfig.AudioSwichGroupName offset mismatch");
static_assert(offsetof(PropSoundConfig, AudioSwichName) == 0x48, "PropSoundConfig.AudioSwichName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
