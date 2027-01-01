#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_TERRAINASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xF6ADFF0)
#define RPG_CLIENT_TERRAINASSET_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6AE080)
#define RPG_CLIENT_TERRAINASSET_AWAKE_OFFSET UNITYSDK_OFFSET(0xF6ACD90)
#define RPG_CLIENT_TERRAINASSET_START_OFFSET UNITYSDK_OFFSET(0xF6AD160)
#define RPG_CLIENT_TERRAINASSET_LOAD_OFFSET UNITYSDK_OFFSET(0xF6ACDE0)
#define RPG_CLIENT_TERRAINASSET_SETBLOCKPROPERTY_OFFSET UNITYSDK_OFFSET(0xF6ADCE0)
#define RPG_CLIENT_TERRAINASSET_GETPREFABNAME_OFFSET UNITYSDK_OFFSET(0xF6ADC90)
#define RPG_CLIENT_TERRAINASSET_IIHBEDLFMII_OFFSET UNITYSDK_OFFSET(0xF6AD350)
#define RPG_CLIENT_TERRAINASSET_HEEPGCOMAIF_OFFSET UNITYSDK_OFFSET(0xF6AD1B0)
#define RPG_CLIENT_TERRAINASSET_ADDBYKEYWORDS_OFFSET UNITYSDK_OFFSET(0xF6ADD20)

