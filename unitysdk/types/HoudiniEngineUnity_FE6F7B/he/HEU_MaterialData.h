#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_MaterialInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_NodeInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ParmInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_MaterialData__Source.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8EBCA0)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x1D8E9F40)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_GET_MATERIALSOURCE_OFFSET UNITYSDK_OFFSET(0x1D8E9F50)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_GET_MATERIALKEY_OFFSET UNITYSDK_OFFSET(0x1D8E9F70)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_SET_MATERIALKEY_OFFSET UNITYSDK_OFFSET(0x1D8E9F80)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_UPDATEMATERIALFROMHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D8C7D80)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_ISEXISTINGMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D8EB7E0)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_USELEGACYSHADERS_OFFSET UNITYSDK_OFFSET(0x1D8EA130)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_GETTEXTUREFILENAMEFROMMATERIALPARAM_OFFSET UNITYSDK_OFFSET(0x1D8EA930)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_ISTRANSPARENTMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D8E9F90)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_GETMATERIALALPHA_OFFSET UNITYSDK_OFFSET(0x1D8EB490)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_GETSUPPORTEDFILEFORMAT_OFFSET UNITYSDK_OFFSET(0x1D8EB8B0)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8EB9E0)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_MATERIALSOURCE_WRAPPERTOINTERNAL_OFFSET UNITYSDK_OFFSET(0x1D8EBC90)
#define HOUDINIENGINEUNITY_HEU_MATERIALDATA_MATERIALSOURCE_WRAPPERTOINTERNAL_OFFSET_2 UNITYSDK_OFFSET(0x1D8E9F60)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_MaterialData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42211u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__material = 0x18u;
    static constexpr ::std::size_t kField__materialSource = 0x20u;
    static constexpr ::std::size_t kField__materialKey = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8EBCA0u;
    static constexpr ::std::uintptr_t kRva_get_Material = 0x1D8E9F40u;
    static constexpr int kSlot_get_Material = 4;
    static constexpr ::std::uintptr_t kRva_get_MaterialSource = 0x1D8E9F50u;
    static constexpr int kSlot_get_MaterialSource = 5;
    static constexpr ::std::uintptr_t kRva_get_MaterialKey = 0x1D8E9F70u;
    static constexpr int kSlot_get_MaterialKey = 6;
    static constexpr ::std::uintptr_t kRva_set_MaterialKey = 0x1D8E9F80u;
    static constexpr int kSlot_set_MaterialKey = 7;
    static constexpr ::std::uintptr_t kRva_UpdateMaterialFromHoudini = 0x1D8C7D80u;
    static constexpr int kSlot_UpdateMaterialFromHoudini = 8;
    static constexpr ::std::uintptr_t kRva_IsExistingMaterial = 0x1D8EB7E0u;
    static constexpr int kSlot_IsExistingMaterial = 9;
    static constexpr ::std::uintptr_t kRva_UseLegacyShaders = 0x1D8EA130u;
    static constexpr ::std::uintptr_t kRva_GetTextureFileNameFromMaterialParam = 0x1D8EA930u;
    static constexpr ::std::uintptr_t kRva_IsTransparentMaterial = 0x1D8E9F90u;
    static constexpr ::std::uintptr_t kRva_GetMaterialAlpha = 0x1D8EB490u;
    static constexpr ::std::uintptr_t kRva_GetSupportedFileFormat = 0x1D8EB8B0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8EB9E0u;
    static constexpr int kSlot_IsEquivalentTo = 10;
    static constexpr ::std::uintptr_t kRva_MaterialSource_WrapperToInternal = 0x1D8EBC90u;
    static constexpr ::std::uintptr_t kRva_MaterialSource_WrapperToInternal_2 = 0x1D8E9F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_MaterialData_TypeDefinitionIndex = 42211u;
