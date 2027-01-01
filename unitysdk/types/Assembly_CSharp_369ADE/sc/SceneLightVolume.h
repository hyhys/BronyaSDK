#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SCENELIGHTVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0xFE530F0)
#define SCENELIGHTVOLUME_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xFE51EE0)
#define SCENELIGHTVOLUME_AWAKE_OFFSET UNITYSDK_OFFSET(0xFE51EF0)
#define SCENELIGHTVOLUME_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFE52240)
#define SCENELIGHTVOLUME_ISHIDEOBJECTS_OFFSET UNITYSDK_OFFSET(0xFE522A0)
#define SCENELIGHTVOLUME_ISALLHIDEOBJECTS_OFFSET UNITYSDK_OFFSET(0xFE52380)
#define SCENELIGHTVOLUME_ONRESET_OFFSET UNITYSDK_OFFSET(0xFE52450)
#define SCENELIGHTVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFE52610)
#define SCENELIGHTVOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFE526C0)
#define SCENELIGHTVOLUME_ONMAPROTATED_OFFSET UNITYSDK_OFFSET(0xFE52770)
#define SCENELIGHTVOLUME_REGENINDEXER_OFFSET UNITYSDK_OFFSET(0xFE51FF0)
#define SCENELIGHTVOLUME_COMPAREFORSELECTION_OFFSET UNITYSDK_OFFSET(0xFE52980)
#define SCENELIGHTVOLUME_INVOLUME_OFFSET UNITYSDK_OFFSET(0xFE52A70)
#define SCENELIGHTVOLUME_GETLIGHTMODE_OFFSET UNITYSDK_OFFSET(0xFE52B70)
#define SCENELIGHTVOLUME_SETBLOCKS_OFFSET UNITYSDK_OFFSET(0xFE52C40)

