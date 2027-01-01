#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarSkillTreeAnchorType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarSkillTreePointTriggerKey.h"

#define RPG_GAMECORE_AVATARSKILLTREEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EA0D0)
#define RPG_GAMECORE_AVATARSKILLTREEROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1F4EA030)
#define RPG_GAMECORE_AVATARSKILLTREEROW_RESET_OFFSET UNITYSDK_OFFSET(0x1F4EA090)
#define RPG_GAMECORE_AVATARSKILLTREEROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1F4E7AF0)
#define RPG_GAMECORE_AVATARSKILLTREEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4E82C0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarSkillTreeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13153u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SimpleExtraEffectIDList = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_PointName = 0x20u;
    static constexpr ::std::size_t kField_PointDesc = 0x28u;
    static constexpr ::std::size_t kField_StatusAddList = 0x30u;
    static constexpr ::std::size_t kField_PrePoint = 0x38u;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x40u;
    static constexpr ::std::size_t kField_ParamList = 0x48u;
    static constexpr ::std::size_t kField_SimplePointDesc = 0x50u;
    static constexpr ::std::size_t kField_LevelUpSkillID = 0x58u;
    static constexpr ::std::size_t kField_MaterialList = 0x60u;
    static constexpr ::std::size_t kField_AbilityName = 0x68u;
    static constexpr ::std::size_t kField_AnchorType = 0x70u;
    static constexpr ::std::size_t kField_AvatarPromotionLimit = 0x74u;
    static constexpr ::std::size_t kField_Level = 0x78u;
    static constexpr ::std::size_t kField_EnhancedID = 0x7Cu;
    static constexpr ::std::size_t kField_AvatarLevelLimit = 0x80u;
    static constexpr ::std::size_t kField_PointType = 0x84u;
    static constexpr ::std::size_t kField_AvatarID = 0x88u;
    static constexpr ::std::size_t kField_PointID = 0x8Cu;
    static constexpr ::std::size_t kField_RecommendPriority = 0x90u;
    static constexpr ::std::size_t kField_DefaultUnlock = 0x94u;
    static constexpr ::std::size_t kField_PointTriggerKey = 0x98u;
    static constexpr ::std::size_t kField_MaxLevel = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EA0D0u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1F4EA030u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1F4EA090u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1F4E7AF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4E82C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkillTreeRow_TypeDefinitionIndex = 13153u;
#pragma pack(push, 1)
class AvatarSkillTreeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SimpleExtraEffectIDList; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* PointName; // 0x20
    ::System::String* PointDesc; // 0x28
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* StatusAddList; // 0x30
    ::Il2CppArray<::System::UInt32>* PrePoint; // 0x38
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x40
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x48
    ::System::String* SimplePointDesc; // 0x50
    ::Il2CppArray<::System::UInt32>* LevelUpSkillID; // 0x58
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* MaterialList; // 0x60
    ::System::String* AbilityName; // 0x68
    ::RPG::GameCore::AvatarSkillTreeAnchorType AnchorType; // 0x70
    ::System::UInt32 AvatarPromotionLimit; // 0x74
    ::System::UInt32 Level; // 0x78
    ::System::UInt32 EnhancedID; // 0x7C
    ::System::UInt32 AvatarLevelLimit; // 0x80
    ::System::UInt32 PointType; // 0x84
    ::System::UInt32 AvatarID; // 0x88
    ::System::UInt32 PointID; // 0x8C
    ::System::UInt32 RecommendPriority; // 0x90
    ::System::Boolean DefaultUnlock; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::RPG::GameCore::AvatarSkillTreePointTriggerKey PointTriggerKey; // 0x98
    ::System::UInt32 MaxLevel; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLTREEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLTREEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1F4EA030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLTREEROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLTREEROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1F4EA090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLTREEROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLTREEROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1F4E7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarSkillTreeRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLTREEROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLTREEROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillTreeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4E82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarSkillTreeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLTREEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkillTreeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLTREEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkillTreeRow) == 0xA0, "AvatarSkillTreeRow size mismatch");
static_assert(offsetof(AvatarSkillTreeRow, SimpleExtraEffectIDList) == 0x10, "AvatarSkillTreeRow.SimpleExtraEffectIDList offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, IconPath) == 0x18, "AvatarSkillTreeRow.IconPath offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, PointName) == 0x20, "AvatarSkillTreeRow.PointName offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, PointDesc) == 0x28, "AvatarSkillTreeRow.PointDesc offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, StatusAddList) == 0x30, "AvatarSkillTreeRow.StatusAddList offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, PrePoint) == 0x38, "AvatarSkillTreeRow.PrePoint offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, ExtraEffectIDList) == 0x40, "AvatarSkillTreeRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, ParamList) == 0x48, "AvatarSkillTreeRow.ParamList offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, SimplePointDesc) == 0x50, "AvatarSkillTreeRow.SimplePointDesc offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, LevelUpSkillID) == 0x58, "AvatarSkillTreeRow.LevelUpSkillID offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, MaterialList) == 0x60, "AvatarSkillTreeRow.MaterialList offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, AbilityName) == 0x68, "AvatarSkillTreeRow.AbilityName offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, AnchorType) == 0x70, "AvatarSkillTreeRow.AnchorType offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, AvatarPromotionLimit) == 0x74, "AvatarSkillTreeRow.AvatarPromotionLimit offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, Level) == 0x78, "AvatarSkillTreeRow.Level offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, EnhancedID) == 0x7C, "AvatarSkillTreeRow.EnhancedID offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, AvatarLevelLimit) == 0x80, "AvatarSkillTreeRow.AvatarLevelLimit offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, PointType) == 0x84, "AvatarSkillTreeRow.PointType offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, AvatarID) == 0x88, "AvatarSkillTreeRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, PointID) == 0x8C, "AvatarSkillTreeRow.PointID offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, RecommendPriority) == 0x90, "AvatarSkillTreeRow.RecommendPriority offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, DefaultUnlock) == 0x94, "AvatarSkillTreeRow.DefaultUnlock offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, PointTriggerKey) == 0x98, "AvatarSkillTreeRow.PointTriggerKey offset mismatch");
static_assert(offsetof(AvatarSkillTreeRow, MaxLevel) == 0x9C, "AvatarSkillTreeRow.MaxLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
