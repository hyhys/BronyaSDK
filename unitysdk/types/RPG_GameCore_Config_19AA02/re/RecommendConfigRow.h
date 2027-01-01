#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RechargeTabType.h"

#define RPG_GAMECORE_RECOMMENDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA63910)
#define RPG_GAMECORE_RECOMMENDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA62FC0)

namespace RPG::GameCore {
namespace offsets {
struct RecommendConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15138u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_TagText = 0x18u;
    static constexpr ::std::size_t kField_NameText = 0x20u;
    static constexpr ::std::size_t kField_GoodsID = 0x28u;
    static constexpr ::std::size_t kField_Schedule = 0x30u;
    static constexpr ::std::size_t kField_OrderAfterSell = 0x34u;
    static constexpr ::std::size_t kField_Type = 0x38u;
    static constexpr ::std::size_t kField_HideAfterSell = 0x3Cu;
    static constexpr ::std::size_t kField_ItemID = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::size_t kField_RechargeBenefitID = 0x48u;
    static constexpr ::std::size_t kField_Order = 0x4Cu;
    static constexpr ::std::size_t kField_TabType = 0x50u;
    static constexpr ::std::size_t kField_ShopID = 0x54u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA63910u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA62FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecommendConfigRow_TypeDefinitionIndex = 15138u;
#pragma pack(push, 1)
class RecommendConfigRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::System::String* TagText; // 0x18
    ::System::String* NameText; // 0x20
    ::Il2CppArray<::System::UInt32>* GoodsID; // 0x28
    ::System::UInt32 Schedule; // 0x30
    ::System::UInt32 OrderAfterSell; // 0x34
    ::System::UInt32 Type; // 0x38
    ::System::Boolean HideAfterSell; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 ItemID; // 0x40
    ::System::UInt32 ID; // 0x44
    ::System::UInt32 RechargeBenefitID; // 0x48
    ::System::UInt32 Order; // 0x4C
    ::RPG::GameCore::RechargeTabType TabType; // 0x50
    ::System::UInt32 ShopID; // 0x54
    ::System::UInt32 ActivityModuleID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA63910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECOMMENDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECOMMENDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RecommendConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA62FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RecommendConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECOMMENDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RecommendConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECOMMENDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecommendConfigRow) == 0x60, "RecommendConfigRow size mismatch");
static_assert(offsetof(RecommendConfigRow, ImagePath) == 0x10, "RecommendConfigRow.ImagePath offset mismatch");
static_assert(offsetof(RecommendConfigRow, TagText) == 0x18, "RecommendConfigRow.TagText offset mismatch");
static_assert(offsetof(RecommendConfigRow, NameText) == 0x20, "RecommendConfigRow.NameText offset mismatch");
static_assert(offsetof(RecommendConfigRow, GoodsID) == 0x28, "RecommendConfigRow.GoodsID offset mismatch");
static_assert(offsetof(RecommendConfigRow, Schedule) == 0x30, "RecommendConfigRow.Schedule offset mismatch");
static_assert(offsetof(RecommendConfigRow, OrderAfterSell) == 0x34, "RecommendConfigRow.OrderAfterSell offset mismatch");
static_assert(offsetof(RecommendConfigRow, Type) == 0x38, "RecommendConfigRow.Type offset mismatch");
static_assert(offsetof(RecommendConfigRow, HideAfterSell) == 0x3C, "RecommendConfigRow.HideAfterSell offset mismatch");
static_assert(offsetof(RecommendConfigRow, ItemID) == 0x40, "RecommendConfigRow.ItemID offset mismatch");
static_assert(offsetof(RecommendConfigRow, ID) == 0x44, "RecommendConfigRow.ID offset mismatch");
static_assert(offsetof(RecommendConfigRow, RechargeBenefitID) == 0x48, "RecommendConfigRow.RechargeBenefitID offset mismatch");
static_assert(offsetof(RecommendConfigRow, Order) == 0x4C, "RecommendConfigRow.Order offset mismatch");
static_assert(offsetof(RecommendConfigRow, TabType) == 0x50, "RecommendConfigRow.TabType offset mismatch");
static_assert(offsetof(RecommendConfigRow, ShopID) == 0x54, "RecommendConfigRow.ShopID offset mismatch");
static_assert(offsetof(RecommendConfigRow, ActivityModuleID) == 0x58, "RecommendConfigRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
