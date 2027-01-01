#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarRowWrapperExtraParam.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/aa/AABGIFAEEEK.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ac/ACINIALAFDE.h"

#define RPG_GAMECORE_LINEUPCHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0xFBCA670)
#define RPG_GAMECORE_LINEUPCHARACTER_RESET_OFFSET UNITYSDK_OFFSET(0xFBCA700)
#define RPG_GAMECORE_LINEUPCHARACTER_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0xFBCA750)
#define RPG_GAMECORE_LINEUPCHARACTER_GET_CHARACTERSPRATIO_OFFSET UNITYSDK_OFFSET(0xFBCAD40)
#define RPG_GAMECORE_LINEUPCHARACTER_GET_AVATARDERIVETYPE_OFFSET UNITYSDK_OFFSET(0xFBCAD90)
#define RPG_GAMECORE_LINEUPCHARACTER_GETAVATARROWWRAPPEREXTRAPARAM_OFFSET UNITYSDK_OFFSET(0xFBCADE0)
#define RPG_GAMECORE_LINEUPCHARACTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFBCAEF0)

namespace RPG::GameCore {
namespace offsets {
struct LineUpCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58676u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillChangeDataList = 0x10u;
    static constexpr ::std::size_t kField_SkillTreePointList = 0x18u;
    static constexpr ::std::size_t kField_BattleEquipmentList = 0x20u;
    static constexpr ::std::size_t kField_BattleRelicItemModule = 0x28u;
    static constexpr ::std::size_t kField_ChangedSkillTreePointList = 0x30u;
    static constexpr ::std::size_t kField_ExRankIDList = 0x38u;
    static constexpr ::std::size_t kField_BattleGridAvatarData = 0x40u;
    static constexpr ::std::size_t kField_SpiritPassiveList = 0x48u;
    static constexpr ::std::size_t kField_CharacterHPRatio = 0x50u;
    static constexpr ::std::size_t kField_SpiritLineupType = 0x58u;
    static constexpr ::std::size_t kField_EnhancedID = 0x5Cu;
    static constexpr ::std::size_t kField_WorldLevel = 0x60u;
    static constexpr ::std::size_t kField_CharacterPromotion = 0x64u;
    static constexpr ::std::size_t kField_Index = 0x68u;
    static constexpr ::std::size_t kField_CharacterID = 0x6Cu;
    static constexpr ::std::size_t kField_CharacterRank = 0x70u;
    static constexpr ::std::size_t kField_CharacterSP_Numerator = 0x78u;
    static constexpr ::std::size_t kField_AssistUid = 0x80u;
    static constexpr ::std::size_t kField_TotalPower = 0x84u;
    static constexpr ::std::size_t kField_CharacterRowIndex = 0x88u;
    static constexpr ::std::size_t kField_CharacterLevel = 0x8Cu;
    static constexpr ::std::size_t kField_CharacterSP_Denominator = 0x90u;
    static constexpr ::std::size_t kField_SpecialAvatarID = 0x98u;
    static constexpr ::std::size_t kField_CharacterAvatarType = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBCA670u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFBCA700u;
    static constexpr ::std::uintptr_t kRva_DeepCopy = 0xFBCA750u;
    static constexpr ::std::uintptr_t kRva_get_CharacterSPRatio = 0xFBCAD40u;
    static constexpr ::std::uintptr_t kRva_get_AvatarDeriveType = 0xFBCAD90u;
    static constexpr ::std::uintptr_t kRva_GetAvatarRowWrapperExtraParam = 0xFBCADE0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFBCAEF0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LineUpCharacter_TypeDefinitionIndex = 58676u;
#pragma pack(push, 1)
class LineUpCharacter : public ::Il2CppObject {
public:
    ::Il2CppArray<::OECEIBFKDGD>* SkillChangeDataList; // 0x10
    ::Il2CppArray<::AGGHHCLPALK*>* SkillTreePointList; // 0x18
    ::Il2CppArray<::JGGNIOIBDBC*>* BattleEquipmentList; // 0x20
    ::NMBMHCNGCFG* BattleRelicItemModule; // 0x28
    ::Il2CppArray<::AGGHHCLPALK*>* ChangedSkillTreePointList; // 0x30
    ::Il2CppArray<::System::UInt32>* ExRankIDList; // 0x38
    ::RPG::GameCore::BattleGridFightAvatarData* BattleGridAvatarData; // 0x40
    ::Il2CppArray<::System::UInt32>* SpiritPassiveList; // 0x48
    ::RPG::GameCore::FixPoint CharacterHPRatio; // 0x50
    ::AABGIFAEEEK SpiritLineupType; // 0x58
    ::System::UInt32 EnhancedID; // 0x5C
    ::System::UInt32 WorldLevel; // 0x60
    ::System::UInt32 CharacterPromotion; // 0x64
    ::System::UInt32 Index; // 0x68
    ::System::UInt32 CharacterID; // 0x6C
    ::System::UInt32 CharacterRank; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::GameCore::FixPoint CharacterSP_Numerator; // 0x78
    ::System::UInt32 AssistUid; // 0x80
    ::System::UInt32 TotalPower; // 0x84
    ::System::UInt32 CharacterRowIndex; // 0x88
    ::System::UInt32 CharacterLevel; // 0x8C
    ::RPG::GameCore::FixPoint CharacterSP_Denominator; // 0x90
    ::System::UInt32 SpecialAvatarID; // 0x98
    ::ACINIALAFDE CharacterAvatarType; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBCA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCHARACTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFBCA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCHARACTER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCHARACTER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeepCopy = ::RPG::GameCore::LineUpCharacter* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepCopy { static constexpr ::std::uintptr_t rva = 0xFBCA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepCopy"; using Fn = Fn_DeepCopy; };
    ::RPG::GameCore::LineUpCharacter* DeepCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCHARACTER_DEEPCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LineUpCharacter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCHARACTER_DEEPCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterSPRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterSPRatio { static constexpr ::std::uintptr_t rva = 0xFBCAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterSPRatio"; using Fn = Fn_get_CharacterSPRatio; };
    ::RPG::GameCore::FixPoint get_CharacterSPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCHARACTER_GET_CHARACTERSPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCHARACTER_GET_CHARACTERSPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarDeriveType = ::RPG::GameCore::AvatarRowWrapperDeriveType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarDeriveType { static constexpr ::std::uintptr_t rva = 0xFBCAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarDeriveType"; using Fn = Fn_get_AvatarDeriveType; };
    ::RPG::GameCore::AvatarRowWrapperDeriveType get_AvatarDeriveType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCHARACTER_GET_AVATARDERIVETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarRowWrapperDeriveType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCHARACTER_GET_AVATARDERIVETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvatarRowWrapperExtraParam = ::RPG::GameCore::AvatarRowWrapperExtraParam (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvatarRowWrapperExtraParam { static constexpr ::std::uintptr_t rva = 0xFBCADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarRowWrapperExtraParam"; using Fn = Fn_GetAvatarRowWrapperExtraParam; };
    ::RPG::GameCore::AvatarRowWrapperExtraParam GetAvatarRowWrapperExtraParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCHARACTER_GETAVATARROWWRAPPEREXTRAPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarRowWrapperExtraParam (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCHARACTER_GETAVATARROWWRAPPEREXTRAPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFBCAEF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LINEUPCHARACTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LINEUPCHARACTER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LineUpCharacter) == 0xA0, "LineUpCharacter size mismatch");
static_assert(offsetof(LineUpCharacter, SkillChangeDataList) == 0x10, "LineUpCharacter.SkillChangeDataList offset mismatch");
static_assert(offsetof(LineUpCharacter, SkillTreePointList) == 0x18, "LineUpCharacter.SkillTreePointList offset mismatch");
static_assert(offsetof(LineUpCharacter, BattleEquipmentList) == 0x20, "LineUpCharacter.BattleEquipmentList offset mismatch");
static_assert(offsetof(LineUpCharacter, BattleRelicItemModule) == 0x28, "LineUpCharacter.BattleRelicItemModule offset mismatch");
static_assert(offsetof(LineUpCharacter, ChangedSkillTreePointList) == 0x30, "LineUpCharacter.ChangedSkillTreePointList offset mismatch");
static_assert(offsetof(LineUpCharacter, ExRankIDList) == 0x38, "LineUpCharacter.ExRankIDList offset mismatch");
static_assert(offsetof(LineUpCharacter, BattleGridAvatarData) == 0x40, "LineUpCharacter.BattleGridAvatarData offset mismatch");
static_assert(offsetof(LineUpCharacter, SpiritPassiveList) == 0x48, "LineUpCharacter.SpiritPassiveList offset mismatch");
static_assert(offsetof(LineUpCharacter, CharacterHPRatio) == 0x50, "LineUpCharacter.CharacterHPRatio offset mismatch");
static_assert(offsetof(LineUpCharacter, SpiritLineupType) == 0x58, "LineUpCharacter.SpiritLineupType offset mismatch");
static_assert(offsetof(LineUpCharacter, EnhancedID) == 0x5C, "LineUpCharacter.EnhancedID offset mismatch");
static_assert(offsetof(LineUpCharacter, WorldLevel) == 0x60, "LineUpCharacter.WorldLevel offset mismatch");
static_assert(offsetof(LineUpCharacter, CharacterPromotion) == 0x64, "LineUpCharacter.CharacterPromotion offset mismatch");
static_assert(offsetof(LineUpCharacter, Index) == 0x68, "LineUpCharacter.Index offset mismatch");
static_assert(offsetof(LineUpCharacter, CharacterID) == 0x6C, "LineUpCharacter.CharacterID offset mismatch");
static_assert(offsetof(LineUpCharacter, CharacterRank) == 0x70, "LineUpCharacter.CharacterRank offset mismatch");
static_assert(offsetof(LineUpCharacter, CharacterSP_Numerator) == 0x78, "LineUpCharacter.CharacterSP_Numerator offset mismatch");
static_assert(offsetof(LineUpCharacter, AssistUid) == 0x80, "LineUpCharacter.AssistUid offset mismatch");
static_assert(offsetof(LineUpCharacter, TotalPower) == 0x84, "LineUpCharacter.TotalPower offset mismatch");
static_assert(offsetof(LineUpCharacter, CharacterRowIndex) == 0x88, "LineUpCharacter.CharacterRowIndex offset mismatch");
static_assert(offsetof(LineUpCharacter, CharacterLevel) == 0x8C, "LineUpCharacter.CharacterLevel offset mismatch");
static_assert(offsetof(LineUpCharacter, CharacterSP_Denominator) == 0x90, "LineUpCharacter.CharacterSP_Denominator offset mismatch");
static_assert(offsetof(LineUpCharacter, SpecialAvatarID) == 0x98, "LineUpCharacter.SpecialAvatarID offset mismatch");
static_assert(offsetof(LineUpCharacter, CharacterAvatarType) == 0x9C, "LineUpCharacter.CharacterAvatarType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