#pragma pack(push, 1)
class HEU_MaterialData : public ::UnityEngine::ScriptableObject {
public:
    using Source = ::HoudiniEngineUnity::HEU_MaterialData__Source;
    ::UnityEngine::Material* _material; // 0x18
    ::HoudiniEngineUnity::HEU_MaterialData__Source _materialSource; // 0x20
    ::System::Int32 _materialKey; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8EBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Material { static constexpr ::std::uintptr_t rva = 0x1D8E9F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Material"; using Fn = Fn_get_Material; };
    ::UnityEngine::Material* get_Material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_Material() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MaterialSource = ::HoudiniEngineUnity::HEU_MaterialSourceWrapper (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialSource { static constexpr ::std::uintptr_t rva = 0x1D8E9F50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MaterialSource"; using Fn = Fn_get_MaterialSource; };
    ::HoudiniEngineUnity::HEU_MaterialSourceWrapper get_MaterialSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_GET_MATERIALSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_MaterialSourceWrapper (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_GET_MATERIALSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_MaterialSourceWrapper CallVirtual_get_MaterialSource() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_MaterialSourceWrapper>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MaterialKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialKey { static constexpr ::std::uintptr_t rva = 0x1D8E9F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MaterialKey"; using Fn = Fn_get_MaterialKey; };
    ::System::Int32 get_MaterialKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_GET_MATERIALKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_GET_MATERIALKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MaterialKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_MaterialKey = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaterialKey { static constexpr ::std::uintptr_t rva = 0x1D8E9F80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_MaterialKey"; using Fn = Fn_set_MaterialKey; };
    ::System::Void set_MaterialKey(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_SET_MATERIALKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_SET_MATERIALKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MaterialKey(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_UpdateMaterialFromHoudini = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_MaterialInfo, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdateMaterialFromHoudini { static constexpr ::std::uintptr_t rva = 0x1D8C7D80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateMaterialFromHoudini"; using Fn = Fn_UpdateMaterialFromHoudini; };
    ::System::Boolean UpdateMaterialFromHoudini(::HoudiniEngineUnity::HAPI_MaterialInfo a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_UPDATEMATERIALFROMHOUDINI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_MaterialInfo, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_UPDATEMATERIALFROMHOUDINI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UpdateMaterialFromHoudini(::HoudiniEngineUnity::HAPI_MaterialInfo a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_IsExistingMaterial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsExistingMaterial { static constexpr ::std::uintptr_t rva = 0x1D8EB7E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsExistingMaterial"; using Fn = Fn_IsExistingMaterial; };
    ::System::Boolean IsExistingMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_ISEXISTINGMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_ISEXISTINGMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsExistingMaterial() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_UseLegacyShaders = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_MaterialInfo, ::System::String*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_NodeInfo, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, const ::MethodInfo*);
    struct Hook_UseLegacyShaders { static constexpr ::std::uintptr_t rva = 0x1D8EA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseLegacyShaders"; using Fn = Fn_UseLegacyShaders; };
    ::System::Boolean UseLegacyShaders(::HoudiniEngineUnity::HAPI_MaterialInfo a1, ::System::String* a2, ::HoudiniEngineUnity::HEU_SessionBase* a3, ::HoudiniEngineUnity::HAPI_NodeInfo a4, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_USELEGACYSHADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_MaterialInfo, ::System::String*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_NodeInfo, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_USELEGACYSHADERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetTextureFileNameFromMaterialParam = ::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_ParmInfo, const ::MethodInfo*);
    struct Hook_GetTextureFileNameFromMaterialParam { static constexpr ::std::uintptr_t rva = 0x1D8EA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureFileNameFromMaterialParam"; using Fn = Fn_GetTextureFileNameFromMaterialParam; };
    static ::System::String* GetTextureFileNameFromMaterialParam(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_ParmInfo a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_GETTEXTUREFILENAMEFROMMATERIALPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_ParmInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_GETTEXTUREFILENAMEFROMMATERIALPARAM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsTransparentMaterial = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, const ::MethodInfo*);
    struct Hook_IsTransparentMaterial { static constexpr ::std::uintptr_t rva = 0x1D8E9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTransparentMaterial"; using Fn = Fn_IsTransparentMaterial; };
    static ::System::Boolean IsTransparentMaterial(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_ISTRANSPARENTMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_ISTRANSPARENTMATERIAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMaterialAlpha = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetMaterialAlpha { static constexpr ::std::uintptr_t rva = 0x1D8EB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialAlpha"; using Fn = Fn_GetMaterialAlpha; };
    static ::System::Boolean GetMaterialAlpha(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>* a3, ::System::Single a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_GETMATERIALALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_GETMATERIALALPHA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetSupportedFileFormat = ::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_ImageInfo*, const ::MethodInfo*);
    struct Hook_GetSupportedFileFormat { static constexpr ::std::uintptr_t rva = 0x1D8EB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSupportedFileFormat"; using Fn = Fn_GetSupportedFileFormat; };
    static ::System::String* GetSupportedFileFormat(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_ImageInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_GETSUPPORTEDFILEFORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_ImageInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_GETSUPPORTEDFILEFORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_MaterialData*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8EB9E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_MaterialData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_MaterialData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_MaterialData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_MaterialSource_WrapperToInternal = ::HoudiniEngineUnity::HEU_MaterialData__Source (*)(::HoudiniEngineUnity::HEU_MaterialSourceWrapper, const ::MethodInfo*);
    struct Hook_MaterialSource_WrapperToInternal { static constexpr ::std::uintptr_t rva = 0x1D8EBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaterialSource_WrapperToInternal"; using Fn = Fn_MaterialSource_WrapperToInternal; };
    static ::HoudiniEngineUnity::HEU_MaterialData__Source MaterialSource_WrapperToInternal(::HoudiniEngineUnity::HEU_MaterialSourceWrapper a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_MATERIALSOURCE_WRAPPERTOINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_MaterialData__Source (*)(::HoudiniEngineUnity::HEU_MaterialSourceWrapper, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_MATERIALSOURCE_WRAPPERTOINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MaterialSource_WrapperToInternal_2 = ::HoudiniEngineUnity::HEU_MaterialSourceWrapper (*)(::HoudiniEngineUnity::HEU_MaterialData__Source, const ::MethodInfo*);
    struct Hook_MaterialSource_WrapperToInternal_2 { static constexpr ::std::uintptr_t rva = 0x1D8E9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MaterialSource_WrapperToInternal"; using Fn = Fn_MaterialSource_WrapperToInternal_2; };
    static ::HoudiniEngineUnity::HEU_MaterialSourceWrapper MaterialSource_WrapperToInternal_2(::HoudiniEngineUnity::HEU_MaterialData__Source a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_MATERIALDATA_MATERIALSOURCE_WRAPPERTOINTERNAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_MaterialSourceWrapper (*)(::HoudiniEngineUnity::HEU_MaterialData__Source, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_MATERIALDATA_MATERIALSOURCE_WRAPPERTOINTERNAL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_MaterialData) == 0x28, "HEU_MaterialData size mismatch");
static_assert(offsetof(HEU_MaterialData, _material) == 0x18, "HEU_MaterialData._material offset mismatch");
static_assert(offsetof(HEU_MaterialData, _materialSource) == 0x20, "HEU_MaterialData._materialSource offset mismatch");
static_assert(offsetof(HEU_MaterialData, _materialKey) == 0x24, "HEU_MaterialData._materialKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
