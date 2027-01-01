#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenIncidentType.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENINCIDENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F410B30)
#define RPG_GAMECORE_ACTIVITYHIPPLENINCIDENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4108B0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenIncidentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12063u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExpectedBasicList = 0x10u;
    static constexpr ::std::size_t kField_ExpectedRatioProbability = 0x18u;
    static constexpr ::std::size_t kField_EffectList = 0x20u;
    static constexpr ::std::size_t kField_PerformanceJsonConfigPath = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_Type = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F410B30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4108B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenIncidentRow_TypeDefinitionIndex = 12063u;
#pragma pack(push, 1)
class ActivityHipplenIncidentRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ExpectedBasicList; // 0x10
    ::Il2CppArray<::System::Single>* ExpectedRatioProbability; // 0x18
    ::Il2CppArray<::MPFJBKLKEPC*>* EffectList; // 0x20
    ::System::String* PerformanceJsonConfigPath; // 0x28
    ::System::UInt32 ID; // 0x30
    ::RPG::GameCore::HipplenIncidentType Type; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F410B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENINCIDENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENINCIDENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenIncidentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4108B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenIncidentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENINCIDENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenIncidentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENINCIDENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenIncidentRow) == 0x38, "ActivityHipplenIncidentRow size mismatch");
static_assert(offsetof(ActivityHipplenIncidentRow, ExpectedBasicList) == 0x10, "ActivityHipplenIncidentRow.ExpectedBasicList offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentRow, ExpectedRatioProbability) == 0x18, "ActivityHipplenIncidentRow.ExpectedRatioProbability offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentRow, EffectList) == 0x20, "ActivityHipplenIncidentRow.EffectList offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentRow, PerformanceJsonConfigPath) == 0x28, "ActivityHipplenIncidentRow.PerformanceJsonConfigPath offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentRow, ID) == 0x30, "ActivityHipplenIncidentRow.ID offset mismatch");
static_assert(offsetof(ActivityHipplenIncidentRow, Type) == 0x34, "ActivityHipplenIncidentRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
