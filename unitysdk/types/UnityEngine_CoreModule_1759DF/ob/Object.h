#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/na/NativeString.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_OBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x215A82B0)
#define UNITYENGINE_OBJECT_CCTOR_OFFSET UNITYSDK_OFFSET(0x215B3430)
#define UNITYENGINE_OBJECT_GETINSTANCEID_OFFSET UNITYSDK_OFFSET(0x215B2960)
#define UNITYENGINE_OBJECT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x215B29B0)
#define UNITYENGINE_OBJECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x215B29C0)
#define UNITYENGINE_OBJECT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x215B2A80)
#define UNITYENGINE_OBJECT_COMPAREBASEOBJECTS_OFFSET UNITYSDK_OFFSET(0x215B2AA0)
#define UNITYENGINE_OBJECT_ENSURERUNNINGONMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x215B2AE0)
#define UNITYENGINE_OBJECT_ISNATIVEOBJECTALIVE_OFFSET UNITYSDK_OFFSET(0x215B2B60)
#define UNITYENGINE_OBJECT_GETCACHEDPTR_OFFSET UNITYSDK_OFFSET(0x215B2B80)
#define UNITYENGINE_OBJECT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x215AC300)
#define UNITYENGINE_OBJECT_SET_NAME_OFFSET UNITYSDK_OFFSET(0x215B2BA0)
#define UNITYENGINE_OBJECT_GETNATIVENAME_OFFSET UNITYSDK_OFFSET(0x215B2BC0)
#define UNITYENGINE_OBJECT_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x215B2C20)
#define UNITYENGINE_OBJECT_INSTANTIATE_OFFSET_2 UNITYSDK_OFFSET(0x215B2DB0)
#define UNITYENGINE_OBJECT_INSTANTIATE_OFFSET_3 UNITYSDK_OFFSET(0x215B2EB0)
#define UNITYENGINE_OBJECT_INSTANTIATE_OFFSET_4 UNITYSDK_OFFSET(0x215B2F50)
#define UNITYENGINE_OBJECT_INSTANTIATE_OFFSET_5 UNITYSDK_OFFSET(0x215B2F60)
#define UNITYENGINE_OBJECT_DESTROY_OFFSET UNITYSDK_OFFSET(0x215B3010)
#define UNITYENGINE_OBJECT_DESTROY_OFFSET_2 UNITYSDK_OFFSET(0x215B3020)
#define UNITYENGINE_OBJECT_DESTROYIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x215B3030)
#define UNITYENGINE_OBJECT_DESTROYIMMEDIATE_OFFSET_2 UNITYSDK_OFFSET(0x215B3040)
#define UNITYENGINE_OBJECT_FINDOBJECTSBYTYPE_OFFSET UNITYSDK_OFFSET(0x215B3050)
#define UNITYENGINE_OBJECT_FINDOBJECTSBYTYPE_OFFSET_2 UNITYSDK_OFFSET(0x215B3060)
#define UNITYENGINE_OBJECT_FINDOBJECTSOFTYPE_OFFSET UNITYSDK_OFFSET(0x215B3070)
#define UNITYENGINE_OBJECT_DONTDESTROYONLOAD_OFFSET UNITYSDK_OFFSET(0x215B3080)
#define UNITYENGINE_OBJECT_GET_HIDEFLAGS_OFFSET UNITYSDK_OFFSET(0x215B3090)
#define UNITYENGINE_OBJECT_SET_HIDEFLAGS_OFFSET UNITYSDK_OFFSET(0x215B0730)
#define UNITYENGINE_OBJECT_DESTROYOBJECT_OFFSET UNITYSDK_OFFSET(0x215B30A0)
#define UNITYENGINE_OBJECT_DESTROYOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x215B30B0)
#define UNITYENGINE_OBJECT_FINDSCENEOBJECTSOFTYPE_OFFSET UNITYSDK_OFFSET(0x215B30C0)
#define UNITYENGINE_OBJECT_FINDOBJECTSOFTYPEINCLUDINGASSETS_OFFSET UNITYSDK_OFFSET(0x215B30D0)
#define UNITYENGINE_OBJECT_FINDOBJECTSOFTYPEALL_OFFSET UNITYSDK_OFFSET(0x215B30E0)
#define UNITYENGINE_OBJECT_CHECKNULLARGUMENT_OFFSET UNITYSDK_OFFSET(0x215B2D60)
#define UNITYENGINE_OBJECT_FINDOBJECTOFTYPE_OFFSET_2 UNITYSDK_OFFSET(0x215B30F0)
#define UNITYENGINE_OBJECT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x215B3120)
#define UNITYENGINE_OBJECT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x215B3140)
#define UNITYENGINE_OBJECT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x215B3180)
#define UNITYENGINE_OBJECT_GETOFFSETOFINSTANCEIDINCPLUSPLUSOBJECT_OFFSET UNITYSDK_OFFSET(0x215B29A0)
#define UNITYENGINE_OBJECT_CURRENTTHREADISMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x215B2B50)
#define UNITYENGINE_OBJECT_INTERNAL_CLONESINGLE_OFFSET UNITYSDK_OFFSET(0x215B2F40)
#define UNITYENGINE_OBJECT_INTERNAL_CLONESINGLEWITHPARENT_OFFSET UNITYSDK_OFFSET(0x215B3000)
#define UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLE_OFFSET UNITYSDK_OFFSET(0x215B2DA0)
#define UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLEWITHPARENT_OFFSET UNITYSDK_OFFSET(0x215B2EA0)
#define UNITYENGINE_OBJECT_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x215B3130)
#define UNITYENGINE_OBJECT_GETNAME_OFFSET UNITYSDK_OFFSET(0x215B2B90)
#define UNITYENGINE_OBJECT_GETTYPENAMEWITHNATIVESTRING_OFFSET UNITYSDK_OFFSET(0x215B2BF0)
#define UNITYENGINE_OBJECT_ISPERSISTENT_OFFSET UNITYSDK_OFFSET(0x215B31F0)
#define UNITYENGINE_OBJECT_SETNAME_OFFSET UNITYSDK_OFFSET(0x215B2BB0)
#define UNITYENGINE_OBJECT_DOESOBJECTWITHINSTANCEIDEXIST_OFFSET UNITYSDK_OFFSET(0x215B3200)
#define UNITYENGINE_OBJECT_FINDOBJECTFROMINSTANCEID_OFFSET UNITYSDK_OFFSET(0x215B3210)
#define UNITYENGINE_OBJECT_FORCELOADFROMINSTANCEID_OFFSET UNITYSDK_OFFSET(0x215B3220)
#define UNITYENGINE_OBJECT_INSTANTIATEASYNC_OFFSET UNITYSDK_OFFSET(0x215B3230)
#define UNITYENGINE_OBJECT_INTERNAL_INSTANTIATEASYNC_OFFSET UNITYSDK_OFFSET(0x215B3290)
#define UNITYENGINE_OBJECT_INTERNAL_SETSHADERASYNCCOMPILECONTEXT_OFFSET UNITYSDK_OFFSET(0x215B32A0)
#define UNITYENGINE_OBJECT_SETSHADERASYNCCOMPILECONTEXT_OFFSET UNITYSDK_OFFSET(0x215B32B0)
#define UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B31C0)
#define UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLEWITHPARENT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B31D0)
#define UNITYENGINE_OBJECT_GETTYPENAMEWITHNATIVESTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B31E0)

