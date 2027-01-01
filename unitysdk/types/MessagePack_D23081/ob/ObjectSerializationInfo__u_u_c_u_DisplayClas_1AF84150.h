#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB4D3E0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS27_0_CREATEORNULL_G_ADDEMITTABLEMEMBERORIGNORE_0_OFFSET UNITYSDK_OFFSET(0x1DB4D4A0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS27_0_CREATEORNULL_G_CREATEEMITTABLEMEMBER_1_OFFSET UNITYSDK_OFFSET(0x1DB4E6B0)
#define MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS27_0_CREATEORNULL_B_3_OFFSET UNITYSDK_OFFSET(0x1DB4EDD0)

namespace MessagePack::Internal {
namespace offsets {
struct ObjectSerializationInfo__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7363u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_intMembers = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::size_t kField_stringMembers = 0x20u;
    static constexpr ::std::size_t kField_allowPrivate = 0x28u;
    static constexpr ::std::size_t kField_isClassRecord = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB4D3E0u;
    static constexpr ::std::uintptr_t kRva_m_CreateOrNull_g_u_AddEmittableMemberOrIgnore_0 = 0x1DB4D4A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateOrNull_g_u_CreateEmittableMember_1 = 0x1DB4E6B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateOrNull_b_u_3 = 0x1DB4EDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectSerializationInfo__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 7363u;
#pragma pack(push, 1)
class ObjectSerializationInfo__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*>* intMembers; // 0x10
    ::System::Type* type; // 0x18
    ::Il2CppDictionary<::System::String*, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*>* stringMembers; // 0x20
    ::System::Boolean allowPrivate; // 0x28
    ::System::Boolean isClassRecord; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB4D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateOrNull_g_u_AddEmittableMemberOrIgnore_0 = ::System::Boolean (*)(void*, ::System::Boolean, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CreateOrNull_g_u_AddEmittableMemberOrIgnore_0 { static constexpr ::std::uintptr_t rva = 0x1DB4D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateOrNull>g__AddEmittableMemberOrIgnore|0"; using Fn = Fn_m_CreateOrNull_g_u_AddEmittableMemberOrIgnore_0; };
    ::System::Boolean m_CreateOrNull_g_u_AddEmittableMemberOrIgnore_0(::System::Boolean a1, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS27_0_CREATEORNULL_G_ADDEMITTABLEMEMBERORIGNORE_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS27_0_CREATEORNULL_G_ADDEMITTABLEMEMBERORIGNORE_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateOrNull_g_u_CreateEmittableMember_1 = ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_m_CreateOrNull_g_u_CreateEmittableMember_1 { static constexpr ::std::uintptr_t rva = 0x1DB4E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateOrNull>g__CreateEmittableMember|1"; using Fn = Fn_m_CreateOrNull_g_u_CreateEmittableMember_1; };
    ::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* m_CreateOrNull_g_u_CreateEmittableMember_1(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS27_0_CREATEORNULL_G_CREATEEMITTABLEMEMBER_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::Internal::ObjectSerializationInfo__EmittableMember* (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS27_0_CREATEORNULL_G_CREATEEMITTABLEMEMBER_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateOrNull_b_u_3 = ::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*);
    struct Hook_m_CreateOrNull_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DB4EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateOrNull>b__3"; using Fn = Fn_m_CreateOrNull_b_u_3; };
    ::System::Boolean m_CreateOrNull_b_u_3(::System::Reflection::ConstructorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS27_0_CREATEORNULL_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::ConstructorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_OBJECTSERIALIZATIONINFO_U_U_C_U_DISPLAYCLASS27_0_CREATEORNULL_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectSerializationInfo__u_u_c_u_DisplayClass27_0) == 0x30, "ObjectSerializationInfo__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(ObjectSerializationInfo__u_u_c_u_DisplayClass27_0, intMembers) == 0x10, "ObjectSerializationInfo__u_u_c_u_DisplayClass27_0.intMembers offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__u_u_c_u_DisplayClass27_0, type) == 0x18, "ObjectSerializationInfo__u_u_c_u_DisplayClass27_0.type offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__u_u_c_u_DisplayClass27_0, stringMembers) == 0x20, "ObjectSerializationInfo__u_u_c_u_DisplayClass27_0.stringMembers offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__u_u_c_u_DisplayClass27_0, allowPrivate) == 0x28, "ObjectSerializationInfo__u_u_c_u_DisplayClass27_0.allowPrivate offset mismatch");
static_assert(offsetof(ObjectSerializationInfo__u_u_c_u_DisplayClass27_0, isClassRecord) == 0x29, "ObjectSerializationInfo__u_u_c_u_DisplayClass27_0.isClassRecord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
