#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_ATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E073FC0)
#define SYSTEM_ATTRIBUTE_INTERNALGETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E071A60)
#define SYSTEM_ATTRIBUTE_INTERNALGETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E071AB0)
#define SYSTEM_ATTRIBUTE_INTERNALPARAMGETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E071B00)
#define SYSTEM_ATTRIBUTE_INTERNALISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E0724E0)
#define SYSTEM_ATTRIBUTE_INTERNALISDEFINED_OFFSET_2 UNITYSDK_OFFSET(0x1E0724F0)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E072500)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E072510)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_3 UNITYSDK_OFFSET(0x1E072880)
#define SYSTEM_ATTRIBUTE_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E072B50)
#define SYSTEM_ATTRIBUTE_ISDEFINED_OFFSET_2 UNITYSDK_OFFSET(0x1E072B60)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E072E60)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET_2 UNITYSDK_OFFSET(0x1E072ED0)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_4 UNITYSDK_OFFSET(0x1E072F30)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_5 UNITYSDK_OFFSET(0x1E073340)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET_3 UNITYSDK_OFFSET(0x1E073660)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_6 UNITYSDK_OFFSET(0x1E0736C0)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_7 UNITYSDK_OFFSET(0x1E073840)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_8 UNITYSDK_OFFSET(0x1E073AD0)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_9 UNITYSDK_OFFSET(0x1E073AE0)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_10 UNITYSDK_OFFSET(0x1E073D40)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_11 UNITYSDK_OFFSET(0x1E073D50)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET_4 UNITYSDK_OFFSET(0x1E073EA0)
#define SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET_5 UNITYSDK_OFFSET(0x1E073F30)
#define SYSTEM_ATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E073FD0)
#define SYSTEM_ATTRIBUTE_AREFIELDVALUESEQUAL_OFFSET UNITYSDK_OFFSET(0x1E074280)
#define SYSTEM_ATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E074820)
#define SYSTEM_ATTRIBUTE_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0x1E074B50)
#define SYSTEM_ATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E074B60)

