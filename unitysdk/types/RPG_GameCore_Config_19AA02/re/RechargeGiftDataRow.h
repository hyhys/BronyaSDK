#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RECHARGEGIFTDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA62620)
#define RPG_GAMECORE_RECHARGEGIFTDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA62420)

namespace RPG::GameCore {
namespace offsets {
struct RechargeGiftDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15148u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardsFree = 0x10u;
    static constexpr ::std::size_t kField_McoinFree = 0x14u;
    static constexpr ::std::size_t kField_Days = 0x18u;
    static constexpr ::std::size_t kField_RewardsPay = 0x1Cu;
    static constexpr ::std::size_t kField_GiftID = 0x20u;
    static constexpr ::std::size_t kField_McoinPay = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA62620u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA62420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeGiftDataRow_TypeDefinitionIndex = 15148u;
#pragma pack(push, 1)
class RechargeGiftDataRow : public ::Il2CppObject {
public:
    ::System::UInt32 RewardsFree; // 0x10
    ::System::UInt32 McoinFree; // 0x14
    ::System::UInt32 Days; // 0x18
    ::System::UInt32 RewardsPay; // 0x1C
    ::System::UInt32 GiftID; // 0x20
    ::System::UInt32 McoinPay; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA62620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECHARGEGIFTDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECHARGEGIFTDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RechargeGiftDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA62420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RechargeGiftDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECHARGEGIFTDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RechargeGiftDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECHARGEGIFTDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeGiftDataRow) == 0x28, "RechargeGiftDataRow size mismatch");
static_assert(offsetof(RechargeGiftDataRow, RewardsFree) == 0x10, "RechargeGiftDataRow.RewardsFree offset mismatch");
static_assert(offsetof(RechargeGiftDataRow, McoinFree) == 0x14, "RechargeGiftDataRow.McoinFree offset mismatch");
static_assert(offsetof(RechargeGiftDataRow, Days) == 0x18, "RechargeGiftDataRow.Days offset mismatch");
static_assert(offsetof(RechargeGiftDataRow, RewardsPay) == 0x1C, "RechargeGiftDataRow.RewardsPay offset mismatch");
static_assert(offsetof(RechargeGiftDataRow, GiftID) == 0x20, "RechargeGiftDataRow.GiftID offset mismatch");
static_assert(offsetof(RechargeGiftDataRow, McoinPay) == 0x24, "RechargeGiftDataRow.McoinPay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
