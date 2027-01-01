#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E261AC0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTE_OFFSET_2 UNITYSDK_OFFSET(0x1E261B50)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTE_OFFSET_5 UNITYSDK_OFFSET(0x1E261BC0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTE_OFFSET_6 UNITYSDK_OFFSET(0x1E261C20)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E261C80)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E261C90)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTES_OFFSET_5 UNITYSDK_OFFSET(0x1E261CA0)

namespace System::Reflection {
namespace offsets {
struct CustomAttributeExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 537u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetCustomAttribute = 0x1E261AC0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttribute_2 = 0x1E261B50u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttribute_5 = 0x1E261BC0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttribute_6 = 0x1E261C20u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E261C80u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E261C90u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_5 = 0x1E261CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomAttributeExtensions_TypeDefinitionIndex = 537u;
#pragma pack(push, 1)
class CustomAttributeExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetCustomAttribute = ::System::Attribute* (*)(::System::Reflection::Assembly*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetCustomAttribute { static constexpr ::std::uintptr_t rva = 0x1E261AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttribute"; using Fn = Fn_GetCustomAttribute; };
    static ::System::Attribute* GetCustomAttribute(::System::Reflection::Assembly* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Attribute* (*)(::System::Reflection::Assembly*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomAttribute_2 = ::System::Attribute* (*)(::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetCustomAttribute_2 { static constexpr ::std::uintptr_t rva = 0x1E261B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttribute"; using Fn = Fn_GetCustomAttribute_2; };
    static ::System::Attribute* GetCustomAttribute_2(::System::Reflection::MemberInfo* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Attribute* (*)(::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomAttribute_5 = ::System::Attribute* (*)(::System::Reflection::MemberInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttribute_5 { static constexpr ::std::uintptr_t rva = 0x1E261BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttribute"; using Fn = Fn_GetCustomAttribute_5; };
    static ::System::Attribute* GetCustomAttribute_5(::System::Reflection::MemberInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Attribute* (*)(::System::Reflection::MemberInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTE_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCustomAttribute_6 = ::System::Attribute* (*)(::System::Reflection::ParameterInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttribute_6 { static constexpr ::std::uintptr_t rva = 0x1E261C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttribute"; using Fn = Fn_GetCustomAttribute_6; };
    static ::System::Attribute* GetCustomAttribute_6(::System::Reflection::ParameterInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTE_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Attribute* (*)(::System::Reflection::ParameterInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTE_OFFSET_6);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCustomAttributes = ::Il2CppObject* (*)(::System::Reflection::Assembly*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E261C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    static ::Il2CppObject* GetCustomAttributes(::System::Reflection::Assembly* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::Assembly*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppObject* (*)(::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E261C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    static ::Il2CppObject* GetCustomAttributes_2(::System::Reflection::MemberInfo* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MemberInfo*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomAttributes_5 = ::Il2CppObject* (*)(::System::Reflection::MemberInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_5 { static constexpr ::std::uintptr_t rva = 0x1E261CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_5; };
    static ::Il2CppObject* GetCustomAttributes_5(::System::Reflection::MemberInfo* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTES_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MemberInfo*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_CUSTOMATTRIBUTEEXTENSIONS_GETCUSTOMATTRIBUTES_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomAttributeExtensions) == 0x10, "CustomAttributeExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
