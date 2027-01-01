#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TerrainGridLoader__NMFJPJEFMGN.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD1C310)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD19AC0)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFD1A300)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_UPDATE_OFFSET UNITYSDK_OFFSET(0xFD1A710)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_LOADALLBLOCKS_OFFSET UNITYSDK_OFFSET(0xFD19B20)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_GET_ROOT_OFFSET UNITYSDK_OFFSET(0xFD1C000)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_GET_ISSTREAMINGACTIVE_OFFSET UNITYSDK_OFFSET(0xFD1C010)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_BEGINSTREAMING_OFFSET UNITYSDK_OFFSET(0xFD1C020)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_STARTSTREAMINGFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xFD1C150)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_STOPSTREAMING_OFFSET UNITYSDK_OFFSET(0xFD1C200)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_NODKJNMJLIH_OFFSET UNITYSDK_OFFSET(0xFD1A5B0)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_LGNMNDBGDPB_OFFSET UNITYSDK_OFFSET(0xFD1A880)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_DCPINIINIKH_OFFSET UNITYSDK_OFFSET(0xFD1C250)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_EOALNCHEIAE_OFFSET UNITYSDK_OFFSET(0xFD1BEF0)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_GEMOKCLIGBG_OFFSET UNITYSDK_OFFSET(0xFD1BD80)
#define RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_AGKPOLAEHLP_OFFSET UNITYSDK_OFFSET(0xFD1A350)