namespace offsets {
struct SceneLightVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49272u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBNMNEMEGNL = 0x18u;
    static constexpr ::std::size_t kField_NGOPGBACPFM = 0x20u;
    static constexpr ::std::size_t kField_Priority = 0x28u;
    static constexpr ::std::size_t kField_ExportOrder = 0x2Cu;
    static constexpr ::std::size_t kField_m_SetPrismForMainCameraOnReset = 0x30u;
    static constexpr ::std::size_t kField_BlockVolumeList = 0x38u;
    static constexpr ::std::size_t kField_PCOOEGDCMNJ = 0x40u;
    static constexpr ::std::size_t kField_mainBlock = 0x48u;
    static constexpr ::std::size_t kField_mainBlockName = 0x50u;
    static constexpr ::std::size_t kField_isParamVolume = 0x58u;
    static constexpr ::std::size_t kField_OverrideParam = 0x60u;
    static constexpr ::std::size_t kField_KILJDBOGKNI = 0x68u;
    static constexpr ::std::size_t kField_OPDNLJOHHCB = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE530F0u;
    static constexpr ::std::uintptr_t kRva_get_GameObject = 0xFE51EE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFE51EF0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xFE52240u;
    static constexpr ::std::uintptr_t kRva_IsHideObjects = 0xFE522A0u;
    static constexpr ::std::uintptr_t kRva_IsAllHideObjects = 0xFE52380u;
    static constexpr ::std::uintptr_t kRva_OnReset = 0xFE52450u;
    static constexpr int kSlot_OnReset = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFE52610u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFE526C0u;
    static constexpr ::std::uintptr_t kRva_OnMapRotated = 0xFE52770u;
    static constexpr ::std::uintptr_t kRva_RegenIndexer = 0xFE51FF0u;
    static constexpr ::std::uintptr_t kRva_CompareForSelection = 0xFE52980u;
    static constexpr ::std::uintptr_t kRva_InVolume = 0xFE52A70u;
    static constexpr ::std::uintptr_t kRva_GetLightMode = 0xFE52B70u;
    static constexpr ::std::uintptr_t kRva_SetBlocks = 0xFE52C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneLightVolume_TypeDefinitionIndex = 49272u;
#pragma pack(push, 1)
class SceneLightVolume : public ::UnityEngine::MonoBehaviour {
public:
    ::GeometryEdit::Prism* HBNMNEMEGNL; // 0x18
    ::UnityEngine::GameObject* NGOPGBACPFM; // 0x20
    ::System::Int32 Priority; // 0x28
    ::System::Int32 ExportOrder; // 0x2C
    ::System::Boolean m_SetPrismForMainCameraOnReset; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppList<::VolumeData*>* BlockVolumeList; // 0x38
    ::Il2CppDictionary<::System::String*, ::VolumeData*>* PCOOEGDCMNJ; // 0x40
    ::UnityEngine::Transform* mainBlock; // 0x48
    ::System::String* mainBlockName; // 0x50
    ::System::Boolean isParamVolume; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::SceneLightManagerConfigData__StageData* OverrideParam; // 0x60
    ::PLELPMFHKMO* KILJDBOGKNI; // 0x68
    ::UnityEngine::Matrix4x4 OPDNLJOHHCB; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE530F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameObject { static constexpr ::std::uintptr_t rva = 0xFE51EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameObject"; using Fn = Fn_get_GameObject; };
    ::UnityEngine::GameObject* get_GameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFE51EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFE52240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsHideObjects = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsHideObjects { static constexpr ::std::uintptr_t rva = 0xFE522A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHideObjects"; using Fn = Fn_IsHideObjects; };
    ::System::Boolean IsHideObjects(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_ISHIDEOBJECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_ISHIDEOBJECTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllHideObjects = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAllHideObjects { static constexpr ::std::uintptr_t rva = 0xFE52380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllHideObjects"; using Fn = Fn_IsAllHideObjects; };
    ::System::Boolean IsAllHideObjects(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_ISALLHIDEOBJECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_ISALLHIDEOBJECTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReset { static constexpr ::std::uintptr_t rva = 0xFE52450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnReset"; using Fn = Fn_OnReset; };
    ::System::Void OnReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_ONRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_ONRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFE52610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFE526C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMapRotated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnMapRotated { static constexpr ::std::uintptr_t rva = 0xFE52770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMapRotated"; using Fn = Fn_OnMapRotated; };
    ::System::Void OnMapRotated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_ONMAPROTATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_ONMAPROTATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegenIndexer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegenIndexer { static constexpr ::std::uintptr_t rva = 0xFE51FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegenIndexer"; using Fn = Fn_RegenIndexer; };
    ::System::Void RegenIndexer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_REGENINDEXER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_REGENINDEXER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareForSelection = ::System::Int32 (*)(::SceneLightVolume*, ::SceneLightVolume*, const ::MethodInfo*);
    struct Hook_CompareForSelection { static constexpr ::std::uintptr_t rva = 0xFE52980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareForSelection"; using Fn = Fn_CompareForSelection; };
    static ::System::Int32 CompareForSelection(::SceneLightVolume* a1, ::SceneLightVolume* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_COMPAREFORSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::SceneLightVolume*, ::SceneLightVolume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_COMPAREFORSELECTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InVolume = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_InVolume { static constexpr ::std::uintptr_t rva = 0xFE52A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InVolume"; using Fn = Fn_InVolume; };
    ::System::Boolean InVolume(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_INVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_INVOLUME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLightMode = ::RPG::Client::OpenWorld::StreamingLightEnum (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetLightMode { static constexpr ::std::uintptr_t rva = 0xFE52B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightMode"; using Fn = Fn_GetLightMode; };
    ::RPG::Client::OpenWorld::StreamingLightEnum GetLightMode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_GETLIGHTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingLightEnum (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_GETLIGHTMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBlocks = ::System::Void (*)(void*, ::Il2CppArray<::BNIEAMHOKJE*>*, const ::MethodInfo*);
    struct Hook_SetBlocks { static constexpr ::std::uintptr_t rva = 0xFE52C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlocks"; using Fn = Fn_SetBlocks; };
    ::System::Void SetBlocks(::Il2CppArray<::BNIEAMHOKJE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENELIGHTVOLUME_SETBLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::BNIEAMHOKJE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENELIGHTVOLUME_SETBLOCKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneLightVolume) == 0xB0, "SceneLightVolume size mismatch");
static_assert(offsetof(SceneLightVolume, HBNMNEMEGNL) == 0x18, "SceneLightVolume.HBNMNEMEGNL offset mismatch");
static_assert(offsetof(SceneLightVolume, NGOPGBACPFM) == 0x20, "SceneLightVolume.NGOPGBACPFM offset mismatch");
static_assert(offsetof(SceneLightVolume, Priority) == 0x28, "SceneLightVolume.Priority offset mismatch");
static_assert(offsetof(SceneLightVolume, ExportOrder) == 0x2C, "SceneLightVolume.ExportOrder offset mismatch");
static_assert(offsetof(SceneLightVolume, m_SetPrismForMainCameraOnReset) == 0x30, "SceneLightVolume.m_SetPrismForMainCameraOnReset offset mismatch");
static_assert(offsetof(SceneLightVolume, BlockVolumeList) == 0x38, "SceneLightVolume.BlockVolumeList offset mismatch");
static_assert(offsetof(SceneLightVolume, PCOOEGDCMNJ) == 0x40, "SceneLightVolume.PCOOEGDCMNJ offset mismatch");
static_assert(offsetof(SceneLightVolume, mainBlock) == 0x48, "SceneLightVolume.mainBlock offset mismatch");
static_assert(offsetof(SceneLightVolume, mainBlockName) == 0x50, "SceneLightVolume.mainBlockName offset mismatch");
static_assert(offsetof(SceneLightVolume, isParamVolume) == 0x58, "SceneLightVolume.isParamVolume offset mismatch");
static_assert(offsetof(SceneLightVolume, OverrideParam) == 0x60, "SceneLightVolume.OverrideParam offset mismatch");
static_assert(offsetof(SceneLightVolume, KILJDBOGKNI) == 0x68, "SceneLightVolume.KILJDBOGKNI offset mismatch");
static_assert(offsetof(SceneLightVolume, OPDNLJOHHCB) == 0x70, "SceneLightVolume.OPDNLJOHHCB offset mismatch");
UNITYSDK_DIAG_POP
