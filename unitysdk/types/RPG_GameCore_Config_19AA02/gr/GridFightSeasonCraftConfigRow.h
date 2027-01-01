#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSEASONCRAFTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E2080)
#define RPG_GAMECORE_GRIDFIGHTSEASONCRAFTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E1F90)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSeasonCraftConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13903u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SeasonID = 0x10u;
    static constexpr ::std::size_t kField_CraftID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E2080u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E1F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonCraftConfigRow_TypeDefinitionIndex = 13903u;
#pragma pack(push, 1)
class GridFightSeasonCraftConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 SeasonID; // 0x10
    ::System::UInt32 CraftID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONCRAFTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONCRAFTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonCraftConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSeasonCraftConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONCRAFTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonCraftConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONCRAFTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonCraftConfigRow) == 0x18, "GridFightSeasonCraftConfigRow size mismatch");
static_assert(offsetof(GridFightSeasonCraftConfigRow, SeasonID) == 0x10, "GridFightSeasonCraftConfigRow.SeasonID offset mismatch");
static_assert(offsetof(GridFightSeasonCraftConfigRow, CraftID) == 0x14, "GridFightSeasonCraftConfigRow.CraftID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
