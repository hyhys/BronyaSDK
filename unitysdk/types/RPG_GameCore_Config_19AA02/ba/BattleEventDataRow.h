#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEEVENTDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F518D60)
#define RPG_GAMECORE_BATTLEEVENTDATAROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F5186C0)
#define RPG_GAMECORE_BATTLEEVENTDATAROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F518720)
#define RPG_GAMECORE_BATTLEEVENTDATAROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F518740)
#define RPG_GAMECORE_BATTLEEVENTDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F518A40)

namespace RPG::GameCore {
namespace offsets {
struct BattleEventDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13294u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEActionBarPrefab = 0x10u;
    static constexpr ::std::size_t kField_Prefab = 0x18u;
    static constexpr ::std::size_t kField_Config = 0x20u;
    static constexpr ::std::size_t kField_LevelAreaPrefab = 0x28u;
    static constexpr ::std::size_t kField_SkillIDList = 0x30u;
    static constexpr ::std::size_t kField_BasePoint = 0x38u;
    static constexpr ::std::size_t kField_BelongAvatarID = 0x40u;
    static constexpr ::std::size_t kField_IsSPReserved = 0x44u;
    static constexpr ::std::size_t kField_BattleEventID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F518D60u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F5186C0u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F518720u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F518740u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F518A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleEventDataRow_TypeDefinitionIndex = 13294u;
#pragma pack(push, 1)
class BattleEventDataRow : public ::Il2CppObject {
public:
    ::System::String* BEActionBarPrefab; // 0x10
    ::System::String* Prefab; // 0x18
    ::System::String* Config; // 0x20
    ::System::String* LevelAreaPrefab; // 0x28
    ::Il2CppArray<::System::UInt32>* SkillIDList; // 0x30
    ::System::String* BasePoint; // 0x38
    ::System::UInt32 BelongAvatarID; // 0x40
    ::System::Boolean IsSPReserved; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::UInt32 BattleEventID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F518D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F5186C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATAROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATAROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F518720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATAROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATAROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventDataRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F518740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleEventDataRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATAROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATAROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F518A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleEventDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleEventDataRow) == 0x50, "BattleEventDataRow size mismatch");
static_assert(offsetof(BattleEventDataRow, BEActionBarPrefab) == 0x10, "BattleEventDataRow.BEActionBarPrefab offset mismatch");
static_assert(offsetof(BattleEventDataRow, Prefab) == 0x18, "BattleEventDataRow.Prefab offset mismatch");
static_assert(offsetof(BattleEventDataRow, Config) == 0x20, "BattleEventDataRow.Config offset mismatch");
static_assert(offsetof(BattleEventDataRow, LevelAreaPrefab) == 0x28, "BattleEventDataRow.LevelAreaPrefab offset mismatch");
static_assert(offsetof(BattleEventDataRow, SkillIDList) == 0x30, "BattleEventDataRow.SkillIDList offset mismatch");
static_assert(offsetof(BattleEventDataRow, BasePoint) == 0x38, "BattleEventDataRow.BasePoint offset mismatch");
static_assert(offsetof(BattleEventDataRow, BelongAvatarID) == 0x40, "BattleEventDataRow.BelongAvatarID offset mismatch");
static_assert(offsetof(BattleEventDataRow, IsSPReserved) == 0x44, "BattleEventDataRow.IsSPReserved offset mismatch");
static_assert(offsetof(BattleEventDataRow, BattleEventID) == 0x48, "BattleEventDataRow.BattleEventID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
