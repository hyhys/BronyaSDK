#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_NPCMONSTERHINTSOUNDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F996390)
#define RPG_GAMECORE_NPCMONSTERHINTSOUNDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F996280)

namespace RPG::GameCore {
namespace offsets {
struct NPCMonsterHintSoundConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18259u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HintSoundEvent = 0x10u;
    static constexpr ::std::size_t kField_TriggerRange = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F996390u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F996280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCMonsterHintSoundConfig_TypeDefinitionIndex = 18259u;
#pragma pack(push, 1)
class NPCMonsterHintSoundConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* HintSoundEvent; // 0x10
    ::System::Single TriggerRange; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F996390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCMONSTERHINTSOUNDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCMONSTERHINTSOUNDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCMonsterHintSoundConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F996280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NPCMonsterHintSoundConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCMONSTERHINTSOUNDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NPCMonsterHintSoundConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCMONSTERHINTSOUNDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCMonsterHintSoundConfig) == 0x20, "NPCMonsterHintSoundConfig size mismatch");
static_assert(offsetof(NPCMonsterHintSoundConfig, HintSoundEvent) == 0x10, "NPCMonsterHintSoundConfig.HintSoundEvent offset mismatch");
static_assert(offsetof(NPCMonsterHintSoundConfig, TriggerRange) == 0x18, "NPCMonsterHintSoundConfig.TriggerRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
