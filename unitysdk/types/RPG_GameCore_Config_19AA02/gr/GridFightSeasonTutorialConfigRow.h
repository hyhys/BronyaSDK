#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSEASONTUTORIALCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E3190)
#define RPG_GAMECORE_GRIDFIGHTSEASONTUTORIALCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E3010)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSeasonTutorialConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14071u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_SeasonID = 0x14u;
    static constexpr ::std::size_t kField_IsAllowSelectDifficult = 0x18u;
    static constexpr ::std::size_t kField_IsAllowSellAllRole = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E3190u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E3010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonTutorialConfigRow_TypeDefinitionIndex = 14071u;
#pragma pack(push, 1)
class GridFightSeasonTutorialConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 SeasonID; // 0x14
    ::System::UInt32 IsAllowSelectDifficult; // 0x18
    ::System::UInt32 IsAllowSellAllRole; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONTUTORIALCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONTUTORIALCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonTutorialConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSeasonTutorialConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONTUTORIALCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonTutorialConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONTUTORIALCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonTutorialConfigRow) == 0x20, "GridFightSeasonTutorialConfigRow size mismatch");
static_assert(offsetof(GridFightSeasonTutorialConfigRow, ID) == 0x10, "GridFightSeasonTutorialConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightSeasonTutorialConfigRow, SeasonID) == 0x14, "GridFightSeasonTutorialConfigRow.SeasonID offset mismatch");
static_assert(offsetof(GridFightSeasonTutorialConfigRow, IsAllowSelectDifficult) == 0x18, "GridFightSeasonTutorialConfigRow.IsAllowSelectDifficult offset mismatch");
static_assert(offsetof(GridFightSeasonTutorialConfigRow, IsAllowSellAllRole) == 0x1C, "GridFightSeasonTutorialConfigRow.IsAllowSellAllRole offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
