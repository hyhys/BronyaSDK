#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CITYSHOPREWARDLISTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F673D90)
#define RPG_GAMECORE_CITYSHOPREWARDLISTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6736B0)

namespace RPG::GameCore {
namespace offsets {
struct CityShopRewardListRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13496u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RewardID = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x14u;
    static constexpr ::std::size_t kField_TotalItem = 0x18u;
    static constexpr ::std::size_t kField_ItemNeed = 0x1Cu;
    static constexpr ::std::size_t kField_Level = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F673D90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6736B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CityShopRewardListRow_TypeDefinitionIndex = 13496u;
#pragma pack(push, 1)
class CityShopRewardListRow : public ::Il2CppObject {
public:
    ::System::UInt32 RewardID; // 0x10
    ::System::UInt32 GroupID; // 0x14
    ::System::UInt32 TotalItem; // 0x18
    ::System::UInt32 ItemNeed; // 0x1C
    ::System::UInt32 Level; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F673D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CITYSHOPREWARDLISTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CITYSHOPREWARDLISTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CityShopRewardListRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6736B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CityShopRewardListRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CITYSHOPREWARDLISTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CityShopRewardListRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CITYSHOPREWARDLISTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CityShopRewardListRow) == 0x28, "CityShopRewardListRow size mismatch");
static_assert(offsetof(CityShopRewardListRow, RewardID) == 0x10, "CityShopRewardListRow.RewardID offset mismatch");
static_assert(offsetof(CityShopRewardListRow, GroupID) == 0x14, "CityShopRewardListRow.GroupID offset mismatch");
static_assert(offsetof(CityShopRewardListRow, TotalItem) == 0x18, "CityShopRewardListRow.TotalItem offset mismatch");
static_assert(offsetof(CityShopRewardListRow, ItemNeed) == 0x1C, "CityShopRewardListRow.ItemNeed offset mismatch");
static_assert(offsetof(CityShopRewardListRow, Level) == 0x20, "CityShopRewardListRow.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
