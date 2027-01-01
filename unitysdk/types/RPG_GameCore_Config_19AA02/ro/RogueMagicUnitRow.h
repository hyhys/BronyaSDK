#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicMountType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicRangeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicScepterFuncType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicSpecialType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicStyleType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicUnitCategory.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMAGICUNITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC8CF0)
#define RPG_GAMECORE_ROGUEMAGICUNITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC86F0)
#define RPG_GAMECORE_ROGUEMAGICUNITROW_GETMAZEBUFF_OFFSET UNITYSDK_OFFSET(0x1FAC8D00)
#define RPG_GAMECORE_ROGUEMAGICUNITROW_GET_ISPASSIVEUNIT_OFFSET UNITYSDK_OFFSET(0x1FAC8E00)
#define RPG_GAMECORE_ROGUEMAGICUNITROW_GET_ISACTIVEUNIT_OFFSET UNITYSDK_OFFSET(0x1FAC8E10)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicUnitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15408u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectTypeList = 0x10u;
    static constexpr ::std::size_t kField_AttachRangeTypeList = 0x18u;
    static constexpr ::std::size_t kField_ExtraEffectID = 0x20u;
    static constexpr ::std::size_t kField_UnitBasicPower = 0x28u;
    static constexpr ::std::size_t kField_MagicUnitDesc = 0x30u;
    static constexpr ::std::size_t kField_UnlockID = 0x40u;
    static constexpr ::std::size_t kField_MagicUnitType = 0x44u;
    static constexpr ::std::size_t kField_MagicUnitLevel = 0x48u;
    static constexpr ::std::size_t kField_FuncType = 0x4Cu;
    static constexpr ::std::size_t kField_MagicUnitMazeBuffID = 0x50u;
    static constexpr ::std::size_t kField_SpecialType = 0x54u;
    static constexpr ::std::size_t kField_StyleType = 0x58u;
    static constexpr ::std::size_t kField_LimitRange = 0x5Cu;
    static constexpr ::std::size_t kField_MagicUnitSimpleDesc = 0x60u;
    static constexpr ::std::size_t kField_MagicUnitCategory = 0x70u;
    static constexpr ::std::size_t kField_MagicUnitID = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC8CF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC86F0u;
    static constexpr ::std::uintptr_t kRva_GetMazeBuff = 0x1FAC8D00u;
    static constexpr ::std::uintptr_t kRva_get_IsPassiveUnit = 0x1FAC8E00u;
    static constexpr ::std::uintptr_t kRva_get_IsActiveUnit = 0x1FAC8E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicUnitRow_TypeDefinitionIndex = 15408u;
#pragma pack(push, 1)
class RogueMagicUnitRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::RogueMagicEffectType>* EffectTypeList; // 0x10
    ::Il2CppArray<::RPG::GameCore::RogueMagicRangeType>* AttachRangeTypeList; // 0x18
    ::Il2CppArray<::System::UInt32>* ExtraEffectID; // 0x20
    ::RPG::GameCore::FixPoint UnitBasicPower; // 0x28
    ::RPG::Client::TextID MagicUnitDesc; // 0x30
    ::System::UInt32 UnlockID; // 0x40
    ::RPG::GameCore::RogueMagicMountType MagicUnitType; // 0x44
    ::System::UInt32 MagicUnitLevel; // 0x48
    ::RPG::GameCore::RogueMagicScepterFuncType FuncType; // 0x4C
    ::System::UInt32 MagicUnitMazeBuffID; // 0x50
    ::RPG::GameCore::RogueMagicSpecialType SpecialType; // 0x54
    ::RPG::GameCore::RogueMagicStyleType StyleType; // 0x58
    ::RPG::GameCore::RogueMagicRangeType LimitRange; // 0x5C
    ::RPG::Client::TextID MagicUnitSimpleDesc; // 0x60
    ::RPG::GameCore::RogueMagicUnitCategory MagicUnitCategory; // 0x70
    ::System::UInt32 MagicUnitID; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICUNITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICUNITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicUnitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicUnitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICUNITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicUnitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICUNITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMazeBuff = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMazeBuff { static constexpr ::std::uintptr_t rva = 0x1FAC8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeBuff"; using Fn = Fn_GetMazeBuff; };
    ::RPG::GameCore::MazeBuffRow* GetMazeBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICUNITROW_GETMAZEBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICUNITROW_GETMAZEBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPassiveUnit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPassiveUnit { static constexpr ::std::uintptr_t rva = 0x1FAC8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPassiveUnit"; using Fn = Fn_get_IsPassiveUnit; };
    ::System::Boolean get_IsPassiveUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICUNITROW_GET_ISPASSIVEUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICUNITROW_GET_ISPASSIVEUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActiveUnit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActiveUnit { static constexpr ::std::uintptr_t rva = 0x1FAC8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActiveUnit"; using Fn = Fn_get_IsActiveUnit; };
    ::System::Boolean get_IsActiveUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICUNITROW_GET_ISACTIVEUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICUNITROW_GET_ISACTIVEUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicUnitRow) == 0x78, "RogueMagicUnitRow size mismatch");
static_assert(offsetof(RogueMagicUnitRow, EffectTypeList) == 0x10, "RogueMagicUnitRow.EffectTypeList offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, AttachRangeTypeList) == 0x18, "RogueMagicUnitRow.AttachRangeTypeList offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, ExtraEffectID) == 0x20, "RogueMagicUnitRow.ExtraEffectID offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, UnitBasicPower) == 0x28, "RogueMagicUnitRow.UnitBasicPower offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, MagicUnitDesc) == 0x30, "RogueMagicUnitRow.MagicUnitDesc offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, UnlockID) == 0x40, "RogueMagicUnitRow.UnlockID offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, MagicUnitType) == 0x44, "RogueMagicUnitRow.MagicUnitType offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, MagicUnitLevel) == 0x48, "RogueMagicUnitRow.MagicUnitLevel offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, FuncType) == 0x4C, "RogueMagicUnitRow.FuncType offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, MagicUnitMazeBuffID) == 0x50, "RogueMagicUnitRow.MagicUnitMazeBuffID offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, SpecialType) == 0x54, "RogueMagicUnitRow.SpecialType offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, StyleType) == 0x58, "RogueMagicUnitRow.StyleType offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, LimitRange) == 0x5C, "RogueMagicUnitRow.LimitRange offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, MagicUnitSimpleDesc) == 0x60, "RogueMagicUnitRow.MagicUnitSimpleDesc offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, MagicUnitCategory) == 0x70, "RogueMagicUnitRow.MagicUnitCategory offset mismatch");
static_assert(offsetof(RogueMagicUnitRow, MagicUnitID) == 0x74, "RogueMagicUnitRow.MagicUnitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
