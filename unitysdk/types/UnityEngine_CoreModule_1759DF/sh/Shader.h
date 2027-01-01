#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShaderKeyword.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShaderTagId.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_SHADER_CTOR_OFFSET UNITYSDK_OFFSET(0x215D3650)
#define UNITYENGINE_SHADER_GETPASSTAGID_OFFSET UNITYSDK_OFFSET(0x215D3070)
#define UNITYENGINE_SHADER_GETSHADERPASSTAGID_OFFSET UNITYSDK_OFFSET(0x215D3080)
#define UNITYENGINE_SHADER_FIND_OFFSET UNITYSDK_OFFSET(0x215D3090)
#define UNITYENGINE_SHADER_GET_ISSUPPORTED_OFFSET UNITYSDK_OFFSET(0x215D30A0)
#define UNITYENGINE_SHADER_SET_GLOBALRENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x215D30B0)
#define UNITYENGINE_SHADER_ENABLEKEYWORD_OFFSET UNITYSDK_OFFSET(0x215D30C0)
#define UNITYENGINE_SHADER_DISABLEKEYWORD_OFFSET UNITYSDK_OFFSET(0x215D30D0)
#define UNITYENGINE_SHADER_ISKEYWORDENABLED_OFFSET UNITYSDK_OFFSET(0x215D30E0)
#define UNITYENGINE_SHADER_ENABLEKEYWORDBYKEYWORD_OFFSET UNITYSDK_OFFSET(0x215D30F0)
#define UNITYENGINE_SHADER_DISABLEKEYWORDBYKEYWORD_OFFSET UNITYSDK_OFFSET(0x215D3120)
#define UNITYENGINE_SHADER_ISKEYWORDENABLEDBYKEYWORD_OFFSET UNITYSDK_OFFSET(0x215D3150)
#define UNITYENGINE_SHADER_ENABLEKEYWORD_OFFSET_2 UNITYSDK_OFFSET(0x215D3180)
#define UNITYENGINE_SHADER_DISABLEKEYWORD_OFFSET_2 UNITYSDK_OFFSET(0x215D31A0)
#define UNITYENGINE_SHADER_ISKEYWORDENABLED_OFFSET_2 UNITYSDK_OFFSET(0x215D31C0)
#define UNITYENGINE_SHADER_NAMETOKEYWORD_OFFSET UNITYSDK_OFFSET(0x215D31E0)
#define UNITYENGINE_SHADER_TAGTOID_OFFSET UNITYSDK_OFFSET(0x215CE720)
#define UNITYENGINE_SHADER_IDTOTAG_OFFSET UNITYSDK_OFFSET(0x215CE740)
#define UNITYENGINE_SHADER_PROPERTYTOID_OFFSET UNITYSDK_OFFSET(0x215C8DE0)
#define UNITYENGINE_SHADER_GET_PASSCOUNT_OFFSET UNITYSDK_OFFSET(0x215D3210)
#define UNITYENGINE_SHADER_FINDPASSTAGVALUE_OFFSET UNITYSDK_OFFSET(0x215D3220)
#define UNITYENGINE_SHADER_INTERNAL_FINDPASSTAGVALUE_OFFSET UNITYSDK_OFFSET(0x215D32B0)
#define UNITYENGINE_SHADER_GETSHADERSIZEINFO_OFFSET UNITYSDK_OFFSET(0x215D32C0)
#define UNITYENGINE_SHADER_GETSHADERSIZEINFO_OFFSET_2 UNITYSDK_OFFSET(0x215D32D0)
#define UNITYENGINE_SHADER_GETSHADERSIZEINFOIMPL_OFFSET UNITYSDK_OFFSET(0x215D32F0)
#define UNITYENGINE_SHADER_SETGLOBALFLOATIMPL_OFFSET UNITYSDK_OFFSET(0x215D3300)
#define UNITYENGINE_SHADER_SETGLOBALVECTORIMPL_OFFSET UNITYSDK_OFFSET(0x215D3310)
#define UNITYENGINE_SHADER_SETGLOBALMATRIXIMPL_OFFSET UNITYSDK_OFFSET(0x215D3320)
#define UNITYENGINE_SHADER_SETGLOBALTEXTUREIMPL_OFFSET UNITYSDK_OFFSET(0x215D3330)
#define UNITYENGINE_SHADER_SETGLOBALBUFFERIMPL_OFFSET UNITYSDK_OFFSET(0x215D3340)
#define UNITYENGINE_SHADER_GETGLOBALFLOATIMPL_OFFSET UNITYSDK_OFFSET(0x215D3350)
#define UNITYENGINE_SHADER_GETGLOBALVECTORIMPL_OFFSET UNITYSDK_OFFSET(0x215D3360)
#define UNITYENGINE_SHADER_GETGLOBALTEXTUREIMPL_OFFSET UNITYSDK_OFFSET(0x215D3390)
#define UNITYENGINE_SHADER_LOADBUILTBYTES_OFFSET UNITYSDK_OFFSET(0x215D33A0)
#define UNITYENGINE_SHADER_CACHESHADERHOTRELOADCOMMAND_OFFSET UNITYSDK_OFFSET(0x215D33B0)
#define UNITYENGINE_SHADER_SETGLOBALFLOAT_OFFSET UNITYSDK_OFFSET(0x215D33C0)
#define UNITYENGINE_SHADER_SETGLOBALFLOAT_OFFSET_2 UNITYSDK_OFFSET(0x215D33F0)
#define UNITYENGINE_SHADER_SETGLOBALINT_OFFSET UNITYSDK_OFFSET(0x215D3400)
#define UNITYENGINE_SHADER_SETGLOBALINT_OFFSET_2 UNITYSDK_OFFSET(0x215D3430)
#define UNITYENGINE_SHADER_SETGLOBALVECTOR_OFFSET UNITYSDK_OFFSET(0x215D3440)
#define UNITYENGINE_SHADER_SETGLOBALVECTOR_OFFSET_2 UNITYSDK_OFFSET(0x215D3470)
#define UNITYENGINE_SHADER_SETGLOBALCOLOR_OFFSET UNITYSDK_OFFSET(0x215D3490)
#define UNITYENGINE_SHADER_SETGLOBALCOLOR_OFFSET_2 UNITYSDK_OFFSET(0x215D34C0)
#define UNITYENGINE_SHADER_SETGLOBALMATRIX_OFFSET UNITYSDK_OFFSET(0x215D34E0)
#define UNITYENGINE_SHADER_SETGLOBALMATRIX_OFFSET_2 UNITYSDK_OFFSET(0x215D3530)
#define UNITYENGINE_SHADER_SETGLOBALTEXTURE_OFFSET UNITYSDK_OFFSET(0x215D3570)
#define UNITYENGINE_SHADER_SETGLOBALTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x215D35A0)
#define UNITYENGINE_SHADER_SETGLOBALBUFFER_OFFSET UNITYSDK_OFFSET(0x215D35B0)
#define UNITYENGINE_SHADER_SETGLOBALBUFFER_OFFSET_2 UNITYSDK_OFFSET(0x215D35E0)
#define UNITYENGINE_SHADER_GETGLOBALFLOAT_OFFSET UNITYSDK_OFFSET(0x215D35F0)
#define UNITYENGINE_SHADER_GETGLOBALVECTOR_OFFSET UNITYSDK_OFFSET(0x215D3600)
#define UNITYENGINE_SHADER_GETGLOBALTEXTURE_OFFSET UNITYSDK_OFFSET(0x215D3640)
#define UNITYENGINE_SHADER_GETPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x215D3660)
#define UNITYENGINE_SHADER_GETPROPERTYNAMEID_OFFSET UNITYSDK_OFFSET(0x215D3670)
#define UNITYENGINE_SHADER_GETPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x215D3680)
#define UNITYENGINE_SHADER_GETPROPERTYDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x215D3690)
#define UNITYENGINE_SHADER_GETPROPERTYTEXTUREDIMENSION_OFFSET UNITYSDK_OFFSET(0x215D36D0)
#define UNITYENGINE_SHADER_CHECKPROPERTYINDEX_OFFSET UNITYSDK_OFFSET(0x215D36E0)
#define UNITYENGINE_SHADER_GETPROPERTYCOUNT_OFFSET UNITYSDK_OFFSET(0x215D3760)
#define UNITYENGINE_SHADER_FINDPROPERTYINDEX_OFFSET UNITYSDK_OFFSET(0x215D3770)
#define UNITYENGINE_SHADER_GETPROPERTYNAME_OFFSET_2 UNITYSDK_OFFSET(0x215D3780)
#define UNITYENGINE_SHADER_GETPROPERTYNAMEID_OFFSET_2 UNITYSDK_OFFSET(0x215D3810)
#define UNITYENGINE_SHADER_GETPROPERTYTYPE_OFFSET_2 UNITYSDK_OFFSET(0x215D38A0)
#define UNITYENGINE_SHADER_GETPROPERTYRANGELIMITS_OFFSET UNITYSDK_OFFSET(0x215D3930)
#define UNITYENGINE_SHADER_GETPROPERTYTEXTUREDIMENSION_OFFSET_2 UNITYSDK_OFFSET(0x215D3AC0)
#define UNITYENGINE_SHADER_ENABLEKEYWORDBYKEYWORD_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3110)
#define UNITYENGINE_SHADER_DISABLEKEYWORDBYKEYWORD_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3140)
#define UNITYENGINE_SHADER_ISKEYWORDENABLEDBYKEYWORD_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3170)
#define UNITYENGINE_SHADER_NAMETOKEYWORD_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3200)
#define UNITYENGINE_SHADER_SETGLOBALVECTORIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3C30)
#define UNITYENGINE_SHADER_SETGLOBALMATRIXIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3C40)
#define UNITYENGINE_SHADER_GETGLOBALVECTORIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3C50)
#define UNITYENGINE_SHADER_GETPROPERTYDEFAULTVALUE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D3C60)

