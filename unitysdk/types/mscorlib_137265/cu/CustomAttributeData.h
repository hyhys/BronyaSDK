#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E25F0D0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E25F0E0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_RESOLVEARGUMENTSINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E25F160)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_RESOLVEARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E25F180)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GET_CONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E25F1F0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GET_CONSTRUCTORARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E25F200)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GET_NAMEDARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E25F270)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E25F2E0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E25F360)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTESINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E25F3E0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTES_OFFSET_3 UNITYSDK_OFFSET(0x1E25F460)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTES_OFFSET_4 UNITYSDK_OFFSET(0x1E25F4E0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GET_ATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0x1E25F560)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E25F5F0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E260490)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E261380)

namespace System::Reflection {
namespace offsets {
struct CustomAttributeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 599u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_namedArgs = 0x10u;
    static constexpr ::std::size_t kField_ctorInfo = 0x18u;
    static constexpr ::std::size_t kField_lazyData = 0x20u;
    static constexpr ::std::size_t kField_ctorArgs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E25F0D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E25F0E0u;
    static constexpr ::std::uintptr_t kRva_ResolveArgumentsInternal = 0x1E25F160u;
    static constexpr ::std::uintptr_t kRva_ResolveArguments = 0x1E25F180u;
    static constexpr ::std::uintptr_t kRva_get_Constructor = 0x1E25F1F0u;
    static constexpr int kSlot_get_Constructor = 4;
    static constexpr ::std::uintptr_t kRva_get_ConstructorArguments = 0x1E25F200u;
    static constexpr int kSlot_get_ConstructorArguments = 5;
    static constexpr ::std::uintptr_t kRva_get_NamedArguments = 0x1E25F270u;
    static constexpr int kSlot_get_NamedArguments = 6;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E25F2E0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E25F360u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributesInternal = 0x1E25F3E0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_3 = 0x1E25F460u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_4 = 0x1E25F4E0u;
    static constexpr ::std::uintptr_t kRva_get_AttributeType = 0x1E25F560u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E25F5F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E260490u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E261380u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomAttributeData_TypeDefinitionIndex = 599u;
#pragma pack(push, 1)
class CustomAttributeData : public ::Il2CppObject {
public:
    using LazyCAttrData = ::System::Reflection::CustomAttributeData__LazyCAttrData;
    ::Il2CppObject* namedArgs; // 0x10
    ::System::Reflection::ConstructorInfo* ctorInfo; // 0x18
    ::System::Reflection::CustomAttributeData__LazyCAttrData* lazyData; // 0x20
    ::Il2CppObject* ctorArgs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E25F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, ::System::Reflection::Assembly*, ::System::IntPtr, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E25F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Reflection::ConstructorInfo* a1, ::System::Reflection::Assembly* a2, ::System::IntPtr a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, ::System::Reflection::Assembly*, ::System::IntPtr, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ResolveArgumentsInternal = ::System::Void (*)(::System::Reflection::ConstructorInfo*, ::System::Reflection::Assembly*, ::System::IntPtr, ::System::UInt32, ::Il2CppArray<::Il2CppObject*>**, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_ResolveArgumentsInternal { static constexpr ::std::uintptr_t rva = 0x1E25F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveArgumentsInternal"; using Fn = Fn_ResolveArgumentsInternal; };
    static ::System::Void ResolveArgumentsInternal(::System::Reflection::ConstructorInfo* a1, ::System::Reflection::Assembly* a2, ::System::IntPtr a3, ::System::UInt32 a4, ::Il2CppArray<::Il2CppObject*>** a5, ::Il2CppArray<::Il2CppObject*>** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_RESOLVEARGUMENTSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::ConstructorInfo*, ::System::Reflection::Assembly*, ::System::IntPtr, ::System::UInt32, ::Il2CppArray<::Il2CppObject*>**, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_RESOLVEARGUMENTSINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ResolveArguments = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResolveArguments { static constexpr ::std::uintptr_t rva = 0x1E25F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveArguments"; using Fn = Fn_ResolveArguments; };
    ::System::Void ResolveArguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_RESOLVEARGUMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_RESOLVEARGUMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Constructor = ::System::Reflection::ConstructorInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Constructor { static constexpr ::std::uintptr_t rva = 0x1E25F1F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Constructor"; using Fn = Fn_get_Constructor; };
    ::System::Reflection::ConstructorInfo* get_Constructor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GET_CONSTRUCTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GET_CONSTRUCTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::ConstructorInfo* CallVirtual_get_Constructor() {
        return ::unitysdk::invoke_virtual<::System::Reflection::ConstructorInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ConstructorArguments = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstructorArguments { static constexpr ::std::uintptr_t rva = 0x1E25F200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ConstructorArguments"; using Fn = Fn_get_ConstructorArguments; };
    ::Il2CppObject* get_ConstructorArguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GET_CONSTRUCTORARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GET_CONSTRUCTORARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ConstructorArguments() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NamedArguments = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NamedArguments { static constexpr ::std::uintptr_t rva = 0x1E25F270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_NamedArguments"; using Fn = Fn_get_NamedArguments; };
    ::Il2CppObject* get_NamedArguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GET_NAMEDARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GET_NAMEDARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_NamedArguments() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetCustomAttributes = ::Il2CppObject* (*)(::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E25F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    static ::Il2CppObject* GetCustomAttributes(::System::Reflection::Assembly* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppObject* (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E25F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    static ::Il2CppObject* GetCustomAttributes_2(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCustomAttributesInternal = ::Il2CppObject* (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetCustomAttributesInternal { static constexpr ::std::uintptr_t rva = 0x1E25F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributesInternal"; using Fn = Fn_GetCustomAttributesInternal; };
    static ::Il2CppObject* GetCustomAttributesInternal(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTESINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTESINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCustomAttributes_3 = ::Il2CppObject* (*)(::System::Reflection::Module*, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_3 { static constexpr ::std::uintptr_t rva = 0x1E25F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_3; };
    static ::Il2CppObject* GetCustomAttributes_3(::System::Reflection::Module* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTES_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::Module*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTES_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCustomAttributes_4 = ::Il2CppObject* (*)(::System::Reflection::ParameterInfo*, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_4 { static constexpr ::std::uintptr_t rva = 0x1E25F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_4; };
    static ::Il2CppObject* GetCustomAttributes_4(::System::Reflection::ParameterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTES_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::ParameterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETCUSTOMATTRIBUTES_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AttributeType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeType { static constexpr ::std::uintptr_t rva = 0x1E25F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeType"; using Fn = Fn_get_AttributeType; };
    ::System::Type* get_AttributeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GET_ATTRIBUTETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GET_ATTRIBUTETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E25F5F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E260490u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E261380u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEDATA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomAttributeData) == 0x30, "CustomAttributeData size mismatch");
static_assert(offsetof(CustomAttributeData, namedArgs) == 0x10, "CustomAttributeData.namedArgs offset mismatch");
static_assert(offsetof(CustomAttributeData, ctorInfo) == 0x18, "CustomAttributeData.ctorInfo offset mismatch");
static_assert(offsetof(CustomAttributeData, lazyData) == 0x20, "CustomAttributeData.lazyData offset mismatch");
static_assert(offsetof(CustomAttributeData, ctorArgs) == 0x28, "CustomAttributeData.ctorArgs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
