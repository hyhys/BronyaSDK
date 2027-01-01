#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ep/EParkourEventEntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ep/EParkourEventType.h"

#define RPG_GAMECORE_PARKOURTRIGGEREVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B41C0)
#define RPG_GAMECORE_PARKOURTRIGGEREVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9B3E40)

namespace RPG::GameCore {
namespace offsets {
struct ParkourTriggerEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12530u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LimitLevelID = 0x10u;
    static constexpr ::std::size_t kField_DisplayContentIDList = 0x18u;
    static constexpr ::std::size_t kField_Param = 0x20u;
    static constexpr ::std::size_t kField_OriginID = 0x28u;
    static constexpr ::std::size_t kField_TargetID = 0x2Cu;
    static constexpr ::std::size_t kField_EventID = 0x30u;
    static constexpr ::std::size_t kField_OriginType = 0x34u;
    static constexpr ::std::size_t kField_TargetType = 0x38u;
    static constexpr ::std::size_t kField_TriggerEventType = 0x3Cu;
    static constexpr ::std::size_t kField_LimitRepeatTimeOverride = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B41C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9B3E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourTriggerEventRow_TypeDefinitionIndex = 12530u;
#pragma pack(push, 1)
class ParkourTriggerEventRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* LimitLevelID; // 0x10
    ::Il2CppArray<::System::UInt32>* DisplayContentIDList; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* Param; // 0x20
    ::System::UInt32 OriginID; // 0x28
    ::System::UInt32 TargetID; // 0x2C
    ::System::UInt32 EventID; // 0x30
    ::RPG::GameCore::EParkourEventEntityType OriginType; // 0x34
    ::RPG::GameCore::EParkourEventEntityType TargetType; // 0x38
    ::RPG::GameCore::EParkourEventType TriggerEventType; // 0x3C
    ::System::UInt32 LimitRepeatTimeOverride; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARKOURTRIGGEREVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARKOURTRIGGEREVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParkourTriggerEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9B3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParkourTriggerEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARKOURTRIGGEREVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParkourTriggerEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARKOURTRIGGEREVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourTriggerEventRow) == 0x48, "ParkourTriggerEventRow size mismatch");
static_assert(offsetof(ParkourTriggerEventRow, LimitLevelID) == 0x10, "ParkourTriggerEventRow.LimitLevelID offset mismatch");
static_assert(offsetof(ParkourTriggerEventRow, DisplayContentIDList) == 0x18, "ParkourTriggerEventRow.DisplayContentIDList offset mismatch");
static_assert(offsetof(ParkourTriggerEventRow, Param) == 0x20, "ParkourTriggerEventRow.Param offset mismatch");
static_assert(offsetof(ParkourTriggerEventRow, OriginID) == 0x28, "ParkourTriggerEventRow.OriginID offset mismatch");
static_assert(offsetof(ParkourTriggerEventRow, TargetID) == 0x2C, "ParkourTriggerEventRow.TargetID offset mismatch");
static_assert(offsetof(ParkourTriggerEventRow, EventID) == 0x30, "ParkourTriggerEventRow.EventID offset mismatch");
static_assert(offsetof(ParkourTriggerEventRow, OriginType) == 0x34, "ParkourTriggerEventRow.OriginType offset mismatch");
static_assert(offsetof(ParkourTriggerEventRow, TargetType) == 0x38, "ParkourTriggerEventRow.TargetType offset mismatch");
static_assert(offsetof(ParkourTriggerEventRow, TriggerEventType) == 0x3C, "ParkourTriggerEventRow.TriggerEventType offset mismatch");
static_assert(offsetof(ParkourTriggerEventRow, LimitRepeatTimeOverride) == 0x40, "ParkourTriggerEventRow.LimitRepeatTimeOverride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
