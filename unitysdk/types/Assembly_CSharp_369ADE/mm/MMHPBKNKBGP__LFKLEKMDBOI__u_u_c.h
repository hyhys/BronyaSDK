#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA1BF60)
#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCA1BF90)
#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_BUTTONS_B_27_0_OFFSET UNITYSDK_OFFSET(0xCA1BFA0)
#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_ALLBUTTONS_B_29_0_OFFSET UNITYSDK_OFFSET(0xCA1BFB0)
#define MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_GETALLACTIVEBUTTONS_B_45_0_OFFSET UNITYSDK_OFFSET(0xCA1BFC0)

namespace offsets {
struct MMHPBKNKBGP__LFKLEKMDBOI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75134u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x9D60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x9D68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_45_0 = 0x9D70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x9D78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA1BF60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA1BF90u;
    static constexpr ::std::uintptr_t kRva_m_Buttons_b_u_27_0 = 0xCA1BFA0u;
    static constexpr ::std::uintptr_t kRva_m_AllButtons_b_u_29_0 = 0xCA1BFB0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllActiveButtons_b_u_45_0 = 0xCA1BFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMHPBKNKBGP__LFKLEKMDBOI__u_u_c_TypeDefinitionIndex = 75134u;
#pragma pack(push, 1)
class MMHPBKNKBGP__LFKLEKMDBOI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MMHPBKNKBGP__LFKLEKMDBOI__u_u_c_TypeDefinitionIndex, 0x9D60u));
    }
    [[nodiscard]] static ::MMHPBKNKBGP__LFKLEKMDBOI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MMHPBKNKBGP__LFKLEKMDBOI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MMHPBKNKBGP__LFKLEKMDBOI__u_u_c_TypeDefinitionIndex, 0x9D68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_45_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MMHPBKNKBGP__LFKLEKMDBOI__u_u_c_TypeDefinitionIndex, 0x9D70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MMHPBKNKBGP__LFKLEKMDBOI__u_u_c_TypeDefinitionIndex, 0x9D78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA1BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA1BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Buttons_b_u_27_0 = ::System::Boolean (*)(void*, ::NMNIJNNFPGP*, const ::MethodInfo*);
    struct Hook_m_Buttons_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xCA1BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Buttons>b__27_0"; using Fn = Fn_m_Buttons_b_u_27_0; };
    ::System::Boolean m_Buttons_b_u_27_0(::NMNIJNNFPGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_BUTTONS_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NMNIJNNFPGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_BUTTONS_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AllButtons_b_u_29_0 = ::System::Boolean (*)(void*, ::NMNIJNNFPGP*, const ::MethodInfo*);
    struct Hook_m_AllButtons_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xCA1BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AllButtons>b__29_0"; using Fn = Fn_m_AllButtons_b_u_29_0; };
    ::System::Boolean m_AllButtons_b_u_29_0(::NMNIJNNFPGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_ALLBUTTONS_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NMNIJNNFPGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_ALLBUTTONS_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllActiveButtons_b_u_45_0 = ::System::Boolean (*)(void*, ::NMNIJNNFPGP*, const ::MethodInfo*);
    struct Hook_m_GetAllActiveButtons_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0xCA1BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllActiveButtons>b__45_0"; using Fn = Fn_m_GetAllActiveButtons_b_u_45_0; };
    ::System::Boolean m_GetAllActiveButtons_b_u_45_0(::NMNIJNNFPGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_GETALLACTIVEBUTTONS_B_45_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NMNIJNNFPGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMHPBKNKBGP_LFKLEKMDBOI_U_U_C_GETALLACTIVEBUTTONS_B_45_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMHPBKNKBGP__LFKLEKMDBOI__u_u_c) == 0x10, "MMHPBKNKBGP__LFKLEKMDBOI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
