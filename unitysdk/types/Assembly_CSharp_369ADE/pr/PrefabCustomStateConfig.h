#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ok/OKLBEPJCBJG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowCastingMode.h"

#define PREFABCUSTOMSTATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD500A00)
#define PREFABCUSTOMSTATECONFIG_AWAKE_OFFSET UNITYSDK_OFFSET(0xD4FFF00)
#define PREFABCUSTOMSTATECONFIG_KDGPOCALLLO_OFFSET UNITYSDK_OFFSET(0xD5001E0)
#define PREFABCUSTOMSTATECONFIG_GETGAMEOBJECTSTATEBIT_OFFSET UNITYSDK_OFFSET(0xD4FFF80)
#define PREFABCUSTOMSTATECONFIG_PERSISTENTDATA_OFFSET UNITYSDK_OFFSET(0xD500380)
#define PREFABCUSTOMSTATECONFIG_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD500190)
#define PREFABCUSTOMSTATECONFIG_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD5003D0)
#define PREFABCUSTOMSTATECONFIG_GET_CUSTOMOBJCOLOR_OFFSET UNITYSDK_OFFSET(0xD500790)
#define PREFABCUSTOMSTATECONFIG_SET_CUSTOMOBJCOLOR_OFFSET UNITYSDK_OFFSET(0xD5007A0)
#define PREFABCUSTOMSTATECONFIG_GET_TERRAINRATEPEROBJ_OFFSET UNITYSDK_OFFSET(0xD500980)
#define PREFABCUSTOMSTATECONFIG_SET_TERRAINRATEPEROBJ_OFFSET UNITYSDK_OFFSET(0xD500990)