namespace System {
namespace offsets {
struct Attribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 200u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E073FC0u;
    static constexpr ::std::uintptr_t kRva_InternalGetCustomAttributes = 0x1E071A60u;
    static constexpr ::std::uintptr_t kRva_InternalGetCustomAttributes_2 = 0x1E071AB0u;
    static constexpr ::std::uintptr_t kRva_InternalParamGetCustomAttributes = 0x1E071B00u;
    static constexpr ::std::uintptr_t kRva_InternalIsDefined = 0x1E0724E0u;
    static constexpr ::std::uintptr_t kRva_InternalIsDefined_2 = 0x1E0724F0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E072500u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E072510u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_3 = 0x1E072880u;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E072B50u;
    static constexpr ::std::uintptr_t kRva_IsDefined_2 = 0x1E072B60u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttribute = 0x1E072E60u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttribute_2 = 0x1E072ED0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_4 = 0x1E072F30u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_5 = 0x1E073340u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttribute_3 = 0x1E073660u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_6 = 0x1E0736C0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_7 = 0x1E073840u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_8 = 0x1E073AD0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_9 = 0x1E073AE0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_10 = 0x1E073D40u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_11 = 0x1E073D50u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttribute_4 = 0x1E073EA0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttribute_5 = 0x1E073F30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E073FD0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_AreFieldValuesEqual = 0x1E074280u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E074820u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_get_TypeId = 0x1E074B50u;
    static constexpr int kSlot_get_TypeId = 4;
    static constexpr ::std::uintptr_t kRva_IsDefaultAttribute = 0x1E074B60u;
    static constexpr int kSlot_IsDefaultAttribute = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Attribute_TypeDefinitionIndex = 200u;
#pragma pack(push, 1)
class Attribute : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E073FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalGetCustomAttributes = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::PropertyInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalGetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E071A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetCustomAttributes"; using Fn = Fn_InternalGetCustomAttributes; };
    static ::Il2CppArray<::System::Attribute*>* InternalGetCustomAttributes(::System::Reflection::PropertyInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_INTERNALGETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::PropertyInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_INTERNALGETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalGetCustomAttributes_2 = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::EventInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalGetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E071AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetCustomAttributes"; using Fn = Fn_InternalGetCustomAttributes_2; };
    static ::Il2CppArray<::System::Attribute*>* InternalGetCustomAttributes_2(::System::Reflection::EventInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_INTERNALGETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::EventInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_INTERNALGETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalParamGetCustomAttributes = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::ParameterInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalParamGetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E071B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalParamGetCustomAttributes"; using Fn = Fn_InternalParamGetCustomAttributes; };
    static ::Il2CppArray<::System::Attribute*>* InternalParamGetCustomAttributes(::System::Reflection::ParameterInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_INTERNALPARAMGETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::ParameterInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_INTERNALPARAMGETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalIsDefined = ::System::Boolean (*)(::System::Reflection::PropertyInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalIsDefined { static constexpr ::std::uintptr_t rva = 0x1E0724E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalIsDefined"; using Fn = Fn_InternalIsDefined; };
    static ::System::Boolean InternalIsDefined(::System::Reflection::PropertyInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_INTERNALISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::PropertyInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_INTERNALISDEFINED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalIsDefined_2 = ::System::Boolean (*)(::System::Reflection::EventInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalIsDefined_2 { static constexpr ::std::uintptr_t rva = 0x1E0724F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalIsDefined"; using Fn = Fn_InternalIsDefined_2; };
    static ::System::Boolean InternalIsDefined_2(::System::Reflection::EventInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_INTERNALISDEFINED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::EventInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_INTERNALISDEFINED_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E072500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    static ::Il2CppArray<::System::Attribute*>* GetCustomAttributes(::System::Reflection::MemberInfo* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::MemberInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E072510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    static ::Il2CppArray<::System::Attribute*>* GetCustomAttributes_2(::System::Reflection::MemberInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::MemberInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCustomAttributes_3 = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::MemberInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_3 { static constexpr ::std::uintptr_t rva = 0x1E072880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_3; };
    static ::Il2CppArray<::System::Attribute*>* GetCustomAttributes_3(::System::Reflection::MemberInfo* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::MemberInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsDefined = ::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E072B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    static ::System::Boolean IsDefined(::System::Reflection::MemberInfo* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_ISDEFINED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsDefined_2 = ::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined_2 { static constexpr ::std::uintptr_t rva = 0x1E072B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined_2; };
    static ::System::Boolean IsDefined_2(::System::Reflection::MemberInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_ISDEFINED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MemberInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_ISDEFINED_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCustomAttribute = ::System::Attribute* (*)(::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetCustomAttribute { static constexpr ::std::uintptr_t rva = 0x1E072E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttribute"; using Fn = Fn_GetCustomAttribute; };
    static ::System::Attribute* GetCustomAttribute(::System::Reflection::MemberInfo* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Attribute* (*)(::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomAttribute_2 = ::System::Attribute* (*)(::System::Reflection::MemberInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttribute_2 { static constexpr ::std::uintptr_t rva = 0x1E072ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttribute"; using Fn = Fn_GetCustomAttribute_2; };
    static ::System::Attribute* GetCustomAttribute_2(::System::Reflection::MemberInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Attribute* (*)(::System::Reflection::MemberInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCustomAttributes_4 = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::ParameterInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_4 { static constexpr ::std::uintptr_t rva = 0x1E072F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_4; };
    static ::Il2CppArray<::System::Attribute*>* GetCustomAttributes_4(::System::Reflection::ParameterInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::ParameterInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCustomAttributes_5 = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::ParameterInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_5 { static constexpr ::std::uintptr_t rva = 0x1E073340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_5; };
    static ::Il2CppArray<::System::Attribute*>* GetCustomAttributes_5(::System::Reflection::ParameterInfo* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::ParameterInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomAttribute_3 = ::System::Attribute* (*)(::System::Reflection::ParameterInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttribute_3 { static constexpr ::std::uintptr_t rva = 0x1E073660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttribute"; using Fn = Fn_GetCustomAttribute_3; };
    static ::System::Attribute* GetCustomAttribute_3(::System::Reflection::ParameterInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Attribute* (*)(::System::Reflection::ParameterInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCustomAttributes_6 = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::Module*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_6 { static constexpr ::std::uintptr_t rva = 0x1E0736C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_6; };
    static ::Il2CppArray<::System::Attribute*>* GetCustomAttributes_6(::System::Reflection::Module* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::Module*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomAttributes_7 = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::Module*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_7 { static constexpr ::std::uintptr_t rva = 0x1E073840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_7; };
    static ::Il2CppArray<::System::Attribute*>* GetCustomAttributes_7(::System::Reflection::Module* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::Module*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_7);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCustomAttributes_8 = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::Assembly*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_8 { static constexpr ::std::uintptr_t rva = 0x1E073AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_8; };
    static ::Il2CppArray<::System::Attribute*>* GetCustomAttributes_8(::System::Reflection::Assembly* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::Assembly*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_8);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomAttributes_9 = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::Assembly*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_9 { static constexpr ::std::uintptr_t rva = 0x1E073AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_9; };
    static ::Il2CppArray<::System::Attribute*>* GetCustomAttributes_9(::System::Reflection::Assembly* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::Assembly*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_9);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCustomAttributes_10 = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_10 { static constexpr ::std::uintptr_t rva = 0x1E073D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_10; };
    static ::Il2CppArray<::System::Attribute*>* GetCustomAttributes_10(::System::Reflection::Assembly* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_10);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCustomAttributes_11 = ::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::Assembly*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_11 { static constexpr ::std::uintptr_t rva = 0x1E073D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_11; };
    static ::Il2CppArray<::System::Attribute*>* GetCustomAttributes_11(::System::Reflection::Assembly* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Attribute*>* (*)(::System::Reflection::Assembly*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTES_OFFSET_11);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomAttribute_4 = ::System::Attribute* (*)(::System::Reflection::Assembly*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetCustomAttribute_4 { static constexpr ::std::uintptr_t rva = 0x1E073EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttribute"; using Fn = Fn_GetCustomAttribute_4; };
    static ::System::Attribute* GetCustomAttribute_4(::System::Reflection::Assembly* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Attribute* (*)(::System::Reflection::Assembly*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomAttribute_5 = ::System::Attribute* (*)(::System::Reflection::Assembly*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttribute_5 { static constexpr ::std::uintptr_t rva = 0x1E073F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttribute"; using Fn = Fn_GetCustomAttribute_5; };
    static ::System::Attribute* GetCustomAttribute_5(::System::Reflection::Assembly* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Attribute* (*)(::System::Reflection::Assembly*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E073FD0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_AreFieldValuesEqual = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AreFieldValuesEqual { static constexpr ::std::uintptr_t rva = 0x1E074280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreFieldValuesEqual"; using Fn = Fn_AreFieldValuesEqual; };
    static ::System::Boolean AreFieldValuesEqual(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_AREFIELDVALUESEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_AREFIELDVALUESEQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E074820u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_get_TypeId = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeId { static constexpr ::std::uintptr_t rva = 0x1E074B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TypeId"; using Fn = Fn_get_TypeId; };
    ::Il2CppObject* get_TypeId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_GET_TYPEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_GET_TYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TypeId() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsDefaultAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDefaultAttribute { static constexpr ::std::uintptr_t rva = 0x1E074B60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsDefaultAttribute"; using Fn = Fn_IsDefaultAttribute; };
    ::System::Boolean IsDefaultAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefaultAttribute() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Attribute) == 0x10, "Attribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