namespace UnityEngine {
namespace offsets {
struct Object_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4363u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachedPtr = 0x10u;
    static constexpr ::std::uint32_t kStatic_OffsetOfInstanceIDInCPlusPlusObject = 0x39C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215A82B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215B3430u;
    static constexpr ::std::uintptr_t kRva_GetInstanceID = 0x215B2960u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x215B29B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x215B29C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x215B2A80u;
    static constexpr ::std::uintptr_t kRva_CompareBaseObjects = 0x215B2AA0u;
    static constexpr ::std::uintptr_t kRva_EnsureRunningOnMainThread = 0x215B2AE0u;
    static constexpr ::std::uintptr_t kRva_IsNativeObjectAlive = 0x215B2B60u;
    static constexpr ::std::uintptr_t kRva_GetCachedPtr = 0x215B2B80u;
    static constexpr ::std::uintptr_t kRva_get_name = 0x215AC300u;
    static constexpr ::std::uintptr_t kRva_set_name = 0x215B2BA0u;
    static constexpr ::std::uintptr_t kRva_GetNativeName = 0x215B2BC0u;
    static constexpr ::std::uintptr_t kRva_Instantiate = 0x215B2C20u;
    static constexpr ::std::uintptr_t kRva_Instantiate_2 = 0x215B2DB0u;
    static constexpr ::std::uintptr_t kRva_Instantiate_3 = 0x215B2EB0u;
    static constexpr ::std::uintptr_t kRva_Instantiate_4 = 0x215B2F50u;
    static constexpr ::std::uintptr_t kRva_Instantiate_5 = 0x215B2F60u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x215B3010u;
    static constexpr ::std::uintptr_t kRva_Destroy_2 = 0x215B3020u;
    static constexpr ::std::uintptr_t kRva_DestroyImmediate = 0x215B3030u;
    static constexpr ::std::uintptr_t kRva_DestroyImmediate_2 = 0x215B3040u;
    static constexpr ::std::uintptr_t kRva_FindObjectsByType = 0x215B3050u;
    static constexpr ::std::uintptr_t kRva_FindObjectsByType_2 = 0x215B3060u;
    static constexpr ::std::uintptr_t kRva_FindObjectsOfType = 0x215B3070u;
    static constexpr ::std::uintptr_t kRva_DontDestroyOnLoad = 0x215B3080u;
    static constexpr ::std::uintptr_t kRva_get_hideFlags = 0x215B3090u;
    static constexpr ::std::uintptr_t kRva_set_hideFlags = 0x215B0730u;
    static constexpr ::std::uintptr_t kRva_DestroyObject = 0x215B30A0u;
    static constexpr ::std::uintptr_t kRva_DestroyObject_2 = 0x215B30B0u;
    static constexpr ::std::uintptr_t kRva_FindSceneObjectsOfType = 0x215B30C0u;
    static constexpr ::std::uintptr_t kRva_FindObjectsOfTypeIncludingAssets = 0x215B30D0u;
    static constexpr ::std::uintptr_t kRva_FindObjectsOfTypeAll = 0x215B30E0u;
    static constexpr ::std::uintptr_t kRva_CheckNullArgument = 0x215B2D60u;
    static constexpr ::std::uintptr_t kRva_FindObjectOfType_2 = 0x215B30F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x215B3120u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x215B3140u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x215B3180u;
    static constexpr ::std::uintptr_t kRva_GetOffsetOfInstanceIDInCPlusPlusObject = 0x215B29A0u;
    static constexpr ::std::uintptr_t kRva_CurrentThreadIsMainThread = 0x215B2B50u;
    static constexpr ::std::uintptr_t kRva_Internal_CloneSingle = 0x215B2F40u;
    static constexpr ::std::uintptr_t kRva_Internal_CloneSingleWithParent = 0x215B3000u;
    static constexpr ::std::uintptr_t kRva_Internal_InstantiateSingle = 0x215B2DA0u;
    static constexpr ::std::uintptr_t kRva_Internal_InstantiateSingleWithParent = 0x215B2EA0u;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x215B3130u;
    static constexpr ::std::uintptr_t kRva_GetName = 0x215B2B90u;
    static constexpr ::std::uintptr_t kRva_GetTypeNameWithNativeString = 0x215B2BF0u;
    static constexpr ::std::uintptr_t kRva_IsPersistent = 0x215B31F0u;
    static constexpr ::std::uintptr_t kRva_SetName = 0x215B2BB0u;
    static constexpr ::std::uintptr_t kRva_DoesObjectWithInstanceIDExist = 0x215B3200u;
    static constexpr ::std::uintptr_t kRva_FindObjectFromInstanceID = 0x215B3210u;
    static constexpr ::std::uintptr_t kRva_ForceLoadFromInstanceID = 0x215B3220u;
    static constexpr ::std::uintptr_t kRva_InstantiateAsync = 0x215B3230u;
    static constexpr ::std::uintptr_t kRva_Internal_InstantiateAsync = 0x215B3290u;
    static constexpr ::std::uintptr_t kRva_Internal_SetShaderAsyncCompileContext = 0x215B32A0u;
    static constexpr ::std::uintptr_t kRva_SetShaderAsyncCompileContext = 0x215B32B0u;
    static constexpr ::std::uintptr_t kRva_Internal_InstantiateSingle_Injected = 0x215B31C0u;
    static constexpr ::std::uintptr_t kRva_Internal_InstantiateSingleWithParent_Injected = 0x215B31D0u;
    static constexpr ::std::uintptr_t kRva_GetTypeNameWithNativeString_Injected = 0x215B31E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Object_TypeDefinitionIndex = 4363u;
#pragma pack(push, 1)
class Object : public ::Il2CppObject {
public:
    ::System::IntPtr m_CachedPtr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_OffsetOfInstanceIDInCPlusPlusObject() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Object_TypeDefinitionIndex, 0x39C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215A82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215B3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInstanceID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInstanceID { static constexpr ::std::uintptr_t rva = 0x215B2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstanceID"; using Fn = Fn_GetInstanceID; };
    ::System::Int32 GetInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_GETINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_GETINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x215B29B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x215B29C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x215B2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareBaseObjects = ::System::Boolean (*)(::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_CompareBaseObjects { static constexpr ::std::uintptr_t rva = 0x215B2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareBaseObjects"; using Fn = Fn_CompareBaseObjects; };
    static ::System::Boolean CompareBaseObjects(::UnityEngine::Object* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_COMPAREBASEOBJECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_COMPAREBASEOBJECTS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnsureRunningOnMainThread = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureRunningOnMainThread { static constexpr ::std::uintptr_t rva = 0x215B2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureRunningOnMainThread"; using Fn = Fn_EnsureRunningOnMainThread; };
    ::System::Void EnsureRunningOnMainThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_ENSURERUNNINGONMAINTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_ENSURERUNNINGONMAINTHREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNativeObjectAlive = ::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_IsNativeObjectAlive { static constexpr ::std::uintptr_t rva = 0x215B2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNativeObjectAlive"; using Fn = Fn_IsNativeObjectAlive; };
    static ::System::Boolean IsNativeObjectAlive(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_ISNATIVEOBJECTALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_ISNATIVEOBJECTALIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCachedPtr = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetCachedPtr { static constexpr ::std::uintptr_t rva = 0x215B2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedPtr"; using Fn = Fn_GetCachedPtr; };
    ::System::IntPtr GetCachedPtr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_GETCACHEDPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_GETCACHEDPTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x215AC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_name { static constexpr ::std::uintptr_t rva = 0x215B2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_name"; using Fn = Fn_set_name; };
    ::System::Void set_name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNativeName = ::UnityEngine::NativeString (*)(void*, const ::MethodInfo*);
    struct Hook_GetNativeName { static constexpr ::std::uintptr_t rva = 0x215B2BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNativeName"; using Fn = Fn_GetNativeName; };
    ::UnityEngine::NativeString GetNativeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_GETNATIVENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_GETNATIVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Instantiate = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Instantiate { static constexpr ::std::uintptr_t rva = 0x215B2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate; };
    static ::UnityEngine::Object* Instantiate(::UnityEngine::Object* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INSTANTIATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INSTANTIATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Instantiate_2 = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Instantiate_2 { static constexpr ::std::uintptr_t rva = 0x215B2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate_2; };
    static ::UnityEngine::Object* Instantiate_2(::UnityEngine::Object* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INSTANTIATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INSTANTIATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Instantiate_3 = ::UnityEngine::Object* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Instantiate_3 { static constexpr ::std::uintptr_t rva = 0x215B2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate_3; };
    static ::UnityEngine::Object* Instantiate_3(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INSTANTIATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INSTANTIATE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Instantiate_4 = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Instantiate_4 { static constexpr ::std::uintptr_t rva = 0x215B2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate_4; };
    static ::UnityEngine::Object* Instantiate_4(::UnityEngine::Object* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INSTANTIATE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INSTANTIATE_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Instantiate_5 = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Instantiate_5 { static constexpr ::std::uintptr_t rva = 0x215B2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate_5; };
    static ::UnityEngine::Object* Instantiate_5(::UnityEngine::Object* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INSTANTIATE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INSTANTIATE_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(::UnityEngine::Object*, ::System::Single, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x215B3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    static ::System::Void Destroy(::UnityEngine::Object* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_DESTROY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Destroy_2 = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Destroy_2 { static constexpr ::std::uintptr_t rva = 0x215B3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy_2; };
    static ::System::Void Destroy_2(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_DESTROY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_DESTROY_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyImmediate = ::System::Void (*)(::UnityEngine::Object*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DestroyImmediate { static constexpr ::std::uintptr_t rva = 0x215B3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyImmediate"; using Fn = Fn_DestroyImmediate; };
    static ::System::Void DestroyImmediate(::UnityEngine::Object* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_DESTROYIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_DESTROYIMMEDIATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyImmediate_2 = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DestroyImmediate_2 { static constexpr ::std::uintptr_t rva = 0x215B3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyImmediate"; using Fn = Fn_DestroyImmediate_2; };
    static ::System::Void DestroyImmediate_2(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_DESTROYIMMEDIATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_DESTROYIMMEDIATE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindObjectsByType = ::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, ::UnityEngine::FindObjectsSortMode, const ::MethodInfo*);
    struct Hook_FindObjectsByType { static constexpr ::std::uintptr_t rva = 0x215B3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindObjectsByType"; using Fn = Fn_FindObjectsByType; };
    static ::Il2CppArray<::UnityEngine::Object*>* FindObjectsByType(::System::Type* a1, ::UnityEngine::FindObjectsSortMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_FINDOBJECTSBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, ::UnityEngine::FindObjectsSortMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_FINDOBJECTSBYTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindObjectsByType_2 = ::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, ::UnityEngine::FindObjectsInactive, ::UnityEngine::FindObjectsSortMode, const ::MethodInfo*);
    struct Hook_FindObjectsByType_2 { static constexpr ::std::uintptr_t rva = 0x215B3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindObjectsByType"; using Fn = Fn_FindObjectsByType_2; };
    static ::Il2CppArray<::UnityEngine::Object*>* FindObjectsByType_2(::System::Type* a1, ::UnityEngine::FindObjectsInactive a2, ::UnityEngine::FindObjectsSortMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_FINDOBJECTSBYTYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, ::UnityEngine::FindObjectsInactive, ::UnityEngine::FindObjectsSortMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_FINDOBJECTSBYTYPE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindObjectsOfType = ::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_FindObjectsOfType { static constexpr ::std::uintptr_t rva = 0x215B3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindObjectsOfType"; using Fn = Fn_FindObjectsOfType; };
    static ::Il2CppArray<::UnityEngine::Object*>* FindObjectsOfType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_FINDOBJECTSOFTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_FINDOBJECTSOFTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DontDestroyOnLoad = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DontDestroyOnLoad { static constexpr ::std::uintptr_t rva = 0x215B3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DontDestroyOnLoad"; using Fn = Fn_DontDestroyOnLoad; };
    static ::System::Void DontDestroyOnLoad(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_DONTDESTROYONLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_DONTDESTROYONLOAD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_hideFlags = ::UnityEngine::HideFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_hideFlags { static constexpr ::std::uintptr_t rva = 0x215B3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hideFlags"; using Fn = Fn_get_hideFlags; };
    ::UnityEngine::HideFlags get_hideFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_GET_HIDEFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::HideFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_GET_HIDEFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hideFlags = ::System::Void (*)(void*, ::UnityEngine::HideFlags, const ::MethodInfo*);
    struct Hook_set_hideFlags { static constexpr ::std::uintptr_t rva = 0x215B0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hideFlags"; using Fn = Fn_set_hideFlags; };
    ::System::Void set_hideFlags(::UnityEngine::HideFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_SET_HIDEFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::HideFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_SET_HIDEFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DestroyObject = ::System::Void (*)(::UnityEngine::Object*, ::System::Single, const ::MethodInfo*);
    struct Hook_DestroyObject { static constexpr ::std::uintptr_t rva = 0x215B30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyObject"; using Fn = Fn_DestroyObject; };
    static ::System::Void DestroyObject(::UnityEngine::Object* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_DESTROYOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_DESTROYOBJECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyObject_2 = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DestroyObject_2 { static constexpr ::std::uintptr_t rva = 0x215B30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyObject"; using Fn = Fn_DestroyObject_2; };
    static ::System::Void DestroyObject_2(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_DESTROYOBJECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_DESTROYOBJECT_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindSceneObjectsOfType = ::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_FindSceneObjectsOfType { static constexpr ::std::uintptr_t rva = 0x215B30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSceneObjectsOfType"; using Fn = Fn_FindSceneObjectsOfType; };
    static ::Il2CppArray<::UnityEngine::Object*>* FindSceneObjectsOfType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_FINDSCENEOBJECTSOFTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_FINDSCENEOBJECTSOFTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindObjectsOfTypeIncludingAssets = ::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_FindObjectsOfTypeIncludingAssets { static constexpr ::std::uintptr_t rva = 0x215B30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindObjectsOfTypeIncludingAssets"; using Fn = Fn_FindObjectsOfTypeIncludingAssets; };
    static ::Il2CppArray<::UnityEngine::Object*>* FindObjectsOfTypeIncludingAssets(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_FINDOBJECTSOFTYPEINCLUDINGASSETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_FINDOBJECTSOFTYPEINCLUDINGASSETS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindObjectsOfTypeAll = ::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_FindObjectsOfTypeAll { static constexpr ::std::uintptr_t rva = 0x215B30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindObjectsOfTypeAll"; using Fn = Fn_FindObjectsOfTypeAll; };
    static ::Il2CppArray<::UnityEngine::Object*>* FindObjectsOfTypeAll(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_FINDOBJECTSOFTYPEALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_FINDOBJECTSOFTYPEALL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckNullArgument = ::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckNullArgument { static constexpr ::std::uintptr_t rva = 0x215B2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNullArgument"; using Fn = Fn_CheckNullArgument; };
    static ::System::Void CheckNullArgument(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_CHECKNULLARGUMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_CHECKNULLARGUMENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindObjectOfType_2 = ::UnityEngine::Object* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_FindObjectOfType_2 { static constexpr ::std::uintptr_t rva = 0x215B30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindObjectOfType"; using Fn = Fn_FindObjectOfType_2; };
    static ::UnityEngine::Object* FindObjectOfType_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_FINDOBJECTOFTYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_FINDOBJECTOFTYPE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x215B3120u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x215B3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Object* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x215B3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::Object* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetOffsetOfInstanceIDInCPlusPlusObject = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetOffsetOfInstanceIDInCPlusPlusObject { static constexpr ::std::uintptr_t rva = 0x215B29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOffsetOfInstanceIDInCPlusPlusObject"; using Fn = Fn_GetOffsetOfInstanceIDInCPlusPlusObject; };
    static ::System::Int32 GetOffsetOfInstanceIDInCPlusPlusObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_GETOFFSETOFINSTANCEIDINCPLUSPLUSOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_GETOFFSETOFINSTANCEIDINCPLUSPLUSOBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CurrentThreadIsMainThread = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CurrentThreadIsMainThread { static constexpr ::std::uintptr_t rva = 0x215B2B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CurrentThreadIsMainThread"; using Fn = Fn_CurrentThreadIsMainThread; };
    static ::System::Boolean CurrentThreadIsMainThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_CURRENTTHREADISMAINTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_CURRENTTHREADISMAINTHREAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Internal_CloneSingle = ::UnityEngine::Object* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Internal_CloneSingle { static constexpr ::std::uintptr_t rva = 0x215B2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CloneSingle"; using Fn = Fn_Internal_CloneSingle; };
    static ::UnityEngine::Object* Internal_CloneSingle(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INTERNAL_CLONESINGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INTERNAL_CLONESINGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_CloneSingleWithParent = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_CloneSingleWithParent { static constexpr ::std::uintptr_t rva = 0x215B3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CloneSingleWithParent"; using Fn = Fn_Internal_CloneSingleWithParent; };
    static ::UnityEngine::Object* Internal_CloneSingleWithParent(::UnityEngine::Object* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INTERNAL_CLONESINGLEWITHPARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INTERNAL_CLONESINGLEWITHPARENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_InstantiateSingle = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Internal_InstantiateSingle { static constexpr ::std::uintptr_t rva = 0x215B2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_InstantiateSingle"; using Fn = Fn_Internal_InstantiateSingle; };
    static ::UnityEngine::Object* Internal_InstantiateSingle(::UnityEngine::Object* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_InstantiateSingleWithParent = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_Internal_InstantiateSingleWithParent { static constexpr ::std::uintptr_t rva = 0x215B2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_InstantiateSingleWithParent"; using Fn = Fn_Internal_InstantiateSingleWithParent; };
    static ::UnityEngine::Object* Internal_InstantiateSingleWithParent(::UnityEngine::Object* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLEWITHPARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLEWITHPARENT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToString_2 = ::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x215B3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    static ::System::String* ToString_2(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_TOSTRING_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetName = ::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0x215B2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    static ::System::String* GetName(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_GETNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeNameWithNativeString = ::UnityEngine::NativeString (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetTypeNameWithNativeString { static constexpr ::std::uintptr_t rva = 0x215B2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeNameWithNativeString"; using Fn = Fn_GetTypeNameWithNativeString; };
    static ::UnityEngine::NativeString GetTypeNameWithNativeString(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_GETTYPENAMEWITHNATIVESTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_GETTYPENAMEWITHNATIVESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPersistent = ::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_IsPersistent { static constexpr ::std::uintptr_t rva = 0x215B31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPersistent"; using Fn = Fn_IsPersistent; };
    static ::System::Boolean IsPersistent(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_ISPERSISTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_ISPERSISTENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetName = ::System::Void (*)(::UnityEngine::Object*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetName { static constexpr ::std::uintptr_t rva = 0x215B2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetName"; using Fn = Fn_SetName; };
    static ::System::Void SetName(::UnityEngine::Object* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_SETNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_SETNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DoesObjectWithInstanceIDExist = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DoesObjectWithInstanceIDExist { static constexpr ::std::uintptr_t rva = 0x215B3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesObjectWithInstanceIDExist"; using Fn = Fn_DoesObjectWithInstanceIDExist; };
    static ::System::Boolean DoesObjectWithInstanceIDExist(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_DOESOBJECTWITHINSTANCEIDEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_DOESOBJECTWITHINSTANCEIDEXIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindObjectFromInstanceID = ::UnityEngine::Object* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FindObjectFromInstanceID { static constexpr ::std::uintptr_t rva = 0x215B3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindObjectFromInstanceID"; using Fn = Fn_FindObjectFromInstanceID; };
    static ::UnityEngine::Object* FindObjectFromInstanceID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_FINDOBJECTFROMINSTANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_FINDOBJECTFROMINSTANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ForceLoadFromInstanceID = ::UnityEngine::Object* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ForceLoadFromInstanceID { static constexpr ::std::uintptr_t rva = 0x215B3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceLoadFromInstanceID"; using Fn = Fn_ForceLoadFromInstanceID; };
    static ::UnityEngine::Object* ForceLoadFromInstanceID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_FORCELOADFROMINSTANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_FORCELOADFROMINSTANCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InstantiateAsync = ::UnityEngine::ObjectInstantiateRequest* (*)(::UnityEngine::Object*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InstantiateAsync { static constexpr ::std::uintptr_t rva = 0x215B3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InstantiateAsync"; using Fn = Fn_InstantiateAsync; };
    static ::UnityEngine::ObjectInstantiateRequest* InstantiateAsync(::UnityEngine::Object* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INSTANTIATEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ObjectInstantiateRequest* (*)(::UnityEngine::Object*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INSTANTIATEASYNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_InstantiateAsync = ::UnityEngine::ObjectInstantiateRequest* (*)(::UnityEngine::Object*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Internal_InstantiateAsync { static constexpr ::std::uintptr_t rva = 0x215B3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_InstantiateAsync"; using Fn = Fn_Internal_InstantiateAsync; };
    static ::UnityEngine::ObjectInstantiateRequest* Internal_InstantiateAsync(::UnityEngine::Object* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INTERNAL_INSTANTIATEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ObjectInstantiateRequest* (*)(::UnityEngine::Object*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INTERNAL_INSTANTIATEASYNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_SetShaderAsyncCompileContext = ::System::Void (*)(::System::Array*, ::System::Int32, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_SetShaderAsyncCompileContext { static constexpr ::std::uintptr_t rva = 0x215B32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SetShaderAsyncCompileContext"; using Fn = Fn_Internal_SetShaderAsyncCompileContext; };
    static ::System::Void Internal_SetShaderAsyncCompileContext(::System::Array* a1, ::System::Int32 a2, ::System::Array* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INTERNAL_SETSHADERASYNCCOMPILECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Array*, ::System::Int32, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INTERNAL_SETSHADERASYNCCOMPILECONTEXT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetShaderAsyncCompileContext = ::System::Void (*)(::Il2CppList<::UnityEngine::Rendering::ShaderKeyword>*, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*, const ::MethodInfo*);
    struct Hook_SetShaderAsyncCompileContext { static constexpr ::std::uintptr_t rva = 0x215B32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShaderAsyncCompileContext"; using Fn = Fn_SetShaderAsyncCompileContext; };
    static ::System::Void SetShaderAsyncCompileContext(::Il2CppList<::UnityEngine::Rendering::ShaderKeyword>* a1, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_SETSHADERASYNCCOMPILECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::Rendering::ShaderKeyword>*, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_SETSHADERASYNCCOMPILECONTEXT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_InstantiateSingle_Injected = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_Internal_InstantiateSingle_Injected { static constexpr ::std::uintptr_t rva = 0x215B31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_InstantiateSingle_Injected"; using Fn = Fn_Internal_InstantiateSingle_Injected; };
    static ::UnityEngine::Object* Internal_InstantiateSingle_Injected(::UnityEngine::Object* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLE_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLE_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_InstantiateSingleWithParent_Injected = ::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_Internal_InstantiateSingleWithParent_Injected { static constexpr ::std::uintptr_t rva = 0x215B31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_InstantiateSingleWithParent_Injected"; using Fn = Fn_Internal_InstantiateSingleWithParent_Injected; };
    static ::UnityEngine::Object* Internal_InstantiateSingleWithParent_Injected(::UnityEngine::Object* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLEWITHPARENT_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::UnityEngine::Object*, ::UnityEngine::Transform*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_INTERNAL_INSTANTIATESINGLEWITHPARENT_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetTypeNameWithNativeString_Injected = ::System::Void (*)(::UnityEngine::Object*, ::UnityEngine::NativeString*, const ::MethodInfo*);
    struct Hook_GetTypeNameWithNativeString_Injected { static constexpr ::std::uintptr_t rva = 0x215B31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeNameWithNativeString_Injected"; using Fn = Fn_GetTypeNameWithNativeString_Injected; };
    static ::System::Void GetTypeNameWithNativeString_Injected(::UnityEngine::Object* a1, ::UnityEngine::NativeString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_OBJECT_GETTYPENAMEWITHNATIVESTRING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, ::UnityEngine::NativeString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_OBJECT_GETTYPENAMEWITHNATIVESTRING_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Object) == 0x18, "Object size mismatch");
static_assert(offsetof(Object, m_CachedPtr) == 0x10, "Object.m_CachedPtr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
