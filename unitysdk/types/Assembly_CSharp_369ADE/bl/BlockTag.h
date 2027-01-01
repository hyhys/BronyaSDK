#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bl/BlockNodeRegionType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BLOCKTAG_CTOR_OFFSET UNITYSDK_OFFSET(0xDB47080)
#define RPG_CLIENT_BLOCKTAG_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB470D0)
#define RPG_CLIENT_BLOCKTAG_AWAKE_OFFSET UNITYSDK_OFFSET(0xDB46920)
#define RPG_CLIENT_BLOCKTAG_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xDB46960)
#define RPG_CLIENT_BLOCKTAG_GET_BLOCKNAME_OFFSET UNITYSDK_OFFSET(0xDB469C0)
#define RPG_CLIENT_BLOCKTAG_GET_BLOCKNODEREGIONTYPE_OFFSET UNITYSDK_OFFSET(0xDB46A20)
#define RPG_CLIENT_BLOCKTAG_SET_BLOCKNODEREGIONTYPE_OFFSET UNITYSDK_OFFSET(0xDB46A30)
#define RPG_CLIENT_BLOCKTAG_GET_PERSISTENTLEVEL_OFFSET UNITYSDK_OFFSET(0xDB46A40)
#define RPG_CLIENT_BLOCKTAG_SET_PERSISTENTLEVEL_OFFSET UNITYSDK_OFFSET(0xDB46AF0)
#define RPG_CLIENT_BLOCKTAG_GET_BLOCKBLENDCONFIG_OFFSET UNITYSDK_OFFSET(0xDB46C80)
#define RPG_CLIENT_BLOCKTAG_GET_TERRAINALBEDO_OFFSET UNITYSDK_OFFSET(0xDB46CE0)
#define RPG_CLIENT_BLOCKTAG_GET_TERRAINCOVERAGE_OFFSET UNITYSDK_OFFSET(0xDB46D40)
#define RPG_CLIENT_BLOCKTAG_GET_TERRAINCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xDB46DA0)
#define RPG_CLIENT_BLOCKTAG_LOAD_OFFSET UNITYSDK_OFFSET(0xDB46E00)
#define RPG_CLIENT_BLOCKTAG_DUMP_OFFSET UNITYSDK_OFFSET(0xDB46FF0)

