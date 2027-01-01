#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MinimapAreaType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_LEVELNAVMAPAREA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AB180)
#define RPG_GAMECORE_LEVELNAVMAPAREA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8AAD10)

namespace RPG::GameCore {
namespace offsets {
struct LevelNavmapArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18008u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_AreaType = 0x14u;
    static constexpr ::std::size_t kField_PositionInCanvas = 0x18u;
    static constexpr ::std::size_t kField_ScaleInCanvas = 0x20u;
    static constexpr ::std::size_t kField_IsHidden = 0x24u;
    static constexpr ::std::size_t kField_MinimapVolume = 0x28u;
    static constexpr ::std::size_t kField_AnotherAreaID = 0x30u;
    static constexpr ::std::size_t kField_AnotherFloorID = 0x34u;
    static constexpr ::std::size_t kField_SortingID = 0x38u;
    static constexpr ::std::size_t kField_RegionIDList = 0x40u;
    static constexpr ::std::size_t kField_MapLayerList = 0x48u;
    static constexpr ::std::size_t kField_SubmapUIScaleLowerRatio = 0x50u;
    static constexpr ::std::size_t kField_SubmapUIScaleUpperRatio = 0x54u;
    static constexpr ::std::size_t kField_SubmapUIDefaultCenter = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AB180u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8AAD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNavmapArea_TypeDefinitionIndex = 18008u;
#pragma pack(push, 1)
class LevelNavmapArea : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::RPG::GameCore::MinimapAreaType AreaType; // 0x14
    ::RPG::MVector2 PositionInCanvas; // 0x18
    ::System::Single ScaleInCanvas; // 0x20
    ::System::Boolean IsHidden; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::GameCore::LevelMinimapVolume* MinimapVolume; // 0x28
    ::System::UInt32 AnotherAreaID; // 0x30
    ::System::UInt32 AnotherFloorID; // 0x34
    ::System::UInt32 SortingID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppArray<::System::UInt32>* RegionIDList; // 0x40
    ::Il2CppArray<::System::UInt32>* MapLayerList; // 0x48
    ::System::Single SubmapUIScaleLowerRatio; // 0x50
    ::System::Single SubmapUIScaleUpperRatio; // 0x54
    ::RPG::MVector2 SubmapUIDefaultCenter; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVMAPAREA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVMAPAREA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNavmapArea**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8AAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNavmapArea** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVMAPAREA_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNavmapArea**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVMAPAREA_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNavmapArea) == 0x60, "LevelNavmapArea size mismatch");
static_assert(offsetof(LevelNavmapArea, ID) == 0x10, "LevelNavmapArea.ID offset mismatch");
static_assert(offsetof(LevelNavmapArea, AreaType) == 0x14, "LevelNavmapArea.AreaType offset mismatch");
static_assert(offsetof(LevelNavmapArea, PositionInCanvas) == 0x18, "LevelNavmapArea.PositionInCanvas offset mismatch");
static_assert(offsetof(LevelNavmapArea, ScaleInCanvas) == 0x20, "LevelNavmapArea.ScaleInCanvas offset mismatch");
static_assert(offsetof(LevelNavmapArea, IsHidden) == 0x24, "LevelNavmapArea.IsHidden offset mismatch");
static_assert(offsetof(LevelNavmapArea, MinimapVolume) == 0x28, "LevelNavmapArea.MinimapVolume offset mismatch");
static_assert(offsetof(LevelNavmapArea, AnotherAreaID) == 0x30, "LevelNavmapArea.AnotherAreaID offset mismatch");
static_assert(offsetof(LevelNavmapArea, AnotherFloorID) == 0x34, "LevelNavmapArea.AnotherFloorID offset mismatch");
static_assert(offsetof(LevelNavmapArea, SortingID) == 0x38, "LevelNavmapArea.SortingID offset mismatch");
static_assert(offsetof(LevelNavmapArea, RegionIDList) == 0x40, "LevelNavmapArea.RegionIDList offset mismatch");
static_assert(offsetof(LevelNavmapArea, MapLayerList) == 0x48, "LevelNavmapArea.MapLayerList offset mismatch");
static_assert(offsetof(LevelNavmapArea, SubmapUIScaleLowerRatio) == 0x50, "LevelNavmapArea.SubmapUIScaleLowerRatio offset mismatch");
static_assert(offsetof(LevelNavmapArea, SubmapUIScaleUpperRatio) == 0x54, "LevelNavmapArea.SubmapUIScaleUpperRatio offset mismatch");
static_assert(offsetof(LevelNavmapArea, SubmapUIDefaultCenter) == 0x58, "LevelNavmapArea.SubmapUIDefaultCenter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
