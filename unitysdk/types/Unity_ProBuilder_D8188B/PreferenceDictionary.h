#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_CTOR_OFFSET UNITYSDK_OFFSET(0x213F71C0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x213F4C60)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x213F5710)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0x213F5D80)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_HASKEY_OFFSET UNITYSDK_OFFSET(0x213F5FA0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_DELETEKEY_OFFSET UNITYSDK_OFFSET(0x213F61D0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETBOOL_OFFSET UNITYSDK_OFFSET(0x213F64C0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETINT_OFFSET UNITYSDK_OFFSET(0x213F6550)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x213F65D0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETSTRING_OFFSET UNITYSDK_OFFSET(0x213F6660)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x213F6710)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x213F67F0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETBOOL_OFFSET UNITYSDK_OFFSET(0x213F68A0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETINT_OFFSET UNITYSDK_OFFSET(0x213F69A0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x213F6AA0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETSTRING_OFFSET UNITYSDK_OFFSET(0x213F6BB0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x213F6CF0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0x213F6E60)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETBOOLDICTIONARY_OFFSET UNITYSDK_OFFSET(0x213F6FA0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETINTDICTIONARY_OFFSET UNITYSDK_OFFSET(0x213F6FB0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETFLOATDICTIONARY_OFFSET UNITYSDK_OFFSET(0x213F6FC0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETSTRINGDICTIONARY_OFFSET UNITYSDK_OFFSET(0x213F6FD0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETCOLORDICTIONARY_OFFSET UNITYSDK_OFFSET(0x213F6FE0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETMATERIALDICTIONARY_OFFSET UNITYSDK_OFFSET(0x213F6FF0)
#define UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_CLEAR_OFFSET UNITYSDK_OFFSET(0x213F7000)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct PreferenceDictionary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46288u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bool = 0x18u;
    static constexpr ::std::size_t kField_m_Int = 0x20u;
    static constexpr ::std::size_t kField_m_Float = 0x28u;
    static constexpr ::std::size_t kField_m_String = 0x30u;
    static constexpr ::std::size_t kField_m_Color = 0x38u;
    static constexpr ::std::size_t kField_m_Material = 0x40u;
    static constexpr ::std::size_t kField_m_Bool_keys = 0x48u;
    static constexpr ::std::size_t kField_m_Int_keys = 0x50u;
    static constexpr ::std::size_t kField_m_Float_keys = 0x58u;
    static constexpr ::std::size_t kField_m_String_keys = 0x60u;
    static constexpr ::std::size_t kField_m_Color_keys = 0x68u;
    static constexpr ::std::size_t kField_m_Material_keys = 0x70u;
    static constexpr ::std::size_t kField_m_Bool_values = 0x78u;
    static constexpr ::std::size_t kField_m_Int_values = 0x80u;
    static constexpr ::std::size_t kField_m_Float_values = 0x88u;
    static constexpr ::std::size_t kField_m_String_values = 0x90u;
    static constexpr ::std::size_t kField_m_Color_values = 0x98u;
    static constexpr ::std::size_t kField_m_Material_values = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213F71C0u;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0x213F4C60u;
    static constexpr int kSlot_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0x213F5710u;
    static constexpr int kSlot_OnAfterDeserialize = 5;
    static constexpr ::std::uintptr_t kRva_SetDefaultValues = 0x213F5D80u;
    static constexpr int kSlot_SetDefaultValues = 6;
    static constexpr ::std::uintptr_t kRva_HasKey = 0x213F5FA0u;
    static constexpr ::std::uintptr_t kRva_DeleteKey = 0x213F61D0u;
    static constexpr ::std::uintptr_t kRva_GetBool = 0x213F64C0u;
    static constexpr ::std::uintptr_t kRva_GetInt = 0x213F6550u;
    static constexpr ::std::uintptr_t kRva_GetFloat = 0x213F65D0u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x213F6660u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0x213F6710u;
    static constexpr ::std::uintptr_t kRva_GetMaterial = 0x213F67F0u;
    static constexpr ::std::uintptr_t kRva_SetBool = 0x213F68A0u;
    static constexpr ::std::uintptr_t kRva_SetInt = 0x213F69A0u;
    static constexpr ::std::uintptr_t kRva_SetFloat = 0x213F6AA0u;
    static constexpr ::std::uintptr_t kRva_SetString = 0x213F6BB0u;
    static constexpr ::std::uintptr_t kRva_SetColor = 0x213F6CF0u;
    static constexpr ::std::uintptr_t kRva_SetMaterial = 0x213F6E60u;
    static constexpr ::std::uintptr_t kRva_GetBoolDictionary = 0x213F6FA0u;
    static constexpr ::std::uintptr_t kRva_GetIntDictionary = 0x213F6FB0u;
    static constexpr ::std::uintptr_t kRva_GetFloatDictionary = 0x213F6FC0u;
    static constexpr ::std::uintptr_t kRva_GetStringDictionary = 0x213F6FD0u;
    static constexpr ::std::uintptr_t kRva_GetColorDictionary = 0x213F6FE0u;
    static constexpr ::std::uintptr_t kRva_GetMaterialDictionary = 0x213F6FF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x213F7000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreferenceDictionary_TypeDefinitionIndex = 46288u;
