#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtCharacterConfig.h"

#define RPG_GAMECORE_RTBATTLECHARACTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB059B0)
#define RPG_GAMECORE_RTBATTLECHARACTERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB05910)
#define RPG_GAMECORE_RTBATTLECHARACTERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB05A30)

namespace RPG::GameCore {
namespace offsets {
struct RtBattleCharacterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18823u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraConfigList = 0x100u;
    static constexpr ::std::size_t kField_BornGridEvaluator = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB059B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB05910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB05A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBattleCharacterConfig_TypeDefinitionIndex = 18823u;
#pragma pack(push, 1)
class RtBattleCharacterConfig : public ::RPG::GameCore::RtCharacterConfig {
public:
    ::Il2CppArray<::RPG::GameCore::RtBattleCharacterCameraConfig*>* CameraConfigList; // 0x100
    ::RPG::GameCore::ValueEvaluatorConfig* BornGridEvaluator; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB059B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLECHARACTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLECHARACTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleCharacterConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB05910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtBattleCharacterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLECHARACTERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleCharacterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLECHARACTERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleCharacterConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB05A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtBattleCharacterConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLECHARACTERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleCharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLECHARACTERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBattleCharacterConfig) == 0x110, "RtBattleCharacterConfig size mismatch");
static_assert(offsetof(RtBattleCharacterConfig, CameraConfigList) == 0x100, "RtBattleCharacterConfig.CameraConfigList offset mismatch");
static_assert(offsetof(RtBattleCharacterConfig, BornGridEvaluator) == 0x108, "RtBattleCharacterConfig.BornGridEvaluator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