namespace UnityEngine {
namespace offsets {
struct Shader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4139u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D3650u;
    static constexpr ::std::uintptr_t kRva_GetPassTagID = 0x215D3070u;
    static constexpr ::std::uintptr_t kRva_GetShaderPassTagID = 0x215D3080u;
    static constexpr ::std::uintptr_t kRva_Find = 0x215D3090u;
    static constexpr ::std::uintptr_t kRva_get_isSupported = 0x215D30A0u;
    static constexpr ::std::uintptr_t kRva_set_globalRenderPipeline = 0x215D30B0u;
    static constexpr ::std::uintptr_t kRva_EnableKeyword = 0x215D30C0u;
    static constexpr ::std::uintptr_t kRva_DisableKeyword = 0x215D30D0u;
    static constexpr ::std::uintptr_t kRva_IsKeywordEnabled = 0x215D30E0u;
    static constexpr ::std::uintptr_t kRva_EnableKeywordByKeyword = 0x215D30F0u;
    static constexpr ::std::uintptr_t kRva_DisableKeywordByKeyword = 0x215D3120u;
    static constexpr ::std::uintptr_t kRva_IsKeywordEnabledByKeyword = 0x215D3150u;
    static constexpr ::std::uintptr_t kRva_EnableKeyword_2 = 0x215D3180u;
    static constexpr ::std::uintptr_t kRva_DisableKeyword_2 = 0x215D31A0u;
    static constexpr ::std::uintptr_t kRva_IsKeywordEnabled_2 = 0x215D31C0u;
    static constexpr ::std::uintptr_t kRva_NameToKeyword = 0x215D31E0u;
    static constexpr ::std::uintptr_t kRva_TagToID = 0x215CE720u;
    static constexpr ::std::uintptr_t kRva_IDToTag = 0x215CE740u;
    static constexpr ::std::uintptr_t kRva_PropertyToID = 0x215C8DE0u;
    static constexpr ::std::uintptr_t kRva_get_passCount = 0x215D3210u;
    static constexpr ::std::uintptr_t kRva_FindPassTagValue = 0x215D3220u;
    static constexpr ::std::uintptr_t kRva_Internal_FindPassTagValue = 0x215D32B0u;
    static constexpr ::std::uintptr_t kRva_GetShaderSizeInfo = 0x215D32C0u;
    static constexpr ::std::uintptr_t kRva_GetShaderSizeInfo_2 = 0x215D32D0u;
    static constexpr ::std::uintptr_t kRva_GetShaderSizeInfoImpl = 0x215D32F0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalFloatImpl = 0x215D3300u;
    static constexpr ::std::uintptr_t kRva_SetGlobalVectorImpl = 0x215D3310u;
    static constexpr ::std::uintptr_t kRva_SetGlobalMatrixImpl = 0x215D3320u;
    static constexpr ::std::uintptr_t kRva_SetGlobalTextureImpl = 0x215D3330u;
    static constexpr ::std::uintptr_t kRva_SetGlobalBufferImpl = 0x215D3340u;
    static constexpr ::std::uintptr_t kRva_GetGlobalFloatImpl = 0x215D3350u;
    static constexpr ::std::uintptr_t kRva_GetGlobalVectorImpl = 0x215D3360u;
    static constexpr ::std::uintptr_t kRva_GetGlobalTextureImpl = 0x215D3390u;
    static constexpr ::std::uintptr_t kRva_LoadBuiltBytes = 0x215D33A0u;
    static constexpr ::std::uintptr_t kRva_CacheShaderHotReloadCommand = 0x215D33B0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalFloat = 0x215D33C0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalFloat_2 = 0x215D33F0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalInt = 0x215D3400u;
    static constexpr ::std::uintptr_t kRva_SetGlobalInt_2 = 0x215D3430u;
    static constexpr ::std::uintptr_t kRva_SetGlobalVector = 0x215D3440u;
    static constexpr ::std::uintptr_t kRva_SetGlobalVector_2 = 0x215D3470u;
    static constexpr ::std::uintptr_t kRva_SetGlobalColor = 0x215D3490u;
    static constexpr ::std::uintptr_t kRva_SetGlobalColor_2 = 0x215D34C0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalMatrix = 0x215D34E0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalMatrix_2 = 0x215D3530u;
    static constexpr ::std::uintptr_t kRva_SetGlobalTexture = 0x215D3570u;
    static constexpr ::std::uintptr_t kRva_SetGlobalTexture_2 = 0x215D35A0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalBuffer = 0x215D35B0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalBuffer_2 = 0x215D35E0u;
    static constexpr ::std::uintptr_t kRva_GetGlobalFloat = 0x215D35F0u;
    static constexpr ::std::uintptr_t kRva_GetGlobalVector = 0x215D3600u;
    static constexpr ::std::uintptr_t kRva_GetGlobalTexture = 0x215D3640u;
    static constexpr ::std::uintptr_t kRva_GetPropertyName = 0x215D3660u;
    static constexpr ::std::uintptr_t kRva_GetPropertyNameId = 0x215D3670u;
    static constexpr ::std::uintptr_t kRva_GetPropertyType = 0x215D3680u;
    static constexpr ::std::uintptr_t kRva_GetPropertyDefaultValue = 0x215D3690u;
    static constexpr ::std::uintptr_t kRva_GetPropertyTextureDimension = 0x215D36D0u;
    static constexpr ::std::uintptr_t kRva_CheckPropertyIndex = 0x215D36E0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyCount = 0x215D3760u;
    static constexpr ::std::uintptr_t kRva_FindPropertyIndex = 0x215D3770u;
    static constexpr ::std::uintptr_t kRva_GetPropertyName_2 = 0x215D3780u;
    static constexpr ::std::uintptr_t kRva_GetPropertyNameId_2 = 0x215D3810u;
    static constexpr ::std::uintptr_t kRva_GetPropertyType_2 = 0x215D38A0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyRangeLimits = 0x215D3930u;
    static constexpr ::std::uintptr_t kRva_GetPropertyTextureDimension_2 = 0x215D3AC0u;
    static constexpr ::std::uintptr_t kRva_EnableKeywordByKeyword_Injected = 0x215D3110u;
    static constexpr ::std::uintptr_t kRva_DisableKeywordByKeyword_Injected = 0x215D3140u;
    static constexpr ::std::uintptr_t kRva_IsKeywordEnabledByKeyword_Injected = 0x215D3170u;
    static constexpr ::std::uintptr_t kRva_NameToKeyword_Injected = 0x215D3200u;
    static constexpr ::std::uintptr_t kRva_SetGlobalVectorImpl_Injected = 0x215D3C30u;
    static constexpr ::std::uintptr_t kRva_SetGlobalMatrixImpl_Injected = 0x215D3C40u;
    static constexpr ::std::uintptr_t kRva_GetGlobalVectorImpl_Injected = 0x215D3C50u;
    static constexpr ::std::uintptr_t kRva_GetPropertyDefaultValue_Injected = 0x215D3C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Shader_TypeDefinitionIndex = 4139u;
#pragma pack(push, 1)
class Shader : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPassTagID = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPassTagID { static constexpr ::std::uintptr_t rva = 0x215D3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassTagID"; using Fn = Fn_GetPassTagID; };
    ::System::Int32 GetPassTagID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPASSTAGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPASSTAGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShaderPassTagID = ::System::Int32 (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShaderPassTagID { static constexpr ::std::uintptr_t rva = 0x215D3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderPassTagID"; using Fn = Fn_GetShaderPassTagID; };
    static ::System::Int32 GetShaderPassTagID(::UnityEngine::Shader* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETSHADERPASSTAGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETSHADERPASSTAGID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Find = ::UnityEngine::Shader* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0x215D3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    static ::UnityEngine::Shader* Find(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_FIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_FIND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_isSupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isSupported { static constexpr ::std::uintptr_t rva = 0x215D30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isSupported"; using Fn = Fn_get_isSupported; };
    ::System::Boolean get_isSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GET_ISSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GET_ISSUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_globalRenderPipeline = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_globalRenderPipeline { static constexpr ::std::uintptr_t rva = 0x215D30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_globalRenderPipeline"; using Fn = Fn_set_globalRenderPipeline; };
    static ::System::Void set_globalRenderPipeline(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SET_GLOBALRENDERPIPELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SET_GLOBALRENDERPIPELINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableKeyword = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EnableKeyword { static constexpr ::std::uintptr_t rva = 0x215D30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableKeyword"; using Fn = Fn_EnableKeyword; };
    static ::System::Void EnableKeyword(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_ENABLEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_ENABLEKEYWORD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisableKeyword = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DisableKeyword { static constexpr ::std::uintptr_t rva = 0x215D30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableKeyword"; using Fn = Fn_DisableKeyword; };
    static ::System::Void DisableKeyword(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_DISABLEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_DISABLEKEYWORD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsKeywordEnabled = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsKeywordEnabled { static constexpr ::std::uintptr_t rva = 0x215D30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsKeywordEnabled"; using Fn = Fn_IsKeywordEnabled; };
    static ::System::Boolean IsKeywordEnabled(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_ISKEYWORDENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_ISKEYWORDENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableKeywordByKeyword = ::System::Void (*)(::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_EnableKeywordByKeyword { static constexpr ::std::uintptr_t rva = 0x215D30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableKeywordByKeyword"; using Fn = Fn_EnableKeywordByKeyword; };
    static ::System::Void EnableKeywordByKeyword(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_ENABLEKEYWORDBYKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_ENABLEKEYWORDBYKEYWORD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisableKeywordByKeyword = ::System::Void (*)(::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_DisableKeywordByKeyword { static constexpr ::std::uintptr_t rva = 0x215D3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableKeywordByKeyword"; using Fn = Fn_DisableKeywordByKeyword; };
    static ::System::Void DisableKeywordByKeyword(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_DISABLEKEYWORDBYKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_DISABLEKEYWORDBYKEYWORD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsKeywordEnabledByKeyword = ::System::Boolean (*)(::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_IsKeywordEnabledByKeyword { static constexpr ::std::uintptr_t rva = 0x215D3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsKeywordEnabledByKeyword"; using Fn = Fn_IsKeywordEnabledByKeyword; };
    static ::System::Boolean IsKeywordEnabledByKeyword(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_ISKEYWORDENABLEDBYKEYWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_ISKEYWORDENABLEDBYKEYWORD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableKeyword_2 = ::System::Void (*)(::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_EnableKeyword_2 { static constexpr ::std::uintptr_t rva = 0x215D3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableKeyword"; using Fn = Fn_EnableKeyword_2; };
    static ::System::Void EnableKeyword_2(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_ENABLEKEYWORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_ENABLEKEYWORD_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisableKeyword_2 = ::System::Void (*)(::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_DisableKeyword_2 { static constexpr ::std::uintptr_t rva = 0x215D31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableKeyword"; using Fn = Fn_DisableKeyword_2; };
    static ::System::Void DisableKeyword_2(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_DISABLEKEYWORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_DISABLEKEYWORD_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsKeywordEnabled_2 = ::System::Boolean (*)(::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_IsKeywordEnabled_2 { static constexpr ::std::uintptr_t rva = 0x215D31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsKeywordEnabled"; using Fn = Fn_IsKeywordEnabled_2; };
    static ::System::Boolean IsKeywordEnabled_2(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_ISKEYWORDENABLED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_ISKEYWORDENABLED_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NameToKeyword = ::UnityEngine::Rendering::ShaderKeyword (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NameToKeyword { static constexpr ::std::uintptr_t rva = 0x215D31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NameToKeyword"; using Fn = Fn_NameToKeyword; };
    static ::UnityEngine::Rendering::ShaderKeyword NameToKeyword(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_NAMETOKEYWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ShaderKeyword (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_NAMETOKEYWORD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TagToID = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TagToID { static constexpr ::std::uintptr_t rva = 0x215CE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TagToID"; using Fn = Fn_TagToID; };
    static ::System::Int32 TagToID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_TAGTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_TAGTOID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IDToTag = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IDToTag { static constexpr ::std::uintptr_t rva = 0x215CE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDToTag"; using Fn = Fn_IDToTag; };
    static ::System::String* IDToTag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_IDTOTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_IDTOTAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PropertyToID = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PropertyToID { static constexpr ::std::uintptr_t rva = 0x215C8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PropertyToID"; using Fn = Fn_PropertyToID; };
    static ::System::Int32 PropertyToID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_PROPERTYTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_PROPERTYTOID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_passCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_passCount { static constexpr ::std::uintptr_t rva = 0x215D3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_passCount"; using Fn = Fn_get_passCount; };
    ::System::Int32 get_passCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GET_PASSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GET_PASSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindPassTagValue = ::UnityEngine::Rendering::ShaderTagId (*)(void*, ::System::Int32, ::UnityEngine::Rendering::ShaderTagId, const ::MethodInfo*);
    struct Hook_FindPassTagValue { static constexpr ::std::uintptr_t rva = 0x215D3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPassTagValue"; using Fn = Fn_FindPassTagValue; };
    ::UnityEngine::Rendering::ShaderTagId FindPassTagValue(::System::Int32 a1, ::UnityEngine::Rendering::ShaderTagId a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_FINDPASSTAGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ShaderTagId (*)(void*, ::System::Int32, ::UnityEngine::Rendering::ShaderTagId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_FINDPASSTAGVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Internal_FindPassTagValue = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_FindPassTagValue { static constexpr ::std::uintptr_t rva = 0x215D32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_FindPassTagValue"; using Fn = Fn_Internal_FindPassTagValue; };
    ::System::Int32 Internal_FindPassTagValue(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_INTERNAL_FINDPASSTAGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_INTERNAL_FINDPASSTAGVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetShaderSizeInfo = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetShaderSizeInfo { static constexpr ::std::uintptr_t rva = 0x215D32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderSizeInfo"; using Fn = Fn_GetShaderSizeInfo; };
    static ::System::String* GetShaderSizeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETSHADERSIZEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETSHADERSIZEINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetShaderSizeInfo_2 = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetShaderSizeInfo_2 { static constexpr ::std::uintptr_t rva = 0x215D32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderSizeInfo"; using Fn = Fn_GetShaderSizeInfo_2; };
    static ::System::Void GetShaderSizeInfo_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETSHADERSIZEINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETSHADERSIZEINFO_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetShaderSizeInfoImpl = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShaderSizeInfoImpl { static constexpr ::std::uintptr_t rva = 0x215D32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderSizeInfoImpl"; using Fn = Fn_GetShaderSizeInfoImpl; };
    static ::System::Void GetShaderSizeInfoImpl(void* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETSHADERSIZEINFOIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETSHADERSIZEINFOIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalFloatImpl = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGlobalFloatImpl { static constexpr ::std::uintptr_t rva = 0x215D3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalFloatImpl"; using Fn = Fn_SetGlobalFloatImpl; };
    static ::System::Void SetGlobalFloatImpl(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALFLOATIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALFLOATIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalVectorImpl = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetGlobalVectorImpl { static constexpr ::std::uintptr_t rva = 0x215D3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalVectorImpl"; using Fn = Fn_SetGlobalVectorImpl; };
    static ::System::Void SetGlobalVectorImpl(::System::Int32 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALVECTORIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALVECTORIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalMatrixImpl = ::System::Void (*)(::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetGlobalMatrixImpl { static constexpr ::std::uintptr_t rva = 0x215D3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalMatrixImpl"; using Fn = Fn_SetGlobalMatrixImpl; };
    static ::System::Void SetGlobalMatrixImpl(::System::Int32 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALMATRIXIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALMATRIXIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalTextureImpl = ::System::Void (*)(::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetGlobalTextureImpl { static constexpr ::std::uintptr_t rva = 0x215D3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalTextureImpl"; using Fn = Fn_SetGlobalTextureImpl; };
    static ::System::Void SetGlobalTextureImpl(::System::Int32 a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALTEXTUREIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALTEXTUREIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalBufferImpl = ::System::Void (*)(::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetGlobalBufferImpl { static constexpr ::std::uintptr_t rva = 0x215D3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalBufferImpl"; using Fn = Fn_SetGlobalBufferImpl; };
    static ::System::Void SetGlobalBufferImpl(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALBUFFERIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALBUFFERIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGlobalFloatImpl = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetGlobalFloatImpl { static constexpr ::std::uintptr_t rva = 0x215D3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalFloatImpl"; using Fn = Fn_GetGlobalFloatImpl; };
    static ::System::Single GetGlobalFloatImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETGLOBALFLOATIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETGLOBALFLOATIMPL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGlobalVectorImpl = ::UnityEngine::Vector4 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetGlobalVectorImpl { static constexpr ::std::uintptr_t rva = 0x215D3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalVectorImpl"; using Fn = Fn_GetGlobalVectorImpl; };
    static ::UnityEngine::Vector4 GetGlobalVectorImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETGLOBALVECTORIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETGLOBALVECTORIMPL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGlobalTextureImpl = ::UnityEngine::Texture* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetGlobalTextureImpl { static constexpr ::std::uintptr_t rva = 0x215D3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalTextureImpl"; using Fn = Fn_GetGlobalTextureImpl; };
    static ::UnityEngine::Texture* GetGlobalTextureImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETGLOBALTEXTUREIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETGLOBALTEXTUREIMPL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadBuiltBytes = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LoadBuiltBytes { static constexpr ::std::uintptr_t rva = 0x215D33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBuiltBytes"; using Fn = Fn_LoadBuiltBytes; };
    ::System::Void LoadBuiltBytes(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_LOADBUILTBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_LOADBUILTBYTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CacheShaderHotReloadCommand = ::System::Void (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CacheShaderHotReloadCommand { static constexpr ::std::uintptr_t rva = 0x215D33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheShaderHotReloadCommand"; using Fn = Fn_CacheShaderHotReloadCommand; };
    static ::System::Void CacheShaderHotReloadCommand(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_CACHESHADERHOTRELOADCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_CACHESHADERHOTRELOADCOMMAND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalFloat = ::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGlobalFloat { static constexpr ::std::uintptr_t rva = 0x215D33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalFloat"; using Fn = Fn_SetGlobalFloat; };
    static ::System::Void SetGlobalFloat(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALFLOAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalFloat_2 = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGlobalFloat_2 { static constexpr ::std::uintptr_t rva = 0x215D33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalFloat"; using Fn = Fn_SetGlobalFloat_2; };
    static ::System::Void SetGlobalFloat_2(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALFLOAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALFLOAT_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalInt = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGlobalInt { static constexpr ::std::uintptr_t rva = 0x215D3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalInt"; using Fn = Fn_SetGlobalInt; };
    static ::System::Void SetGlobalInt(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalInt_2 = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGlobalInt_2 { static constexpr ::std::uintptr_t rva = 0x215D3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalInt"; using Fn = Fn_SetGlobalInt_2; };
    static ::System::Void SetGlobalInt_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALINT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALINT_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalVector = ::System::Void (*)(::System::String*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetGlobalVector { static constexpr ::std::uintptr_t rva = 0x215D3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalVector"; using Fn = Fn_SetGlobalVector; };
    static ::System::Void SetGlobalVector(::System::String* a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALVECTOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalVector_2 = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetGlobalVector_2 { static constexpr ::std::uintptr_t rva = 0x215D3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalVector"; using Fn = Fn_SetGlobalVector_2; };
    static ::System::Void SetGlobalVector_2(::System::Int32 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALVECTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALVECTOR_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalColor = ::System::Void (*)(::System::String*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetGlobalColor { static constexpr ::std::uintptr_t rva = 0x215D3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalColor"; using Fn = Fn_SetGlobalColor; };
    static ::System::Void SetGlobalColor(::System::String* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALCOLOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalColor_2 = ::System::Void (*)(::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetGlobalColor_2 { static constexpr ::std::uintptr_t rva = 0x215D34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalColor"; using Fn = Fn_SetGlobalColor_2; };
    static ::System::Void SetGlobalColor_2(::System::Int32 a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALCOLOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALCOLOR_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalMatrix = ::System::Void (*)(::System::String*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetGlobalMatrix { static constexpr ::std::uintptr_t rva = 0x215D34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalMatrix"; using Fn = Fn_SetGlobalMatrix; };
    static ::System::Void SetGlobalMatrix(::System::String* a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALMATRIX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalMatrix_2 = ::System::Void (*)(::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetGlobalMatrix_2 { static constexpr ::std::uintptr_t rva = 0x215D3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalMatrix"; using Fn = Fn_SetGlobalMatrix_2; };
    static ::System::Void SetGlobalMatrix_2(::System::Int32 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALMATRIX_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALMATRIX_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalTexture = ::System::Void (*)(::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetGlobalTexture { static constexpr ::std::uintptr_t rva = 0x215D3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalTexture"; using Fn = Fn_SetGlobalTexture; };
    static ::System::Void SetGlobalTexture(::System::String* a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALTEXTURE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalTexture_2 = ::System::Void (*)(::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetGlobalTexture_2 { static constexpr ::std::uintptr_t rva = 0x215D35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalTexture"; using Fn = Fn_SetGlobalTexture_2; };
    static ::System::Void SetGlobalTexture_2(::System::Int32 a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALTEXTURE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalBuffer = ::System::Void (*)(::System::String*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetGlobalBuffer { static constexpr ::std::uintptr_t rva = 0x215D35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalBuffer"; using Fn = Fn_SetGlobalBuffer; };
    static ::System::Void SetGlobalBuffer(::System::String* a1, ::UnityEngine::ComputeBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALBUFFER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalBuffer_2 = ::System::Void (*)(::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetGlobalBuffer_2 { static constexpr ::std::uintptr_t rva = 0x215D35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalBuffer"; using Fn = Fn_SetGlobalBuffer_2; };
    static ::System::Void SetGlobalBuffer_2(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALBUFFER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALBUFFER_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGlobalFloat = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetGlobalFloat { static constexpr ::std::uintptr_t rva = 0x215D35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalFloat"; using Fn = Fn_GetGlobalFloat; };
    static ::System::Single GetGlobalFloat(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETGLOBALFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETGLOBALFLOAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGlobalVector = ::UnityEngine::Vector4 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetGlobalVector { static constexpr ::std::uintptr_t rva = 0x215D3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalVector"; using Fn = Fn_GetGlobalVector; };
    static ::UnityEngine::Vector4 GetGlobalVector(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETGLOBALVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETGLOBALVECTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGlobalTexture = ::UnityEngine::Texture* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetGlobalTexture { static constexpr ::std::uintptr_t rva = 0x215D3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalTexture"; using Fn = Fn_GetGlobalTexture; };
    static ::UnityEngine::Texture* GetGlobalTexture(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETGLOBALTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETGLOBALTEXTURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPropertyName = ::System::String* (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyName { static constexpr ::std::uintptr_t rva = 0x215D3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyName"; using Fn = Fn_GetPropertyName; };
    static ::System::String* GetPropertyName(::UnityEngine::Shader* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPROPERTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPROPERTYNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyNameId = ::System::Int32 (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyNameId { static constexpr ::std::uintptr_t rva = 0x215D3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyNameId"; using Fn = Fn_GetPropertyNameId; };
    static ::System::Int32 GetPropertyNameId(::UnityEngine::Shader* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPROPERTYNAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPROPERTYNAMEID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyType = ::UnityEngine::Rendering::ShaderPropertyType (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyType { static constexpr ::std::uintptr_t rva = 0x215D3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyType"; using Fn = Fn_GetPropertyType; };
    static ::UnityEngine::Rendering::ShaderPropertyType GetPropertyType(::UnityEngine::Shader* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ShaderPropertyType (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPROPERTYTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyDefaultValue = ::UnityEngine::Vector4 (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyDefaultValue { static constexpr ::std::uintptr_t rva = 0x215D3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyDefaultValue"; using Fn = Fn_GetPropertyDefaultValue; };
    static ::UnityEngine::Vector4 GetPropertyDefaultValue(::UnityEngine::Shader* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPROPERTYDEFAULTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPROPERTYDEFAULTVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyTextureDimension = ::UnityEngine::Rendering::TextureDimension (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyTextureDimension { static constexpr ::std::uintptr_t rva = 0x215D36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyTextureDimension"; using Fn = Fn_GetPropertyTextureDimension; };
    static ::UnityEngine::Rendering::TextureDimension GetPropertyTextureDimension(::UnityEngine::Shader* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPROPERTYTEXTUREDIMENSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::TextureDimension (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPROPERTYTEXTUREDIMENSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckPropertyIndex = ::System::Void (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckPropertyIndex { static constexpr ::std::uintptr_t rva = 0x215D36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPropertyIndex"; using Fn = Fn_CheckPropertyIndex; };
    static ::System::Void CheckPropertyIndex(::UnityEngine::Shader* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_CHECKPROPERTYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Shader*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_CHECKPROPERTYINDEX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPropertyCount { static constexpr ::std::uintptr_t rva = 0x215D3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyCount"; using Fn = Fn_GetPropertyCount; };
    ::System::Int32 GetPropertyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPROPERTYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPROPERTYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindPropertyIndex = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindPropertyIndex { static constexpr ::std::uintptr_t rva = 0x215D3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPropertyIndex"; using Fn = Fn_FindPropertyIndex; };
    ::System::Int32 FindPropertyIndex(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_FINDPROPERTYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_FINDPROPERTYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyName_2 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyName_2 { static constexpr ::std::uintptr_t rva = 0x215D3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyName"; using Fn = Fn_GetPropertyName_2; };
    ::System::String* GetPropertyName_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPROPERTYNAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPROPERTYNAME_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyNameId_2 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyNameId_2 { static constexpr ::std::uintptr_t rva = 0x215D3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyNameId"; using Fn = Fn_GetPropertyNameId_2; };
    ::System::Int32 GetPropertyNameId_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPROPERTYNAMEID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPROPERTYNAMEID_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyType_2 = ::UnityEngine::Rendering::ShaderPropertyType (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyType_2 { static constexpr ::std::uintptr_t rva = 0x215D38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyType"; using Fn = Fn_GetPropertyType_2; };
    ::UnityEngine::Rendering::ShaderPropertyType GetPropertyType_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPROPERTYTYPE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::ShaderPropertyType (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPROPERTYTYPE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyRangeLimits = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyRangeLimits { static constexpr ::std::uintptr_t rva = 0x215D3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyRangeLimits"; using Fn = Fn_GetPropertyRangeLimits; };
    ::UnityEngine::Vector2 GetPropertyRangeLimits(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPROPERTYRANGELIMITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPROPERTYRANGELIMITS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyTextureDimension_2 = ::UnityEngine::Rendering::TextureDimension (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyTextureDimension_2 { static constexpr ::std::uintptr_t rva = 0x215D3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyTextureDimension"; using Fn = Fn_GetPropertyTextureDimension_2; };
    ::UnityEngine::Rendering::TextureDimension GetPropertyTextureDimension_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPROPERTYTEXTUREDIMENSION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::TextureDimension (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPROPERTYTEXTUREDIMENSION_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableKeywordByKeyword_Injected = ::System::Void (*)(::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*);
    struct Hook_EnableKeywordByKeyword_Injected { static constexpr ::std::uintptr_t rva = 0x215D3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableKeywordByKeyword_Injected"; using Fn = Fn_EnableKeywordByKeyword_Injected; };
    static ::System::Void EnableKeywordByKeyword_Injected(::UnityEngine::Rendering::ShaderKeyword* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_ENABLEKEYWORDBYKEYWORD_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_ENABLEKEYWORDBYKEYWORD_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisableKeywordByKeyword_Injected = ::System::Void (*)(::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*);
    struct Hook_DisableKeywordByKeyword_Injected { static constexpr ::std::uintptr_t rva = 0x215D3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableKeywordByKeyword_Injected"; using Fn = Fn_DisableKeywordByKeyword_Injected; };
    static ::System::Void DisableKeywordByKeyword_Injected(::UnityEngine::Rendering::ShaderKeyword* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_DISABLEKEYWORDBYKEYWORD_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_DISABLEKEYWORDBYKEYWORD_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsKeywordEnabledByKeyword_Injected = ::System::Boolean (*)(::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*);
    struct Hook_IsKeywordEnabledByKeyword_Injected { static constexpr ::std::uintptr_t rva = 0x215D3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsKeywordEnabledByKeyword_Injected"; using Fn = Fn_IsKeywordEnabledByKeyword_Injected; };
    static ::System::Boolean IsKeywordEnabledByKeyword_Injected(::UnityEngine::Rendering::ShaderKeyword* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_ISKEYWORDENABLEDBYKEYWORD_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_ISKEYWORDENABLEDBYKEYWORD_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NameToKeyword_Injected = ::System::Void (*)(::System::String*, ::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*);
    struct Hook_NameToKeyword_Injected { static constexpr ::std::uintptr_t rva = 0x215D3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NameToKeyword_Injected"; using Fn = Fn_NameToKeyword_Injected; };
    static ::System::Void NameToKeyword_Injected(::System::String* a1, ::UnityEngine::Rendering::ShaderKeyword* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_NAMETOKEYWORD_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_NAMETOKEYWORD_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalVectorImpl_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_SetGlobalVectorImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215D3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalVectorImpl_Injected"; using Fn = Fn_SetGlobalVectorImpl_Injected; };
    static ::System::Void SetGlobalVectorImpl_Injected(::System::Int32 a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALVECTORIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALVECTORIMPL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalMatrixImpl_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetGlobalMatrixImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215D3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalMatrixImpl_Injected"; using Fn = Fn_SetGlobalMatrixImpl_Injected; };
    static ::System::Void SetGlobalMatrixImpl_Injected(::System::Int32 a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_SETGLOBALMATRIXIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_SETGLOBALMATRIXIMPL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGlobalVectorImpl_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_GetGlobalVectorImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215D3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalVectorImpl_Injected"; using Fn = Fn_GetGlobalVectorImpl_Injected; };
    static ::System::Void GetGlobalVectorImpl_Injected(::System::Int32 a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETGLOBALVECTORIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETGLOBALVECTORIMPL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyDefaultValue_Injected = ::System::Void (*)(::UnityEngine::Shader*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_GetPropertyDefaultValue_Injected { static constexpr ::std::uintptr_t rva = 0x215D3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyDefaultValue_Injected"; using Fn = Fn_GetPropertyDefaultValue_Injected; };
    static ::System::Void GetPropertyDefaultValue_Injected(::UnityEngine::Shader* a1, ::System::Int32 a2, ::UnityEngine::Vector4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADER_GETPROPERTYDEFAULTVALUE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Shader*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADER_GETPROPERTYDEFAULTVALUE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Shader) == 0x18, "Shader size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
