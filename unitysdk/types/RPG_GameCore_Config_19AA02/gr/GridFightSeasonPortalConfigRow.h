#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSEASONPORTALCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E28F0)
#define RPG_GAMECORE_GRIDFIGHTSEASONPORTALCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E2800)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSeasonPortalConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14121u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PortalID = 0x10u;
    static constexpr ::std::size_t kField_SeasonID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E28F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E2800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonPortalConfigRow_TypeDefinitionIndex = 14121u;
#pragma pack(push, 1)
class GridFightSeasonPortalConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 PortalID; // 0x10
    ::System::UInt32 SeasonID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONPORTALCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONPORTALCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonPortalConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSeasonPortalConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSEASONPORTALCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSeasonPortalConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSEASONPORTALCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonPortalConfigRow) == 0x18, "GridFightSeasonPortalConfigRow size mismatch");
static_assert(offsetof(GridFightSeasonPortalConfigRow, PortalID) == 0x10, "GridFightSeasonPortalConfigRow.PortalID offset mismatch");
static_assert(offsetof(GridFightSeasonPortalConfigRow, SeasonID) == 0x14, "GridFightSeasonPortalConfigRow.SeasonID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
