#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelPedestrianV2IntersectionInfo.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONMECHAWAREHOUSEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B33B0)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONMECHAWAREHOUSEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B3D40)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONMECHAWAREHOUSEINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8B33C0)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2IntersectionMechaWarehouseInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18089u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BindFloorSignName = 0x50u;
    static constexpr ::std::size_t kField_BindFenceSignName = 0x58u;
    static constexpr ::std::size_t kField_MechaWarehouseBlockAlias = 0x60u;
    static constexpr ::std::size_t kField_MechaWarehousePrefabAlias = 0x68u;
    static constexpr ::std::size_t kField_FollowAttachPointName = 0x70u;
    static constexpr ::std::size_t kField_IsInbound = 0x78u;
    static constexpr ::std::size_t kField_MechaWarehouseRoadIndex = 0x7Cu;
    static constexpr ::std::size_t kField_EmitSpeed = 0x80u;
    static constexpr ::std::size_t kField_DynamicEmitSpeedBindFSVName = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B33B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B3D40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8B33C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2IntersectionMechaWarehouseInfo_TypeDefinitionIndex = 18089u;
#pragma pack(push, 1)
class LevelPedestrianV2IntersectionMechaWarehouseInfo : public ::RPG::GameCore::LevelPedestrianV2IntersectionInfo {
public:
    ::System::String* BindFloorSignName; // 0x50
    ::System::String* BindFenceSignName; // 0x58
    ::System::String* MechaWarehouseBlockAlias; // 0x60
    ::System::String* MechaWarehousePrefabAlias; // 0x68
    ::System::String* FollowAttachPointName; // 0x70
    ::System::Boolean IsInbound; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Int32 MechaWarehouseRoadIndex; // 0x7C
    ::System::Int32 EmitSpeed; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::System::String* DynamicEmitSpeedBindFSVName; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONMECHAWAREHOUSEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONMECHAWAREHOUSEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionMechaWarehouseInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionMechaWarehouseInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONMECHAWAREHOUSEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionMechaWarehouseInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONMECHAWAREHOUSEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionMechaWarehouseInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8B33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionMechaWarehouseInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONMECHAWAREHOUSEINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionMechaWarehouseInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONMECHAWAREHOUSEINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2IntersectionMechaWarehouseInfo) == 0x90, "LevelPedestrianV2IntersectionMechaWarehouseInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionMechaWarehouseInfo, BindFloorSignName) == 0x50, "LevelPedestrianV2IntersectionMechaWarehouseInfo.BindFloorSignName offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionMechaWarehouseInfo, BindFenceSignName) == 0x58, "LevelPedestrianV2IntersectionMechaWarehouseInfo.BindFenceSignName offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionMechaWarehouseInfo, MechaWarehouseBlockAlias) == 0x60, "LevelPedestrianV2IntersectionMechaWarehouseInfo.MechaWarehouseBlockAlias offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionMechaWarehouseInfo, MechaWarehousePrefabAlias) == 0x68, "LevelPedestrianV2IntersectionMechaWarehouseInfo.MechaWarehousePrefabAlias offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionMechaWarehouseInfo, FollowAttachPointName) == 0x70, "LevelPedestrianV2IntersectionMechaWarehouseInfo.FollowAttachPointName offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionMechaWarehouseInfo, IsInbound) == 0x78, "LevelPedestrianV2IntersectionMechaWarehouseInfo.IsInbound offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionMechaWarehouseInfo, MechaWarehouseRoadIndex) == 0x7C, "LevelPedestrianV2IntersectionMechaWarehouseInfo.MechaWarehouseRoadIndex offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionMechaWarehouseInfo, EmitSpeed) == 0x80, "LevelPedestrianV2IntersectionMechaWarehouseInfo.EmitSpeed offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionMechaWarehouseInfo, DynamicEmitSpeedBindFSVName) == 0x88, "LevelPedestrianV2IntersectionMechaWarehouseInfo.DynamicEmitSpeedBindFSVName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
