#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicRangeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicScepterFuncType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicStyleType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ROGUEMAGICSCEPTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC67B0)
#define RPG_GAMECORE_ROGUEMAGICSCEPTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC63A0)
#define RPG_GAMECORE_ROGUEMAGICSCEPTERROW_GETMAZEBUFF_OFFSET UNITYSDK_OFFSET(0x1FAC67C0)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicScepterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15404u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrenchCount = 0x10u;
    static constexpr ::std::size_t kField_LockMagicUnit = 0x18u;
    static constexpr ::std::size_t kField_EffectTypeList = 0x20u;
    static constexpr ::std::size_t kField_LimitRangeType = 0x28u;
    static constexpr ::std::size_t kField_StaffMazeBuffID = 0x2Cu;
    static constexpr ::std::size_t kField_FuncType = 0x30u;
    static constexpr ::std::size_t kField_StyleType = 0x34u;
    static constexpr ::std::size_t kField_ScepterLevel = 0x38u;
    static constexpr ::std::size_t kField_UnlockID = 0x3Cu;
    static constexpr ::std::size_t kField_ScepterID = 0x40u;
    static constexpr ::std::size_t kField_ScepterBasicPower = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC67B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC63A0u;
    static constexpr ::std::uintptr_t kRva_GetMazeBuff = 0x1FAC67C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicScepterRow_TypeDefinitionIndex = 15404u;
#pragma pack(push, 1)
class RogueMagicScepterRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::RogueMagicMountType, ::System::UInt32>* TrenchCount; // 0x10
    ::Il2CppArray<::HADNKOIDKKF*>* LockMagicUnit; // 0x18
    ::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* EffectTypeList; // 0x20
    ::RPG::GameCore::RogueMagicRangeType LimitRangeType; // 0x28
    ::System::UInt32 StaffMazeBuffID; // 0x2C
    ::RPG::GameCore::RogueMagicScepterFuncType FuncType; // 0x30
    ::RPG::GameCore::RogueMagicStyleType StyleType; // 0x34
    ::System::UInt32 ScepterLevel; // 0x38
    ::System::UInt32 UnlockID; // 0x3C
    ::System::UInt32 ScepterID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::FixPoint ScepterBasicPower; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICSCEPTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICSCEPTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicScepterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC63A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicScepterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICSCEPTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicScepterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICSCEPTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMazeBuff = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMazeBuff { static constexpr ::std::uintptr_t rva = 0x1FAC67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeBuff"; using Fn = Fn_GetMazeBuff; };
    ::RPG::GameCore::MazeBuffRow* GetMazeBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICSCEPTERROW_GETMAZEBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICSCEPTERROW_GETMAZEBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicScepterRow) == 0x50, "RogueMagicScepterRow size mismatch");
static_assert(offsetof(RogueMagicScepterRow, TrenchCount) == 0x10, "RogueMagicScepterRow.TrenchCount offset mismatch");
static_assert(offsetof(RogueMagicScepterRow, LockMagicUnit) == 0x18, "RogueMagicScepterRow.LockMagicUnit offset mismatch");
static_assert(offsetof(RogueMagicScepterRow, EffectTypeList) == 0x20, "RogueMagicScepterRow.EffectTypeList offset mismatch");
static_assert(offsetof(RogueMagicScepterRow, LimitRangeType) == 0x28, "RogueMagicScepterRow.LimitRangeType offset mismatch");
static_assert(offsetof(RogueMagicScepterRow, StaffMazeBuffID) == 0x2C, "RogueMagicScepterRow.StaffMazeBuffID offset mismatch");
static_assert(offsetof(RogueMagicScepterRow, FuncType) == 0x30, "RogueMagicScepterRow.FuncType offset mismatch");
static_assert(offsetof(RogueMagicScepterRow, StyleType) == 0x34, "RogueMagicScepterRow.StyleType offset mismatch");
static_assert(offsetof(RogueMagicScepterRow, ScepterLevel) == 0x38, "RogueMagicScepterRow.ScepterLevel offset mismatch");
static_assert(offsetof(RogueMagicScepterRow, UnlockID) == 0x3C, "RogueMagicScepterRow.UnlockID offset mismatch");
static_assert(offsetof(RogueMagicScepterRow, ScepterID) == 0x40, "RogueMagicScepterRow.ScepterID offset mismatch");
static_assert(offsetof(RogueMagicScepterRow, ScepterBasicPower) == 0x48, "RogueMagicScepterRow.ScepterBasicPower offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
