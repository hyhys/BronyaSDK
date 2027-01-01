#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartyActionConfigBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartyPassengerType.h"

#define RPG_GAMECORE_TRAINPARTYACTIONADDSTATBYSTEPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEA620)
#define RPG_GAMECORE_TRAINPARTYACTIONADDSTATBYSTEPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCEA5D0)
#define RPG_GAMECORE_TRAINPARTYACTIONADDSTATBYSTEPCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCEA630)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyActionAddStatByStepConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18860u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PassengerType = 0x18u;
    static constexpr ::std::size_t kField_PassengerParam = 0x1Cu;
    static constexpr ::std::size_t kField_AddTypeList = 0x20u;
    static constexpr ::std::size_t kField_UpdatePerStep = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEA620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCEA5D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCEA630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyActionAddStatByStepConfig_TypeDefinitionIndex = 18860u;
#pragma pack(push, 1)
class TrainPartyActionAddStatByStepConfig : public ::RPG::GameCore::TrainPartyActionConfigBase {
public:
    ::RPG::GameCore::TrainPartyPassengerType PassengerType; // 0x18
    ::System::UInt32 PassengerParam; // 0x1C
    ::Il2CppArray<::RPG::GameCore::TrainPartyStatType>* AddTypeList; // 0x20
    ::System::Int32 UpdatePerStep; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYACTIONADDSTATBYSTEPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYACTIONADDSTATBYSTEPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyActionAddStatByStepConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCEA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyActionAddStatByStepConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYACTIONADDSTATBYSTEPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyActionAddStatByStepConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYACTIONADDSTATBYSTEPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyActionAddStatByStepConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCEA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyActionAddStatByStepConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYACTIONADDSTATBYSTEPCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyActionAddStatByStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYACTIONADDSTATBYSTEPCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyActionAddStatByStepConfig) == 0x30, "TrainPartyActionAddStatByStepConfig size mismatch");
static_assert(offsetof(TrainPartyActionAddStatByStepConfig, PassengerType) == 0x18, "TrainPartyActionAddStatByStepConfig.PassengerType offset mismatch");
static_assert(offsetof(TrainPartyActionAddStatByStepConfig, PassengerParam) == 0x1C, "TrainPartyActionAddStatByStepConfig.PassengerParam offset mismatch");
static_assert(offsetof(TrainPartyActionAddStatByStepConfig, AddTypeList) == 0x20, "TrainPartyActionAddStatByStepConfig.AddTypeList offset mismatch");
static_assert(offsetof(TrainPartyActionAddStatByStepConfig, UpdatePerStep) == 0x28, "TrainPartyActionAddStatByStepConfig.UpdatePerStep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
