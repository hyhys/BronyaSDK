#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSEUMITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F98AB90)
#define RPG_GAMECORE_MUSEUMITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F98A5F0)

namespace RPG::GameCore {
namespace offsets {
struct MuseumItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14750u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemSkillList = 0x10u;
    static constexpr ::std::size_t kField_MuseumItemDesc = 0x18u;
    static constexpr ::std::size_t kField_StatsC = 0x28u;
    static constexpr ::std::size_t kField_ItemID = 0x2Cu;
    static constexpr ::std::size_t kField_DisplayOrder = 0x30u;
    static constexpr ::std::size_t kField_StatsB = 0x34u;
    static constexpr ::std::size_t kField_CollectedReward = 0x38u;
    static constexpr ::std::size_t kField_RenewPoint = 0x3Cu;
    static constexpr ::std::size_t kField_AreaID = 0x40u;
    static constexpr ::std::size_t kField_SceneGroupID = 0x44u;
    static constexpr ::std::size_t kField_HideGetHint = 0x48u;
    static constexpr ::std::size_t kField_IsInitial = 0x49u;
    static constexpr ::std::size_t kField_UnlockPhase = 0x4Cu;
    static constexpr ::std::size_t kField_EvidenceInfoTextID = 0x50u;
    static constexpr ::std::size_t kField_ScenePropID = 0x60u;
    static constexpr ::std::size_t kField_StatsA = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F98AB90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F98A5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumItemRow_TypeDefinitionIndex = 14750u;
#pragma pack(push, 1)
class MuseumItemRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ItemSkillList; // 0x10
    ::RPG::Client::TextID MuseumItemDesc; // 0x18
    ::System::UInt32 StatsC; // 0x28
    ::System::UInt32 ItemID; // 0x2C
    ::System::UInt32 DisplayOrder; // 0x30
    ::System::UInt32 StatsB; // 0x34
    ::System::UInt32 CollectedReward; // 0x38
    ::System::UInt32 RenewPoint; // 0x3C
    ::System::UInt32 AreaID; // 0x40
    ::System::UInt32 SceneGroupID; // 0x44
    ::System::Boolean HideGetHint; // 0x48
    ::System::Boolean IsInitial; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::UInt32 UnlockPhase; // 0x4C
    ::RPG::Client::TextID EvidenceInfoTextID; // 0x50
    ::System::UInt32 ScenePropID; // 0x60
    ::System::UInt32 StatsA; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F98AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F98A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumItemRow) == 0x68, "MuseumItemRow size mismatch");
static_assert(offsetof(MuseumItemRow, ItemSkillList) == 0x10, "MuseumItemRow.ItemSkillList offset mismatch");
static_assert(offsetof(MuseumItemRow, MuseumItemDesc) == 0x18, "MuseumItemRow.MuseumItemDesc offset mismatch");
static_assert(offsetof(MuseumItemRow, StatsC) == 0x28, "MuseumItemRow.StatsC offset mismatch");
static_assert(offsetof(MuseumItemRow, ItemID) == 0x2C, "MuseumItemRow.ItemID offset mismatch");
static_assert(offsetof(MuseumItemRow, DisplayOrder) == 0x30, "MuseumItemRow.DisplayOrder offset mismatch");
static_assert(offsetof(MuseumItemRow, StatsB) == 0x34, "MuseumItemRow.StatsB offset mismatch");
static_assert(offsetof(MuseumItemRow, CollectedReward) == 0x38, "MuseumItemRow.CollectedReward offset mismatch");
static_assert(offsetof(MuseumItemRow, RenewPoint) == 0x3C, "MuseumItemRow.RenewPoint offset mismatch");
static_assert(offsetof(MuseumItemRow, AreaID) == 0x40, "MuseumItemRow.AreaID offset mismatch");
static_assert(offsetof(MuseumItemRow, SceneGroupID) == 0x44, "MuseumItemRow.SceneGroupID offset mismatch");
static_assert(offsetof(MuseumItemRow, HideGetHint) == 0x48, "MuseumItemRow.HideGetHint offset mismatch");
static_assert(offsetof(MuseumItemRow, IsInitial) == 0x49, "MuseumItemRow.IsInitial offset mismatch");
static_assert(offsetof(MuseumItemRow, UnlockPhase) == 0x4C, "MuseumItemRow.UnlockPhase offset mismatch");
static_assert(offsetof(MuseumItemRow, EvidenceInfoTextID) == 0x50, "MuseumItemRow.EvidenceInfoTextID offset mismatch");
static_assert(offsetof(MuseumItemRow, ScenePropID) == 0x60, "MuseumItemRow.ScenePropID offset mismatch");
static_assert(offsetof(MuseumItemRow, StatsA) == 0x64, "MuseumItemRow.StatsA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
