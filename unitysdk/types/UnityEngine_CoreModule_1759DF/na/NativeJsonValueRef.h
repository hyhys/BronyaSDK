#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/na/NativeStringRef.h"

#define UNITYENGINE_NATIVEJSONVALUEREF_SETINT_OFFSET UNITYSDK_OFFSET(0x3F0D8D0)
#define UNITYENGINE_NATIVEJSONVALUEREF_SETNATIVESTRING_OFFSET UNITYSDK_OFFSET(0x3F0D8E0)
#define UNITYENGINE_NATIVEJSONVALUEREF_ASOBJECT_OFFSET UNITYSDK_OFFSET(0x3F0D900)
#define UNITYENGINE_NATIVEJSONVALUEREF_ADDORSETMEMBER_OFFSET UNITYSDK_OFFSET(0x3F0D930)
#define UNITYENGINE_NATIVEJSONVALUEREF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0D970)
#define UNITYENGINE_NATIVEJSONVALUEREF_TOSTRINGINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0D980)
#define UNITYENGINE_NATIVEJSONVALUEREF_SETINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215AFD90)
#define UNITYENGINE_NATIVEJSONVALUEREF_SETNATIVESTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215AFDC0)
#define UNITYENGINE_NATIVEJSONVALUEREF_ASOBJECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215AFE10)
#define UNITYENGINE_NATIVEJSONVALUEREF_ADDORSETMEMBER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215AFE60)
#define UNITYENGINE_NATIVEJSONVALUEREF_TOSTRINGINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215AFE90)

