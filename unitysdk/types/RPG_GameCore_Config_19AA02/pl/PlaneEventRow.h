#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLANEEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E38A0)
#define RPG_GAMECORE_PLANEEVENTROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F9E3820)
#define RPG_GAMECORE_PLANEEVENTROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F9E3880)
#define RPG_GAMECORE_PLANEEVENTROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F9E28F0)
#define RPG_GAMECORE_PLANEEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E2C30)

namespace RPG::GameCore {
namespace offsets {
struct PlaneEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14591u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayItemList = 0x10u;
    static constexpr ::std::size_t kField_DropList = 0x18u;
    static constexpr ::std::size_t kField_AvatarExpReward = 0x20u;
    static constexpr ::std::size_t kField_EventID = 0x24u;
    static constexpr ::std::size_t kField_StageID = 0x28u;
    static constexpr ::std::size_t kField_IsUseMonsterDrop = 0x2Cu;
    static constexpr ::std::size_t kField_WorldLevel = 0x30u;
    static constexpr ::std::size_t kField_Reward = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E38A0u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F9E3820u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F9E3880u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F9E28F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E2C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaneEventRow_TypeDefinitionIndex = 14591u;
#pragma pack(push, 1)
class PlaneEventRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* DisplayItemList; // 0x10
    ::Il2CppArray<::System::UInt32>* DropList; // 0x18
    ::System::UInt32 AvatarExpReward; // 0x20
    ::System::UInt32 EventID; // 0x24
    ::System::UInt32 StageID; // 0x28
    ::System::Boolean IsUseMonsterDrop; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 WorldLevel; // 0x30
    ::System::UInt32 Reward; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANEEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANEEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F9E3820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANEEVENTROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANEEVENTROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F9E3880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANEEVENTROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANEEVENTROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlaneEventRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F9E28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlaneEventRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANEEVENTROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlaneEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANEEVENTROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlaneEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlaneEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANEEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlaneEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANEEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaneEventRow) == 0x38, "PlaneEventRow size mismatch");
static_assert(offsetof(PlaneEventRow, DisplayItemList) == 0x10, "PlaneEventRow.DisplayItemList offset mismatch");
static_assert(offsetof(PlaneEventRow, DropList) == 0x18, "PlaneEventRow.DropList offset mismatch");
static_assert(offsetof(PlaneEventRow, AvatarExpReward) == 0x20, "PlaneEventRow.AvatarExpReward offset mismatch");
static_assert(offsetof(PlaneEventRow, EventID) == 0x24, "PlaneEventRow.EventID offset mismatch");
static_assert(offsetof(PlaneEventRow, StageID) == 0x28, "PlaneEventRow.StageID offset mismatch");
static_assert(offsetof(PlaneEventRow, IsUseMonsterDrop) == 0x2C, "PlaneEventRow.IsUseMonsterDrop offset mismatch");
static_assert(offsetof(PlaneEventRow, WorldLevel) == 0x30, "PlaneEventRow.WorldLevel offset mismatch");
static_assert(offsetof(PlaneEventRow, Reward) == 0x34, "PlaneEventRow.Reward offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
