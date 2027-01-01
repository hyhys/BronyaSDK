#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_NPCSOUNDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F996B70)
#define RPG_GAMECORE_NPCSOUNDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F996990)

namespace RPG::GameCore {
namespace offsets {
struct NPCSoundConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18258u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPCTriggerEnterSound = 0x10u;
    static constexpr ::std::size_t kField_defaultTriggerRange = 0x18u;
    static constexpr ::std::size_t kField_SoundAttenuationConfig = 0x20u;
    static constexpr ::std::size_t kField_NPCAudioSwichGroupName = 0x28u;
    static constexpr ::std::size_t kField_NPCAudioSwichName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F996B70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F996990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCSoundConfig_TypeDefinitionIndex = 18258u;
#pragma pack(push, 1)
class NPCSoundConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::NPCTriggerSound*>* NPCTriggerEnterSound; // 0x10
    ::System::Single defaultTriggerRange; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::PropSoundAttenuation* SoundAttenuationConfig; // 0x20
    ::System::String* NPCAudioSwichGroupName; // 0x28
    ::System::String* NPCAudioSwichName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F996B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCSOUNDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCSOUNDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCSoundConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F996990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NPCSoundConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCSOUNDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCSoundConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCSOUNDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCSoundConfig) == 0x38, "NPCSoundConfig size mismatch");
static_assert(offsetof(NPCSoundConfig, NPCTriggerEnterSound) == 0x10, "NPCSoundConfig.NPCTriggerEnterSound offset mismatch");
static_assert(offsetof(NPCSoundConfig, defaultTriggerRange) == 0x18, "NPCSoundConfig.defaultTriggerRange offset mismatch");
static_assert(offsetof(NPCSoundConfig, SoundAttenuationConfig) == 0x20, "NPCSoundConfig.SoundAttenuationConfig offset mismatch");
static_assert(offsetof(NPCSoundConfig, NPCAudioSwichGroupName) == 0x28, "NPCSoundConfig.NPCAudioSwichGroupName offset mismatch");
static_assert(offsetof(NPCSoundConfig, NPCAudioSwichName) == 0x30, "NPCSoundConfig.NPCAudioSwichName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
