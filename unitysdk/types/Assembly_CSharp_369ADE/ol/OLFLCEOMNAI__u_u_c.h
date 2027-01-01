#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLFLCEOMNAI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCFFD810)
#define OLFLCEOMNAI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCFFD850)
#define OLFLCEOMNAI_U_U_C_GETCASEFILEAUTO_B_26_0_OFFSET UNITYSDK_OFFSET(0xCFFD860)
#define OLFLCEOMNAI_U_U_C_GETCASEFILEAUTO_B_26_1_OFFSET UNITYSDK_OFFSET(0xCFFD880)

namespace offsets {
struct OLFLCEOMNAI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88492u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x6C6E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_1 = 0x6C6E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C6F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCFFD810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFFD850u;
    static constexpr ::std::uintptr_t kRva_m_GetCaseFileAuto_b_u_26_0 = 0xCFFD860u;
    static constexpr ::std::uintptr_t kRva_m_GetCaseFileAuto_b_u_26_1 = 0xCFFD880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLFLCEOMNAI__u_u_c_TypeDefinitionIndex = 88492u;
#pragma pack(push, 1)
class OLFLCEOMNAI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLFLCEOMNAI__u_u_c_TypeDefinitionIndex, 0x6C6E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OLFLCEOMNAI__u_u_c_TypeDefinitionIndex, 0x6C6E8u));
    }
    [[nodiscard]] static ::OLFLCEOMNAI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OLFLCEOMNAI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OLFLCEOMNAI__u_u_c_TypeDefinitionIndex, 0x6C6F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCFFD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFLCEOMNAI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFLCEOMNAI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFFD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFLCEOMNAI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFLCEOMNAI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCaseFileAuto_b_u_26_0 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetCaseFileAuto_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xCFFD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCaseFileAuto>b__26_0"; using Fn = Fn_m_GetCaseFileAuto_b_u_26_0; };
    ::System::String* m_GetCaseFileAuto_b_u_26_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFLCEOMNAI_U_U_C_GETCASEFILEAUTO_B_26_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFLCEOMNAI_U_U_C_GETCASEFILEAUTO_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCaseFileAuto_b_u_26_1 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetCaseFileAuto_b_u_26_1 { static constexpr ::std::uintptr_t rva = 0xCFFD880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCaseFileAuto>b__26_1"; using Fn = Fn_m_GetCaseFileAuto_b_u_26_1; };
    ::System::Boolean m_GetCaseFileAuto_b_u_26_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLFLCEOMNAI_U_U_C_GETCASEFILEAUTO_B_26_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLFLCEOMNAI_U_U_C_GETCASEFILEAUTO_B_26_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLFLCEOMNAI__u_u_c) == 0x10, "OLFLCEOMNAI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
