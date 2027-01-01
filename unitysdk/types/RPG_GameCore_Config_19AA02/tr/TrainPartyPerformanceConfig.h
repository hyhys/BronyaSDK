#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TRAINPARTYPERFORMANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF14D0)
#define RPG_GAMECORE_TRAINPARTYPERFORMANCECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCF1280)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyPerformanceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16850u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Environment = 0x10u;
    static constexpr ::std::size_t kField_Groups = 0x18u;
    static constexpr ::std::size_t kField_Characters = 0x20u;
    static constexpr ::std::size_t kField_Performances = 0x28u;
    static constexpr ::std::size_t kField_ConstPerformances = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF14D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCF1280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyPerformanceConfig_TypeDefinitionIndex = 16850u;
#pragma pack(push, 1)
class TrainPartyPerformanceConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Environment; // 0x10
    ::Il2CppArray<::System::UInt32>* Groups; // 0x18
    ::Il2CppArray<::System::String*>* Characters; // 0x20
    ::Il2CppArray<::RPG::GameCore::TrainPartyPerformance*>* Performances; // 0x28
    ::Il2CppArray<::RPG::GameCore::TrainPartyPerformance*>* ConstPerformances; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYPERFORMANCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYPERFORMANCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyPerformanceConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCF1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyPerformanceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYPERFORMANCECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyPerformanceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYPERFORMANCECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyPerformanceConfig) == 0x38, "TrainPartyPerformanceConfig size mismatch");
static_assert(offsetof(TrainPartyPerformanceConfig, Environment) == 0x10, "TrainPartyPerformanceConfig.Environment offset mismatch");
static_assert(offsetof(TrainPartyPerformanceConfig, Groups) == 0x18, "TrainPartyPerformanceConfig.Groups offset mismatch");
static_assert(offsetof(TrainPartyPerformanceConfig, Characters) == 0x20, "TrainPartyPerformanceConfig.Characters offset mismatch");
static_assert(offsetof(TrainPartyPerformanceConfig, Performances) == 0x28, "TrainPartyPerformanceConfig.Performances offset mismatch");
static_assert(offsetof(TrainPartyPerformanceConfig, ConstPerformances) == 0x30, "TrainPartyPerformanceConfig.ConstPerformances offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
