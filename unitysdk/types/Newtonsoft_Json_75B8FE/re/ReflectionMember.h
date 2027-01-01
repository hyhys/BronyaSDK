#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3D89F0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1E3D89A0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_SET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1E3D89B0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_GET_GETTER_OFFSET UNITYSDK_OFFSET(0x1E3D89C0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_SET_GETTER_OFFSET UNITYSDK_OFFSET(0x1E3D89D0)
#define NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_SET_SETTER_OFFSET UNITYSDK_OFFSET(0x1E3D89E0)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct ReflectionMember_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9782u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MemberType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Setter_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Getter_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3D89F0u;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0x1E3D89A0u;
    static constexpr ::std::uintptr_t kRva_set_MemberType = 0x1E3D89B0u;
    static constexpr ::std::uintptr_t kRva_get_Getter = 0x1E3D89C0u;
    static constexpr ::std::uintptr_t kRva_set_Getter = 0x1E3D89D0u;
    static constexpr ::std::uintptr_t kRva_set_Setter = 0x1E3D89E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionMember_TypeDefinitionIndex = 9782u;
#pragma pack(push, 1)
class ReflectionMember : public ::Il2CppObject {
public:
    ::System::Type* m_MemberType_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Setter_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Getter_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3D89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0x1E3D89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::System::Type* get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_GET_MEMBERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MemberType = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_MemberType { static constexpr ::std::uintptr_t rva = 0x1E3D89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MemberType"; using Fn = Fn_set_MemberType; };
    ::System::Void set_MemberType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_SET_MEMBERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_SET_MEMBERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Getter = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Getter { static constexpr ::std::uintptr_t rva = 0x1E3D89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Getter"; using Fn = Fn_get_Getter; };
    ::Il2CppObject* get_Getter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_GET_GETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_GET_GETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Getter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Getter { static constexpr ::std::uintptr_t rva = 0x1E3D89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Getter"; using Fn = Fn_set_Getter; };
    ::System::Void set_Getter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_SET_GETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_SET_GETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Setter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Setter { static constexpr ::std::uintptr_t rva = 0x1E3D89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Setter"; using Fn = Fn_set_Setter; };
    ::System::Void set_Setter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_SET_SETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_REFLECTIONMEMBER_SET_SETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionMember) == 0x28, "ReflectionMember size mismatch");
static_assert(offsetof(ReflectionMember, m_MemberType_k_u_BackingField) == 0x10, "ReflectionMember.m_MemberType_k_u_BackingField offset mismatch");
static_assert(offsetof(ReflectionMember, m_Setter_k_u_BackingField) == 0x18, "ReflectionMember.m_Setter_k_u_BackingField offset mismatch");
static_assert(offsetof(ReflectionMember, m_Getter_k_u_BackingField) == 0x20, "ReflectionMember.m_Getter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
