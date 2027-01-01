#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceTriggerEventType.h"

#define RPG_GAMECORE_CAKERACETRIGGEREVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F614740)
#define RPG_GAMECORE_CAKERACETRIGGEREVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F614580)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceTriggerEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11365u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConditionIDList = 0x10u;
    static constexpr ::std::size_t kField_TriggerPerformanceIDList = 0x18u;
    static constexpr ::std::size_t kField_TriggerEventType = 0x20u;
    static constexpr ::std::size_t kField_EventID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F614740u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F614580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceTriggerEventRow_TypeDefinitionIndex = 11365u;
#pragma pack(push, 1)
class CakeRaceTriggerEventRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ConditionIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* TriggerPerformanceIDList; // 0x18
    ::RPG::GameCore::CakeRaceTriggerEventType TriggerEventType; // 0x20
    ::System::UInt32 EventID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F614740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACETRIGGEREVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACETRIGGEREVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceTriggerEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F614580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceTriggerEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACETRIGGEREVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceTriggerEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACETRIGGEREVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceTriggerEventRow) == 0x28, "CakeRaceTriggerEventRow size mismatch");
static_assert(offsetof(CakeRaceTriggerEventRow, ConditionIDList) == 0x10, "CakeRaceTriggerEventRow.ConditionIDList offset mismatch");
static_assert(offsetof(CakeRaceTriggerEventRow, TriggerPerformanceIDList) == 0x18, "CakeRaceTriggerEventRow.TriggerPerformanceIDList offset mismatch");
static_assert(offsetof(CakeRaceTriggerEventRow, TriggerEventType) == 0x20, "CakeRaceTriggerEventRow.TriggerEventType offset mismatch");
static_assert(offsetof(CakeRaceTriggerEventRow, EventID) == 0x24, "CakeRaceTriggerEventRow.EventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
