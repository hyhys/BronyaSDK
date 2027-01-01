#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPropertyBindType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTrailLayerQuality.h"

#define RPG_GAMECORE_GRIDFIGHTTRAITOLDLAYERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F835580)
#define RPG_GAMECORE_GRIDFIGHTTRAITOLDLAYERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F835290)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitOldLayerConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14196u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllMemberPropertyList = 0x10u;
    static constexpr ::std::size_t kField_TraitMemberPropertyList = 0x18u;
    static constexpr ::std::size_t kField_ExistSeason = 0x20u;
    static constexpr ::std::size_t kField_TraitID = 0x24u;
    static constexpr ::std::size_t kField_MazebuffID = 0x28u;
    static constexpr ::std::size_t kField_Quality = 0x2Cu;
    static constexpr ::std::size_t kField_PropertyBindType = 0x30u;
    static constexpr ::std::size_t kField_Layer = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F835580u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F835290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitOldLayerConfigRow_TypeDefinitionIndex = 14196u;
#pragma pack(push, 1)
class GridFightTraitOldLayerConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* AllMemberPropertyList; // 0x10
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* TraitMemberPropertyList; // 0x18
    ::System::UInt32 ExistSeason; // 0x20
    ::System::UInt32 TraitID; // 0x24
    ::System::UInt32 MazebuffID; // 0x28
    ::RPG::GameCore::GridFightTrailLayerQuality Quality; // 0x2C
    ::RPG::GameCore::GridFightPropertyBindType PropertyBindType; // 0x30
    ::System::UInt32 Layer; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F835580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITOLDLAYERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITOLDLAYERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitOldLayerConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F835290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTraitOldLayerConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITOLDLAYERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitOldLayerConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITOLDLAYERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitOldLayerConfigRow) == 0x38, "GridFightTraitOldLayerConfigRow size mismatch");
static_assert(offsetof(GridFightTraitOldLayerConfigRow, AllMemberPropertyList) == 0x10, "GridFightTraitOldLayerConfigRow.AllMemberPropertyList offset mismatch");
static_assert(offsetof(GridFightTraitOldLayerConfigRow, TraitMemberPropertyList) == 0x18, "GridFightTraitOldLayerConfigRow.TraitMemberPropertyList offset mismatch");
static_assert(offsetof(GridFightTraitOldLayerConfigRow, ExistSeason) == 0x20, "GridFightTraitOldLayerConfigRow.ExistSeason offset mismatch");
static_assert(offsetof(GridFightTraitOldLayerConfigRow, TraitID) == 0x24, "GridFightTraitOldLayerConfigRow.TraitID offset mismatch");
static_assert(offsetof(GridFightTraitOldLayerConfigRow, MazebuffID) == 0x28, "GridFightTraitOldLayerConfigRow.MazebuffID offset mismatch");
static_assert(offsetof(GridFightTraitOldLayerConfigRow, Quality) == 0x2C, "GridFightTraitOldLayerConfigRow.Quality offset mismatch");
static_assert(offsetof(GridFightTraitOldLayerConfigRow, PropertyBindType) == 0x30, "GridFightTraitOldLayerConfigRow.PropertyBindType offset mismatch");
static_assert(offsetof(GridFightTraitOldLayerConfigRow, Layer) == 0x34, "GridFightTraitOldLayerConfigRow.Layer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
