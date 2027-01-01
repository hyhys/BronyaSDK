#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPreset.h"

#define RPG_GAMECORE_GRIDFIGHTROLERECOMSPOTLIGHTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DF6F0)
#define RPG_GAMECORE_GRIDFIGHTROLERECOMSPOTLIGHTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DF510)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleRecomSpotLightConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14087u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SecondRecommendSpotLightList = 0x10u;
    static constexpr ::std::size_t kField_FirstRecommendSpotLightList = 0x18u;
    static constexpr ::std::size_t kField_RoleID = 0x20u;
    static constexpr ::std::size_t kField_FrontBackType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DF6F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DF510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleRecomSpotLightConfigRow_TypeDefinitionIndex = 14087u;
#pragma pack(push, 1)
class GridFightRoleRecomSpotLightConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SecondRecommendSpotLightList; // 0x10
    ::Il2CppArray<::System::UInt32>* FirstRecommendSpotLightList; // 0x18
    ::System::UInt32 RoleID; // 0x20
    ::RPG::GameCore::GridFightPreset FrontBackType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLERECOMSPOTLIGHTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLERECOMSPOTLIGHTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleRecomSpotLightConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleRecomSpotLightConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLERECOMSPOTLIGHTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleRecomSpotLightConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLERECOMSPOTLIGHTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleRecomSpotLightConfigRow) == 0x28, "GridFightRoleRecomSpotLightConfigRow size mismatch");
static_assert(offsetof(GridFightRoleRecomSpotLightConfigRow, SecondRecommendSpotLightList) == 0x10, "GridFightRoleRecomSpotLightConfigRow.SecondRecommendSpotLightList offset mismatch");
static_assert(offsetof(GridFightRoleRecomSpotLightConfigRow, FirstRecommendSpotLightList) == 0x18, "GridFightRoleRecomSpotLightConfigRow.FirstRecommendSpotLightList offset mismatch");
static_assert(offsetof(GridFightRoleRecomSpotLightConfigRow, RoleID) == 0x20, "GridFightRoleRecomSpotLightConfigRow.RoleID offset mismatch");
static_assert(offsetof(GridFightRoleRecomSpotLightConfigRow, FrontBackType) == 0x24, "GridFightRoleRecomSpotLightConfigRow.FrontBackType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
