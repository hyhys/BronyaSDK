#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightPropertyBindType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTrailLayerQuality.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTTRAITLAYERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8350C0)
#define RPG_GAMECORE_GRIDFIGHTTRAITLAYERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F834CF0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitLayerConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14163u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraitMemberPropertyList = 0x10u;
    static constexpr ::std::size_t kField_PropertyParamList = 0x18u;
    static constexpr ::std::size_t kField_AllMemberPropertyList = 0x20u;
    static constexpr ::std::size_t kField_OverrideBEPropertyList = 0x28u;
    static constexpr ::std::size_t kField_PropertyDesc = 0x30u;
    static constexpr ::std::size_t kField_TraitID = 0x40u;
    static constexpr ::std::size_t kField_Layer = 0x44u;
    static constexpr ::std::size_t kField_Quality = 0x48u;
    static constexpr ::std::size_t kField_MazebuffID = 0x4Cu;
    static constexpr ::std::size_t kField_PropertyBindType = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8350C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F834CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitLayerConfigRow_TypeDefinitionIndex = 14163u;
#pragma pack(push, 1)
class GridFightTraitLayerConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* TraitMemberPropertyList; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PropertyParamList; // 0x18
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* AllMemberPropertyList; // 0x20
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* OverrideBEPropertyList; // 0x28
    ::RPG::Client::TextID PropertyDesc; // 0x30
    ::System::UInt32 TraitID; // 0x40
    ::System::UInt32 Layer; // 0x44
    ::RPG::GameCore::GridFightTrailLayerQuality Quality; // 0x48
    ::System::UInt32 MazebuffID; // 0x4C
    ::RPG::GameCore::GridFightPropertyBindType PropertyBindType; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8350C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITLAYERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITLAYERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitLayerConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F834CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTraitLayerConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTRAITLAYERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTraitLayerConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTRAITLAYERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitLayerConfigRow) == 0x58, "GridFightTraitLayerConfigRow size mismatch");
static_assert(offsetof(GridFightTraitLayerConfigRow, TraitMemberPropertyList) == 0x10, "GridFightTraitLayerConfigRow.TraitMemberPropertyList offset mismatch");
static_assert(offsetof(GridFightTraitLayerConfigRow, PropertyParamList) == 0x18, "GridFightTraitLayerConfigRow.PropertyParamList offset mismatch");
static_assert(offsetof(GridFightTraitLayerConfigRow, AllMemberPropertyList) == 0x20, "GridFightTraitLayerConfigRow.AllMemberPropertyList offset mismatch");
static_assert(offsetof(GridFightTraitLayerConfigRow, OverrideBEPropertyList) == 0x28, "GridFightTraitLayerConfigRow.OverrideBEPropertyList offset mismatch");
static_assert(offsetof(GridFightTraitLayerConfigRow, PropertyDesc) == 0x30, "GridFightTraitLayerConfigRow.PropertyDesc offset mismatch");
static_assert(offsetof(GridFightTraitLayerConfigRow, TraitID) == 0x40, "GridFightTraitLayerConfigRow.TraitID offset mismatch");
static_assert(offsetof(GridFightTraitLayerConfigRow, Layer) == 0x44, "GridFightTraitLayerConfigRow.Layer offset mismatch");
static_assert(offsetof(GridFightTraitLayerConfigRow, Quality) == 0x48, "GridFightTraitLayerConfigRow.Quality offset mismatch");
static_assert(offsetof(GridFightTraitLayerConfigRow, MazebuffID) == 0x4C, "GridFightTraitLayerConfigRow.MazebuffID offset mismatch");
static_assert(offsetof(GridFightTraitLayerConfigRow, PropertyBindType) == 0x50, "GridFightTraitLayerConfigRow.PropertyBindType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
