#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_RTBATTLECHARACTERCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB05900)
#define RPG_GAMECORE_RTBATTLECHARACTERCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB05770)

namespace RPG::GameCore {
namespace offsets {
struct RtBattleCharacterCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18825u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Tags = 0x10u;
    static constexpr ::std::size_t kField_Condition = 0x18u;
    static constexpr ::std::size_t kField_CameraConfig = 0x20u;
    static constexpr ::std::size_t kField_CameraConfigAdded = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB05900u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB05770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBattleCharacterCameraConfig_TypeDefinitionIndex = 18825u;
#pragma pack(push, 1)
class RtBattleCharacterCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::RtBattleCharacterCameraTag>* Tags; // 0x10
    ::RPG::GameCore::PredicateConfig* Condition; // 0x18
    ::RPG::GameCore::VCameraConfig* CameraConfig; // 0x20
    ::RPG::GameCore::VCameraConfig* CameraConfigAdded; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB05900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLECHARACTERCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLECHARACTERCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleCharacterCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB05770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtBattleCharacterCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLECHARACTERCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleCharacterCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLECHARACTERCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBattleCharacterCameraConfig) == 0x30, "RtBattleCharacterCameraConfig size mismatch");
static_assert(offsetof(RtBattleCharacterCameraConfig, Tags) == 0x10, "RtBattleCharacterCameraConfig.Tags offset mismatch");
static_assert(offsetof(RtBattleCharacterCameraConfig, Condition) == 0x18, "RtBattleCharacterCameraConfig.Condition offset mismatch");
static_assert(offsetof(RtBattleCharacterCameraConfig, CameraConfig) == 0x20, "RtBattleCharacterCameraConfig.CameraConfig offset mismatch");
static_assert(offsetof(RtBattleCharacterCameraConfig, CameraConfigAdded) == 0x28, "RtBattleCharacterCameraConfig.CameraConfigAdded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
