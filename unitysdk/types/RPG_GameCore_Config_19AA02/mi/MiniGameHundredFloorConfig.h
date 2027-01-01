#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseScrollGameConfig.h"

#define RPG_GAMECORE_MINIGAMEHUNDREDFLOORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F945DB0)
#define RPG_GAMECORE_MINIGAMEHUNDREDFLOORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F945D60)
#define RPG_GAMECORE_MINIGAMEHUNDREDFLOORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F945DD0)

namespace RPG::GameCore {
namespace offsets {
struct MiniGameHundredFloorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19593u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaveConfig = 0x48u;
    static constexpr ::std::size_t kField_ChildPresetTags = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F945DB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F945D60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F945DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniGameHundredFloorConfig_TypeDefinitionIndex = 19593u;
#pragma pack(push, 1)
class MiniGameHundredFloorConfig : public ::RPG::GameCore::BaseScrollGameConfig {
public:
    ::Il2CppArray<::RPG::GameCore::MiniGameHundredFloorWaveConfig*>* WaveConfig; // 0x48
    ::RPG::GameCore::HoyoTagContainer* ChildPresetTags; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F945DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIGAMEHUNDREDFLOORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIGAMEHUNDREDFLOORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameHundredFloorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F945D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MiniGameHundredFloorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIGAMEHUNDREDFLOORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameHundredFloorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIGAMEHUNDREDFLOORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameHundredFloorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F945DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MiniGameHundredFloorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIGAMEHUNDREDFLOORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameHundredFloorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIGAMEHUNDREDFLOORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniGameHundredFloorConfig) == 0x58, "MiniGameHundredFloorConfig size mismatch");
static_assert(offsetof(MiniGameHundredFloorConfig, WaveConfig) == 0x48, "MiniGameHundredFloorConfig.WaveConfig offset mismatch");
static_assert(offsetof(MiniGameHundredFloorConfig, ChildPresetTags) == 0x50, "MiniGameHundredFloorConfig.ChildPresetTags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
