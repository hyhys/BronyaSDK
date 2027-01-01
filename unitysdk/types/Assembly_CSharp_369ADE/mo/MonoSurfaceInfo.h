#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SurfaceType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOSURFACEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6E4A0)
#define RPG_CLIENT_MONOSURFACEINFO_GETSURFACETYPE_OFFSET UNITYSDK_OFFSET(0xEC6DB10)
#define RPG_CLIENT_MONOSURFACEINFO_GET_ENABLESEALEVELALTITUDE_OFFSET UNITYSDK_OFFSET(0xEC6DD70)
#define RPG_CLIENT_MONOSURFACEINFO_GET_GETSEALEVELALTITUDE_OFFSET UNITYSDK_OFFSET(0xEC6DE30)
#define RPG_CLIENT_MONOSURFACEINFO_GET_SEACOLOR_OFFSET UNITYSDK_OFFSET(0xEC6DEF0)
#define RPG_CLIENT_MONOSURFACEINFO_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC6E090)
#define RPG_CLIENT_MONOSURFACEINFO_START_OFFSET UNITYSDK_OFFSET(0xEC6E220)
#define RPG_CLIENT_MONOSURFACEINFO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC6E390)
#define RPG_CLIENT_MONOSURFACEINFO_LAPAFFMCFAD_OFFSET UNITYSDK_OFFSET(0xEC6DE20)
#define RPG_CLIENT_MONOSURFACEINFO_DHEPLEMPCHP_OFFSET UNITYSDK_OFFSET(0xEC6E460)