#pragma pack(push, 1)
class PreferenceDictionary : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::Boolean>* m_Bool; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::Int32>* m_Int; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::Single>* m_Float; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::String*>* m_String; // 0x30
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Color>* m_Color; // 0x38
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Material*>* m_Material; // 0x40
    ::Il2CppList<::System::String*>* m_Bool_keys; // 0x48
    ::Il2CppList<::System::String*>* m_Int_keys; // 0x50
    ::Il2CppList<::System::String*>* m_Float_keys; // 0x58
    ::Il2CppList<::System::String*>* m_String_keys; // 0x60
    ::Il2CppList<::System::String*>* m_Color_keys; // 0x68
    ::Il2CppList<::System::String*>* m_Material_keys; // 0x70
    ::Il2CppList<::System::Boolean>* m_Bool_values; // 0x78
    ::Il2CppList<::System::Int32>* m_Int_values; // 0x80
    ::Il2CppList<::System::Single>* m_Float_values; // 0x88
    ::Il2CppList<::System::String*>* m_String_values; // 0x90
    ::Il2CppList<::UnityEngine::Color>* m_Color_values; // 0x98
    ::Il2CppList<::UnityEngine::Material*>* m_Material_values; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213F71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0x213F4C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0x213F5710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetDefaultValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDefaultValues { static constexpr ::std::uintptr_t rva = 0x213F5D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetDefaultValues"; using Fn = Fn_SetDefaultValues; };
    ::System::Void SetDefaultValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETDEFAULTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETDEFAULTVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDefaultValues() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HasKey = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasKey { static constexpr ::std::uintptr_t rva = 0x213F5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasKey"; using Fn = Fn_HasKey; };
    ::System::Boolean HasKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_HASKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_HASKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteKey { static constexpr ::std::uintptr_t rva = 0x213F61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteKey"; using Fn = Fn_DeleteKey; };
    ::System::Void DeleteKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_DELETEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_DELETEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBool = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBool { static constexpr ::std::uintptr_t rva = 0x213F64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBool"; using Fn = Fn_GetBool; };
    ::System::Boolean GetBool(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETBOOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetInt = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInt { static constexpr ::std::uintptr_t rva = 0x213F6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt"; using Fn = Fn_GetInt; };
    ::System::Int32 GetInt(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFloat = ::System::Single (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetFloat { static constexpr ::std::uintptr_t rva = 0x213F65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat; };
    ::System::Single GetFloat(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETFLOAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x213F6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetColor = ::UnityEngine::Color (*)(void*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0x213F6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    ::UnityEngine::Color GetColor(::System::String* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETCOLOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMaterial = ::UnityEngine::Material* (*)(void*, ::System::String*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetMaterial { static constexpr ::std::uintptr_t rva = 0x213F67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterial"; using Fn = Fn_GetMaterial; };
    ::UnityEngine::Material* GetMaterial(::System::String* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::System::String*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETMATERIAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBool = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBool { static constexpr ::std::uintptr_t rva = 0x213F68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBool"; using Fn = Fn_SetBool; };
    ::System::Void SetBool(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETBOOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInt = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInt { static constexpr ::std::uintptr_t rva = 0x213F69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt"; using Fn = Fn_SetInt; };
    ::System::Void SetInt(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloat = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat { static constexpr ::std::uintptr_t rva = 0x213F6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat; };
    ::System::Void SetFloat(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETFLOAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetString = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetString { static constexpr ::std::uintptr_t rva = 0x213F6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetString"; using Fn = Fn_SetString; };
    ::System::Void SetString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETSTRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetColor = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0x213F6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor; };
    ::System::Void SetColor(::System::String* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETCOLOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMaterial = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetMaterial { static constexpr ::std::uintptr_t rva = 0x213F6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterial"; using Fn = Fn_SetMaterial; };
    ::System::Void SetMaterial(::System::String* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_SETMATERIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBoolDictionary = ::Il2CppDictionary<::System::String*, ::System::Boolean>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoolDictionary { static constexpr ::std::uintptr_t rva = 0x213F6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoolDictionary"; using Fn = Fn_GetBoolDictionary; };
    ::Il2CppDictionary<::System::String*, ::System::Boolean>* GetBoolDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETBOOLDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Boolean>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETBOOLDICTIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIntDictionary = ::Il2CppDictionary<::System::String*, ::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIntDictionary { static constexpr ::std::uintptr_t rva = 0x213F6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIntDictionary"; using Fn = Fn_GetIntDictionary; };
    ::Il2CppDictionary<::System::String*, ::System::Int32>* GetIntDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETINTDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETINTDICTIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFloatDictionary = ::Il2CppDictionary<::System::String*, ::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFloatDictionary { static constexpr ::std::uintptr_t rva = 0x213F6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatDictionary"; using Fn = Fn_GetFloatDictionary; };
    ::Il2CppDictionary<::System::String*, ::System::Single>* GetFloatDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETFLOATDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETFLOATDICTIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStringDictionary = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStringDictionary { static constexpr ::std::uintptr_t rva = 0x213F6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringDictionary"; using Fn = Fn_GetStringDictionary; };
    ::Il2CppDictionary<::System::String*, ::System::String*>* GetStringDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETSTRINGDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETSTRINGDICTIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetColorDictionary = ::Il2CppDictionary<::System::String*, ::UnityEngine::Color>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetColorDictionary { static constexpr ::std::uintptr_t rva = 0x213F6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorDictionary"; using Fn = Fn_GetColorDictionary; };
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Color>* GetColorDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETCOLORDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::UnityEngine::Color>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETCOLORDICTIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaterialDictionary = ::Il2CppDictionary<::System::String*, ::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterialDictionary { static constexpr ::std::uintptr_t rva = 0x213F6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialDictionary"; using Fn = Fn_GetMaterialDictionary; };
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Material*>* GetMaterialDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETMATERIALDICTIONARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_GETMATERIALDICTIONARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x213F7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PREFERENCEDICTIONARY_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreferenceDictionary) == 0xA8, "PreferenceDictionary size mismatch");
static_assert(offsetof(PreferenceDictionary, m_Bool) == 0x18, "PreferenceDictionary.m_Bool offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Int) == 0x20, "PreferenceDictionary.m_Int offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Float) == 0x28, "PreferenceDictionary.m_Float offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_String) == 0x30, "PreferenceDictionary.m_String offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Color) == 0x38, "PreferenceDictionary.m_Color offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Material) == 0x40, "PreferenceDictionary.m_Material offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Bool_keys) == 0x48, "PreferenceDictionary.m_Bool_keys offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Int_keys) == 0x50, "PreferenceDictionary.m_Int_keys offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Float_keys) == 0x58, "PreferenceDictionary.m_Float_keys offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_String_keys) == 0x60, "PreferenceDictionary.m_String_keys offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Color_keys) == 0x68, "PreferenceDictionary.m_Color_keys offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Material_keys) == 0x70, "PreferenceDictionary.m_Material_keys offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Bool_values) == 0x78, "PreferenceDictionary.m_Bool_values offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Int_values) == 0x80, "PreferenceDictionary.m_Int_values offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Float_values) == 0x88, "PreferenceDictionary.m_Float_values offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_String_values) == 0x90, "PreferenceDictionary.m_String_values offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Color_values) == 0x98, "PreferenceDictionary.m_Color_values offset mismatch");
static_assert(offsetof(PreferenceDictionary, m_Material_values) == 0xA0, "PreferenceDictionary.m_Material_values offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
