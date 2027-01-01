#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYACTIVECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F6680)
#define RPG_GAMECORE_ACTIVITYACTIVECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3F6400)

namespace RPG::GameCore {
namespace offsets {
struct ActivityActiveConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11203u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BenefitIDList = 0x10u;
    static constexpr ::std::size_t kField_GiftShowList = 0x18u;
    static constexpr ::std::size_t kField_ActiveItemID = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x28u;
    static constexpr ::std::size_t kField_PowerConsume = 0x2Cu;
    static constexpr ::std::size_t kField_ItemLimit = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F6680u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3F6400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityActiveConfigRow_TypeDefinitionIndex = 11203u;
#pragma pack(push, 1)
class ActivityActiveConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BenefitIDList; // 0x10
    ::Il2CppArray<::RPG::GameCore::DisplayItemConfig*>* GiftShowList; // 0x18
    ::System::UInt32 ActiveItemID; // 0x20
    ::System::UInt32 ID; // 0x24
    ::System::UInt32 ActivityModuleID; // 0x28
    ::System::UInt32 PowerConsume; // 0x2C
    ::System::UInt32 ItemLimit; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYACTIVECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYACTIVECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityActiveConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3F6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityActiveConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYACTIVECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityActiveConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYACTIVECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityActiveConfigRow) == 0x38, "ActivityActiveConfigRow size mismatch");
static_assert(offsetof(ActivityActiveConfigRow, BenefitIDList) == 0x10, "ActivityActiveConfigRow.BenefitIDList offset mismatch");
static_assert(offsetof(ActivityActiveConfigRow, GiftShowList) == 0x18, "ActivityActiveConfigRow.GiftShowList offset mismatch");
static_assert(offsetof(ActivityActiveConfigRow, ActiveItemID) == 0x20, "ActivityActiveConfigRow.ActiveItemID offset mismatch");
static_assert(offsetof(ActivityActiveConfigRow, ID) == 0x24, "ActivityActiveConfigRow.ID offset mismatch");
static_assert(offsetof(ActivityActiveConfigRow, ActivityModuleID) == 0x28, "ActivityActiveConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityActiveConfigRow, PowerConsume) == 0x2C, "ActivityActiveConfigRow.PowerConsume offset mismatch");
static_assert(offsetof(ActivityActiveConfigRow, ItemLimit) == 0x30, "ActivityActiveConfigRow.ItemLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
