#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_REWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA8C230)
#define RPG_GAMECORE_REWARDROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1FA8C1A0)
#define RPG_GAMECORE_REWARDROW_RESET_OFFSET UNITYSDK_OFFSET(0x1FA8C200)
#define RPG_GAMECORE_REWARDROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1FA8AAC0)
#define RPG_GAMECORE_REWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA8B1F0)

namespace RPG::GameCore {
namespace offsets {
struct RewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15182u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Rank_5 = 0x10u;
    static constexpr ::std::size_t kField_ItemID_1 = 0x14u;
    static constexpr ::std::size_t kField_Count_3 = 0x18u;
    static constexpr ::std::size_t kField_Level_1 = 0x1Cu;
    static constexpr ::std::size_t kField_Hcoin = 0x20u;
    static constexpr ::std::size_t kField_Level_5 = 0x24u;
    static constexpr ::std::size_t kField_Rank_3 = 0x28u;
    static constexpr ::std::size_t kField_Count_2 = 0x2Cu;
    static constexpr ::std::size_t kField_Level_3 = 0x30u;
    static constexpr ::std::size_t kField_ItemID_6 = 0x34u;
    static constexpr ::std::size_t kField_ItemID_2 = 0x38u;
    static constexpr ::std::size_t kField_ItemID_4 = 0x3Cu;
    static constexpr ::std::size_t kField_RewardID = 0x40u;
    static constexpr ::std::size_t kField_ItemID_3 = 0x44u;
    static constexpr ::std::size_t kField_Count_4 = 0x48u;
    static constexpr ::std::size_t kField_Count_6 = 0x4Cu;
    static constexpr ::std::size_t kField_Rank_1 = 0x50u;
    static constexpr ::std::size_t kField_Level_4 = 0x54u;
    static constexpr ::std::size_t kField_Level_2 = 0x58u;
    static constexpr ::std::size_t kField_Count_5 = 0x5Cu;
    static constexpr ::std::size_t kField_Level_6 = 0x60u;
    static constexpr ::std::size_t kField_Count_1 = 0x64u;
    static constexpr ::std::size_t kField_Rank_2 = 0x68u;
    static constexpr ::std::size_t kField_Rank_4 = 0x6Cu;
    static constexpr ::std::size_t kField_ItemID_5 = 0x70u;
    static constexpr ::std::size_t kField_IsSpecial = 0x74u;
    static constexpr ::std::size_t kField_Rank_6 = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA8C230u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1FA8C1A0u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1FA8C200u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1FA8AAC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA8B1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RewardRow_TypeDefinitionIndex = 15182u;
#pragma pack(push, 1)
class RewardRow : public ::Il2CppObject {
public:
    ::System::UInt32 Rank_5; // 0x10
    ::System::UInt32 ItemID_1; // 0x14
    ::System::UInt32 Count_3; // 0x18
    ::System::UInt32 Level_1; // 0x1C
    ::System::UInt32 Hcoin; // 0x20
    ::System::UInt32 Level_5; // 0x24
    ::System::UInt32 Rank_3; // 0x28
    ::System::UInt32 Count_2; // 0x2C
    ::System::UInt32 Level_3; // 0x30
    ::System::UInt32 ItemID_6; // 0x34
    ::System::UInt32 ItemID_2; // 0x38
    ::System::UInt32 ItemID_4; // 0x3C
    ::System::UInt32 RewardID; // 0x40
    ::System::UInt32 ItemID_3; // 0x44
    ::System::UInt32 Count_4; // 0x48
    ::System::UInt32 Count_6; // 0x4C
    ::System::UInt32 Rank_1; // 0x50
    ::System::UInt32 Level_4; // 0x54
    ::System::UInt32 Level_2; // 0x58
    ::System::UInt32 Count_5; // 0x5C
    ::System::UInt32 Level_6; // 0x60
    ::System::UInt32 Count_1; // 0x64
    ::System::UInt32 Rank_2; // 0x68
    ::System::UInt32 Rank_4; // 0x6C
    ::System::UInt32 ItemID_5; // 0x70
    ::System::Boolean IsSpecial; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::UInt32 Rank_6; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA8C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1FA8C1A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REWARDROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REWARDROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1FA8C200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REWARDROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REWARDROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RewardRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1FA8AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::RewardRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REWARDROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RewardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REWARDROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA8B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RewardRow) == 0x80, "RewardRow size mismatch");
static_assert(offsetof(RewardRow, Rank_5) == 0x10, "RewardRow.Rank_5 offset mismatch");
static_assert(offsetof(RewardRow, ItemID_1) == 0x14, "RewardRow.ItemID_1 offset mismatch");
static_assert(offsetof(RewardRow, Count_3) == 0x18, "RewardRow.Count_3 offset mismatch");
static_assert(offsetof(RewardRow, Level_1) == 0x1C, "RewardRow.Level_1 offset mismatch");
static_assert(offsetof(RewardRow, Hcoin) == 0x20, "RewardRow.Hcoin offset mismatch");
static_assert(offsetof(RewardRow, Level_5) == 0x24, "RewardRow.Level_5 offset mismatch");
static_assert(offsetof(RewardRow, Rank_3) == 0x28, "RewardRow.Rank_3 offset mismatch");
static_assert(offsetof(RewardRow, Count_2) == 0x2C, "RewardRow.Count_2 offset mismatch");
static_assert(offsetof(RewardRow, Level_3) == 0x30, "RewardRow.Level_3 offset mismatch");
static_assert(offsetof(RewardRow, ItemID_6) == 0x34, "RewardRow.ItemID_6 offset mismatch");
static_assert(offsetof(RewardRow, ItemID_2) == 0x38, "RewardRow.ItemID_2 offset mismatch");
static_assert(offsetof(RewardRow, ItemID_4) == 0x3C, "RewardRow.ItemID_4 offset mismatch");
static_assert(offsetof(RewardRow, RewardID) == 0x40, "RewardRow.RewardID offset mismatch");
static_assert(offsetof(RewardRow, ItemID_3) == 0x44, "RewardRow.ItemID_3 offset mismatch");
static_assert(offsetof(RewardRow, Count_4) == 0x48, "RewardRow.Count_4 offset mismatch");
static_assert(offsetof(RewardRow, Count_6) == 0x4C, "RewardRow.Count_6 offset mismatch");
static_assert(offsetof(RewardRow, Rank_1) == 0x50, "RewardRow.Rank_1 offset mismatch");
static_assert(offsetof(RewardRow, Level_4) == 0x54, "RewardRow.Level_4 offset mismatch");
static_assert(offsetof(RewardRow, Level_2) == 0x58, "RewardRow.Level_2 offset mismatch");
static_assert(offsetof(RewardRow, Count_5) == 0x5C, "RewardRow.Count_5 offset mismatch");
static_assert(offsetof(RewardRow, Level_6) == 0x60, "RewardRow.Level_6 offset mismatch");
static_assert(offsetof(RewardRow, Count_1) == 0x64, "RewardRow.Count_1 offset mismatch");
static_assert(offsetof(RewardRow, Rank_2) == 0x68, "RewardRow.Rank_2 offset mismatch");
static_assert(offsetof(RewardRow, Rank_4) == 0x6C, "RewardRow.Rank_4 offset mismatch");
static_assert(offsetof(RewardRow, ItemID_5) == 0x70, "RewardRow.ItemID_5 offset mismatch");
static_assert(offsetof(RewardRow, IsSpecial) == 0x74, "RewardRow.IsSpecial offset mismatch");
static_assert(offsetof(RewardRow, Rank_6) == 0x78, "RewardRow.Rank_6 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
