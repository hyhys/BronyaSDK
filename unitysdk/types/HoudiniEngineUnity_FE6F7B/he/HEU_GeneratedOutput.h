#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_CTOR_OFFSET UNITYSDK_OFFSET(0x1D866AB0)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_GET_ISINSTANCER_OFFSET UNITYSDK_OFFSET(0x1D89AD80)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_SET_ISINSTANCER_OFFSET UNITYSDK_OFFSET(0x1D89AD90)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_RESETMATERIALOVERRIDES_OFFSET UNITYSDK_OFFSET(0x1D89ADA0)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_RESETMATERIALOVERRIDES_OFFSET_2 UNITYSDK_OFFSET(0x1D89AEA0)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_GETGENERATEDMATERIALSFORGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D89AF50)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_HASLODGROUP_OFFSET UNITYSDK_OFFSET(0x1D87ABD0)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_ISOUTPUTUSINGMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D89B100)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_ISOUTPUTDATAUSINGMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D89B230)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_CLEARGENERATEDMATERIALREFERENCES_OFFSET UNITYSDK_OFFSET(0x1D896510)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_DESTROYALLGENERATEDCOLLIDERS_OFFSET UNITYSDK_OFFSET(0x1D893950)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_DESTROYGENERATEDOUTPUT_OFFSET UNITYSDK_OFFSET(0x1D877BD0)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_DESTROYGENERATEDOUTPUTCHILDREN_OFFSET UNITYSDK_OFFSET(0x1D895960)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_DESTROYGENERATEDOUTPUTDATA_OFFSET UNITYSDK_OFFSET(0x1D8964B0)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_CLEARMATERIALSNOLONGERUSED_OFFSET UNITYSDK_OFFSET(0x1D895810)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_COPYMATERIALOVERRIDES_OFFSET UNITYSDK_OFFSET(0x1D89B400)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_WRITEOUTPUTTOASSETCACHE_OFFSET UNITYSDK_OFFSET(0x1D874540)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_BAKEGAMEOBJECTCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x1D89B6C0)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D89B890)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GeneratedOutput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42021u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__outputData = 0x10u;
    static constexpr ::std::size_t kField__childOutputs = 0x18u;
    static constexpr ::std::size_t kField_isInstancer = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D866AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsInstancer = 0x1D89AD80u;
    static constexpr ::std::uintptr_t kRva_set_IsInstancer = 0x1D89AD90u;
    static constexpr ::std::uintptr_t kRva_ResetMaterialOverrides = 0x1D89ADA0u;
    static constexpr ::std::uintptr_t kRva_ResetMaterialOverrides_2 = 0x1D89AEA0u;
    static constexpr ::std::uintptr_t kRva_GetGeneratedMaterialsForGameObject = 0x1D89AF50u;
    static constexpr ::std::uintptr_t kRva_HasLODGroup = 0x1D87ABD0u;
    static constexpr ::std::uintptr_t kRva_IsOutputUsingMaterial = 0x1D89B100u;
    static constexpr ::std::uintptr_t kRva_IsOutputDataUsingMaterial = 0x1D89B230u;
    static constexpr ::std::uintptr_t kRva_ClearGeneratedMaterialReferences = 0x1D896510u;
    static constexpr ::std::uintptr_t kRva_DestroyAllGeneratedColliders = 0x1D893950u;
    static constexpr ::std::uintptr_t kRva_DestroyGeneratedOutput = 0x1D877BD0u;
    static constexpr ::std::uintptr_t kRva_DestroyGeneratedOutputChildren = 0x1D895960u;
    static constexpr ::std::uintptr_t kRva_DestroyGeneratedOutputData = 0x1D8964B0u;
    static constexpr ::std::uintptr_t kRva_ClearMaterialsNoLongerUsed = 0x1D895810u;
    static constexpr ::std::uintptr_t kRva_CopyMaterialOverrides = 0x1D89B400u;
    static constexpr ::std::uintptr_t kRva_WriteOutputToAssetCache = 0x1D874540u;
    static constexpr ::std::uintptr_t kRva_BakeGameObjectComponents = 0x1D89B6C0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D89B890u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_GeneratedOutput_TypeDefinitionIndex = 42021u;
