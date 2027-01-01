#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTEREYEBLOOMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6304C0)
#define RPG_GAMECORE_CHARACTEREYEBLOOMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F630300)

namespace RPG::GameCore {
namespace offsets {
struct CharacterEyeBloomConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18240u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EyeBloomIntensity = 0x10u;
    static constexpr ::std::size_t kField_ChangeEyeEffect = 0x14u;
    static constexpr ::std::size_t kField_EyeEffectProcs = 0x18u;
    static constexpr ::std::size_t kField_EyeEffectColor = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6304C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F630300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterEyeBloomConfig_TypeDefinitionIndex = 18240u;
#pragma pack(push, 1)
class CharacterEyeBloomConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single EyeBloomIntensity; // 0x10
    ::System::Boolean ChangeEyeEffect; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single EyeEffectProcs; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* EyeEffectColor; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6304C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEREYEBLOOMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEREYEBLOOMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterEyeBloomConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F630300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterEyeBloomConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEREYEBLOOMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterEyeBloomConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEREYEBLOOMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterEyeBloomConfig) == 0x28, "CharacterEyeBloomConfig size mismatch");
static_assert(offsetof(CharacterEyeBloomConfig, EyeBloomIntensity) == 0x10, "CharacterEyeBloomConfig.EyeBloomIntensity offset mismatch");
static_assert(offsetof(CharacterEyeBloomConfig, ChangeEyeEffect) == 0x14, "CharacterEyeBloomConfig.ChangeEyeEffect offset mismatch");
static_assert(offsetof(CharacterEyeBloomConfig, EyeEffectProcs) == 0x18, "CharacterEyeBloomConfig.EyeEffectProcs offset mismatch");
static_assert(offsetof(CharacterEyeBloomConfig, EyeEffectColor) == 0x20, "CharacterEyeBloomConfig.EyeEffectColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
