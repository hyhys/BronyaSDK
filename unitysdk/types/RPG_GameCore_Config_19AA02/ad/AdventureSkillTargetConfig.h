#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillTargetType.h"

#define RPG_GAMECORE_ADVENTURESKILLTARGETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4886E0)
#define RPG_GAMECORE_ADVENTURESKILLTARGETCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F488580)

namespace RPG::GameCore {
namespace offsets {
struct AdventureSkillTargetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18294u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_CastRange = 0x14u;
    static constexpr ::std::size_t kField_AreaRadius = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4886E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F488580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureSkillTargetConfig_TypeDefinitionIndex = 18294u;
#pragma pack(push, 1)
class AdventureSkillTargetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::SkillTargetType TargetType; // 0x10
    ::System::Single CastRange; // 0x14
    ::System::Single AreaRadius; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4886E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLTARGETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLTARGETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureSkillTargetConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F488580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureSkillTargetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLTARGETCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureSkillTargetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLTARGETCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureSkillTargetConfig) == 0x20, "AdventureSkillTargetConfig size mismatch");
static_assert(offsetof(AdventureSkillTargetConfig, TargetType) == 0x10, "AdventureSkillTargetConfig.TargetType offset mismatch");
static_assert(offsetof(AdventureSkillTargetConfig, CastRange) == 0x14, "AdventureSkillTargetConfig.CastRange offset mismatch");
static_assert(offsetof(AdventureSkillTargetConfig, AreaRadius) == 0x18, "AdventureSkillTargetConfig.AreaRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