#pragma pack(push, 1)
class HEU_GeneratedOutput : public ::Il2CppObject {
public:
    ::HoudiniEngineUnity::HEU_GeneratedOutputData* _outputData; // 0x10
    ::Il2CppList<::HoudiniEngineUnity::HEU_GeneratedOutputData*>* _childOutputs; // 0x18
    ::System::Boolean isInstancer; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D866AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInstancer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInstancer { static constexpr ::std::uintptr_t rva = 0x1D89AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInstancer"; using Fn = Fn_get_IsInstancer; };
    ::System::Boolean get_IsInstancer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_GET_ISINSTANCER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_GET_ISINSTANCER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInstancer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInstancer { static constexpr ::std::uintptr_t rva = 0x1D89AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInstancer"; using Fn = Fn_set_IsInstancer; };
    ::System::Void set_IsInstancer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_SET_ISINSTANCER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_SET_ISINSTANCER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetMaterialOverrides = ::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutput*, const ::MethodInfo*);
    struct Hook_ResetMaterialOverrides { static constexpr ::std::uintptr_t rva = 0x1D89ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetMaterialOverrides"; using Fn = Fn_ResetMaterialOverrides; };
    static ::System::Void ResetMaterialOverrides(::HoudiniEngineUnity::HEU_GeneratedOutput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_RESETMATERIALOVERRIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_RESETMATERIALOVERRIDES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetMaterialOverrides_2 = ::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*);
    struct Hook_ResetMaterialOverrides_2 { static constexpr ::std::uintptr_t rva = 0x1D89AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetMaterialOverrides"; using Fn = Fn_ResetMaterialOverrides_2; };
    static ::System::Void ResetMaterialOverrides_2(::HoudiniEngineUnity::HEU_GeneratedOutputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_RESETMATERIALOVERRIDES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_RESETMATERIALOVERRIDES_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGeneratedMaterialsForGameObject = ::Il2CppArray<::UnityEngine::Material*>* (*)(::HoudiniEngineUnity::HEU_GeneratedOutput*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetGeneratedMaterialsForGameObject { static constexpr ::std::uintptr_t rva = 0x1D89AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGeneratedMaterialsForGameObject"; using Fn = Fn_GetGeneratedMaterialsForGameObject; };
    static ::Il2CppArray<::UnityEngine::Material*>* GetGeneratedMaterialsForGameObject(::HoudiniEngineUnity::HEU_GeneratedOutput* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_GETGENERATEDMATERIALSFORGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(::HoudiniEngineUnity::HEU_GeneratedOutput*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_GETGENERATEDMATERIALSFORGAMEOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasLODGroup = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_GeneratedOutput*, const ::MethodInfo*);
    struct Hook_HasLODGroup { static constexpr ::std::uintptr_t rva = 0x1D87ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasLODGroup"; using Fn = Fn_HasLODGroup; };
    static ::System::Boolean HasLODGroup(::HoudiniEngineUnity::HEU_GeneratedOutput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_HASLODGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_GeneratedOutput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_HASLODGROUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsOutputUsingMaterial = ::System::Boolean (*)(::UnityEngine::Material*, ::HoudiniEngineUnity::HEU_GeneratedOutput*, const ::MethodInfo*);
    struct Hook_IsOutputUsingMaterial { static constexpr ::std::uintptr_t rva = 0x1D89B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOutputUsingMaterial"; using Fn = Fn_IsOutputUsingMaterial; };
    static ::System::Boolean IsOutputUsingMaterial(::UnityEngine::Material* a1, ::HoudiniEngineUnity::HEU_GeneratedOutput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_ISOUTPUTUSINGMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Material*, ::HoudiniEngineUnity::HEU_GeneratedOutput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_ISOUTPUTUSINGMATERIAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsOutputDataUsingMaterial = ::System::Boolean (*)(::UnityEngine::Material*, ::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*);
    struct Hook_IsOutputDataUsingMaterial { static constexpr ::std::uintptr_t rva = 0x1D89B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOutputDataUsingMaterial"; using Fn = Fn_IsOutputDataUsingMaterial; };
    static ::System::Boolean IsOutputDataUsingMaterial(::UnityEngine::Material* a1, ::HoudiniEngineUnity::HEU_GeneratedOutputData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_ISOUTPUTDATAUSINGMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Material*, ::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_ISOUTPUTDATAUSINGMATERIAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearGeneratedMaterialReferences = ::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*);
    struct Hook_ClearGeneratedMaterialReferences { static constexpr ::std::uintptr_t rva = 0x1D896510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearGeneratedMaterialReferences"; using Fn = Fn_ClearGeneratedMaterialReferences; };
    static ::System::Void ClearGeneratedMaterialReferences(::HoudiniEngineUnity::HEU_GeneratedOutputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_CLEARGENERATEDMATERIALREFERENCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_CLEARGENERATEDMATERIALREFERENCES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyAllGeneratedColliders = ::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*);
    struct Hook_DestroyAllGeneratedColliders { static constexpr ::std::uintptr_t rva = 0x1D893950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAllGeneratedColliders"; using Fn = Fn_DestroyAllGeneratedColliders; };
    static ::System::Void DestroyAllGeneratedColliders(::HoudiniEngineUnity::HEU_GeneratedOutputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_DESTROYALLGENERATEDCOLLIDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_DESTROYALLGENERATEDCOLLIDERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyGeneratedOutput = ::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutput*, const ::MethodInfo*);
    struct Hook_DestroyGeneratedOutput { static constexpr ::std::uintptr_t rva = 0x1D877BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGeneratedOutput"; using Fn = Fn_DestroyGeneratedOutput; };
    static ::System::Void DestroyGeneratedOutput(::HoudiniEngineUnity::HEU_GeneratedOutput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_DESTROYGENERATEDOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_DESTROYGENERATEDOUTPUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyGeneratedOutputChildren = ::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutput*, const ::MethodInfo*);
    struct Hook_DestroyGeneratedOutputChildren { static constexpr ::std::uintptr_t rva = 0x1D895960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGeneratedOutputChildren"; using Fn = Fn_DestroyGeneratedOutputChildren; };
    static ::System::Void DestroyGeneratedOutputChildren(::HoudiniEngineUnity::HEU_GeneratedOutput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_DESTROYGENERATEDOUTPUTCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_DESTROYGENERATEDOUTPUTCHILDREN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyGeneratedOutputData = ::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutputData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyGeneratedOutputData { static constexpr ::std::uintptr_t rva = 0x1D8964B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGeneratedOutputData"; using Fn = Fn_DestroyGeneratedOutputData; };
    static ::System::Void DestroyGeneratedOutputData(::HoudiniEngineUnity::HEU_GeneratedOutputData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_DESTROYGENERATEDOUTPUTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutputData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_DESTROYGENERATEDOUTPUTDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearMaterialsNoLongerUsed = ::System::Void (*)(::Il2CppArray<::UnityEngine::Material*>*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_ClearMaterialsNoLongerUsed { static constexpr ::std::uintptr_t rva = 0x1D895810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMaterialsNoLongerUsed"; using Fn = Fn_ClearMaterialsNoLongerUsed; };
    static ::System::Void ClearMaterialsNoLongerUsed(::Il2CppArray<::UnityEngine::Material*>* a1, ::Il2CppArray<::UnityEngine::Material*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_CLEARMATERIALSNOLONGERUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Material*>*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_CLEARMATERIALSNOLONGERUSED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyMaterialOverrides = ::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutputData*, ::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*);
    struct Hook_CopyMaterialOverrides { static constexpr ::std::uintptr_t rva = 0x1D89B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyMaterialOverrides"; using Fn = Fn_CopyMaterialOverrides; };
    static ::System::Void CopyMaterialOverrides(::HoudiniEngineUnity::HEU_GeneratedOutputData* a1, ::HoudiniEngineUnity::HEU_GeneratedOutputData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_COPYMATERIALOVERRIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_GeneratedOutputData*, ::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_COPYMATERIALOVERRIDES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteOutputToAssetCache = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteOutputToAssetCache { static constexpr ::std::uintptr_t rva = 0x1D874540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteOutputToAssetCache"; using Fn = Fn_WriteOutputToAssetCache; };
    ::System::Void WriteOutputToAssetCache(::UnityEngine::GameObject* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_WRITEOUTPUTTOASSETCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_WRITEOUTPUTTOASSETCACHE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BakeGameObjectComponents = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BakeGameObjectComponents { static constexpr ::std::uintptr_t rva = 0x1D89B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakeGameObjectComponents"; using Fn = Fn_BakeGameObjectComponents; };
    static ::System::Void BakeGameObjectComponents(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::System::String* a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_BAKEGAMEOBJECTCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_BAKEGAMEOBJECTCOMPONENTS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_GeneratedOutput*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D89B890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_GeneratedOutput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_GeneratedOutput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUT_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_GeneratedOutput* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_GeneratedOutput) == 0x28, "HEU_GeneratedOutput size mismatch");
static_assert(offsetof(HEU_GeneratedOutput, _outputData) == 0x10, "HEU_GeneratedOutput._outputData offset mismatch");
static_assert(offsetof(HEU_GeneratedOutput, _childOutputs) == 0x18, "HEU_GeneratedOutput._childOutputs offset mismatch");
static_assert(offsetof(HEU_GeneratedOutput, isInstancer) == 0x20, "HEU_GeneratedOutput.isInstancer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
