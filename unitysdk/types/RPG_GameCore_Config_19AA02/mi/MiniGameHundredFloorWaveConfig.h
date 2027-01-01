#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseScrollGameWaveConfig.h"

#define RPG_GAMECORE_MINIGAMEHUNDREDFLOORWAVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9461A0)
#define RPG_GAMECORE_MINIGAMEHUNDREDFLOORWAVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F946150)
#define RPG_GAMECORE_MINIGAMEHUNDREDFLOORWAVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9461B0)

namespace RPG::GameCore {
namespace offsets {
struct MiniGameHundredFloorWaveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19595u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartBlockList = 0x20u;
    static constexpr ::std::size_t kField_MiddleBlockList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9461A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F946150u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9461B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniGameHundredFloorWaveConfig_TypeDefinitionIndex = 19595u;
#pragma pack(push, 1)
class MiniGameHundredFloorWaveConfig : public ::RPG::GameCore::BaseScrollGameWaveConfig {
public:
    ::Il2CppArray<::RPG::GameCore::MiniGameHundredFloorBlockConfig*>* StartBlockList; // 0x20
    ::Il2CppArray<::RPG::GameCore::MiniGameHundredFloorBlockConfig*>* MiddleBlockList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9461A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIGAMEHUNDREDFLOORWAVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIGAMEHUNDREDFLOORWAVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameHundredFloorWaveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F946150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MiniGameHundredFloorWaveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIGAMEHUNDREDFLOORWAVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameHundredFloorWaveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIGAMEHUNDREDFLOORWAVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameHundredFloorWaveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9461B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MiniGameHundredFloorWaveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIGAMEHUNDREDFLOORWAVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniGameHundredFloorWaveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIGAMEHUNDREDFLOORWAVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniGameHundredFloorWaveConfig) == 0x30, "MiniGameHundredFloorWaveConfig size mismatch");
static_assert(offsetof(MiniGameHundredFloorWaveConfig, StartBlockList) == 0x20, "MiniGameHundredFloorWaveConfig.StartBlockList offset mismatch");
static_assert(offsetof(MiniGameHundredFloorWaveConfig, MiddleBlockList) == 0x28, "MiniGameHundredFloorWaveConfig.MiddleBlockList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
