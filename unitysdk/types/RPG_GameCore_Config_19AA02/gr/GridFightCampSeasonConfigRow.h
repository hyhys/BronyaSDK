#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTCAMPSEASONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C2750)
#define RPG_GAMECORE_GRIDFIGHTCAMPSEASONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C25D0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightCampSeasonConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14115u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterList = 0x10u;
    static constexpr ::std::size_t kField_SeasonID = 0x18u;
    static constexpr ::std::size_t kField_CampID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C2750u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C25D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightCampSeasonConfigRow_TypeDefinitionIndex = 14115u;
#pragma pack(push, 1)
class GridFightCampSeasonConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MonsterList; // 0x10
    ::System::UInt32 SeasonID; // 0x18
    ::System::UInt32 CampID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCAMPSEASONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCAMPSEASONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightCampSeasonConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightCampSeasonConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCAMPSEASONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightCampSeasonConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCAMPSEASONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightCampSeasonConfigRow) == 0x20, "GridFightCampSeasonConfigRow size mismatch");
static_assert(offsetof(GridFightCampSeasonConfigRow, MonsterList) == 0x10, "GridFightCampSeasonConfigRow.MonsterList offset mismatch");
static_assert(offsetof(GridFightCampSeasonConfigRow, SeasonID) == 0x18, "GridFightCampSeasonConfigRow.SeasonID offset mismatch");
static_assert(offsetof(GridFightCampSeasonConfigRow, CampID) == 0x1C, "GridFightCampSeasonConfigRow.CampID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
