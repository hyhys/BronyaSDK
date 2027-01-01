#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ANDROIDREFLECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x2155B450)
#define UNITYENGINE_ANDROIDREFLECTION_ISPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x2155A530)
#define UNITYENGINE_ANDROIDREFLECTION_ISASSIGNABLEFROM_OFFSET UNITYSDK_OFFSET(0x2155A5C0)
#define UNITYENGINE_ANDROIDREFLECTION_GETSTATICMETHODID_OFFSET UNITYSDK_OFFSET(0x2155A660)
#define UNITYENGINE_ANDROIDREFLECTION_GETMETHODID_OFFSET UNITYSDK_OFFSET(0x2155A7B0)
#define UNITYENGINE_ANDROIDREFLECTION_GETCONSTRUCTORMEMBER_OFFSET UNITYSDK_OFFSET(0x2155A900)
#define UNITYENGINE_ANDROIDREFLECTION_GETMETHODMEMBER_OFFSET UNITYSDK_OFFSET(0x2155AB30)
#define UNITYENGINE_ANDROIDREFLECTION_GETFIELDMEMBER_OFFSET UNITYSDK_OFFSET(0x2155AE30)
#define UNITYENGINE_ANDROIDREFLECTION_GETFIELDCLASS_OFFSET UNITYSDK_OFFSET(0x2155B130)
#define UNITYENGINE_ANDROIDREFLECTION_GETFIELDSIGNATURE_OFFSET UNITYSDK_OFFSET(0x2155B200)
#define UNITYENGINE_ANDROIDREFLECTION_NEWPROXYINSTANCE_OFFSET UNITYSDK_OFFSET(0x2155B320)
#define UNITYENGINE_ANDROIDREFLECTION_SETNATIVEEXCEPTIONONPROXY_OFFSET UNITYSDK_OFFSET(0x215599B0)

