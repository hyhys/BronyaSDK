#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLELKICOANA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1728F310)
#define FLELKICOANA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1728F340)
#define FLELKICOANA_U_U_C_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0x1728F350)
#define FLELKICOANA_U_U_C_INIT_B_1_1_OFFSET UNITYSDK_OFFSET(0x1728F4F0)
#define FLELKICOANA_U_U_C_INIT_B_1_2_OFFSET UNITYSDK_OFFSET(0x1728F500)

namespace offsets {
struct FLELKICOANA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63885u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x3F000u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3F008u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x3F010u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x3F018u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1728F310u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1728F340u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_0 = 0x1728F350u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_1 = 0x1728F4F0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_2 = 0x1728F500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLELKICOANA__u_u_c_TypeDefinitionIndex = 63885u;
#pragma pack(push, 1)
class FLELKICOANA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FLELKICOANA__u_u_c_TypeDefinitionIndex, 0x3F000u));
    }
    [[nodiscard]] static ::FLELKICOANA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FLELKICOANA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FLELKICOANA__u_u_c_TypeDefinitionIndex, 0x3F008u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FLELKICOANA__u_u_c_TypeDefinitionIndex, 0x3F010u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FLELKICOANA__u_u_c_TypeDefinitionIndex, 0x3F018u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1728F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLELKICOANA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLELKICOANA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1728F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLELKICOANA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLELKICOANA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_0 = ::System::Boolean (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1728F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_0"; using Fn = Fn_m_Init_b_u_1_0; };
    ::System::Boolean m_Init_b_u_1_0(::InControl::PlayerAction* a1, ::InControl::BindingSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLELKICOANA_U_U_C_INIT_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLELKICOANA_U_U_C_INIT_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_1 = ::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0x1728F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_1"; using Fn = Fn_m_Init_b_u_1_1; };
    ::System::Void m_Init_b_u_1_1(::InControl::PlayerAction* a1, ::InControl::BindingSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLELKICOANA_U_U_C_INIT_B_1_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLELKICOANA_U_U_C_INIT_B_1_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_2 = ::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, ::InControl::BindingSourceRejectionType, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0x1728F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_2"; using Fn = Fn_m_Init_b_u_1_2; };
    ::System::Void m_Init_b_u_1_2(::InControl::PlayerAction* a1, ::InControl::BindingSource* a2, ::InControl::BindingSourceRejectionType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLELKICOANA_U_U_C_INIT_B_1_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, ::InControl::BindingSource*, ::InControl::BindingSourceRejectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLELKICOANA_U_U_C_INIT_B_1_2_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLELKICOANA__u_u_c) == 0x10, "FLELKICOANA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
