#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSEASONTRAITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E3000)
#define RPG_GAMECORE_GRIDFIGHTSEASONTRAITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E2E10)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSeasonTraitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14058u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_StandardQuestList = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x20u;
    static constexpr ::std::size_t kField_SeasonID = 0x24u;
    static constexpr ::std::size_t kField_TraitID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E3000u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E2E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonTraitRow_TypeDefinitionIndex = 14058u;
#pragma pack(push, 1)
class GridFightSeasonTraitRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::Il2CppArray<::System::UInt32>* StandardQuestList; // 0x18
    ::System::UInt32 Priority; // 0x20
    ::System::UInt32 SeasonID; // 0x24
    ::System::UInt32 TraitID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONTRAITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONTRAITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonTraitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSeasonTraitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONTRAITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonTraitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONTRAITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonTraitRow) == 0x30, "GridFightSeasonTraitRow size mismatch");
static_assert(offsetof(GridFightSeasonTraitRow, QuestList) == 0x10, "GridFightSeasonTraitRow.QuestList offset mismatch");
static_assert(offsetof(GridFightSeasonTraitRow, StandardQuestList) == 0x18, "GridFightSeasonTraitRow.StandardQuestList offset mismatch");
static_assert(offsetof(GridFightSeasonTraitRow, Priority) == 0x20, "GridFightSeasonTraitRow.Priority offset mismatch");
static_assert(offsetof(GridFightSeasonTraitRow, SeasonID) == 0x24, "GridFightSeasonTraitRow.SeasonID offset mismatch");
static_assert(offsetof(GridFightSeasonTraitRow, TraitID) == 0x28, "GridFightSeasonTraitRow.TraitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