namespace offsets {
struct PrefabCustomStateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49209u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableShadowCastingMode = 0x18u;
    static constexpr ::std::size_t kField_shadowCastingMode = 0x1Cu;
    static constexpr ::std::size_t kField_EnableCustomColor = 0x20u;
    static constexpr ::std::size_t kField_m_ObjColor = 0x24u;
    static constexpr ::std::size_t kField_MEBFHFGBPGJ = 0x34u;
    static constexpr ::std::size_t kField_NNKMIKNIELL = 0x38u;
    static constexpr ::std::size_t kField_EnableCustomTerrainRatePerObj = 0x3Cu;
    static constexpr ::std::size_t kField_m_TerrainRatePerObj = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD500A00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD4FFF00u;
    static constexpr ::std::uintptr_t kRva_KDGPOCALLLO = 0xD5001E0u;
    static constexpr ::std::uintptr_t kRva_GetGameObjectStateBit = 0xD4FFF80u;
    static constexpr ::std::uintptr_t kRva_PersistentData = 0xD500380u;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xD500190u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xD5003D0u;
    static constexpr ::std::uintptr_t kRva_get_CustomObjColor = 0xD500790u;
    static constexpr ::std::uintptr_t kRva_set_CustomObjColor = 0xD5007A0u;
    static constexpr ::std::uintptr_t kRva_get_TerrainRatePerObj = 0xD500980u;
    static constexpr ::std::uintptr_t kRva_set_TerrainRatePerObj = 0xD500990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrefabCustomStateConfig_TypeDefinitionIndex = 49209u;
#pragma pack(push, 1)
class PrefabCustomStateConfig : public ::UnityEngine::MonoBehaviour {
public:
    using GIAGNIKDOEH = ::PrefabCustomStateConfig__GIAGNIKDOEH;
    ::System::Boolean EnableShadowCastingMode; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Rendering::ShadowCastingMode shadowCastingMode; // 0x1C
    ::System::Boolean EnableCustomColor; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Color m_ObjColor; // 0x24
    ::System::Boolean MEBFHFGBPGJ; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 NNKMIKNIELL; // 0x38
    ::System::Boolean EnableCustomTerrainRatePerObj; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single m_TerrainRatePerObj; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD500A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREFABCUSTOMSTATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREFABCUSTOMSTATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD4FFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREFABCUSTOMSTATECONFIG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREFABCUSTOMSTATECONFIG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDGPOCALLLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDGPOCALLLO { static constexpr ::std::uintptr_t rva = 0xD5001E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDGPOCALLLO"; using Fn = Fn_KDGPOCALLLO; };
    ::System::Void KDGPOCALLLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREFABCUSTOMSTATECONFIG_KDGPOCALLLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREFABCUSTOMSTATECONFIG_KDGPOCALLLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGameObjectStateBit = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameObjectStateBit { static constexpr ::std::uintptr_t rva = 0xD4FFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameObjectStateBit"; using Fn = Fn_GetGameObjectStateBit; };
    ::System::Int32 GetGameObjectStateBit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREFABCUSTOMSTATECONFIG_GETGAMEOBJECTSTATEBIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREFABCUSTOMSTATECONFIG_GETGAMEOBJECTSTATEBIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PersistentData = ::System::Void (*)(void*, ::OKLBEPJCBJG, const ::MethodInfo*);
    struct Hook_PersistentData { static constexpr ::std::uintptr_t rva = 0xD500380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PersistentData"; using Fn = Fn_PersistentData; };
    ::System::Void PersistentData(::OKLBEPJCBJG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREFABCUSTOMSTATECONFIG_PERSISTENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKLBEPJCBJG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREFABCUSTOMSTATECONFIG_PERSISTENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xD500190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREFABCUSTOMSTATECONFIG_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREFABCUSTOMSTATECONFIG_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xD5003D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREFABCUSTOMSTATECONFIG_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREFABCUSTOMSTATECONFIG_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomObjColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomObjColor { static constexpr ::std::uintptr_t rva = 0xD500790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomObjColor"; using Fn = Fn_get_CustomObjColor; };
    ::UnityEngine::Color get_CustomObjColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREFABCUSTOMSTATECONFIG_GET_CUSTOMOBJCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREFABCUSTOMSTATECONFIG_GET_CUSTOMOBJCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomObjColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_CustomObjColor { static constexpr ::std::uintptr_t rva = 0xD5007A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomObjColor"; using Fn = Fn_set_CustomObjColor; };
    ::System::Void set_CustomObjColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREFABCUSTOMSTATECONFIG_SET_CUSTOMOBJCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREFABCUSTOMSTATECONFIG_SET_CUSTOMOBJCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TerrainRatePerObj = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TerrainRatePerObj { static constexpr ::std::uintptr_t rva = 0xD500980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TerrainRatePerObj"; using Fn = Fn_get_TerrainRatePerObj; };
    ::System::Single get_TerrainRatePerObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREFABCUSTOMSTATECONFIG_GET_TERRAINRATEPEROBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREFABCUSTOMSTATECONFIG_GET_TERRAINRATEPEROBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TerrainRatePerObj = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TerrainRatePerObj { static constexpr ::std::uintptr_t rva = 0xD500990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TerrainRatePerObj"; using Fn = Fn_set_TerrainRatePerObj; };
    ::System::Void set_TerrainRatePerObj(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PREFABCUSTOMSTATECONFIG_SET_TERRAINRATEPEROBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PREFABCUSTOMSTATECONFIG_SET_TERRAINRATEPEROBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrefabCustomStateConfig) == 0x48, "PrefabCustomStateConfig size mismatch");
static_assert(offsetof(PrefabCustomStateConfig, EnableShadowCastingMode) == 0x18, "PrefabCustomStateConfig.EnableShadowCastingMode offset mismatch");
static_assert(offsetof(PrefabCustomStateConfig, shadowCastingMode) == 0x1C, "PrefabCustomStateConfig.shadowCastingMode offset mismatch");
static_assert(offsetof(PrefabCustomStateConfig, EnableCustomColor) == 0x20, "PrefabCustomStateConfig.EnableCustomColor offset mismatch");
static_assert(offsetof(PrefabCustomStateConfig, m_ObjColor) == 0x24, "PrefabCustomStateConfig.m_ObjColor offset mismatch");
static_assert(offsetof(PrefabCustomStateConfig, MEBFHFGBPGJ) == 0x34, "PrefabCustomStateConfig.MEBFHFGBPGJ offset mismatch");
static_assert(offsetof(PrefabCustomStateConfig, NNKMIKNIELL) == 0x38, "PrefabCustomStateConfig.NNKMIKNIELL offset mismatch");
static_assert(offsetof(PrefabCustomStateConfig, EnableCustomTerrainRatePerObj) == 0x3C, "PrefabCustomStateConfig.EnableCustomTerrainRatePerObj offset mismatch");
static_assert(offsetof(PrefabCustomStateConfig, m_TerrainRatePerObj) == 0x40, "PrefabCustomStateConfig.m_TerrainRatePerObj offset mismatch");
UNITYSDK_DIAG_POP
