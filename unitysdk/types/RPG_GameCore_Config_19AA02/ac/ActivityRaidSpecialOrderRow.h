#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYRAIDSPECIALORDERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F425240)
#define RPG_GAMECORE_ACTIVITYRAIDSPECIALORDERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F424FD0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRaidSpecialOrderRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13076u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialOrderGoods = 0x10u;
    static constexpr ::std::size_t kField_OrderTips = 0x18u;
    static constexpr ::std::size_t kField_SpecialOrderContent = 0x20u;
    static constexpr ::std::size_t kField_OrderTipsTime = 0x28u;
    static constexpr ::std::size_t kField_SpecialOrderShip = 0x30u;
    static constexpr ::std::size_t kField_SpecialOrderID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F425240u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F424FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRaidSpecialOrderRow_TypeDefinitionIndex = 13076u;
#pragma pack(push, 1)
class ActivityRaidSpecialOrderRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::GoodsClass*>* SpecialOrderGoods; // 0x10
    ::System::String* OrderTips; // 0x18
    ::Il2CppArray<::System::UInt32>* SpecialOrderContent; // 0x20
    ::Il2CppArray<::System::UInt32>* OrderTipsTime; // 0x28
    ::System::UInt32 SpecialOrderShip; // 0x30
    ::System::UInt32 SpecialOrderID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F425240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDSPECIALORDERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDSPECIALORDERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidSpecialOrderRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F424FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRaidSpecialOrderRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDSPECIALORDERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidSpecialOrderRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDSPECIALORDERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRaidSpecialOrderRow) == 0x38, "ActivityRaidSpecialOrderRow size mismatch");
static_assert(offsetof(ActivityRaidSpecialOrderRow, SpecialOrderGoods) == 0x10, "ActivityRaidSpecialOrderRow.SpecialOrderGoods offset mismatch");
static_assert(offsetof(ActivityRaidSpecialOrderRow, OrderTips) == 0x18, "ActivityRaidSpecialOrderRow.OrderTips offset mismatch");
static_assert(offsetof(ActivityRaidSpecialOrderRow, SpecialOrderContent) == 0x20, "ActivityRaidSpecialOrderRow.SpecialOrderContent offset mismatch");
static_assert(offsetof(ActivityRaidSpecialOrderRow, OrderTipsTime) == 0x28, "ActivityRaidSpecialOrderRow.OrderTipsTime offset mismatch");
static_assert(offsetof(ActivityRaidSpecialOrderRow, SpecialOrderShip) == 0x30, "ActivityRaidSpecialOrderRow.SpecialOrderShip offset mismatch");
static_assert(offsetof(ActivityRaidSpecialOrderRow, SpecialOrderID) == 0x34, "ActivityRaidSpecialOrderRow.SpecialOrderID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
