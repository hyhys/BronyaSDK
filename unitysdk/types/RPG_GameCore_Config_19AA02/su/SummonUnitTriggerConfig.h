#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUMMONUNITTRIGGERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC97BC0)
#define RPG_GAMECORE_SUMMONUNITTRIGGERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC95B30)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitTriggerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18392u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HintTrigger = 0x10u;
    static constexpr ::std::size_t kField_SoundTrigger = 0x18u;
    static constexpr ::std::size_t kField_CustomTriggers = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC97BC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC95B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitTriggerConfig_TypeDefinitionIndex = 18392u;
#pragma pack(push, 1)
class SummonUnitTriggerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::UnitHintTriggerConfig* HintTrigger; // 0x10
    ::RPG::GameCore::PropSoundConfig* SoundTrigger; // 0x18
    ::Il2CppArray<::RPG::GameCore::UnitCustomTriggerConfig*>* CustomTriggers; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC97BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITTRIGGERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITTRIGGERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitTriggerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC95B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitTriggerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITTRIGGERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitTriggerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITTRIGGERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitTriggerConfig) == 0x28, "SummonUnitTriggerConfig size mismatch");
static_assert(offsetof(SummonUnitTriggerConfig, HintTrigger) == 0x10, "SummonUnitTriggerConfig.HintTrigger offset mismatch");
static_assert(offsetof(SummonUnitTriggerConfig, SoundTrigger) == 0x18, "SummonUnitTriggerConfig.SoundTrigger offset mismatch");
static_assert(offsetof(SummonUnitTriggerConfig, CustomTriggers) == 0x20, "SummonUnitTriggerConfig.CustomTriggers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