namespace UnityEngine {
namespace offsets {
struct AndroidReflection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5702u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_ReflectionHelperClass = 0x310u;
    static constexpr ::std::uint32_t kStatic_s_ReflectionHelperGetFieldSignature = 0x220u;
    static constexpr ::std::uint32_t kStatic_s_ReflectionHelperNewProxyInstance = 0x228u;
    static constexpr ::std::uint32_t kStatic_s_ReflectionHelperSetNativeExceptionOnProxy = 0x230u;
    static constexpr ::std::uint32_t kStatic_s_ReflectionHelperGetConstructorID = 0x238u;
    static constexpr ::std::uint32_t kStatic_s_ReflectionHelperGetMethodID = 0x240u;
    static constexpr ::std::uint32_t kStatic_s_ReflectionHelperGetFieldID = 0x248u;
    static constexpr ::std::uint32_t kStatic_s_FieldGetDeclaringClass = 0x250u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2155B450u;
    static constexpr ::std::uintptr_t kRva_IsPrimitive = 0x2155A530u;
    static constexpr ::std::uintptr_t kRva_IsAssignableFrom = 0x2155A5C0u;
    static constexpr ::std::uintptr_t kRva_GetStaticMethodID = 0x2155A660u;
    static constexpr ::std::uintptr_t kRva_GetMethodID = 0x2155A7B0u;
    static constexpr ::std::uintptr_t kRva_GetConstructorMember = 0x2155A900u;
    static constexpr ::std::uintptr_t kRva_GetMethodMember = 0x2155AB30u;
    static constexpr ::std::uintptr_t kRva_GetFieldMember = 0x2155AE30u;
    static constexpr ::std::uintptr_t kRva_GetFieldClass = 0x2155B130u;
    static constexpr ::std::uintptr_t kRva_GetFieldSignature = 0x2155B200u;
    static constexpr ::std::uintptr_t kRva_NewProxyInstance = 0x2155B320u;
    static constexpr ::std::uintptr_t kRva_SetNativeExceptionOnProxy = 0x215599B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidReflection_TypeDefinitionIndex = 5702u;
#pragma pack(push, 1)
class AndroidReflection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::GlobalJavaObjectRef** StaticGet_s_ReflectionHelperClass() noexcept {
        return reinterpret_cast<::UnityEngine::GlobalJavaObjectRef**>(::Il2CppClass::GetStaticFieldFromIndex(AndroidReflection_TypeDefinitionIndex, 0x310u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_s_ReflectionHelperGetFieldSignature() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(AndroidReflection_TypeDefinitionIndex, 0x220u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_s_ReflectionHelperNewProxyInstance() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(AndroidReflection_TypeDefinitionIndex, 0x228u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_s_ReflectionHelperSetNativeExceptionOnProxy() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(AndroidReflection_TypeDefinitionIndex, 0x230u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_s_ReflectionHelperGetConstructorID() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(AndroidReflection_TypeDefinitionIndex, 0x238u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_s_ReflectionHelperGetMethodID() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(AndroidReflection_TypeDefinitionIndex, 0x240u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_s_ReflectionHelperGetFieldID() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(AndroidReflection_TypeDefinitionIndex, 0x248u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_s_FieldGetDeclaringClass() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(AndroidReflection_TypeDefinitionIndex, 0x250u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2155B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDREFLECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDREFLECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsPrimitive = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsPrimitive { static constexpr ::std::uintptr_t rva = 0x2155A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrimitive"; using Fn = Fn_IsPrimitive; };
    static ::System::Boolean IsPrimitive(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDREFLECTION_ISPRIMITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDREFLECTION_ISPRIMITIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAssignableFrom = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsAssignableFrom { static constexpr ::std::uintptr_t rva = 0x2155A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAssignableFrom"; using Fn = Fn_IsAssignableFrom; };
    static ::System::Boolean IsAssignableFrom(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDREFLECTION_ISASSIGNABLEFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDREFLECTION_ISASSIGNABLEFROM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStaticMethodID = ::System::IntPtr (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetStaticMethodID { static constexpr ::std::uintptr_t rva = 0x2155A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticMethodID"; using Fn = Fn_GetStaticMethodID; };
    static ::System::IntPtr GetStaticMethodID(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDREFLECTION_GETSTATICMETHODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDREFLECTION_GETSTATICMETHODID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMethodID = ::System::IntPtr (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMethodID { static constexpr ::std::uintptr_t rva = 0x2155A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodID"; using Fn = Fn_GetMethodID; };
    static ::System::IntPtr GetMethodID(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDREFLECTION_GETMETHODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDREFLECTION_GETMETHODID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetConstructorMember = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_GetConstructorMember { static constexpr ::std::uintptr_t rva = 0x2155A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstructorMember"; using Fn = Fn_GetConstructorMember; };
    static ::System::IntPtr GetConstructorMember(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDREFLECTION_GETCONSTRUCTORMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDREFLECTION_GETCONSTRUCTORMEMBER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMethodMember = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMethodMember { static constexpr ::std::uintptr_t rva = 0x2155AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodMember"; using Fn = Fn_GetMethodMember; };
    static ::System::IntPtr GetMethodMember(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDREFLECTION_GETMETHODMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDREFLECTION_GETMETHODMEMBER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFieldMember = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFieldMember { static constexpr ::std::uintptr_t rva = 0x2155AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldMember"; using Fn = Fn_GetFieldMember; };
    static ::System::IntPtr GetFieldMember(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDREFLECTION_GETFIELDMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDREFLECTION_GETFIELDMEMBER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFieldClass = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetFieldClass { static constexpr ::std::uintptr_t rva = 0x2155B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldClass"; using Fn = Fn_GetFieldClass; };
    static ::System::IntPtr GetFieldClass(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDREFLECTION_GETFIELDCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDREFLECTION_GETFIELDCLASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFieldSignature = ::System::String* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetFieldSignature { static constexpr ::std::uintptr_t rva = 0x2155B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldSignature"; using Fn = Fn_GetFieldSignature; };
    static ::System::String* GetFieldSignature(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDREFLECTION_GETFIELDSIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDREFLECTION_GETFIELDSIGNATURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NewProxyInstance = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_NewProxyInstance { static constexpr ::std::uintptr_t rva = 0x2155B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewProxyInstance"; using Fn = Fn_NewProxyInstance; };
    static ::System::IntPtr NewProxyInstance(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDREFLECTION_NEWPROXYINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDREFLECTION_NEWPROXYINSTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetNativeExceptionOnProxy = ::System::Void (*)(::System::IntPtr, ::System::Exception*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNativeExceptionOnProxy { static constexpr ::std::uintptr_t rva = 0x215599B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNativeExceptionOnProxy"; using Fn = Fn_SetNativeExceptionOnProxy; };
    static ::System::Void SetNativeExceptionOnProxy(::System::IntPtr a1, ::System::Exception* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDREFLECTION_SETNATIVEEXCEPTIONONPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Exception*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDREFLECTION_SETNATIVEEXCEPTIONONPROXY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidReflection) == 0x10, "AndroidReflection size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
