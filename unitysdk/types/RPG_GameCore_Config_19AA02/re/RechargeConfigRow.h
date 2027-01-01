#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RECHARGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA61540)
#define RPG_GAMECORE_RECHARGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA61110)

namespace RPG::GameCore {
namespace offsets {
struct RechargeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15136u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProductID = 0x10u;
    static constexpr ::std::size_t kField_GiftImage = 0x18u;
    static constexpr ::std::size_t kField_TierID = 0x20u;
    static constexpr ::std::size_t kField_FirstCharge = 0x28u;
    static constexpr ::std::size_t kField_NormalCharge = 0x2Cu;
    static constexpr ::std::size_t kField_ListOrder = 0x30u;
    static constexpr ::std::size_t kField_GiftType = 0x34u;
    static constexpr ::std::size_t kField_GiftName = 0x38u;
    static constexpr ::std::size_t kField_NormalRechargeConfirm = 0x48u;
    static constexpr ::std::size_t kField_FirstRechangeConfirm = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA61540u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA61110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeConfigRow_TypeDefinitionIndex = 15136u;
#pragma pack(push, 1)
class RechargeConfigRow : public ::Il2CppObject {
public:
    ::System::String* ProductID; // 0x10
    ::System::String* GiftImage; // 0x18
    ::System::String* TierID; // 0x20
    ::System::UInt32 FirstCharge; // 0x28
    ::System::UInt32 NormalCharge; // 0x2C
    ::System::UInt32 ListOrder; // 0x30
    ::System::UInt32 GiftType; // 0x34
    ::RPG::Client::TextID GiftName; // 0x38
    ::RPG::Client::TextID NormalRechargeConfirm; // 0x48
    ::RPG::Client::TextID FirstRechangeConfirm; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA61540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECHARGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECHARGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RechargeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA61110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RechargeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECHARGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RechargeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECHARGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeConfigRow) == 0x68, "RechargeConfigRow size mismatch");
static_assert(offsetof(RechargeConfigRow, ProductID) == 0x10, "RechargeConfigRow.ProductID offset mismatch");
static_assert(offsetof(RechargeConfigRow, GiftImage) == 0x18, "RechargeConfigRow.GiftImage offset mismatch");
static_assert(offsetof(RechargeConfigRow, TierID) == 0x20, "RechargeConfigRow.TierID offset mismatch");
static_assert(offsetof(RechargeConfigRow, FirstCharge) == 0x28, "RechargeConfigRow.FirstCharge offset mismatch");
static_assert(offsetof(RechargeConfigRow, NormalCharge) == 0x2C, "RechargeConfigRow.NormalCharge offset mismatch");
static_assert(offsetof(RechargeConfigRow, ListOrder) == 0x30, "RechargeConfigRow.ListOrder offset mismatch");
static_assert(offsetof(RechargeConfigRow, GiftType) == 0x34, "RechargeConfigRow.GiftType offset mismatch");
static_assert(offsetof(RechargeConfigRow, GiftName) == 0x38, "RechargeConfigRow.GiftName offset mismatch");
static_assert(offsetof(RechargeConfigRow, NormalRechargeConfirm) == 0x48, "RechargeConfigRow.NormalRechargeConfirm offset mismatch");
static_assert(offsetof(RechargeConfigRow, FirstRechangeConfirm) == 0x58, "RechargeConfigRow.FirstRechangeConfirm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
