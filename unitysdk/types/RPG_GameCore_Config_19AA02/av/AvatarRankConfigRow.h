#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define RPG_GAMECORE_AVATARRANKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4DB4C0)
#define RPG_GAMECORE_AVATARRANKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4DAC20)

namespace RPG::GameCore {
namespace offsets {
struct AvatarRankConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13184u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Param = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_UnlockCost = 0x28u;
    static constexpr ::std::size_t kField_IconPath = 0x30u;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x38u;
    static constexpr ::std::size_t kField_SkillAddLevelList = 0x40u;
    static constexpr ::std::size_t kField_RankAbility = 0x48u;
    static constexpr ::std::size_t kField_Trigger = 0x50u;
    static constexpr ::std::size_t kField_Rank = 0x54u;
    static constexpr ::std::size_t kField_RankID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4DB4C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4DAC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarRankConfigRow_TypeDefinitionIndex = 13184u;
#pragma pack(push, 1)
class AvatarRankConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* Param; // 0x10
    ::System::String* Desc; // 0x18
    ::System::String* Name; // 0x20
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* UnlockCost; // 0x28
    ::System::String* IconPath; // 0x30
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* SkillAddLevelList; // 0x40
    ::Il2CppArray<::System::String*>* RankAbility; // 0x48
    ::RPG::GameCore::StringHash Trigger; // 0x50
    ::System::UInt32 Rank; // 0x54
    ::System::UInt32 RankID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4DB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARRANKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARRANKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarRankConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4DAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarRankConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARRANKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarRankConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARRANKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarRankConfigRow) == 0x60, "AvatarRankConfigRow size mismatch");
static_assert(offsetof(AvatarRankConfigRow, Param) == 0x10, "AvatarRankConfigRow.Param offset mismatch");
static_assert(offsetof(AvatarRankConfigRow, Desc) == 0x18, "AvatarRankConfigRow.Desc offset mismatch");
static_assert(offsetof(AvatarRankConfigRow, Name) == 0x20, "AvatarRankConfigRow.Name offset mismatch");
static_assert(offsetof(AvatarRankConfigRow, UnlockCost) == 0x28, "AvatarRankConfigRow.UnlockCost offset mismatch");
static_assert(offsetof(AvatarRankConfigRow, IconPath) == 0x30, "AvatarRankConfigRow.IconPath offset mismatch");
static_assert(offsetof(AvatarRankConfigRow, ExtraEffectIDList) == 0x38, "AvatarRankConfigRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(AvatarRankConfigRow, SkillAddLevelList) == 0x40, "AvatarRankConfigRow.SkillAddLevelList offset mismatch");
static_assert(offsetof(AvatarRankConfigRow, RankAbility) == 0x48, "AvatarRankConfigRow.RankAbility offset mismatch");
static_assert(offsetof(AvatarRankConfigRow, Trigger) == 0x50, "AvatarRankConfigRow.Trigger offset mismatch");
static_assert(offsetof(AvatarRankConfigRow, Rank) == 0x54, "AvatarRankConfigRow.Rank offset mismatch");
static_assert(offsetof(AvatarRankConfigRow, RankID) == 0x58, "AvatarRankConfigRow.RankID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
