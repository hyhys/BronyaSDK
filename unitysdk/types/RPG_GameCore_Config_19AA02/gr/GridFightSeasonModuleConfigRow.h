#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSEASONMODULECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E27F0)
#define RPG_GAMECORE_GRIDFIGHTSEASONMODULECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E25F0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSeasonModuleConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14067u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxRewardExp = 0x10u;
    static constexpr ::std::size_t kField_SeasonID = 0x14u;
    static constexpr ::std::size_t kField_OfferingID = 0x18u;
    static constexpr ::std::size_t kField_SubSeasonID = 0x1Cu;
    static constexpr ::std::size_t kField_ActivityQuestConfigID = 0x20u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E27F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E25F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonModuleConfigRow_TypeDefinitionIndex = 14067u;
#pragma pack(push, 1)
class GridFightSeasonModuleConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 MaxRewardExp; // 0x10
    ::System::UInt32 SeasonID; // 0x14
    ::System::UInt32 OfferingID; // 0x18
    ::System::UInt32 SubSeasonID; // 0x1C
    ::System::UInt32 ActivityQuestConfigID; // 0x20
    ::System::UInt32 ActivityModuleID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONMODULECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONMODULECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonModuleConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSeasonModuleConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONMODULECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonModuleConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONMODULECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonModuleConfigRow) == 0x28, "GridFightSeasonModuleConfigRow size mismatch");
static_assert(offsetof(GridFightSeasonModuleConfigRow, MaxRewardExp) == 0x10, "GridFightSeasonModuleConfigRow.MaxRewardExp offset mismatch");
static_assert(offsetof(GridFightSeasonModuleConfigRow, SeasonID) == 0x14, "GridFightSeasonModuleConfigRow.SeasonID offset mismatch");
static_assert(offsetof(GridFightSeasonModuleConfigRow, OfferingID) == 0x18, "GridFightSeasonModuleConfigRow.OfferingID offset mismatch");
static_assert(offsetof(GridFightSeasonModuleConfigRow, SubSeasonID) == 0x1C, "GridFightSeasonModuleConfigRow.SubSeasonID offset mismatch");
static_assert(offsetof(GridFightSeasonModuleConfigRow, ActivityQuestConfigID) == 0x20, "GridFightSeasonModuleConfigRow.ActivityQuestConfigID offset mismatch");
static_assert(offsetof(GridFightSeasonModuleConfigRow, ActivityModuleID) == 0x24, "GridFightSeasonModuleConfigRow.ActivityModuleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
