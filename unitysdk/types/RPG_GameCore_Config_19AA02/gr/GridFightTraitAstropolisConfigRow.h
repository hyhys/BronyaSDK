#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTrailLayerQuality.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTTRAITASTROPOLISCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F832ED0)
#define RPG_GAMECORE_GRIDFIGHTTRAITASTROPOLISCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F832BE0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitAstropolisConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14213u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JsonPath = 0x10u;
    static constexpr ::std::size_t kField_EffectParamList = 0x18u;
    static constexpr ::std::size_t kField_SimpleDesc = 0x20u;
    static constexpr ::std::size_t kField_TraitQuality = 0x30u;
    static constexpr ::std::size_t kField_ThreeStarNum = 0x34u;
    static constexpr ::std::size_t kField_DetailDesc = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F832ED0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F832BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitAstropolisConfigRow_TypeDefinitionIndex = 14213u;
#pragma pack(push, 1)
class GridFightTraitAstropolisConfigRow : public ::Il2CppObject {
public:
    ::System::String* JsonPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x18
    ::RPG::Client::TextID SimpleDesc; // 0x20
    ::RPG::GameCore::GridFightTrailLayerQuality TraitQuality; // 0x30
    ::System::UInt32 ThreeStarNum; // 0x34
    ::RPG::Client::TextID DetailDesc; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F832ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITASTROPOLISCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITASTROPOLISCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitAstropolisConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F832BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTraitAstropolisConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITASTROPOLISCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitAstropolisConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITASTROPOLISCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitAstropolisConfigRow) == 0x48, "GridFightTraitAstropolisConfigRow size mismatch");
static_assert(offsetof(GridFightTraitAstropolisConfigRow, JsonPath) == 0x10, "GridFightTraitAstropolisConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightTraitAstropolisConfigRow, EffectParamList) == 0x18, "GridFightTraitAstropolisConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightTraitAstropolisConfigRow, SimpleDesc) == 0x20, "GridFightTraitAstropolisConfigRow.SimpleDesc offset mismatch");
static_assert(offsetof(GridFightTraitAstropolisConfigRow, TraitQuality) == 0x30, "GridFightTraitAstropolisConfigRow.TraitQuality offset mismatch");
static_assert(offsetof(GridFightTraitAstropolisConfigRow, ThreeStarNum) == 0x34, "GridFightTraitAstropolisConfigRow.ThreeStarNum offset mismatch");
static_assert(offsetof(GridFightTraitAstropolisConfigRow, DetailDesc) == 0x38, "GridFightTraitAstropolisConfigRow.DetailDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