namespace RPG::Rendering::Terrain {
namespace offsets {
struct TerrainGridLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53999u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gridData = 0x18u;
    static constexpr ::std::size_t kField_CJLFBMEPOPA = 0x20u;
    static constexpr ::std::size_t kField_CHFNFIPFEON = 0x28u;
    static constexpr ::std::size_t kField_OIFHMNNFFIK = 0x30u;
    static constexpr ::std::size_t kField_terrainLoadRadius = 0x38u;
    static constexpr ::std::size_t kField_streamCheckThreshold = 0x3Cu;
    static constexpr ::std::size_t kField_GFFAGFOJEJE = 0x40u;
    static constexpr ::std::size_t kField_JJGOPAAJJAL = 0x48u;
    static constexpr ::std::size_t kField_GOGEOBGHJJL = 0x50u;
    static constexpr ::std::size_t kField_KOHNBHDKNLM = 0x58u;
    static constexpr ::std::size_t kField_MMBJHOBPHLB = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD1C310u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD19AC0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFD1A300u;
    static constexpr ::std::uintptr_t kRva_Update = 0xFD1A710u;
    static constexpr ::std::uintptr_t kRva_LoadAllBlocks = 0xFD19B20u;
    static constexpr ::std::uintptr_t kRva_get_Root = 0xFD1C000u;
    static constexpr ::std::uintptr_t kRva_get_IsStreamingActive = 0xFD1C010u;
    static constexpr ::std::uintptr_t kRva_BeginStreaming = 0xFD1C020u;
    static constexpr ::std::uintptr_t kRva_StartStreamingFromConfig = 0xFD1C150u;
    static constexpr ::std::uintptr_t kRva_StopStreaming = 0xFD1C200u;
    static constexpr ::std::uintptr_t kRva_NODKJNMJLIH = 0xFD1A5B0u;
    static constexpr ::std::uintptr_t kRva_LGNMNDBGDPB = 0xFD1A880u;
    static constexpr ::std::uintptr_t kRva_DCPINIINIKH = 0xFD1C250u;
    static constexpr ::std::uintptr_t kRva_EOALNCHEIAE = 0xFD1BEF0u;
    static constexpr ::std::uintptr_t kRva_GEMOKCLIGBG = 0xFD1BD80u;
    static constexpr ::std::uintptr_t kRva_AGKPOLAEHLP = 0xFD1A350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainGridLoader_TypeDefinitionIndex = 53999u;
#pragma pack(push, 1)
class TerrainGridLoader : public ::UnityEngine::MonoBehaviour {
public:
    using NMFJPJEFMGN = ::RPG::Rendering::Terrain::TerrainGridLoader__NMFJPJEFMGN;
    ::RPG::Rendering::Terrain::TerrainGridData* gridData; // 0x18
    ::UnityEngine::GameObject* CJLFBMEPOPA; // 0x20
    ::Il2CppList<::UnityEngine::Object*>* CHFNFIPFEON; // 0x28
    ::Il2CppList<::UnityEngine::GameObject*>* OIFHMNNFFIK; // 0x30
    ::System::Single terrainLoadRadius; // 0x38
    ::System::Single streamCheckThreshold; // 0x3C
    ::System::Boolean GFFAGFOJEJE; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::Rendering::Terrain::TerrainGridData* JJGOPAAJJAL; // 0x48
    ::Il2CppList<::RPG::Rendering::Terrain::TerrainGridLoader__NMFJPJEFMGN>* GOGEOBGHJJL; // 0x50
    ::UnityEngine::Vector3 KOHNBHDKNLM; // 0x58
    ::System::Single MMBJHOBPHLB; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD1C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD19AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFD1A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFD1A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadAllBlocks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAllBlocks { static constexpr ::std::uintptr_t rva = 0xFD19B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllBlocks"; using Fn = Fn_LoadAllBlocks; };
    ::System::Void LoadAllBlocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_LOADALLBLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_LOADALLBLOCKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Root = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Root { static constexpr ::std::uintptr_t rva = 0xFD1C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Root"; using Fn = Fn_get_Root; };
    ::UnityEngine::GameObject* get_Root(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_GET_ROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_GET_ROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStreamingActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStreamingActive { static constexpr ::std::uintptr_t rva = 0xFD1C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStreamingActive"; using Fn = Fn_get_IsStreamingActive; };
    ::System::Boolean get_IsStreamingActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_GET_ISSTREAMINGACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_GET_ISSTREAMINGACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginStreaming = ::System::Void (*)(void*, ::RPG::Rendering::Terrain::TerrainGridData*, const ::MethodInfo*);
    struct Hook_BeginStreaming { static constexpr ::std::uintptr_t rva = 0xFD1C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginStreaming"; using Fn = Fn_BeginStreaming; };
    ::System::Void BeginStreaming(::RPG::Rendering::Terrain::TerrainGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_BEGINSTREAMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Rendering::Terrain::TerrainGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_BEGINSTREAMING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartStreamingFromConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartStreamingFromConfig { static constexpr ::std::uintptr_t rva = 0xFD1C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartStreamingFromConfig"; using Fn = Fn_StartStreamingFromConfig; };
    ::System::Void StartStreamingFromConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_STARTSTREAMINGFROMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_STARTSTREAMINGFROMCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopStreaming = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopStreaming { static constexpr ::std::uintptr_t rva = 0xFD1C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopStreaming"; using Fn = Fn_StopStreaming; };
    ::System::Void StopStreaming(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_STOPSTREAMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_STOPSTREAMING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NODKJNMJLIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NODKJNMJLIH { static constexpr ::std::uintptr_t rva = 0xFD1A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODKJNMJLIH"; using Fn = Fn_NODKJNMJLIH; };
    ::System::Void NODKJNMJLIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_NODKJNMJLIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_NODKJNMJLIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGNMNDBGDPB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LGNMNDBGDPB { static constexpr ::std::uintptr_t rva = 0xFD1A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGNMNDBGDPB"; using Fn = Fn_LGNMNDBGDPB; };
    ::System::Void LGNMNDBGDPB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_LGNMNDBGDPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_LGNMNDBGDPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCPINIINIKH = ::System::Void (*)(void*, ::RPG::Rendering::Terrain::TerrainGridLoader__NMFJPJEFMGN, const ::MethodInfo*);
    struct Hook_DCPINIINIKH { static constexpr ::std::uintptr_t rva = 0xFD1C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCPINIINIKH"; using Fn = Fn_DCPINIINIKH; };
    ::System::Void DCPINIINIKH(::RPG::Rendering::Terrain::TerrainGridLoader__NMFJPJEFMGN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_DCPINIINIKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Rendering::Terrain::TerrainGridLoader__NMFJPJEFMGN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_DCPINIINIKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOALNCHEIAE = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_EOALNCHEIAE { static constexpr ::std::uintptr_t rva = 0xFD1BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOALNCHEIAE"; using Fn = Fn_EOALNCHEIAE; };
    static ::System::Void EOALNCHEIAE(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_EOALNCHEIAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_EOALNCHEIAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GEMOKCLIGBG = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GEMOKCLIGBG { static constexpr ::std::uintptr_t rva = 0xFD1BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMOKCLIGBG"; using Fn = Fn_GEMOKCLIGBG; };
    static ::System::Void GEMOKCLIGBG(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_GEMOKCLIGBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_GEMOKCLIGBG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AGKPOLAEHLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGKPOLAEHLP { static constexpr ::std::uintptr_t rva = 0xFD1A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKPOLAEHLP"; using Fn = Fn_AGKPOLAEHLP; };
    ::System::Void AGKPOLAEHLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_AGKPOLAEHLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_RENDERING_TERRAIN_TERRAINGRIDLOADER_AGKPOLAEHLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainGridLoader) == 0x68, "TerrainGridLoader size mismatch");
static_assert(offsetof(TerrainGridLoader, gridData) == 0x18, "TerrainGridLoader.gridData offset mismatch");
static_assert(offsetof(TerrainGridLoader, CJLFBMEPOPA) == 0x20, "TerrainGridLoader.CJLFBMEPOPA offset mismatch");
static_assert(offsetof(TerrainGridLoader, CHFNFIPFEON) == 0x28, "TerrainGridLoader.CHFNFIPFEON offset mismatch");
static_assert(offsetof(TerrainGridLoader, OIFHMNNFFIK) == 0x30, "TerrainGridLoader.OIFHMNNFFIK offset mismatch");
static_assert(offsetof(TerrainGridLoader, terrainLoadRadius) == 0x38, "TerrainGridLoader.terrainLoadRadius offset mismatch");
static_assert(offsetof(TerrainGridLoader, streamCheckThreshold) == 0x3C, "TerrainGridLoader.streamCheckThreshold offset mismatch");
static_assert(offsetof(TerrainGridLoader, GFFAGFOJEJE) == 0x40, "TerrainGridLoader.GFFAGFOJEJE offset mismatch");
static_assert(offsetof(TerrainGridLoader, JJGOPAAJJAL) == 0x48, "TerrainGridLoader.JJGOPAAJJAL offset mismatch");
static_assert(offsetof(TerrainGridLoader, GOGEOBGHJJL) == 0x50, "TerrainGridLoader.GOGEOBGHJJL offset mismatch");
static_assert(offsetof(TerrainGridLoader, KOHNBHDKNLM) == 0x58, "TerrainGridLoader.KOHNBHDKNLM offset mismatch");
static_assert(offsetof(TerrainGridLoader, MMBJHOBPHLB) == 0x64, "TerrainGridLoader.MMBJHOBPHLB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Rendering::Terrain
