#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTDIVISIONLEVELSHOWROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C5400)
#define RPG_GAMECORE_GRIDFIGHTDIVISIONLEVELSHOWROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C5040)

namespace RPG::GameCore {
namespace offsets {
struct GridFightDivisionLevelShowRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14093u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DivisionIcon = 0x10u;
    static constexpr ::std::size_t kField_DivisionShowPic = 0x18u;
    static constexpr ::std::size_t kField_SeasonID = 0x20u;
    static constexpr ::std::size_t kField_DivisionRewardQuest = 0x24u;
    static constexpr ::std::size_t kField_DivisionName = 0x28u;
    static constexpr ::std::size_t kField_DivisionAbbr = 0x38u;
    static constexpr ::std::size_t kField_DivisionNameWithNum = 0x48u;
    static constexpr ::std::size_t kField_DivisionLevel = 0x58u;
    static constexpr ::std::size_t kField_DivisionSPRewardQuest = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C5400u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C5040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDivisionLevelShowRow_TypeDefinitionIndex = 14093u;
#pragma pack(push, 1)
class GridFightDivisionLevelShowRow : public ::Il2CppObject {
public:
    ::System::String* DivisionIcon; // 0x10
    ::System::String* DivisionShowPic; // 0x18
    ::System::UInt32 SeasonID; // 0x20
    ::System::UInt32 DivisionRewardQuest; // 0x24
    ::RPG::Client::TextID DivisionName; // 0x28
    ::RPG::Client::TextID DivisionAbbr; // 0x38
    ::RPG::Client::TextID DivisionNameWithNum; // 0x48
    ::System::UInt32 DivisionLevel; // 0x58
    ::System::UInt32 DivisionSPRewardQuest; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDIVISIONLEVELSHOWROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDIVISIONLEVELSHOWROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDivisionLevelShowRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightDivisionLevelShowRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTDIVISIONLEVELSHOWROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightDivisionLevelShowRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTDIVISIONLEVELSHOWROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDivisionLevelShowRow) == 0x60, "GridFightDivisionLevelShowRow size mismatch");
static_assert(offsetof(GridFightDivisionLevelShowRow, DivisionIcon) == 0x10, "GridFightDivisionLevelShowRow.DivisionIcon offset mismatch");
static_assert(offsetof(GridFightDivisionLevelShowRow, DivisionShowPic) == 0x18, "GridFightDivisionLevelShowRow.DivisionShowPic offset mismatch");
static_assert(offsetof(GridFightDivisionLevelShowRow, SeasonID) == 0x20, "GridFightDivisionLevelShowRow.SeasonID offset mismatch");
static_assert(offsetof(GridFightDivisionLevelShowRow, DivisionRewardQuest) == 0x24, "GridFightDivisionLevelShowRow.DivisionRewardQuest offset mismatch");
static_assert(offsetof(GridFightDivisionLevelShowRow, DivisionName) == 0x28, "GridFightDivisionLevelShowRow.DivisionName offset mismatch");
static_assert(offsetof(GridFightDivisionLevelShowRow, DivisionAbbr) == 0x38, "GridFightDivisionLevelShowRow.DivisionAbbr offset mismatch");
static_assert(offsetof(GridFightDivisionLevelShowRow, DivisionNameWithNum) == 0x48, "GridFightDivisionLevelShowRow.DivisionNameWithNum offset mismatch");
static_assert(offsetof(GridFightDivisionLevelShowRow, DivisionLevel) == 0x58, "GridFightDivisionLevelShowRow.DivisionLevel offset mismatch");
static_assert(offsetof(GridFightDivisionLevelShowRow, DivisionSPRewardQuest) == 0x5C, "GridFightDivisionLevelShowRow.DivisionSPRewardQuest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
