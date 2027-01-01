#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXInstanceUpdateMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXMeshType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"

#define RPG_SIMPRTX_BAKEDSIMPRTXASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xFD1EAD0)
#define RPG_SIMPRTX_BAKEDSIMPRTXASSET_EBGHLGFKJCN_OFFSET UNITYSDK_OFFSET(0xFD1E880)
#define RPG_SIMPRTX_BAKEDSIMPRTXASSET_LIEMAGKACAF_OFFSET UNITYSDK_OFFSET(0xFD1E950)
#define RPG_SIMPRTX_BAKEDSIMPRTXASSET_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xFD1E9D0)

namespace RPG::SimpRTX {
namespace offsets {
struct BakedSimpRTXAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53952u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sourcePrefabPath = 0x18u;
    static constexpr ::std::size_t kField_meshType = 0x20u;
    static constexpr ::std::size_t kField_sourceKey = 0x24u;
    static constexpr ::std::size_t kField_defaultUpdateMode = 0x34u;
    static constexpr ::std::size_t kField_geometryKey = 0x38u;
    static constexpr ::std::size_t kField_geometryKeySource = 0x48u;
    static constexpr ::std::size_t kField_sourcePrefab = 0x50u;
    static constexpr ::std::size_t kField_sdfAtlasTexture = 0x58u;
    static constexpr ::std::size_t kField_sdfBoundsData = 0x60u;
    static constexpr ::std::size_t kField_surfaceCardInfo = 0x68u;
    static constexpr ::std::size_t kField_surfaceCardAtlas = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD1EAD0u;
    static constexpr ::std::uintptr_t kRva_EBGHLGFKJCN = 0xFD1E880u;
    static constexpr ::std::uintptr_t kRva_LIEMAGKACAF = 0xFD1E950u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xFD1E9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BakedSimpRTXAsset_TypeDefinitionIndex = 53952u;
#pragma pack(push, 1)
class BakedSimpRTXAsset : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* sourcePrefabPath; // 0x18
    ::UnityEngine::Rendering::SimpRTXMeshType meshType; // 0x20
    ::UnityEngine::Rendering::SimpRTXTag128 sourceKey; // 0x24
    ::UnityEngine::Rendering::SimpRTXInstanceUpdateMode defaultUpdateMode; // 0x34
    ::UnityEngine::Rendering::SimpRTXTag128 geometryKey; // 0x38
    ::System::String* geometryKeySource; // 0x48
    ::UnityEngine::GameObject* sourcePrefab; // 0x50
    ::UnityEngine::Texture2D* sdfAtlasTexture; // 0x58
    ::RPG::Rendering::SDFBoundsData* sdfBoundsData; // 0x60
    ::UnityEngine::Texture2D* surfaceCardInfo; // 0x68
    ::UnityEngine::Texture2D* surfaceCardAtlas; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD1EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_BAKEDSIMPRTXASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_BAKEDSIMPRTXASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBGHLGFKJCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBGHLGFKJCN { static constexpr ::std::uintptr_t rva = 0xFD1E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBGHLGFKJCN"; using Fn = Fn_EBGHLGFKJCN; };
    ::System::Void EBGHLGFKJCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_BAKEDSIMPRTXASSET_EBGHLGFKJCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_BAKEDSIMPRTXASSET_EBGHLGFKJCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIEMAGKACAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIEMAGKACAF { static constexpr ::std::uintptr_t rva = 0xFD1E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIEMAGKACAF"; using Fn = Fn_LIEMAGKACAF; };
    ::System::Void LIEMAGKACAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_BAKEDSIMPRTXASSET_LIEMAGKACAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_BAKEDSIMPRTXASSET_LIEMAGKACAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xFD1E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_BAKEDSIMPRTXASSET_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_BAKEDSIMPRTXASSET_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BakedSimpRTXAsset) == 0x78, "BakedSimpRTXAsset size mismatch");
static_assert(offsetof(BakedSimpRTXAsset, sourcePrefabPath) == 0x18, "BakedSimpRTXAsset.sourcePrefabPath offset mismatch");
static_assert(offsetof(BakedSimpRTXAsset, meshType) == 0x20, "BakedSimpRTXAsset.meshType offset mismatch");
static_assert(offsetof(BakedSimpRTXAsset, sourceKey) == 0x24, "BakedSimpRTXAsset.sourceKey offset mismatch");
static_assert(offsetof(BakedSimpRTXAsset, defaultUpdateMode) == 0x34, "BakedSimpRTXAsset.defaultUpdateMode offset mismatch");
static_assert(offsetof(BakedSimpRTXAsset, geometryKey) == 0x38, "BakedSimpRTXAsset.geometryKey offset mismatch");
static_assert(offsetof(BakedSimpRTXAsset, geometryKeySource) == 0x48, "BakedSimpRTXAsset.geometryKeySource offset mismatch");
static_assert(offsetof(BakedSimpRTXAsset, sourcePrefab) == 0x50, "BakedSimpRTXAsset.sourcePrefab offset mismatch");
static_assert(offsetof(BakedSimpRTXAsset, sdfAtlasTexture) == 0x58, "BakedSimpRTXAsset.sdfAtlasTexture offset mismatch");
static_assert(offsetof(BakedSimpRTXAsset, sdfBoundsData) == 0x60, "BakedSimpRTXAsset.sdfBoundsData offset mismatch");
static_assert(offsetof(BakedSimpRTXAsset, surfaceCardInfo) == 0x68, "BakedSimpRTXAsset.surfaceCardInfo offset mismatch");
static_assert(offsetof(BakedSimpRTXAsset, surfaceCardAtlas) == 0x70, "BakedSimpRTXAsset.surfaceCardAtlas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SimpRTX
