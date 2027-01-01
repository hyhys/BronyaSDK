#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelRegionConnectivityType.h"

#define RPG_GAMECORE_LEVELREGIONCONNECTIVITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B6DD0)
#define RPG_GAMECORE_LEVELREGIONCONNECTIVITY_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8B6B70)

namespace RPG::GameCore {
namespace offsets {
struct LevelRegionConnectivity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18165u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromRegionID = 0x10u;
    static constexpr ::std::size_t kField_ToRegionID = 0x14u;
    static constexpr ::std::size_t kField_HasConnectWayPoint = 0x18u;
    static constexpr ::std::size_t kField_ConnectPointKey = 0x20u;
    static constexpr ::std::size_t kField_ConnectionType = 0x28u;
    static constexpr ::std::size_t kField_Destination = 0x30u;
    static constexpr ::std::size_t kField_ConditionInfos = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B6DD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8B6B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelRegionConnectivity_TypeDefinitionIndex = 18165u;
#pragma pack(push, 1)
class LevelRegionConnectivity : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 FromRegionID; // 0x10
    ::System::UInt32 ToRegionID; // 0x14
    ::System::Boolean HasConnectWayPoint; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* ConnectPointKey; // 0x20
    ::RPG::GameCore::LevelRegionConnectivityType ConnectionType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* Destination; // 0x30
    ::RPG::GameCore::LevelNavNodeConditionInfos* ConditionInfos; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREGIONCONNECTIVITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREGIONCONNECTIVITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelRegionConnectivity**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8B6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelRegionConnectivity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREGIONCONNECTIVITY_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelRegionConnectivity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREGIONCONNECTIVITY_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelRegionConnectivity) == 0x40, "LevelRegionConnectivity size mismatch");
static_assert(offsetof(LevelRegionConnectivity, FromRegionID) == 0x10, "LevelRegionConnectivity.FromRegionID offset mismatch");
static_assert(offsetof(LevelRegionConnectivity, ToRegionID) == 0x14, "LevelRegionConnectivity.ToRegionID offset mismatch");
static_assert(offsetof(LevelRegionConnectivity, HasConnectWayPoint) == 0x18, "LevelRegionConnectivity.HasConnectWayPoint offset mismatch");
static_assert(offsetof(LevelRegionConnectivity, ConnectPointKey) == 0x20, "LevelRegionConnectivity.ConnectPointKey offset mismatch");
static_assert(offsetof(LevelRegionConnectivity, ConnectionType) == 0x28, "LevelRegionConnectivity.ConnectionType offset mismatch");
static_assert(offsetof(LevelRegionConnectivity, Destination) == 0x30, "LevelRegionConnectivity.Destination offset mismatch");
static_assert(offsetof(LevelRegionConnectivity, ConditionInfos) == 0x38, "LevelRegionConnectivity.ConditionInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
