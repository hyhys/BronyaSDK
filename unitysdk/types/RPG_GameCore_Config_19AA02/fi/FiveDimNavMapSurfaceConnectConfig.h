#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimSurfaceConnectDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMNAVMAPSURFACECONNECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76FCC0)
#define RPG_GAMECORE_FIVEDIMNAVMAPSURFACECONNECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76FC90)
#define RPG_GAMECORE_FIVEDIMNAVMAPSURFACECONNECTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F76FCD0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimNavMapSurfaceConnectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19614u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsSurfaceConnect = 0x10u;
    static constexpr ::std::size_t kField_ConnectEntityID = 0x14u;
    static constexpr ::std::size_t kField_Direction = 0x18u;
    static constexpr ::std::size_t kField_HideWaypointInFace = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76FCC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76FC90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F76FCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimNavMapSurfaceConnectConfig_TypeDefinitionIndex = 19614u;
#pragma pack(push, 1)
class FiveDimNavMapSurfaceConnectConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsSurfaceConnect; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 ConnectEntityID; // 0x14
    ::RPG::GameCore::FiveDimSurfaceConnectDirection Direction; // 0x18
    ::System::Boolean HideWaypointInFace; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMNAVMAPSURFACECONNECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMNAVMAPSURFACECONNECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMNAVMAPSURFACECONNECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMNAVMAPSURFACECONNECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F76FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMNAVMAPSURFACECONNECTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimNavMapSurfaceConnectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMNAVMAPSURFACECONNECTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimNavMapSurfaceConnectConfig) == 0x20, "FiveDimNavMapSurfaceConnectConfig size mismatch");
static_assert(offsetof(FiveDimNavMapSurfaceConnectConfig, IsSurfaceConnect) == 0x10, "FiveDimNavMapSurfaceConnectConfig.IsSurfaceConnect offset mismatch");
static_assert(offsetof(FiveDimNavMapSurfaceConnectConfig, ConnectEntityID) == 0x14, "FiveDimNavMapSurfaceConnectConfig.ConnectEntityID offset mismatch");
static_assert(offsetof(FiveDimNavMapSurfaceConnectConfig, Direction) == 0x18, "FiveDimNavMapSurfaceConnectConfig.Direction offset mismatch");
static_assert(offsetof(FiveDimNavMapSurfaceConnectConfig, HideWaypointInFace) == 0x1C, "FiveDimNavMapSurfaceConnectConfig.HideWaypointInFace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