namespace UnityEngine {
namespace offsets {
struct NativeJsonValueRef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4333u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Root_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Val_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva_SetInt = 0x3F0D8D0u;
    static constexpr ::std::uintptr_t kRva_SetNativeString = 0x3F0D8E0u;
    static constexpr ::std::uintptr_t kRva_AsObject = 0x3F0D900u;
    static constexpr ::std::uintptr_t kRva_AddOrSetMember = 0x3F0D930u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0D970u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToStringInternal = 0x3F0D980u;
    static constexpr ::std::uintptr_t kRva_SetInt_Injected = 0x215AFD90u;
    static constexpr ::std::uintptr_t kRva_SetNativeString_Injected = 0x215AFDC0u;
    static constexpr ::std::uintptr_t kRva_AsObject_Injected = 0x215AFE10u;
    static constexpr ::std::uintptr_t kRva_AddOrSetMember_Injected = 0x215AFE60u;
    static constexpr ::std::uintptr_t kRva_ToStringInternal_Injected = 0x215AFE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeJsonValueRef_TypeDefinitionIndex = 4333u;
#pragma pack(push, 1)
struct NativeJsonValueRef {
    ::System::IntPtr m_Root_k_u_BackingField; // 0x0
    ::System::IntPtr m_Val_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetInt = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetInt { static constexpr ::std::uintptr_t rva = 0x3F0D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt"; using Fn = Fn_SetInt; };
    ::System::Void SetInt(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONVALUEREF_SETINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONVALUEREF_SETINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNativeString = ::System::Void (*)(void*, ::UnityEngine::NativeStringRef, const ::MethodInfo*);
    struct Hook_SetNativeString { static constexpr ::std::uintptr_t rva = 0x3F0D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNativeString"; using Fn = Fn_SetNativeString; };
    ::System::Void SetNativeString(::UnityEngine::NativeStringRef a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONVALUEREF_SETNATIVESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::NativeStringRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONVALUEREF_SETNATIVESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsObject = ::UnityEngine::NativeJsonValueRef (*)(void*, const ::MethodInfo*);
    struct Hook_AsObject { static constexpr ::std::uintptr_t rva = 0x3F0D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsObject"; using Fn = Fn_AsObject; };
    ::UnityEngine::NativeJsonValueRef AsObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONVALUEREF_ASOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeJsonValueRef (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONVALUEREF_ASOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOrSetMember = ::UnityEngine::NativeJsonValueRef (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddOrSetMember { static constexpr ::std::uintptr_t rva = 0x3F0D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOrSetMember"; using Fn = Fn_AddOrSetMember; };
    ::UnityEngine::NativeJsonValueRef AddOrSetMember(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONVALUEREF_ADDORSETMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeJsonValueRef (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONVALUEREF_ADDORSETMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0D970u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONVALUEREF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONVALUEREF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToStringInternal = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToStringInternal { static constexpr ::std::uintptr_t rva = 0x3F0D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringInternal"; using Fn = Fn_ToStringInternal; };
    ::System::String* ToStringInternal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONVALUEREF_TOSTRINGINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONVALUEREF_TOSTRINGINTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInt_Injected = ::System::Void (*)(::UnityEngine::NativeJsonValueRef*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetInt_Injected { static constexpr ::std::uintptr_t rva = 0x215AFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt_Injected"; using Fn = Fn_SetInt_Injected; };
    static ::System::Void SetInt_Injected(::UnityEngine::NativeJsonValueRef* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONVALUEREF_SETINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeJsonValueRef*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONVALUEREF_SETINT_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetNativeString_Injected = ::System::Void (*)(::UnityEngine::NativeJsonValueRef*, ::UnityEngine::NativeStringRef*, const ::MethodInfo*);
    struct Hook_SetNativeString_Injected { static constexpr ::std::uintptr_t rva = 0x215AFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNativeString_Injected"; using Fn = Fn_SetNativeString_Injected; };
    static ::System::Void SetNativeString_Injected(::UnityEngine::NativeJsonValueRef* a1, ::UnityEngine::NativeStringRef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONVALUEREF_SETNATIVESTRING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeJsonValueRef*, ::UnityEngine::NativeStringRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONVALUEREF_SETNATIVESTRING_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AsObject_Injected = ::System::Void (*)(::UnityEngine::NativeJsonValueRef*, ::UnityEngine::NativeJsonValueRef*, const ::MethodInfo*);
    struct Hook_AsObject_Injected { static constexpr ::std::uintptr_t rva = 0x215AFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsObject_Injected"; using Fn = Fn_AsObject_Injected; };
    static ::System::Void AsObject_Injected(::UnityEngine::NativeJsonValueRef* a1, ::UnityEngine::NativeJsonValueRef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONVALUEREF_ASOBJECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeJsonValueRef*, ::UnityEngine::NativeJsonValueRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONVALUEREF_ASOBJECT_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddOrSetMember_Injected = ::System::Void (*)(::UnityEngine::NativeJsonValueRef*, ::System::String*, ::UnityEngine::NativeJsonValueRef*, const ::MethodInfo*);
    struct Hook_AddOrSetMember_Injected { static constexpr ::std::uintptr_t rva = 0x215AFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOrSetMember_Injected"; using Fn = Fn_AddOrSetMember_Injected; };
    static ::System::Void AddOrSetMember_Injected(::UnityEngine::NativeJsonValueRef* a1, ::System::String* a2, ::UnityEngine::NativeJsonValueRef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONVALUEREF_ADDORSETMEMBER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeJsonValueRef*, ::System::String*, ::UnityEngine::NativeJsonValueRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONVALUEREF_ADDORSETMEMBER_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToStringInternal_Injected = ::System::String* (*)(::UnityEngine::NativeJsonValueRef*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToStringInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215AFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringInternal_Injected"; using Fn = Fn_ToStringInternal_Injected; };
    static ::System::String* ToStringInternal_Injected(::UnityEngine::NativeJsonValueRef* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONVALUEREF_TOSTRINGINTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::NativeJsonValueRef*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONVALUEREF_TOSTRINGINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeJsonValueRef) == 0x10, "NativeJsonValueRef size mismatch");
static_assert(offsetof(NativeJsonValueRef, m_Root_k_u_BackingField) == 0x0, "NativeJsonValueRef.m_Root_k_u_BackingField offset mismatch");
static_assert(offsetof(NativeJsonValueRef, m_Val_k_u_BackingField) == 0x8, "NativeJsonValueRef.m_Val_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
