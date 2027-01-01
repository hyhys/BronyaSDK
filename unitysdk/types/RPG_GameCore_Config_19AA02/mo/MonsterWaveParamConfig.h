#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MONSTERWAVEPARAMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F981260)
#define RPG_GAMECORE_MONSTERWAVEPARAMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F981070)

namespace RPG::GameCore {
namespace offsets {
struct MonsterWaveParamConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18952u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_HardLevelGroup = 0x18u;
    static constexpr ::std::size_t kField_Level = 0x1Cu;
    static constexpr ::std::size_t kField_EliteGroup = 0x20u;
    static constexpr ::std::size_t kField_EliteGroup2 = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F981260u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F981070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterWaveParamConfig_TypeDefinitionIndex = 18952u;
#pragma pack(push, 1)
class MonsterWaveParamConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::UInt32 HardLevelGroup; // 0x18
    ::System::UInt32 Level; // 0x1C
    ::System::UInt32 EliteGroup; // 0x20
    ::System::UInt32 EliteGroup2; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F981260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERWAVEPARAMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERWAVEPARAMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterWaveParamConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F981070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterWaveParamConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERWAVEPARAMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterWaveParamConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERWAVEPARAMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterWaveParamConfig) == 0x28, "MonsterWaveParamConfig size mismatch");
static_assert(offsetof(MonsterWaveParamConfig, Name) == 0x10, "MonsterWaveParamConfig.Name offset mismatch");
static_assert(offsetof(MonsterWaveParamConfig, HardLevelGroup) == 0x18, "MonsterWaveParamConfig.HardLevelGroup offset mismatch");
static_assert(offsetof(MonsterWaveParamConfig, Level) == 0x1C, "MonsterWaveParamConfig.Level offset mismatch");
static_assert(offsetof(MonsterWaveParamConfig, EliteGroup) == 0x20, "MonsterWaveParamConfig.EliteGroup offset mismatch");
static_assert(offsetof(MonsterWaveParamConfig, EliteGroup2) == 0x24, "MonsterWaveParamConfig.EliteGroup2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
