#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RECHARGEGIFTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA62410)
#define RPG_GAMECORE_RECHARGEGIFTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA61D40)

namespace RPG::GameCore {
namespace offsets {
struct RechargeGiftConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15146u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DiscountForFiat = 0x10u;
    static constexpr ::std::size_t kField_GiftIDList = 0x18u;
    static constexpr ::std::size_t kField_IsRedDotHide = 0x20u;
    static constexpr ::std::size_t kField_GiftType = 0x24u;
    static constexpr ::std::size_t kField_Discount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA62410u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA61D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeGiftConfigRow_TypeDefinitionIndex = 15146u;
#pragma pack(push, 1)
class RechargeGiftConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* DiscountForFiat; // 0x10
    ::Il2CppArray<::System::UInt32>* GiftIDList; // 0x18
    ::System::Boolean IsRedDotHide; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 GiftType; // 0x24
    ::System::Single Discount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA62410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECHARGEGIFTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECHARGEGIFTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RechargeGiftConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA61D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RechargeGiftConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECHARGEGIFTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RechargeGiftConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECHARGEGIFTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeGiftConfigRow) == 0x30, "RechargeGiftConfigRow size mismatch");
static_assert(offsetof(RechargeGiftConfigRow, DiscountForFiat) == 0x10, "RechargeGiftConfigRow.DiscountForFiat offset mismatch");
static_assert(offsetof(RechargeGiftConfigRow, GiftIDList) == 0x18, "RechargeGiftConfigRow.GiftIDList offset mismatch");
static_assert(offsetof(RechargeGiftConfigRow, IsRedDotHide) == 0x20, "RechargeGiftConfigRow.IsRedDotHide offset mismatch");
static_assert(offsetof(RechargeGiftConfigRow, GiftType) == 0x24, "RechargeGiftConfigRow.GiftType offset mismatch");
static_assert(offsetof(RechargeGiftConfigRow, Discount) == 0x28, "RechargeGiftConfigRow.Discount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
