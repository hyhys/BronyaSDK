#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUENOUSDICESURFACEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FADA7E0)
#define RPG_GAMECORE_ROGUENOUSDICESURFACEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAD9E10)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousDiceSurfaceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15431u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraDesc = 0x10u;
    static constexpr ::std::size_t kField_BranchLimitaion = 0x18u;
    static constexpr ::std::size_t kField_Icon = 0x20u;
    static constexpr ::std::size_t kField_SlotList = 0x28u;
    static constexpr ::std::size_t kField_TagList = 0x30u;
    static constexpr ::std::size_t kField_DescParam = 0x38u;
    static constexpr ::std::size_t kField_SurfaceDesc = 0x40u;
    static constexpr ::std::size_t kField_Sort = 0x50u;
    static constexpr ::std::size_t kField_SurfaceID = 0x54u;
    static constexpr ::std::size_t kField_SurfaceName = 0x58u;
    static constexpr ::std::size_t kField_ItemID = 0x68u;
    static constexpr ::std::size_t kField_DiceActiveStage = 0x6Cu;
    static constexpr ::std::size_t kField_Rarity = 0x70u;
    static constexpr ::std::size_t kField_UnlockDisplayID = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FADA7E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAD9E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousDiceSurfaceRow_TypeDefinitionIndex = 15431u;
#pragma pack(push, 1)
class RogueNousDiceSurfaceRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ExtraDesc; // 0x10
    ::Il2CppArray<::System::UInt32>* BranchLimitaion; // 0x18
    ::System::String* Icon; // 0x20
    ::Il2CppArray<::System::UInt32>* SlotList; // 0x28
    ::Il2CppArray<::RPG::GameCore::RogueNousSurfaceTag>* TagList; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DescParam; // 0x38
    ::RPG::Client::TextID SurfaceDesc; // 0x40
    ::System::UInt32 Sort; // 0x50
    ::System::UInt32 SurfaceID; // 0x54
    ::RPG::Client::TextID SurfaceName; // 0x58
    ::System::UInt32 ItemID; // 0x68
    ::System::UInt32 DiceActiveStage; // 0x6C
    ::System::UInt32 Rarity; // 0x70
    ::System::UInt32 UnlockDisplayID; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FADA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSDICESURFACEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSDICESURFACEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousDiceSurfaceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAD9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousDiceSurfaceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSDICESURFACEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousDiceSurfaceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSDICESURFACEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousDiceSurfaceRow) == 0x78, "RogueNousDiceSurfaceRow size mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, ExtraDesc) == 0x10, "RogueNousDiceSurfaceRow.ExtraDesc offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, BranchLimitaion) == 0x18, "RogueNousDiceSurfaceRow.BranchLimitaion offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, Icon) == 0x20, "RogueNousDiceSurfaceRow.Icon offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, SlotList) == 0x28, "RogueNousDiceSurfaceRow.SlotList offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, TagList) == 0x30, "RogueNousDiceSurfaceRow.TagList offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, DescParam) == 0x38, "RogueNousDiceSurfaceRow.DescParam offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, SurfaceDesc) == 0x40, "RogueNousDiceSurfaceRow.SurfaceDesc offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, Sort) == 0x50, "RogueNousDiceSurfaceRow.Sort offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, SurfaceID) == 0x54, "RogueNousDiceSurfaceRow.SurfaceID offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, SurfaceName) == 0x58, "RogueNousDiceSurfaceRow.SurfaceName offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, ItemID) == 0x68, "RogueNousDiceSurfaceRow.ItemID offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, DiceActiveStage) == 0x6C, "RogueNousDiceSurfaceRow.DiceActiveStage offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, Rarity) == 0x70, "RogueNousDiceSurfaceRow.Rarity offset mismatch");
static_assert(offsetof(RogueNousDiceSurfaceRow, UnlockDisplayID) == 0x74, "RogueNousDiceSurfaceRow.UnlockDisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
