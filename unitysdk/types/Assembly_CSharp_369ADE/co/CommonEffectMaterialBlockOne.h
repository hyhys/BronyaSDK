#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommonEffectMatBlockType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialBlockEffectPropertyType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE57370)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDE57440)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xDE574A0)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_EIPOOJICOGL_OFFSET UNITYSDK_OFFSET(0xDE57500)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xDE57630)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_PKADDEPKJFN_OFFSET_2 UNITYSDK_OFFSET(0xDE577F0)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_PKADDEPKJFN_OFFSET_3 UNITYSDK_OFFSET(0xDE579E0)

namespace RPG::Client {
namespace offsets {
struct CommonEffectMaterialBlockOne_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73578u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyName = 0x10u;
    static constexpr ::std::size_t kField_PropertyID = 0x18u;
    static constexpr ::std::size_t kField_PropertyType = 0x1Cu;
    static constexpr ::std::size_t kField_DataType = 0x20u;
    static constexpr ::std::size_t kField_FloatData = 0x24u;
    static constexpr ::std::size_t kField_ColorData = 0x28u;
    static constexpr ::std::size_t kField_VectorData = 0x38u;
    static constexpr ::std::size_t kField_TextureData = 0x48u;
    static constexpr ::std::size_t kField_KeywordData = 0x50u;
    static constexpr ::std::size_t kField_m_MatBlock = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE57370u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDE57440u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xDE574A0u;
    static constexpr ::std::uintptr_t kRva_EIPOOJICOGL = 0xDE57500u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xDE57630u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN_2 = 0xDE577F0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN_3 = 0xDE579E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonEffectMaterialBlockOne_TypeDefinitionIndex = 73578u;
#pragma pack(push, 1)
class CommonEffectMaterialBlockOne : public ::Il2CppObject {
public:
    ::System::String* PropertyName; // 0x10
    ::System::Int32 PropertyID; // 0x18
    ::RPG::Client::MaterialBlockEffectPropertyType PropertyType; // 0x1C
    ::RPG::Client::CommonEffectMatBlockType DataType; // 0x20
    ::System::Single FloatData; // 0x24
    ::UnityEngine::Color ColorData; // 0x28
    ::UnityEngine::Vector4 VectorData; // 0x38
    ::UnityEngine::Texture2D* TextureData; // 0x48
    ::std::uint8_t KeywordData[0x2]; // 0x50 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x52[0x6];
    ::UnityEngine::MaterialPropertyBlock* m_MatBlock; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectPropertyType, ::RPG::Client::CommonEffectMatBlockType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE57370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MaterialBlockEffectPropertyType a1, ::RPG::Client::CommonEffectMatBlockType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectPropertyType, ::RPG::Client::CommonEffectMatBlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::CommonEffectMatBlockType, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDE57440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::CommonEffectMatBlockType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CommonEffectMatBlockType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xDE574A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIPOOJICOGL = ::Il2CppObject* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_EIPOOJICOGL { static constexpr ::std::uintptr_t rva = 0xDE57500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIPOOJICOGL"; using Fn = Fn_EIPOOJICOGL; };
    ::Il2CppObject* EIPOOJICOGL(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_EIPOOJICOGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_EIPOOJICOGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xDE57630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN_2 { static constexpr ::std::uintptr_t rva = 0xDE577F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN_2; };
    ::System::Void PKADDEPKJFN_2(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::UnityEngine::MaterialPropertyBlock* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_PKADDEPKJFN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_PKADDEPKJFN_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PKADDEPKJFN_3 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN_3 { static constexpr ::std::uintptr_t rva = 0xDE579E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN_3; };
    ::System::Void PKADDEPKJFN_3(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_PKADDEPKJFN_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCKONE_PKADDEPKJFN_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonEffectMaterialBlockOne) == 0x60, "CommonEffectMaterialBlockOne size mismatch");
static_assert(offsetof(CommonEffectMaterialBlockOne, PropertyName) == 0x10, "CommonEffectMaterialBlockOne.PropertyName offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlockOne, PropertyID) == 0x18, "CommonEffectMaterialBlockOne.PropertyID offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlockOne, PropertyType) == 0x1C, "CommonEffectMaterialBlockOne.PropertyType offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlockOne, DataType) == 0x20, "CommonEffectMaterialBlockOne.DataType offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlockOne, FloatData) == 0x24, "CommonEffectMaterialBlockOne.FloatData offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlockOne, ColorData) == 0x28, "CommonEffectMaterialBlockOne.ColorData offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlockOne, VectorData) == 0x38, "CommonEffectMaterialBlockOne.VectorData offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlockOne, TextureData) == 0x48, "CommonEffectMaterialBlockOne.TextureData offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlockOne, KeywordData) == 0x50, "CommonEffectMaterialBlockOne.KeywordData offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlockOne, m_MatBlock) == 0x58, "CommonEffectMaterialBlockOne.m_MatBlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
