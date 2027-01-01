#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA67C0)
#define RPG_GAMECORE_SWORDTRAININGSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA61F0)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12877u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_SkillIcon = 0x18u;
    static constexpr ::std::size_t kField_NextSkillIDList = 0x20u;
    static constexpr ::std::size_t kField_AvatarStatusAddList = 0x28u;
    static constexpr ::std::size_t kField_Cost = 0x30u;
    static constexpr ::std::size_t kField_Condition = 0x38u;
    static constexpr ::std::size_t kField_SkillStatusLevel = 0x3Cu;
    static constexpr ::std::size_t kField_SkillPower = 0x40u;
    static constexpr ::std::size_t kField_SkillRank = 0x44u;
    static constexpr ::std::size_t kField_SkillID = 0x48u;
    static constexpr ::std::size_t kField_SkillTypeID = 0x4Cu;
    static constexpr ::std::size_t kField_SkillDesc = 0x50u;
    static constexpr ::std::size_t kField_SkillTag = 0x60u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x70u;
    static constexpr ::std::size_t kField_Rare = 0x74u;
    static constexpr ::std::size_t kField_SkillName = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA67C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA61F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingSkillRow_TypeDefinitionIndex = 12877u;
#pragma pack(push, 1)
class SwordTrainingSkillRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* ParamList; // 0x10
    ::System::String* SkillIcon; // 0x18
    ::Il2CppArray<::System::UInt32>* NextSkillIDList; // 0x20
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* AvatarStatusAddList; // 0x28
    ::RPG::GameCore::ItemConfig* Cost; // 0x30
    ::System::UInt32 Condition; // 0x38
    ::System::UInt32 SkillStatusLevel; // 0x3C
    ::System::UInt32 SkillPower; // 0x40
    ::System::UInt32 SkillRank; // 0x44
    ::System::UInt32 SkillID; // 0x48
    ::System::UInt32 SkillTypeID; // 0x4C
    ::RPG::Client::TextID SkillDesc; // 0x50
    ::RPG::Client::TextID SkillTag; // 0x60
    ::System::UInt32 MazeBuffID; // 0x70
    ::System::UInt32 Rare; // 0x74
    ::RPG::Client::TextID SkillName; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingSkillRow) == 0x88, "SwordTrainingSkillRow size mismatch");
static_assert(offsetof(SwordTrainingSkillRow, ParamList) == 0x10, "SwordTrainingSkillRow.ParamList offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, SkillIcon) == 0x18, "SwordTrainingSkillRow.SkillIcon offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, NextSkillIDList) == 0x20, "SwordTrainingSkillRow.NextSkillIDList offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, AvatarStatusAddList) == 0x28, "SwordTrainingSkillRow.AvatarStatusAddList offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, Cost) == 0x30, "SwordTrainingSkillRow.Cost offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, Condition) == 0x38, "SwordTrainingSkillRow.Condition offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, SkillStatusLevel) == 0x3C, "SwordTrainingSkillRow.SkillStatusLevel offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, SkillPower) == 0x40, "SwordTrainingSkillRow.SkillPower offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, SkillRank) == 0x44, "SwordTrainingSkillRow.SkillRank offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, SkillID) == 0x48, "SwordTrainingSkillRow.SkillID offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, SkillTypeID) == 0x4C, "SwordTrainingSkillRow.SkillTypeID offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, SkillDesc) == 0x50, "SwordTrainingSkillRow.SkillDesc offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, SkillTag) == 0x60, "SwordTrainingSkillRow.SkillTag offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, MazeBuffID) == 0x70, "SwordTrainingSkillRow.MazeBuffID offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, Rare) == 0x74, "SwordTrainingSkillRow.Rare offset mismatch");
static_assert(offsetof(SwordTrainingSkillRow, SkillName) == 0x78, "SwordTrainingSkillRow.SkillName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