namespace RPG::Client {
namespace offsets {
struct BlockTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72663u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Tag = 0x18u;
    static constexpr ::std::size_t kField_IslandID = 0x20u;
    static constexpr ::std::size_t kField_GIKBAJNINCI = 0x24u;
    static constexpr ::std::size_t kField_StreamingLayerOverride = 0x28u;
    static constexpr ::std::size_t kField_Independent = 0x30u;
    static constexpr ::std::size_t kField_HLODAsset = 0x38u;
    static constexpr ::std::size_t kField_HLODPath = 0x40u;
    static constexpr ::std::size_t kField_PcOnly = 0x48u;
    static constexpr ::std::size_t kField_RuntimeEnable = 0x49u;
    static constexpr ::std::size_t kField_IsBetaShield = 0x4Au;
    static constexpr ::std::size_t kField_GrassOverrideQuality = 0x4Cu;
    static constexpr ::std::size_t kField_HDKHHIONPOD = 0x50u;
    static constexpr ::std::size_t kField_HCMIDJCECAF = 0x58u;
    static constexpr ::std::uint32_t kStatic_DefaultTag = 0x4D500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB47080u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB470D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDB46920u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xDB46960u;
    static constexpr ::std::uintptr_t kRva_get_BlockName = 0xDB469C0u;
    static constexpr ::std::uintptr_t kRva_get_BlockNodeRegionType = 0xDB46A20u;
    static constexpr ::std::uintptr_t kRva_set_BlockNodeRegionType = 0xDB46A30u;
    static constexpr ::std::uintptr_t kRva_get_PersistentLevel = 0xDB46A40u;
    static constexpr ::std::uintptr_t kRva_set_PersistentLevel = 0xDB46AF0u;
    static constexpr ::std::uintptr_t kRva_get_blockBlendConfig = 0xDB46C80u;
    static constexpr ::std::uintptr_t kRva_get_TerrainAlbedo = 0xDB46CE0u;
    static constexpr ::std::uintptr_t kRva_get_TerrainCoverage = 0xDB46D40u;
    static constexpr ::std::uintptr_t kRva_get_TerrainControlMode = 0xDB46DA0u;
    static constexpr ::std::uintptr_t kRva_Load = 0xDB46E00u;
    static constexpr ::std::uintptr_t kRva_Dump = 0xDB46FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockTag_TypeDefinitionIndex = 72663u;
#pragma pack(push, 1)
class BlockTag : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* Tag; // 0x18
    ::System::UInt32 IslandID; // 0x20
    ::RPG::GameCore::BlockNodeRegionType GIKBAJNINCI; // 0x24
    ::System::String* StreamingLayerOverride; // 0x28
    ::System::Boolean Independent; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::Object* HLODAsset; // 0x38
    ::System::String* HLODPath; // 0x40
    ::System::Boolean PcOnly; // 0x48
    ::System::Boolean RuntimeEnable; // 0x49
    ::System::Boolean IsBetaShield; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::RPG::CustomRP::Quality GrassOverrideQuality; // 0x4C
    ::RPG::GameCore::BlockNodeConfig* HDKHHIONPOD; // 0x50
    ::LPBNBKGHOGA* HCMIDJCECAF; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_DefaultTag() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BlockTag_TypeDefinitionIndex, 0x4D500u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB47080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB470D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDB46920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xDB46960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlockName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockName { static constexpr ::std::uintptr_t rva = 0xDB469C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockName"; using Fn = Fn_get_BlockName; };
    ::System::String* get_BlockName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_GET_BLOCKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_GET_BLOCKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlockNodeRegionType = ::RPG::GameCore::BlockNodeRegionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockNodeRegionType { static constexpr ::std::uintptr_t rva = 0xDB46A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockNodeRegionType"; using Fn = Fn_get_BlockNodeRegionType; };
    ::RPG::GameCore::BlockNodeRegionType get_BlockNodeRegionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_GET_BLOCKNODEREGIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BlockNodeRegionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_GET_BLOCKNODEREGIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockNodeRegionType = ::System::Void (*)(void*, ::RPG::GameCore::BlockNodeRegionType, const ::MethodInfo*);
    struct Hook_set_BlockNodeRegionType { static constexpr ::std::uintptr_t rva = 0xDB46A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockNodeRegionType"; using Fn = Fn_set_BlockNodeRegionType; };
    ::System::Void set_BlockNodeRegionType(::RPG::GameCore::BlockNodeRegionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_SET_BLOCKNODEREGIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BlockNodeRegionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_SET_BLOCKNODEREGIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PersistentLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersistentLevel { static constexpr ::std::uintptr_t rva = 0xDB46A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersistentLevel"; using Fn = Fn_get_PersistentLevel; };
    ::System::Boolean get_PersistentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_GET_PERSISTENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_GET_PERSISTENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PersistentLevel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PersistentLevel { static constexpr ::std::uintptr_t rva = 0xDB46AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PersistentLevel"; using Fn = Fn_set_PersistentLevel; };
    ::System::Void set_PersistentLevel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_SET_PERSISTENTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_SET_PERSISTENTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_blockBlendConfig = ::HFBBHPCFNOA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_blockBlendConfig { static constexpr ::std::uintptr_t rva = 0xDB46C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blockBlendConfig"; using Fn = Fn_get_blockBlendConfig; };
    ::HFBBHPCFNOA* get_blockBlendConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_GET_BLOCKBLENDCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBBHPCFNOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_GET_BLOCKBLENDCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TerrainAlbedo = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TerrainAlbedo { static constexpr ::std::uintptr_t rva = 0xDB46CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TerrainAlbedo"; using Fn = Fn_get_TerrainAlbedo; };
    ::System::Single get_TerrainAlbedo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_GET_TERRAINALBEDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_GET_TERRAINALBEDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TerrainCoverage = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TerrainCoverage { static constexpr ::std::uintptr_t rva = 0xDB46D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TerrainCoverage"; using Fn = Fn_get_TerrainCoverage; };
    ::System::Single get_TerrainCoverage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_GET_TERRAINCOVERAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_GET_TERRAINCOVERAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TerrainControlMode = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TerrainControlMode { static constexpr ::std::uintptr_t rva = 0xDB46DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TerrainControlMode"; using Fn = Fn_get_TerrainControlMode; };
    ::System::Single get_TerrainControlMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_GET_TERRAINCONTROLMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_GET_TERRAINCONTROLMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::RPG::GameCore::BlockNodeConfig*, ::LPBNBKGHOGA*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xDB46E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::RPG::GameCore::BlockNodeConfig* a1, ::LPBNBKGHOGA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BlockNodeConfig*, ::LPBNBKGHOGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_LOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dump = ::System::Void (*)(void*, ::RPG::GameCore::BlockNodeConfig*, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0xDB46FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::System::Void Dump(::RPG::GameCore::BlockNodeConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLOCKTAG_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BlockNodeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLOCKTAG_DUMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockTag) == 0x60, "BlockTag size mismatch");
static_assert(offsetof(BlockTag, Tag) == 0x18, "BlockTag.Tag offset mismatch");
static_assert(offsetof(BlockTag, IslandID) == 0x20, "BlockTag.IslandID offset mismatch");
static_assert(offsetof(BlockTag, GIKBAJNINCI) == 0x24, "BlockTag.GIKBAJNINCI offset mismatch");
static_assert(offsetof(BlockTag, StreamingLayerOverride) == 0x28, "BlockTag.StreamingLayerOverride offset mismatch");
static_assert(offsetof(BlockTag, Independent) == 0x30, "BlockTag.Independent offset mismatch");
static_assert(offsetof(BlockTag, HLODAsset) == 0x38, "BlockTag.HLODAsset offset mismatch");
static_assert(offsetof(BlockTag, HLODPath) == 0x40, "BlockTag.HLODPath offset mismatch");
static_assert(offsetof(BlockTag, PcOnly) == 0x48, "BlockTag.PcOnly offset mismatch");
static_assert(offsetof(BlockTag, RuntimeEnable) == 0x49, "BlockTag.RuntimeEnable offset mismatch");
static_assert(offsetof(BlockTag, IsBetaShield) == 0x4A, "BlockTag.IsBetaShield offset mismatch");
static_assert(offsetof(BlockTag, GrassOverrideQuality) == 0x4C, "BlockTag.GrassOverrideQuality offset mismatch");
static_assert(offsetof(BlockTag, HDKHHIONPOD) == 0x50, "BlockTag.HDKHHIONPOD offset mismatch");
static_assert(offsetof(BlockTag, HCMIDJCECAF) == 0x58, "BlockTag.HCMIDJCECAF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
