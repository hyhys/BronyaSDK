#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MinimapAreaType.h"

#define RPG_GAMECORE_LEVELFLOORBAKEDSUBMAPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89A1E0)
#define RPG_GAMECORE_LEVELFLOORBAKEDSUBMAPINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F899F50)

namespace RPG::GameCore {
namespace offsets {
struct LevelFloorBakedSubmapInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17949u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubmapID = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x14u;
    static constexpr ::std::size_t kField_AreaID = 0x18u;
    static constexpr ::std::size_t kField_DefaultLayer = 0x1Cu;
    static constexpr ::std::size_t kField_NearbyTeleportMappingInfoID = 0x20u;
    static constexpr ::std::size_t kField_FiveDimInstances = 0x28u;
    static constexpr ::std::size_t kField_ParentSubmapID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89A1E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F899F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelFloorBakedSubmapInfo_TypeDefinitionIndex = 17949u;
#pragma pack(push, 1)
class LevelFloorBakedSubmapInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 SubmapID; // 0x10
    ::RPG::GameCore::MinimapAreaType Type; // 0x14
    ::System::UInt32 AreaID; // 0x18
    ::System::Int32 DefaultLayer; // 0x1C
    ::System::UInt32 NearbyTeleportMappingInfoID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelEntityRef*>* FiveDimInstances; // 0x28
    ::System::UInt32 ParentSubmapID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELFLOORBAKEDSUBMAPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELFLOORBAKEDSUBMAPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelFloorBakedSubmapInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F899F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelFloorBakedSubmapInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELFLOORBAKEDSUBMAPINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelFloorBakedSubmapInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELFLOORBAKEDSUBMAPINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelFloorBakedSubmapInfo) == 0x38, "LevelFloorBakedSubmapInfo size mismatch");
static_assert(offsetof(LevelFloorBakedSubmapInfo, SubmapID) == 0x10, "LevelFloorBakedSubmapInfo.SubmapID offset mismatch");
static_assert(offsetof(LevelFloorBakedSubmapInfo, Type) == 0x14, "LevelFloorBakedSubmapInfo.Type offset mismatch");
static_assert(offsetof(LevelFloorBakedSubmapInfo, AreaID) == 0x18, "LevelFloorBakedSubmapInfo.AreaID offset mismatch");
static_assert(offsetof(LevelFloorBakedSubmapInfo, DefaultLayer) == 0x1C, "LevelFloorBakedSubmapInfo.DefaultLayer offset mismatch");
static_assert(offsetof(LevelFloorBakedSubmapInfo, NearbyTeleportMappingInfoID) == 0x20, "LevelFloorBakedSubmapInfo.NearbyTeleportMappingInfoID offset mismatch");
static_assert(offsetof(LevelFloorBakedSubmapInfo, FiveDimInstances) == 0x28, "LevelFloorBakedSubmapInfo.FiveDimInstances offset mismatch");
static_assert(offsetof(LevelFloorBakedSubmapInfo, ParentSubmapID) == 0x30, "LevelFloorBakedSubmapInfo.ParentSubmapID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
