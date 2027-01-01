#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PREAVATARLEVELINGTEMPLATEDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA2F1D0)
#define RPG_GAMECORE_PREAVATARLEVELINGTEMPLATEDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA2EDE0)

namespace RPG::GameCore {
namespace offsets {
struct PreAvatarLevelingTemplateDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15078u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PromotionMaterialAmount = 0x10u;
    static constexpr ::std::size_t kField_WorldMaterialMediumAmount = 0x14u;
    static constexpr ::std::size_t kField_TracksDestinyAmount = 0x18u;
    static constexpr ::std::size_t kField_SkillMaterialLargeAmount = 0x1Cu;
    static constexpr ::std::size_t kField_SkillMaterialMediumAmount = 0x20u;
    static constexpr ::std::size_t kField_SkillMaterialSmallAmount = 0x24u;
    static constexpr ::std::size_t kField_TemplateID = 0x28u;
    static constexpr ::std::size_t kField_CoinAmount = 0x2Cu;
    static constexpr ::std::size_t kField_WorldMaterialLargeAmount = 0x30u;
    static constexpr ::std::size_t kField_WorldMaterialSmallAmount = 0x34u;
    static constexpr ::std::size_t kField_WorldLevel = 0x38u;
    static constexpr ::std::size_t kField_BossMaterialAmount = 0x3Cu;
    static constexpr ::std::size_t kField_ExpAmount = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA2F1D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA2EDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreAvatarLevelingTemplateDataRow_TypeDefinitionIndex = 15078u;
#pragma pack(push, 1)
class PreAvatarLevelingTemplateDataRow : public ::Il2CppObject {
public:
    ::System::UInt32 PromotionMaterialAmount; // 0x10
    ::System::UInt32 WorldMaterialMediumAmount; // 0x14
    ::System::UInt32 TracksDestinyAmount; // 0x18
    ::System::UInt32 SkillMaterialLargeAmount; // 0x1C
    ::System::UInt32 SkillMaterialMediumAmount; // 0x20
    ::System::UInt32 SkillMaterialSmallAmount; // 0x24
    ::System::UInt32 TemplateID; // 0x28
    ::System::UInt32 CoinAmount; // 0x2C
    ::System::UInt32 WorldMaterialLargeAmount; // 0x30
    ::System::UInt32 WorldMaterialSmallAmount; // 0x34
    ::System::UInt32 WorldLevel; // 0x38
    ::System::UInt32 BossMaterialAmount; // 0x3C
    ::System::UInt32 ExpAmount; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA2F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PREAVATARLEVELINGTEMPLATEDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PREAVATARLEVELINGTEMPLATEDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreAvatarLevelingTemplateDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA2EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PreAvatarLevelingTemplateDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PREAVATARLEVELINGTEMPLATEDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PreAvatarLevelingTemplateDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PREAVATARLEVELINGTEMPLATEDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreAvatarLevelingTemplateDataRow) == 0x48, "PreAvatarLevelingTemplateDataRow size mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, PromotionMaterialAmount) == 0x10, "PreAvatarLevelingTemplateDataRow.PromotionMaterialAmount offset mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, WorldMaterialMediumAmount) == 0x14, "PreAvatarLevelingTemplateDataRow.WorldMaterialMediumAmount offset mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, TracksDestinyAmount) == 0x18, "PreAvatarLevelingTemplateDataRow.TracksDestinyAmount offset mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, SkillMaterialLargeAmount) == 0x1C, "PreAvatarLevelingTemplateDataRow.SkillMaterialLargeAmount offset mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, SkillMaterialMediumAmount) == 0x20, "PreAvatarLevelingTemplateDataRow.SkillMaterialMediumAmount offset mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, SkillMaterialSmallAmount) == 0x24, "PreAvatarLevelingTemplateDataRow.SkillMaterialSmallAmount offset mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, TemplateID) == 0x28, "PreAvatarLevelingTemplateDataRow.TemplateID offset mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, CoinAmount) == 0x2C, "PreAvatarLevelingTemplateDataRow.CoinAmount offset mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, WorldMaterialLargeAmount) == 0x30, "PreAvatarLevelingTemplateDataRow.WorldMaterialLargeAmount offset mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, WorldMaterialSmallAmount) == 0x34, "PreAvatarLevelingTemplateDataRow.WorldMaterialSmallAmount offset mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, WorldLevel) == 0x38, "PreAvatarLevelingTemplateDataRow.WorldLevel offset mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, BossMaterialAmount) == 0x3C, "PreAvatarLevelingTemplateDataRow.BossMaterialAmount offset mismatch");
static_assert(offsetof(PreAvatarLevelingTemplateDataRow, ExpAmount) == 0x40, "PreAvatarLevelingTemplateDataRow.ExpAmount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
