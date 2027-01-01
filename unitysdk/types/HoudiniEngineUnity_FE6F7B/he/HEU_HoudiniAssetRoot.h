#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8D0240)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_GET_HOUDINIASSET_OFFSET UNITYSDK_OFFSET(0x1D8D0000)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_GET_BAKETARGETS_OFFSET UNITYSDK_OFFSET(0x1D8D0010)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D8D0020)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_REMOVEHOUDINIENGINEASSETDATA_OFFSET UNITYSDK_OFFSET(0x1D8D0050)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_CLEARHOUDINIENGINEREFERENCES_OFFSET UNITYSDK_OFFSET(0x1D8D0140)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_DESTROYROOTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D8D0190)
#define HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_RESET_OFFSET UNITYSDK_OFFSET(0x1D8D01D0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HoudiniAssetRoot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42034u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__houdiniAsset = 0x18u;
    static constexpr ::std::size_t kField__bakeTargets = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8D0240u;
    static constexpr ::std::uintptr_t kRva_get_HoudiniAsset = 0x1D8D0000u;
    static constexpr ::std::uintptr_t kRva_get_BakeTargets = 0x1D8D0010u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1D8D0020u;
    static constexpr ::std::uintptr_t kRva_RemoveHoudiniEngineAssetData = 0x1D8D0050u;
    static constexpr ::std::uintptr_t kRva_ClearHoudiniEngineReferences = 0x1D8D0140u;
    static constexpr ::std::uintptr_t kRva_DestroyRootComponent = 0x1D8D0190u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1D8D01D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_HoudiniAssetRoot_TypeDefinitionIndex = 42034u;
#pragma pack(push, 1)
class HEU_HoudiniAssetRoot : public ::UnityEngine::MonoBehaviour {
public:
    ::HoudiniEngineUnity::HEU_HoudiniAsset* _houdiniAsset; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* _bakeTargets; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8D0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HoudiniAsset = ::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoudiniAsset { static constexpr ::std::uintptr_t rva = 0x1D8D0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoudiniAsset"; using Fn = Fn_get_HoudiniAsset; };
    ::HoudiniEngineUnity::HEU_HoudiniAsset* get_HoudiniAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_GET_HOUDINIASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_GET_HOUDINIASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BakeTargets = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BakeTargets { static constexpr ::std::uintptr_t rva = 0x1D8D0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BakeTargets"; using Fn = Fn_get_BakeTargets; };
    ::Il2CppList<::UnityEngine::GameObject*>* get_BakeTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_GET_BAKETARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_GET_BAKETARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1D8D0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveHoudiniEngineAssetData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveHoudiniEngineAssetData { static constexpr ::std::uintptr_t rva = 0x1D8D0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveHoudiniEngineAssetData"; using Fn = Fn_RemoveHoudiniEngineAssetData; };
    ::System::Void RemoveHoudiniEngineAssetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_REMOVEHOUDINIENGINEASSETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_REMOVEHOUDINIENGINEASSETDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearHoudiniEngineReferences = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearHoudiniEngineReferences { static constexpr ::std::uintptr_t rva = 0x1D8D0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearHoudiniEngineReferences"; using Fn = Fn_ClearHoudiniEngineReferences; };
    ::System::Void ClearHoudiniEngineReferences(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_CLEARHOUDINIENGINEREFERENCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_CLEARHOUDINIENGINEREFERENCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyRootComponent = ::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAssetRoot*, const ::MethodInfo*);
    struct Hook_DestroyRootComponent { static constexpr ::std::uintptr_t rva = 0x1D8D0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyRootComponent"; using Fn = Fn_DestroyRootComponent; };
    static ::System::Void DestroyRootComponent(::HoudiniEngineUnity::HEU_HoudiniAssetRoot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_DESTROYROOTCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAssetRoot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_DESTROYROOTCOMPONENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1D8D01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HOUDINIASSETROOT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_HoudiniAssetRoot) == 0x28, "HEU_HoudiniAssetRoot size mismatch");
static_assert(offsetof(HEU_HoudiniAssetRoot, _houdiniAsset) == 0x18, "HEU_HoudiniAssetRoot._houdiniAsset offset mismatch");
static_assert(offsetof(HEU_HoudiniAssetRoot, _bakeTargets) == 0x20, "HEU_HoudiniAssetRoot._bakeTargets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
