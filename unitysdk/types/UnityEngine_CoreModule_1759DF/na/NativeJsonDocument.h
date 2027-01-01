#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NATIVEJSONDOCUMENT_CREATE_OFFSET UNITYSDK_OFFSET(0x215AFC50)
#define UNITYENGINE_NATIVEJSONDOCUMENT_ADDVALUE_OFFSET UNITYSDK_OFFSET(0x3F0D830)
#define UNITYENGINE_NATIVEJSONDOCUMENT_TONATIVESTRING_OFFSET UNITYSDK_OFFSET(0x3F0D870)
#define UNITYENGINE_NATIVEJSONDOCUMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0D8A0)
#define UNITYENGINE_NATIVEJSONDOCUMENT_TOSTRINGINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0D8B0)
#define UNITYENGINE_NATIVEJSONDOCUMENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3F0D8C0)
#define UNITYENGINE_NATIVEJSONDOCUMENT_DISPOSEINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0D8C0)
#define UNITYENGINE_NATIVEJSONDOCUMENT_CREATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215AFC80)
#define UNITYENGINE_NATIVEJSONDOCUMENT_ADDVALUE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215AFCD0)
#define UNITYENGINE_NATIVEJSONDOCUMENT_TONATIVESTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215AFD10)
#define UNITYENGINE_NATIVEJSONDOCUMENT_TOSTRINGINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215AFD40)
#define UNITYENGINE_NATIVEJSONDOCUMENT_DISPOSEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215AFD70)

namespace UnityEngine {
namespace offsets {
struct NativeJsonDocument_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4334u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Doc_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x215AFC50u;
    static constexpr ::std::uintptr_t kRva_AddValue = 0x3F0D830u;
    static constexpr ::std::uintptr_t kRva_ToNativeString = 0x3F0D870u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0D8A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToStringInternal = 0x3F0D8B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3F0D8C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DisposeInternal = 0x3F0D8C0u;
    static constexpr ::std::uintptr_t kRva_Create_Injected = 0x215AFC80u;
    static constexpr ::std::uintptr_t kRva_AddValue_Injected = 0x215AFCD0u;
    static constexpr ::std::uintptr_t kRva_ToNativeString_Injected = 0x215AFD10u;
    static constexpr ::std::uintptr_t kRva_ToStringInternal_Injected = 0x215AFD40u;
    static constexpr ::std::uintptr_t kRva_DisposeInternal_Injected = 0x215AFD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeJsonDocument_TypeDefinitionIndex = 4334u;
#pragma pack(push, 1)
struct NativeJsonDocument {
    ::System::IntPtr m_Doc_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::UnityEngine::NativeJsonDocument (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x215AFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::NativeJsonDocument Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONDOCUMENT_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeJsonDocument (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONDOCUMENT_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    struct Hook_AddValue { static constexpr ::std::uintptr_t rva = 0x3F0D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue"; };
    template <typename _SdkRet = ::UnityEngine::NativeJsonValueRef>
    _SdkRet AddValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONDOCUMENT_ADDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONDOCUMENT_ADDVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_ToNativeString { static constexpr ::std::uintptr_t rva = 0x3F0D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToNativeString"; };
    template <typename _SdkRet = ::UnityEngine::NativeString>
    _SdkRet ToNativeString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONDOCUMENT_TONATIVESTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONDOCUMENT_TONATIVESTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0D8A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONDOCUMENT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONDOCUMENT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToStringInternal = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToStringInternal { static constexpr ::std::uintptr_t rva = 0x3F0D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringInternal"; using Fn = Fn_ToStringInternal; };
    ::System::String* ToStringInternal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONDOCUMENT_TOSTRINGINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONDOCUMENT_TOSTRINGINTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3F0D8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONDOCUMENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONDOCUMENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DisposeInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeInternal { static constexpr ::std::uintptr_t rva = 0x3F0D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeInternal"; using Fn = Fn_DisposeInternal; };
    ::System::Void DisposeInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONDOCUMENT_DISPOSEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONDOCUMENT_DISPOSEINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create_Injected = ::System::Void (*)(::UnityEngine::NativeJsonDocument*, const ::MethodInfo*);
    struct Hook_Create_Injected { static constexpr ::std::uintptr_t rva = 0x215AFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create_Injected"; using Fn = Fn_Create_Injected; };
    static ::System::Void Create_Injected(::UnityEngine::NativeJsonDocument* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONDOCUMENT_CREATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeJsonDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONDOCUMENT_CREATE_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddValue_Injected = ::System::Void (*)(::UnityEngine::NativeJsonDocument*, ::System::String*, ::UnityEngine::NativeJsonValueRef*, const ::MethodInfo*);
    struct Hook_AddValue_Injected { static constexpr ::std::uintptr_t rva = 0x215AFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValue_Injected"; using Fn = Fn_AddValue_Injected; };
    static ::System::Void AddValue_Injected(::UnityEngine::NativeJsonDocument* a1, ::System::String* a2, ::UnityEngine::NativeJsonValueRef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONDOCUMENT_ADDVALUE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeJsonDocument*, ::System::String*, ::UnityEngine::NativeJsonValueRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONDOCUMENT_ADDVALUE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToNativeString_Injected = ::System::Void (*)(::UnityEngine::NativeJsonDocument*, ::System::Boolean, ::UnityEngine::NativeString*, const ::MethodInfo*);
    struct Hook_ToNativeString_Injected { static constexpr ::std::uintptr_t rva = 0x215AFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToNativeString_Injected"; using Fn = Fn_ToNativeString_Injected; };
    static ::System::Void ToNativeString_Injected(::UnityEngine::NativeJsonDocument* a1, ::System::Boolean a2, ::UnityEngine::NativeString* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONDOCUMENT_TONATIVESTRING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeJsonDocument*, ::System::Boolean, ::UnityEngine::NativeString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONDOCUMENT_TONATIVESTRING_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToStringInternal_Injected = ::System::String* (*)(::UnityEngine::NativeJsonDocument*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToStringInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215AFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringInternal_Injected"; using Fn = Fn_ToStringInternal_Injected; };
    static ::System::String* ToStringInternal_Injected(::UnityEngine::NativeJsonDocument* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONDOCUMENT_TOSTRINGINTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::NativeJsonDocument*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONDOCUMENT_TOSTRINGINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DisposeInternal_Injected = ::System::Void (*)(::UnityEngine::NativeJsonDocument*, const ::MethodInfo*);
    struct Hook_DisposeInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215AFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeInternal_Injected"; using Fn = Fn_DisposeInternal_Injected; };
    static ::System::Void DisposeInternal_Injected(::UnityEngine::NativeJsonDocument* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVEJSONDOCUMENT_DISPOSEINTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeJsonDocument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVEJSONDOCUMENT_DISPOSEINTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeJsonDocument) == 0x8, "NativeJsonDocument size mismatch");
static_assert(offsetof(NativeJsonDocument, m_Doc_k_u_BackingField) == 0x0, "NativeJsonDocument.m_Doc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
