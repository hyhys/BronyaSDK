#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EXPEDITIONHARVESTDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F734910)
#define RPG_GAMECORE_EXPEDITIONHARVESTDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F734660)

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionHarvestDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13697u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockCondition = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_Group = 0x30u;
    static constexpr ::std::size_t kField_ExpeditionID = 0x34u;
    static constexpr ::std::size_t kField_RewardID = 0x38u;
    static constexpr ::std::size_t kField_Order = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F734910u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F734660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionHarvestDataRow_TypeDefinitionIndex = 13697u;
#pragma pack(push, 1)
class ExpeditionHarvestDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* UnlockCondition; // 0x10
    ::System::String* IconPath; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 Group; // 0x30
    ::System::UInt32 ExpeditionID; // 0x34
    ::System::UInt32 RewardID; // 0x38
    ::System::UInt32 Order; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F734910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONHARVESTDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONHARVESTDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionHarvestDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F734660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ExpeditionHarvestDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EXPEDITIONHARVESTDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ExpeditionHarvestDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EXPEDITIONHARVESTDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionHarvestDataRow) == 0x40, "ExpeditionHarvestDataRow size mismatch");
static_assert(offsetof(ExpeditionHarvestDataRow, UnlockCondition) == 0x10, "ExpeditionHarvestDataRow.UnlockCondition offset mismatch");
static_assert(offsetof(ExpeditionHarvestDataRow, IconPath) == 0x18, "ExpeditionHarvestDataRow.IconPath offset mismatch");
static_assert(offsetof(ExpeditionHarvestDataRow, Name) == 0x20, "ExpeditionHarvestDataRow.Name offset mismatch");
static_assert(offsetof(ExpeditionHarvestDataRow, Group) == 0x30, "ExpeditionHarvestDataRow.Group offset mismatch");
static_assert(offsetof(ExpeditionHarvestDataRow, ExpeditionID) == 0x34, "ExpeditionHarvestDataRow.ExpeditionID offset mismatch");
static_assert(offsetof(ExpeditionHarvestDataRow, RewardID) == 0x38, "ExpeditionHarvestDataRow.RewardID offset mismatch");
static_assert(offsetof(ExpeditionHarvestDataRow, Order) == 0x3C, "ExpeditionHarvestDataRow.Order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
