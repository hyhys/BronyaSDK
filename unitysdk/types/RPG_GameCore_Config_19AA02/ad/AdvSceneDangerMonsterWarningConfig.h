#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVSCENEDANGERMONSTERWARNINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F468270)
#define RPG_GAMECORE_ADVSCENEDANGERMONSTERWARNINGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F468070)

namespace RPG::GameCore {
namespace offsets {
struct AdvSceneDangerMonsterWarningConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18413u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Height = 0x10u;
    static constexpr ::std::size_t kField_Radius = 0x14u;
    static constexpr ::std::size_t kField_WarnCD = 0x18u;
    static constexpr ::std::size_t kField_ShowHintBlackList = 0x20u;
    static constexpr ::std::size_t kField_WarnTextID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F468270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F468070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSceneDangerMonsterWarningConfig_TypeDefinitionIndex = 18413u;
#pragma pack(push, 1)
class AdvSceneDangerMonsterWarningConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Height; // 0x10
    ::System::Single Radius; // 0x14
    ::System::Single WarnCD; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::GameModeType>* ShowHintBlackList; // 0x20
    ::System::String* WarnTextID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F468270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSCENEDANGERMONSTERWARNINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSCENEDANGERMONSTERWARNINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSceneDangerMonsterWarningConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F468070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSceneDangerMonsterWarningConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSCENEDANGERMONSTERWARNINGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSceneDangerMonsterWarningConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSCENEDANGERMONSTERWARNINGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSceneDangerMonsterWarningConfig) == 0x30, "AdvSceneDangerMonsterWarningConfig size mismatch");
static_assert(offsetof(AdvSceneDangerMonsterWarningConfig, Height) == 0x10, "AdvSceneDangerMonsterWarningConfig.Height offset mismatch");
static_assert(offsetof(AdvSceneDangerMonsterWarningConfig, Radius) == 0x14, "AdvSceneDangerMonsterWarningConfig.Radius offset mismatch");
static_assert(offsetof(AdvSceneDangerMonsterWarningConfig, WarnCD) == 0x18, "AdvSceneDangerMonsterWarningConfig.WarnCD offset mismatch");
static_assert(offsetof(AdvSceneDangerMonsterWarningConfig, ShowHintBlackList) == 0x20, "AdvSceneDangerMonsterWarningConfig.ShowHintBlackList offset mismatch");
static_assert(offsetof(AdvSceneDangerMonsterWarningConfig, WarnTextID) == 0x28, "AdvSceneDangerMonsterWarningConfig.WarnTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
