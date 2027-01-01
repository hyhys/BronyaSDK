#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TRAINPARTYAREAGOALCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEB8A0)
#define RPG_GAMECORE_TRAINPARTYAREAGOALCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCEB720)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyAreaGoalConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15853u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StepGroupList = 0x10u;
    static constexpr ::std::size_t kField_AreaID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEB8A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCEB720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyAreaGoalConfigRow_TypeDefinitionIndex = 15853u;
#pragma pack(push, 1)
class TrainPartyAreaGoalConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* StepGroupList; // 0x10
    ::System::UInt32 AreaID; // 0x18
    ::System::UInt32 ID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYAREAGOALCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYAREAGOALCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyAreaGoalConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCEB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyAreaGoalConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYAREAGOALCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyAreaGoalConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYAREAGOALCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyAreaGoalConfigRow) == 0x20, "TrainPartyAreaGoalConfigRow size mismatch");
static_assert(offsetof(TrainPartyAreaGoalConfigRow, StepGroupList) == 0x10, "TrainPartyAreaGoalConfigRow.StepGroupList offset mismatch");
static_assert(offsetof(TrainPartyAreaGoalConfigRow, AreaID) == 0x18, "TrainPartyAreaGoalConfigRow.AreaID offset mismatch");
static_assert(offsetof(TrainPartyAreaGoalConfigRow, ID) == 0x1C, "TrainPartyAreaGoalConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