namespace RPG::Client {
namespace offsets {
struct MonoSurfaceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72026u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_forbidStand = 0x18u;
    static constexpr ::std::size_t kField_surfaceType = 0x1Cu;
    static constexpr ::std::size_t kField_forceUseCurrentSurfaceType = 0x20u;
    static constexpr ::std::size_t kField_UseSeaLevelAltitude = 0x21u;
    static constexpr ::std::size_t kField_OMMOKBJDLOM = 0x28u;
    static constexpr ::std::size_t kField_SeaLevelAltitude = 0x30u;
    static constexpr ::std::size_t kField_BENLBHOLJBA = 0x38u;
    static constexpr ::std::size_t kField_WaterColor = 0x40u;
    static constexpr ::std::size_t kField_ELJGDBLGJLL = 0x50u;
    static constexpr ::std::size_t kField_useTerrainMask = 0x58u;
    static constexpr ::std::size_t kField_terrainTextureName = 0x60u;
    static constexpr ::std::size_t kField_terrainChannelR = 0x68u;
    static constexpr ::std::size_t kField_terrainChannelG = 0x70u;
    static constexpr ::std::size_t kField_terrainTextureNameHash = 0x78u;
    static constexpr ::std::size_t kField_BGDJGBNONJO = 0x80u;
    static constexpr ::std::size_t kField_FANALIANIOJ = 0x88u;
    static constexpr ::std::size_t kField_FBGBGMPOHIE = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6E4A0u;
    static constexpr ::std::uintptr_t kRva_GetSurfaceType = 0xEC6DB10u;
    static constexpr ::std::uintptr_t kRva_get_EnableSeaLevelAltitude = 0xEC6DD70u;
    static constexpr ::std::uintptr_t kRva_get_GetSeaLevelAltitude = 0xEC6DE30u;
    static constexpr ::std::uintptr_t kRva_get_SeaColor = 0xEC6DEF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC6E090u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC6E220u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC6E390u;
    static constexpr ::std::uintptr_t kRva_LAPAFFMCFAD = 0xEC6DE20u;
    static constexpr ::std::uintptr_t kRva_DHEPLEMPCHP = 0xEC6E460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSurfaceInfo_TypeDefinitionIndex = 72026u;
#pragma pack(push, 1)
class MonoSurfaceInfo : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean forbidStand; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::SurfaceType surfaceType; // 0x1C
    ::System::Boolean forceUseCurrentSurfaceType; // 0x20
    ::System::Boolean UseSeaLevelAltitude; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::System::String* OMMOKBJDLOM; // 0x28
    ::System::Single SeaLevelAltitude; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* BENLBHOLJBA; // 0x38
    ::UnityEngine::Color WaterColor; // 0x40
    ::System::String* ELJGDBLGJLL; // 0x50
    ::System::Boolean useTerrainMask; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::System::String* terrainTextureName; // 0x60
    ::RPG::Client::TerrianSurfaceInfo* terrainChannelR; // 0x68
    ::RPG::Client::TerrianSurfaceInfo* terrainChannelG; // 0x70
    ::System::Int32 terrainTextureNameHash; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppArray<::System::Byte>* BGDJGBNONJO; // 0x80
    ::Il2CppArray<::RPG::Client::TerrianSurfaceInfo*>* FANALIANIOJ; // 0x88
    ::System::Int32 FBGBGMPOHIE; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSURFACEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSURFACEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSurfaceType = ::RPG::GameCore::SurfaceType (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSurfaceType { static constexpr ::std::uintptr_t rva = 0xEC6DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurfaceType"; using Fn = Fn_GetSurfaceType; };
    ::RPG::GameCore::SurfaceType GetSurfaceType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSURFACEINFO_GETSURFACETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SurfaceType (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSURFACEINFO_GETSURFACETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableSeaLevelAltitude = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableSeaLevelAltitude { static constexpr ::std::uintptr_t rva = 0xEC6DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableSeaLevelAltitude"; using Fn = Fn_get_EnableSeaLevelAltitude; };
    ::System::Boolean get_EnableSeaLevelAltitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSURFACEINFO_GET_ENABLESEALEVELALTITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSURFACEINFO_GET_ENABLESEALEVELALTITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GetSeaLevelAltitude = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_GetSeaLevelAltitude { static constexpr ::std::uintptr_t rva = 0xEC6DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GetSeaLevelAltitude"; using Fn = Fn_get_GetSeaLevelAltitude; };
    ::System::Single get_GetSeaLevelAltitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSURFACEINFO_GET_GETSEALEVELALTITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSURFACEINFO_GET_GETSEALEVELALTITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeaColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeaColor { static constexpr ::std::uintptr_t rva = 0xEC6DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeaColor"; using Fn = Fn_get_SeaColor; };
    ::UnityEngine::Color get_SeaColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSURFACEINFO_GET_SEACOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSURFACEINFO_GET_SEACOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC6E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSURFACEINFO_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSURFACEINFO_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC6E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSURFACEINFO_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSURFACEINFO_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC6E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSURFACEINFO_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSURFACEINFO_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAPAFFMCFAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LAPAFFMCFAD { static constexpr ::std::uintptr_t rva = 0xEC6DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPAFFMCFAD"; using Fn = Fn_LAPAFFMCFAD; };
    ::System::Boolean LAPAFFMCFAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSURFACEINFO_LAPAFFMCFAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSURFACEINFO_LAPAFFMCFAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHEPLEMPCHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHEPLEMPCHP { static constexpr ::std::uintptr_t rva = 0xEC6E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHEPLEMPCHP"; using Fn = Fn_DHEPLEMPCHP; };
    ::System::Void DHEPLEMPCHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSURFACEINFO_DHEPLEMPCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSURFACEINFO_DHEPLEMPCHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSurfaceInfo) == 0x98, "MonoSurfaceInfo size mismatch");
static_assert(offsetof(MonoSurfaceInfo, forbidStand) == 0x18, "MonoSurfaceInfo.forbidStand offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, surfaceType) == 0x1C, "MonoSurfaceInfo.surfaceType offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, forceUseCurrentSurfaceType) == 0x20, "MonoSurfaceInfo.forceUseCurrentSurfaceType offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, UseSeaLevelAltitude) == 0x21, "MonoSurfaceInfo.UseSeaLevelAltitude offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, OMMOKBJDLOM) == 0x28, "MonoSurfaceInfo.OMMOKBJDLOM offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, SeaLevelAltitude) == 0x30, "MonoSurfaceInfo.SeaLevelAltitude offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, BENLBHOLJBA) == 0x38, "MonoSurfaceInfo.BENLBHOLJBA offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, WaterColor) == 0x40, "MonoSurfaceInfo.WaterColor offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, ELJGDBLGJLL) == 0x50, "MonoSurfaceInfo.ELJGDBLGJLL offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, useTerrainMask) == 0x58, "MonoSurfaceInfo.useTerrainMask offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, terrainTextureName) == 0x60, "MonoSurfaceInfo.terrainTextureName offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, terrainChannelR) == 0x68, "MonoSurfaceInfo.terrainChannelR offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, terrainChannelG) == 0x70, "MonoSurfaceInfo.terrainChannelG offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, terrainTextureNameHash) == 0x78, "MonoSurfaceInfo.terrainTextureNameHash offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, BGDJGBNONJO) == 0x80, "MonoSurfaceInfo.BGDJGBNONJO offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, FANALIANIOJ) == 0x88, "MonoSurfaceInfo.FANALIANIOJ offset mismatch");
static_assert(offsetof(MonoSurfaceInfo, FBGBGMPOHIE) == 0x90, "MonoSurfaceInfo.FBGBGMPOHIE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