namespace RPG::Client {
namespace offsets {
struct TerrainAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72042u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TerrainRenders = 0x18u;
    static constexpr ::std::size_t kField_TerrainMaskTexs = 0x20u;
    static constexpr ::std::size_t kField_TexDic = 0x28u;
    static constexpr ::std::size_t kField_m_ES_TerrainAlbedoScale = 0x30u;
    static constexpr ::std::size_t kField_m_ES_TerrainCoverageScale = 0x34u;
    static constexpr ::std::size_t kField_m_TerrainControlMode = 0x38u;
    static constexpr ::std::size_t kField_BlendObjRenders = 0x40u;
    static constexpr ::std::size_t kField_Key = 0x48u;
    static constexpr ::std::size_t kField_HeightBlendTex = 0x50u;
    static constexpr ::std::size_t kField_HeightBlendDetailTex = 0x58u;
    static constexpr ::std::size_t kField_TargetTerrainRenderer = 0x60u;
    static constexpr ::std::size_t kField_BlendBaseRange = 0x68u;
    static constexpr ::std::size_t kField_HeightBlendBounds = 0x70u;
    static constexpr ::std::size_t kField_KLLOONOEFDO = 0x88u;
    static constexpr ::std::uint32_t kStatic_ADMDNEPNFII = 0x8940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6ADFF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF6AE080u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF6ACD90u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF6AD160u;
    static constexpr ::std::uintptr_t kRva_Load = 0xF6ACDE0u;
    static constexpr ::std::uintptr_t kRva_SetBlockProperty = 0xF6ADCE0u;
    static constexpr ::std::uintptr_t kRva_GetPrefabName = 0xF6ADC90u;
    static constexpr ::std::uintptr_t kRva_IIHBEDLFMII = 0xF6AD350u;
    static constexpr ::std::uintptr_t kRva_HEEPGCOMAIF = 0xF6AD1B0u;
    static constexpr ::std::uintptr_t kRva_AddByKeywords = 0xF6ADD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainAsset_TypeDefinitionIndex = 72042u;
#pragma pack(push, 1)
class TerrainAsset : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::MeshRenderer*>* TerrainRenders; // 0x18
    ::Il2CppArray<::UnityEngine::Texture2D*>* TerrainMaskTexs; // 0x20
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Texture2D*>* TexDic; // 0x28
    ::System::Single m_ES_TerrainAlbedoScale; // 0x30
    ::System::Single m_ES_TerrainCoverageScale; // 0x34
    ::System::Single m_TerrainControlMode; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppList<::UnityEngine::MeshRenderer*>* BlendObjRenders; // 0x40
    ::System::String* Key; // 0x48
    ::UnityEngine::Texture* HeightBlendTex; // 0x50
    ::UnityEngine::Texture* HeightBlendDetailTex; // 0x58
    ::Il2CppArray<::UnityEngine::Renderer*>* TargetTerrainRenderer; // 0x60
    ::UnityEngine::Vector2 BlendBaseRange; // 0x68
    ::UnityEngine::Bounds HeightBlendBounds; // 0x70
    ::UnityEngine::MaterialPropertyBlock* KLLOONOEFDO; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_ADMDNEPNFII() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TerrainAsset_TypeDefinitionIndex, 0x8940u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6ADFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF6AE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINASSET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINASSET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF6ACD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINASSET_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINASSET_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF6AD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINASSET_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINASSET_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xF6ACDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINASSET_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINASSET_LOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBlockProperty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetBlockProperty { static constexpr ::std::uintptr_t rva = 0xF6ADCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlockProperty"; using Fn = Fn_SetBlockProperty; };
    ::System::Void SetBlockProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINASSET_SETBLOCKPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINASSET_SETBLOCKPROPERTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPrefabName = ::System::String* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetPrefabName { static constexpr ::std::uintptr_t rva = 0xF6ADC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabName"; using Fn = Fn_GetPrefabName; };
    static ::System::String* GetPrefabName(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINASSET_GETPREFABNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINASSET_GETPREFABNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IIHBEDLFMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIHBEDLFMII { static constexpr ::std::uintptr_t rva = 0xF6AD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIHBEDLFMII"; using Fn = Fn_IIHBEDLFMII; };
    ::System::Void IIHBEDLFMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINASSET_IIHBEDLFMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINASSET_IIHBEDLFMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEEPGCOMAIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HEEPGCOMAIF { static constexpr ::std::uintptr_t rva = 0xF6AD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEEPGCOMAIF"; using Fn = Fn_HEEPGCOMAIF; };
    ::System::Void HEEPGCOMAIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINASSET_HEEPGCOMAIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINASSET_HEEPGCOMAIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddByKeywords = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddByKeywords { static constexpr ::std::uintptr_t rva = 0xF6ADD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddByKeywords"; using Fn = Fn_AddByKeywords; };
    ::System::Void AddByKeywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINASSET_ADDBYKEYWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINASSET_ADDBYKEYWORDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainAsset) == 0x90, "TerrainAsset size mismatch");
static_assert(offsetof(TerrainAsset, TerrainRenders) == 0x18, "TerrainAsset.TerrainRenders offset mismatch");
static_assert(offsetof(TerrainAsset, TerrainMaskTexs) == 0x20, "TerrainAsset.TerrainMaskTexs offset mismatch");
static_assert(offsetof(TerrainAsset, TexDic) == 0x28, "TerrainAsset.TexDic offset mismatch");
static_assert(offsetof(TerrainAsset, m_ES_TerrainAlbedoScale) == 0x30, "TerrainAsset.m_ES_TerrainAlbedoScale offset mismatch");
static_assert(offsetof(TerrainAsset, m_ES_TerrainCoverageScale) == 0x34, "TerrainAsset.m_ES_TerrainCoverageScale offset mismatch");
static_assert(offsetof(TerrainAsset, m_TerrainControlMode) == 0x38, "TerrainAsset.m_TerrainControlMode offset mismatch");
static_assert(offsetof(TerrainAsset, BlendObjRenders) == 0x40, "TerrainAsset.BlendObjRenders offset mismatch");
static_assert(offsetof(TerrainAsset, Key) == 0x48, "TerrainAsset.Key offset mismatch");
static_assert(offsetof(TerrainAsset, HeightBlendTex) == 0x50, "TerrainAsset.HeightBlendTex offset mismatch");
static_assert(offsetof(TerrainAsset, HeightBlendDetailTex) == 0x58, "TerrainAsset.HeightBlendDetailTex offset mismatch");
static_assert(offsetof(TerrainAsset, TargetTerrainRenderer) == 0x60, "TerrainAsset.TargetTerrainRenderer offset mismatch");
static_assert(offsetof(TerrainAsset, BlendBaseRange) == 0x68, "TerrainAsset.BlendBaseRange offset mismatch");
static_assert(offsetof(TerrainAsset, HeightBlendBounds) == 0x70, "TerrainAsset.HeightBlendBounds offset mismatch");
static_assert(offsetof(TerrainAsset, KLLOONOEFDO) == 0x88, "TerrainAsset.KLLOONOEFDO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
