#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ALLEYORDERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A4820)
#define RPG_GAMECORE_ALLEYORDERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A40E0)

namespace RPG::GameCore {
namespace offsets {
struct AlleyOrderRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13053u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OrderTipsTime = 0x10u;
    static constexpr ::std::size_t kField_OrderGoodList = 0x18u;
    static constexpr ::std::size_t kField_OrderTips = 0x20u;
    static constexpr ::std::size_t kField_OrderContent = 0x28u;
    static constexpr ::std::size_t kField_OrderID = 0x30u;
    static constexpr ::std::size_t kField_OrderProfit = 0x34u;
    static constexpr ::std::size_t kField_UnlockMission = 0x38u;
    static constexpr ::std::size_t kField_OrderShip = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A4820u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4A40E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyOrderRow_TypeDefinitionIndex = 13053u;
#pragma pack(push, 1)
class AlleyOrderRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* OrderTipsTime; // 0x10
    ::Il2CppArray<::System::UInt32>* OrderGoodList; // 0x18
    ::System::String* OrderTips; // 0x20
    ::Il2CppArray<::RPG::GameCore::GoodsClass*>* OrderContent; // 0x28
    ::System::UInt32 OrderID; // 0x30
    ::System::UInt32 OrderProfit; // 0x34
    ::System::UInt32 UnlockMission; // 0x38
    ::System::UInt32 OrderShip; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYORDERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYORDERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyOrderRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4A40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyOrderRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYORDERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyOrderRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYORDERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyOrderRow) == 0x40, "AlleyOrderRow size mismatch");
static_assert(offsetof(AlleyOrderRow, OrderTipsTime) == 0x10, "AlleyOrderRow.OrderTipsTime offset mismatch");
static_assert(offsetof(AlleyOrderRow, OrderGoodList) == 0x18, "AlleyOrderRow.OrderGoodList offset mismatch");
static_assert(offsetof(AlleyOrderRow, OrderTips) == 0x20, "AlleyOrderRow.OrderTips offset mismatch");
static_assert(offsetof(AlleyOrderRow, OrderContent) == 0x28, "AlleyOrderRow.OrderContent offset mismatch");
static_assert(offsetof(AlleyOrderRow, OrderID) == 0x30, "AlleyOrderRow.OrderID offset mismatch");
static_assert(offsetof(AlleyOrderRow, OrderProfit) == 0x34, "AlleyOrderRow.OrderProfit offset mismatch");
static_assert(offsetof(AlleyOrderRow, UnlockMission) == 0x38, "AlleyOrderRow.UnlockMission offset mismatch");
static_assert(offsetof(AlleyOrderRow, OrderShip) == 0x3C, "AlleyOrderRow.OrderShip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
