#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEBOGHAOMGP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA7EF90)
#define AEBOGHAOMGP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDA7EFC0)
#define AEBOGHAOMGP_U_U_C_GETMEMBERSTOPARSE_B_1_0_OFFSET UNITYSDK_OFFSET(0xDA7EFD0)
#define AEBOGHAOMGP_U_U_C_GETMEMBERSTOPARSE_B_1_1_OFFSET UNITYSDK_OFFSET(0xDA7F340)
#define AEBOGHAOMGP_U_U_C_GETMEMBERSTOPARSE_B_1_2_OFFSET UNITYSDK_OFFSET(0xDA7F400)
#define AEBOGHAOMGP_U_U_C_GETMEMBERSTOPARSE_B_1_3_OFFSET UNITYSDK_OFFSET(0xDA7F430)

namespace offsets {
struct AEBOGHAOMGP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70384u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x22180u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x22188u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x22190u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x22198u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_3 = 0x221A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDA7EF90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA7EFC0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetMembersToParse_b_u_1_0 = 0xDA7EFD0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetMembersToParse_b_u_1_1 = 0xDA7F340u;
    static constexpr ::std::uintptr_t kRva_u_u_GetMembersToParse_b_u_1_2 = 0xDA7F400u;
    static constexpr ::std::uintptr_t kRva_u_u_GetMembersToParse_b_u_1_3 = 0xDA7F430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEBOGHAOMGP__u_u_c_TypeDefinitionIndex = 70384u;
#pragma pack(push, 1)
class AEBOGHAOMGP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AEBOGHAOMGP__u_u_c_TypeDefinitionIndex, 0x22180u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AEBOGHAOMGP__u_u_c_TypeDefinitionIndex, 0x22188u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AEBOGHAOMGP__u_u_c_TypeDefinitionIndex, 0x22190u));
    }
    [[nodiscard]] static ::AEBOGHAOMGP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AEBOGHAOMGP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AEBOGHAOMGP__u_u_c_TypeDefinitionIndex, 0x22198u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AEBOGHAOMGP__u_u_c_TypeDefinitionIndex, 0x221A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDA7EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBOGHAOMGP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBOGHAOMGP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA7EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBOGHAOMGP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBOGHAOMGP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetMembersToParse_b_u_1_0 = ::Il2CppDictionary<::System::Int32, ::System::Reflection::MemberInfo*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_u_u_GetMembersToParse_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xDA7EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetMembersToParse>b__1_0"; using Fn = Fn_u_u_GetMembersToParse_b_u_1_0; };
    ::Il2CppDictionary<::System::Int32, ::System::Reflection::MemberInfo*>* u_u_GetMembersToParse_b_u_1_0(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBOGHAOMGP_U_U_C_GETMEMBERSTOPARSE_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Reflection::MemberInfo*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBOGHAOMGP_U_U_C_GETMEMBERSTOPARSE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetMembersToParse_b_u_1_1 = ::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_u_u_GetMembersToParse_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xDA7F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetMembersToParse>b__1_1"; using Fn = Fn_u_u_GetMembersToParse_b_u_1_1; };
    ::System::Boolean u_u_GetMembersToParse_b_u_1_1(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBOGHAOMGP_U_U_C_GETMEMBERSTOPARSE_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBOGHAOMGP_U_U_C_GETMEMBERSTOPARSE_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetMembersToParse_b_u_1_2 = ::System::Int32 (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_u_u_GetMembersToParse_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0xDA7F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetMembersToParse>b__1_2"; using Fn = Fn_u_u_GetMembersToParse_b_u_1_2; };
    ::System::Int32 u_u_GetMembersToParse_b_u_1_2(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBOGHAOMGP_U_U_C_GETMEMBERSTOPARSE_B_1_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBOGHAOMGP_U_U_C_GETMEMBERSTOPARSE_B_1_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetMembersToParse_b_u_1_3 = ::System::Reflection::MemberInfo* (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_u_u_GetMembersToParse_b_u_1_3 { static constexpr ::std::uintptr_t rva = 0xDA7F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetMembersToParse>b__1_3"; using Fn = Fn_u_u_GetMembersToParse_b_u_1_3; };
    ::System::Reflection::MemberInfo* u_u_GetMembersToParse_b_u_1_3(::System::Reflection::MemberInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBOGHAOMGP_U_U_C_GETMEMBERSTOPARSE_B_1_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberInfo* (*)(void*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBOGHAOMGP_U_U_C_GETMEMBERSTOPARSE_B_1_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEBOGHAOMGP__u_u_c) == 0x10, "AEBOGHAOMGP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
