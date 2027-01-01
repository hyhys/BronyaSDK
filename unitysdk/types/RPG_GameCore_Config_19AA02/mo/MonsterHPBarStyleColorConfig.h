#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MONSTERHPBARSTYLECOLORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97AC50)
#define RPG_GAMECORE_MONSTERHPBARSTYLECOLORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F97AB70)

namespace RPG::GameCore {
namespace offsets {
struct MonsterHPBarStyleColorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17939u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Normal = 0x10u;
    static constexpr ::std::size_t kField_SuperArmorBreak = 0x18u;
    static constexpr ::std::size_t kField_StageInvasion = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97AC50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F97AB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterHPBarStyleColorConfig_TypeDefinitionIndex = 17939u;
#pragma pack(push, 1)
class MonsterHPBarStyleColorConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MonsterHPBarStyleColorSetting* Normal; // 0x10
    ::RPG::GameCore::MonsterHPBarStyleColorSetting* SuperArmorBreak; // 0x18
    ::RPG::GameCore::MonsterHPBarStyleColorSetting* StageInvasion; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERHPBARSTYLECOLORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERHPBARSTYLECOLORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterHPBarStyleColorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F97AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterHPBarStyleColorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERHPBARSTYLECOLORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterHPBarStyleColorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERHPBARSTYLECOLORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterHPBarStyleColorConfig) == 0x28, "MonsterHPBarStyleColorConfig size mismatch");
static_assert(offsetof(MonsterHPBarStyleColorConfig, Normal) == 0x10, "MonsterHPBarStyleColorConfig.Normal offset mismatch");
static_assert(offsetof(MonsterHPBarStyleColorConfig, SuperArmorBreak) == 0x18, "MonsterHPBarStyleColorConfig.SuperArmorBreak offset mismatch");
static_assert(offsetof(MonsterHPBarStyleColorConfig, StageInvasion) == 0x20, "MonsterHPBarStyleColorConfig.StageInvasion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
