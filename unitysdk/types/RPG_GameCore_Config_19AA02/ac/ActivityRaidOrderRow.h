#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYRAIDORDERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F424FC0)
#define RPG_GAMECORE_ACTIVITYRAIDORDERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F424D50)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRaidOrderRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13074u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OrderContent = 0x10u;
    static constexpr ::std::size_t kField_OrderTips = 0x18u;
    static constexpr ::std::size_t kField_OrderTipsTime = 0x20u;
    static constexpr ::std::size_t kField_OrderGoodList = 0x28u;
    static constexpr ::std::size_t kField_OrderID = 0x30u;
    static constexpr ::std::size_t kField_OrderShip = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F424FC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F424D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRaidOrderRow_TypeDefinitionIndex = 13074u;
#pragma pack(push, 1)
class ActivityRaidOrderRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::GoodsClass*>* OrderContent; // 0x10
    ::System::String* OrderTips; // 0x18
    ::Il2CppArray<::System::UInt32>* OrderTipsTime; // 0x20
    ::Il2CppArray<::System::UInt32>* OrderGoodList; // 0x28
    ::System::UInt32 OrderID; // 0x30
    ::System::UInt32 OrderShip; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F424FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDORDERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDORDERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidOrderRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F424D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRaidOrderRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDORDERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidOrderRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDORDERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRaidOrderRow) == 0x38, "ActivityRaidOrderRow size mismatch");
static_assert(offsetof(ActivityRaidOrderRow, OrderContent) == 0x10, "ActivityRaidOrderRow.OrderContent offset mismatch");
static_assert(offsetof(ActivityRaidOrderRow, OrderTips) == 0x18, "ActivityRaidOrderRow.OrderTips offset mismatch");
static_assert(offsetof(ActivityRaidOrderRow, OrderTipsTime) == 0x20, "ActivityRaidOrderRow.OrderTipsTime offset mismatch");
static_assert(offsetof(ActivityRaidOrderRow, OrderGoodList) == 0x28, "ActivityRaidOrderRow.OrderGoodList offset mismatch");
static_assert(offsetof(ActivityRaidOrderRow, OrderID) == 0x30, "ActivityRaidOrderRow.OrderID offset mismatch");
static_assert(offsetof(ActivityRaidOrderRow, OrderShip) == 0x34, "ActivityRaidOrderRow.OrderShip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
