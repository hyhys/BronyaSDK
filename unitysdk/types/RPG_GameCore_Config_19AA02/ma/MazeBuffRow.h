#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MazeBuffDisplayType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MazeBuffInBattleBindingType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MazeBuffType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MazeBuffUseType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAZEBUFFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F927950)
#define RPG_GAMECORE_MAZEBUFFROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F9278A0)
#define RPG_GAMECORE_MAZEBUFFROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F927900)
#define RPG_GAMECORE_MAZEBUFFROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F925AF0)
#define RPG_GAMECORE_MAZEBUFFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F926340)

namespace RPG::GameCore {
namespace offsets {
struct MazeBuffRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14551u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_InBattleBindingKey = 0x18u;
    static constexpr ::std::size_t kField_ModifierName = 0x20u;
    static constexpr ::std::size_t kField_BuffIcon = 0x28u;
    static constexpr ::std::size_t kField_BuffEffect = 0x30u;
    static constexpr ::std::size_t kField_BuffName = 0x38u;
    static constexpr ::std::size_t kField_BuffDescParamByAvatarSkillID = 0x48u;
    static constexpr ::std::size_t kField_Lv = 0x4Cu;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::size_t kField_DisplayType = 0x54u;
    static constexpr ::std::size_t kField_LvMax = 0x58u;
    static constexpr ::std::size_t kField_UseType = 0x5Cu;
    static constexpr ::std::size_t kField_MazeBuffIconType = 0x60u;
    static constexpr ::std::size_t kField_BuffRarity = 0x64u;
    static constexpr ::std::size_t kField_BuffDescBattle = 0x68u;
    static constexpr ::std::size_t kField_InBattleBindingType = 0x78u;
    static constexpr ::std::size_t kField_IsDisplayEnvInLevel = 0x7Cu;
    static constexpr ::std::size_t kField_BuffSeries = 0x80u;
    static constexpr ::std::size_t kField_BuffDesc = 0x88u;
    static constexpr ::std::size_t kField_MazeBuffPool = 0x98u;
    static constexpr ::std::size_t kField_MazeBuffType = 0x9Cu;
    static constexpr ::std::size_t kField_BuffSimpleDesc = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F927950u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F9278A0u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F927900u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F925AF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F926340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeBuffRow_TypeDefinitionIndex = 14551u;
#pragma pack(push, 1)
class MazeBuffRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::System::String* InBattleBindingKey; // 0x18
    ::System::String* ModifierName; // 0x20
    ::System::String* BuffIcon; // 0x28
    ::System::String* BuffEffect; // 0x30
    ::RPG::Client::TextID BuffName; // 0x38
    ::System::UInt32 BuffDescParamByAvatarSkillID; // 0x48
    ::System::UInt32 Lv; // 0x4C
    ::System::UInt32 ID; // 0x50
    ::RPG::GameCore::MazeBuffDisplayType DisplayType; // 0x54
    ::System::UInt32 LvMax; // 0x58
    ::RPG::GameCore::MazeBuffUseType UseType; // 0x5C
    ::RPG::GameCore::EnumStatusType MazeBuffIconType; // 0x60
    ::System::UInt32 BuffRarity; // 0x64
    ::RPG::Client::TextID BuffDescBattle; // 0x68
    ::RPG::GameCore::MazeBuffInBattleBindingType InBattleBindingType; // 0x78
    ::System::Boolean IsDisplayEnvInLevel; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::UInt32 BuffSeries; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::RPG::Client::TextID BuffDesc; // 0x88
    ::System::UInt32 MazeBuffPool; // 0x98
    ::RPG::GameCore::MazeBuffType MazeBuffType; // 0x9C
    ::RPG::Client::TextID BuffSimpleDesc; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F927950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBUFFROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBUFFROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F9278A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBUFFROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBUFFROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F927900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBUFFROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBUFFROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeBuffRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F925AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeBuffRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBUFFROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeBuffRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBUFFROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeBuffRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F926340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeBuffRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEBUFFROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeBuffRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEBUFFROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeBuffRow) == 0xB0, "MazeBuffRow size mismatch");
static_assert(offsetof(MazeBuffRow, ParamList) == 0x10, "MazeBuffRow.ParamList offset mismatch");
static_assert(offsetof(MazeBuffRow, InBattleBindingKey) == 0x18, "MazeBuffRow.InBattleBindingKey offset mismatch");
static_assert(offsetof(MazeBuffRow, ModifierName) == 0x20, "MazeBuffRow.ModifierName offset mismatch");
static_assert(offsetof(MazeBuffRow, BuffIcon) == 0x28, "MazeBuffRow.BuffIcon offset mismatch");
static_assert(offsetof(MazeBuffRow, BuffEffect) == 0x30, "MazeBuffRow.BuffEffect offset mismatch");
static_assert(offsetof(MazeBuffRow, BuffName) == 0x38, "MazeBuffRow.BuffName offset mismatch");
static_assert(offsetof(MazeBuffRow, BuffDescParamByAvatarSkillID) == 0x48, "MazeBuffRow.BuffDescParamByAvatarSkillID offset mismatch");
static_assert(offsetof(MazeBuffRow, Lv) == 0x4C, "MazeBuffRow.Lv offset mismatch");
static_assert(offsetof(MazeBuffRow, ID) == 0x50, "MazeBuffRow.ID offset mismatch");
static_assert(offsetof(MazeBuffRow, DisplayType) == 0x54, "MazeBuffRow.DisplayType offset mismatch");
static_assert(offsetof(MazeBuffRow, LvMax) == 0x58, "MazeBuffRow.LvMax offset mismatch");
static_assert(offsetof(MazeBuffRow, UseType) == 0x5C, "MazeBuffRow.UseType offset mismatch");
static_assert(offsetof(MazeBuffRow, MazeBuffIconType) == 0x60, "MazeBuffRow.MazeBuffIconType offset mismatch");
static_assert(offsetof(MazeBuffRow, BuffRarity) == 0x64, "MazeBuffRow.BuffRarity offset mismatch");
static_assert(offsetof(MazeBuffRow, BuffDescBattle) == 0x68, "MazeBuffRow.BuffDescBattle offset mismatch");
static_assert(offsetof(MazeBuffRow, InBattleBindingType) == 0x78, "MazeBuffRow.InBattleBindingType offset mismatch");
static_assert(offsetof(MazeBuffRow, IsDisplayEnvInLevel) == 0x7C, "MazeBuffRow.IsDisplayEnvInLevel offset mismatch");
static_assert(offsetof(MazeBuffRow, BuffSeries) == 0x80, "MazeBuffRow.BuffSeries offset mismatch");
static_assert(offsetof(MazeBuffRow, BuffDesc) == 0x88, "MazeBuffRow.BuffDesc offset mismatch");
static_assert(offsetof(MazeBuffRow, MazeBuffPool) == 0x98, "MazeBuffRow.MazeBuffPool offset mismatch");
static_assert(offsetof(MazeBuffRow, MazeBuffType) == 0x9C, "MazeBuffRow.MazeBuffType offset mismatch");
static_assert(offsetof(MazeBuffRow, BuffSimpleDesc) == 0xA0, "MazeBuffRow.BuffSimpleDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
