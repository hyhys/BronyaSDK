#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ALLEYSPECIALORDERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A7C70)
#define RPG_GAMECORE_ALLEYSPECIALORDERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A7200)

namespace RPG::GameCore {
namespace offsets {
struct AlleySpecialOrderRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13055u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OrderTips = 0x10u;
    static constexpr ::std::size_t kField_OrderPic = 0x18u;
    static constexpr ::std::size_t kField_SpecialOrderGoods = 0x20u;
    static constexpr ::std::size_t kField_OrderTipsTime = 0x28u;
    static constexpr ::std::size_t kField_SpecialOrderContent = 0x30u;
    static constexpr ::std::size_t kField_SubTitleID = 0x38u;
    static constexpr ::std::size_t kField_SpecialOrderReward = 0x40u;
    static constexpr ::std::size_t kField_UnlockMission = 0x44u;
    static constexpr ::std::size_t kField_SpecialOrderID = 0x48u;
    static constexpr ::std::size_t kField_SpecialOrderShip = 0x4Cu;
    static constexpr ::std::size_t kField_SpecialOrderShopID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A7C70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4A7200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleySpecialOrderRow_TypeDefinitionIndex = 13055u;
#pragma pack(push, 1)
class AlleySpecialOrderRow : public ::Il2CppObject {
public:
    ::System::String* OrderTips; // 0x10
    ::System::String* OrderPic; // 0x18
    ::Il2CppArray<::RPG::GameCore::GoodsClass*>* SpecialOrderGoods; // 0x20
    ::Il2CppArray<::System::UInt32>* OrderTipsTime; // 0x28
    ::Il2CppArray<::System::UInt32>* SpecialOrderContent; // 0x30
    ::System::String* SubTitleID; // 0x38
    ::System::UInt32 SpecialOrderReward; // 0x40
    ::System::UInt32 UnlockMission; // 0x44
    ::System::UInt32 SpecialOrderID; // 0x48
    ::System::UInt32 SpecialOrderShip; // 0x4C
    ::System::UInt32 SpecialOrderShopID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYSPECIALORDERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYSPECIALORDERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleySpecialOrderRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4A7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleySpecialOrderRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYSPECIALORDERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleySpecialOrderRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYSPECIALORDERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleySpecialOrderRow) == 0x58, "AlleySpecialOrderRow size mismatch");
static_assert(offsetof(AlleySpecialOrderRow, OrderTips) == 0x10, "AlleySpecialOrderRow.OrderTips offset mismatch");
static_assert(offsetof(AlleySpecialOrderRow, OrderPic) == 0x18, "AlleySpecialOrderRow.OrderPic offset mismatch");
static_assert(offsetof(AlleySpecialOrderRow, SpecialOrderGoods) == 0x20, "AlleySpecialOrderRow.SpecialOrderGoods offset mismatch");
static_assert(offsetof(AlleySpecialOrderRow, OrderTipsTime) == 0x28, "AlleySpecialOrderRow.OrderTipsTime offset mismatch");
static_assert(offsetof(AlleySpecialOrderRow, SpecialOrderContent) == 0x30, "AlleySpecialOrderRow.SpecialOrderContent offset mismatch");
static_assert(offsetof(AlleySpecialOrderRow, SubTitleID) == 0x38, "AlleySpecialOrderRow.SubTitleID offset mismatch");
static_assert(offsetof(AlleySpecialOrderRow, SpecialOrderReward) == 0x40, "AlleySpecialOrderRow.SpecialOrderReward offset mismatch");
static_assert(offsetof(AlleySpecialOrderRow, UnlockMission) == 0x44, "AlleySpecialOrderRow.UnlockMission offset mismatch");
static_assert(offsetof(AlleySpecialOrderRow, SpecialOrderID) == 0x48, "AlleySpecialOrderRow.SpecialOrderID offset mismatch");
static_assert(offsetof(AlleySpecialOrderRow, SpecialOrderShip) == 0x4C, "AlleySpecialOrderRow.SpecialOrderShip offset mismatch");
static_assert(offsetof(AlleySpecialOrderRow, SpecialOrderShopID) == 0x50, "AlleySpecialOrderRow.SpecialOrderShopID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
