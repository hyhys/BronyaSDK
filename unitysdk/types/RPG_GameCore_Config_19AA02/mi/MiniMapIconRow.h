#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MiniMapIconOrientationType.h"

#define RPG_GAMECORE_MINIMAPICONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F947660)
#define RPG_GAMECORE_MINIMAPICONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F946C20)
#define RPG_GAMECORE_MINIMAPICONROW_GETCONNECTICONPATH_OFFSET UNITYSDK_OFFSET(0x1F947670)
#define RPG_GAMECORE_MINIMAPICONROW_GETCONNECTMISSIONICONPATH_OFFSET UNITYSDK_OFFSET(0x1F9476C0)

namespace RPG::GameCore {
namespace offsets {
struct MiniMapIconRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12981u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FiveDimBillboardIDList = 0x10u;
    static constexpr ::std::size_t kField_MissionIconPath = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_IconName = 0x28u;
    static constexpr ::std::size_t kField_isShowinMap = 0x30u;
    static constexpr ::std::size_t kField_IsShowCornerArrow = 0x31u;
    static constexpr ::std::size_t kField_IsCrossLayer = 0x32u;
    static constexpr ::std::size_t kField_IsShowInBillboard = 0x33u;
    static constexpr ::std::size_t kField_Priority = 0x34u;
    static constexpr ::std::size_t kField_CircleRange = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_IsFollowMapScale = 0x40u;
    static constexpr ::std::size_t kField_IsFollowPropScale = 0x41u;
    static constexpr ::std::size_t kField_ConnectID = 0x44u;
    static constexpr ::std::size_t kField_ModelIcon = 0x48u;
    static constexpr ::std::size_t kField_BillboardIcon = 0x4Cu;
    static constexpr ::std::size_t kField_IconOrientetionSwitch = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F947660u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F946C20u;
    static constexpr ::std::uintptr_t kRva_GetConnectIconPath = 0x1F947670u;
    static constexpr ::std::uintptr_t kRva_GetConnectMissionIconPath = 0x1F9476C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniMapIconRow_TypeDefinitionIndex = 12981u;
#pragma pack(push, 1)
class MiniMapIconRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FiveDimBillboardIDList; // 0x10
    ::System::String* MissionIconPath; // 0x18
    ::System::String* IconPath; // 0x20
    ::System::String* IconName; // 0x28
    ::System::Boolean isShowinMap; // 0x30
    ::System::Boolean IsShowCornerArrow; // 0x31
    ::System::Boolean IsCrossLayer; // 0x32
    ::System::Boolean IsShowInBillboard; // 0x33
    ::System::UInt32 Priority; // 0x34
    ::System::UInt32 CircleRange; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::System::Boolean IsFollowMapScale; // 0x40
    ::System::Boolean IsFollowPropScale; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 ConnectID; // 0x44
    ::System::UInt32 ModelIcon; // 0x48
    ::System::UInt32 BillboardIcon; // 0x4C
    ::RPG::GameCore::MiniMapIconOrientationType IconOrientetionSwitch; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F947660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIMAPICONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIMAPICONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniMapIconRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F946C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MiniMapIconRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIMAPICONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniMapIconRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIMAPICONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetConnectIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConnectIconPath { static constexpr ::std::uintptr_t rva = 0x1F947670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConnectIconPath"; using Fn = Fn_GetConnectIconPath; };
    ::System::String* GetConnectIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIMAPICONROW_GETCONNECTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIMAPICONROW_GETCONNECTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConnectMissionIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConnectMissionIconPath { static constexpr ::std::uintptr_t rva = 0x1F9476C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConnectMissionIconPath"; using Fn = Fn_GetConnectMissionIconPath; };
    ::System::String* GetConnectMissionIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIMAPICONROW_GETCONNECTMISSIONICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIMAPICONROW_GETCONNECTMISSIONICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniMapIconRow) == 0x58, "MiniMapIconRow size mismatch");
static_assert(offsetof(MiniMapIconRow, FiveDimBillboardIDList) == 0x10, "MiniMapIconRow.FiveDimBillboardIDList offset mismatch");
static_assert(offsetof(MiniMapIconRow, MissionIconPath) == 0x18, "MiniMapIconRow.MissionIconPath offset mismatch");
static_assert(offsetof(MiniMapIconRow, IconPath) == 0x20, "MiniMapIconRow.IconPath offset mismatch");
static_assert(offsetof(MiniMapIconRow, IconName) == 0x28, "MiniMapIconRow.IconName offset mismatch");
static_assert(offsetof(MiniMapIconRow, isShowinMap) == 0x30, "MiniMapIconRow.isShowinMap offset mismatch");
static_assert(offsetof(MiniMapIconRow, IsShowCornerArrow) == 0x31, "MiniMapIconRow.IsShowCornerArrow offset mismatch");
static_assert(offsetof(MiniMapIconRow, IsCrossLayer) == 0x32, "MiniMapIconRow.IsCrossLayer offset mismatch");
static_assert(offsetof(MiniMapIconRow, IsShowInBillboard) == 0x33, "MiniMapIconRow.IsShowInBillboard offset mismatch");
static_assert(offsetof(MiniMapIconRow, Priority) == 0x34, "MiniMapIconRow.Priority offset mismatch");
static_assert(offsetof(MiniMapIconRow, CircleRange) == 0x38, "MiniMapIconRow.CircleRange offset mismatch");
static_assert(offsetof(MiniMapIconRow, ID) == 0x3C, "MiniMapIconRow.ID offset mismatch");
static_assert(offsetof(MiniMapIconRow, IsFollowMapScale) == 0x40, "MiniMapIconRow.IsFollowMapScale offset mismatch");
static_assert(offsetof(MiniMapIconRow, IsFollowPropScale) == 0x41, "MiniMapIconRow.IsFollowPropScale offset mismatch");
static_assert(offsetof(MiniMapIconRow, ConnectID) == 0x44, "MiniMapIconRow.ConnectID offset mismatch");
static_assert(offsetof(MiniMapIconRow, ModelIcon) == 0x48, "MiniMapIconRow.ModelIcon offset mismatch");
static_assert(offsetof(MiniMapIconRow, BillboardIcon) == 0x4C, "MiniMapIconRow.BillboardIcon offset mismatch");
static_assert(offsetof(MiniMapIconRow, IconOrientetionSwitch) == 0x50, "MiniMapIconRow.IconOrientetionSwitch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
