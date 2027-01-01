#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERPERFORMANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD153C0)
#define RPG_GAMECORE_TRIGGERPERFORMANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD15390)
#define RPG_GAMECORE_TRIGGERPERFORMANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD153D0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerPerformance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21281u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerformanceType = 0x18u;
    static constexpr ::std::size_t kField_PerformanceID = 0x1Cu;
    static constexpr ::std::size_t kField_PerformanceType_DS = 0x20u;
    static constexpr ::std::size_t kField_PerformanceID_DS = 0x28u;
    static constexpr ::std::size_t kField_SaveProgress = 0x30u;
    static constexpr ::std::size_t kField_MaskConfig = 0x38u;
    static constexpr ::std::size_t kField_InheritOwnerEntityCustomData = 0x40u;
    static constexpr ::std::size_t kField_ValueSource = 0x48u;
    static constexpr ::std::size_t kField_CloseScreenCrack = 0x50u;
    static constexpr ::std::size_t kField_CloseMaskAndCrack = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD153C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD15390u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD153D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerPerformance_TypeDefinitionIndex = 21281u;
#pragma pack(push, 1)
class TriggerPerformance : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ELevelPerformanceType PerformanceType; // 0x18
    ::System::UInt32 PerformanceID; // 0x1C
    ::RPG::GameCore::DynamicString* PerformanceType_DS; // 0x20
    ::RPG::GameCore::DynamicString* PerformanceID_DS; // 0x28
    ::System::Boolean SaveProgress; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::GameCore::TriggerPerformanceMask* MaskConfig; // 0x38
    ::System::Boolean InheritOwnerEntityCustomData; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::GameCore::LevelGraphValueSource* ValueSource; // 0x48
    ::System::Boolean CloseScreenCrack; // 0x50
    ::System::Boolean CloseMaskAndCrack; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD153C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERPERFORMANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERPERFORMANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerPerformance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD15390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerPerformance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERPERFORMANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerPerformance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERPERFORMANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerPerformance*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD153D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerPerformance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERPERFORMANCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerPerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERPERFORMANCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerPerformance) == 0x58, "TriggerPerformance size mismatch");
static_assert(offsetof(TriggerPerformance, PerformanceType) == 0x18, "TriggerPerformance.PerformanceType offset mismatch");
static_assert(offsetof(TriggerPerformance, PerformanceID) == 0x1C, "TriggerPerformance.PerformanceID offset mismatch");
static_assert(offsetof(TriggerPerformance, PerformanceType_DS) == 0x20, "TriggerPerformance.PerformanceType_DS offset mismatch");
static_assert(offsetof(TriggerPerformance, PerformanceID_DS) == 0x28, "TriggerPerformance.PerformanceID_DS offset mismatch");
static_assert(offsetof(TriggerPerformance, SaveProgress) == 0x30, "TriggerPerformance.SaveProgress offset mismatch");
static_assert(offsetof(TriggerPerformance, MaskConfig) == 0x38, "TriggerPerformance.MaskConfig offset mismatch");
static_assert(offsetof(TriggerPerformance, InheritOwnerEntityCustomData) == 0x40, "TriggerPerformance.InheritOwnerEntityCustomData offset mismatch");
static_assert(offsetof(TriggerPerformance, ValueSource) == 0x48, "TriggerPerformance.ValueSource offset mismatch");
static_assert(offsetof(TriggerPerformance, CloseScreenCrack) == 0x50, "TriggerPerformance.CloseScreenCrack offset mismatch");
static_assert(offsetof(TriggerPerformance, CloseMaskAndCrack) == 0x51, "TriggerPerformance.CloseMaskAndCrack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
