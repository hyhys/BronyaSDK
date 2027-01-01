#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBERANDCONSTRUCTORPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB4DF50)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBERANDCONSTRUCTORPARAMETER_GET_MEMBERINFO_OFFSET UNITYSDK_OFFSET(0x1DB502B0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBERANDCONSTRUCTORPARAMETER_GET_CONSTRUCTORPARAMETER_OFFSET UNITYSDK_OFFSET(0x1DB502C0)

namespace MessagePack::Internal {
namespace offsets {
struct ObjectSerializationInfo__EmittableMemberAndConstructorParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7356u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MemberInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ConstructorParameter_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB4DF50u;
    static constexpr ::std::uintptr_t kRva_get_MemberInfo = 0x1DB502B0u;
    static constexpr ::std::uintptr_t kRva_get_ConstructorParameter = 0x1DB502C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectSerializationInfo__EmittableMemberAndConstructorParameter_TypeDefinitionIndex = 7356u;
#pragma pack(push, 1)
class ObjectSerializationInfo__EmittableMemberAndConstructorParameter : public ::Il2CppObject {
public:
    ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* m_MemberInfo_k_u_BackingField; // 0x10
    ::System::Reflection::ParameterInfo* m_ConstructorParameter_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, ::System::Reflection::ParameterInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB4DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* a1, ::System::Reflection::ParameterInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBERANDCONSTRUCTORPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, ::System::Reflection::ParameterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBERANDCONSTRUCTORPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MemberInfo = ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberInfo { static constexpr ::std::uintptr_t rva = 0x1DB502B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberInfo"; using Fn = Fn_get_MemberInfo; };
    ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* get_MemberInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBERANDCONSTRUCTORPARAMETER_GET_MEMBERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBERANDCONSTRUCTORPARAMETER_GET_MEMBERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConstructorParameter = ::System::Reflection::ParameterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstructorParameter { static constexpr ::std::uintptr_t rva = 0x1DB502C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstructorParameter"; using Fn = Fn_get_ConstructorParameter; };
    ::System::Reflection::ParameterInfo* get_ConstructorParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBERANDCONSTRUCTORPARAMETER_GET_CONSTRUCTORPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ParameterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_EMITTABLEMEMBERANDCONSTRUCTORPARAMETER_GET_CONSTRUCTORPARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectSerializationInfo__EmittableMemberAndConstructorParameter) == 0x20, "ObjectSerializationInfo__EmittableMemberAndConstructorParameter size mismatch");
static_assert(offsetof(ObjectSerializationInfo__EmittableMemberAndConstructorParameter, m_MemberInfo_k_u_BackingField) == 0x10, "ObjectSerializationInfo__EmittableMemberAndConstructorParameter.m_MemberInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__EmittableMemberAndConstructorParameter, m_ConstructorParameter_k_u_BackingField) == 0x18, "ObjectSerializationInfo__EmittableMemberAndConstructorParameter.m_ConstructorParameter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
