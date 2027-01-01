#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_TEXT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x214ED350)
#define TMPRO_TMP_TEXT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x214ED380)
#define TMPRO_TMP_TEXT_U_U_C_CTOR_B_625_0_OFFSET UNITYSDK_OFFSET(0x214ED390)
#define TMPRO_TMP_TEXT_U_U_C_CTOR_B_625_1_OFFSET UNITYSDK_OFFSET(0x214ED3A0)

namespace TMPro {
namespace offsets {
struct TMP_Text__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46564u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_625_1 = 0x4DEF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_625_0 = 0x4DEF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4DF00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214ED350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214ED380u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_625_0 = 0x214ED390u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_625_1 = 0x214ED3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Text__u_u_c_TypeDefinitionIndex = 46564u;
#pragma pack(push, 1)
class TMP_Text__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_625_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text__u_u_c_TypeDefinitionIndex, 0x4DEF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_625_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text__u_u_c_TypeDefinitionIndex, 0x4DEF8u));
    }
    [[nodiscard]] static ::TMPro::TMP_Text__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::TMPro::TMP_Text__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text__u_u_c_TypeDefinitionIndex, 0x4DF00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214ED350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214ED380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_625_0 = ::System::Void (*)(void*, ::TMPro::TMP_TextInfo*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_625_0 { static constexpr ::std::uintptr_t rva = 0x214ED390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__625_0"; using Fn = Fn_u_u_ctor_b_u_625_0; };
    ::System::Void u_u_ctor_b_u_625_0(::TMPro::TMP_TextInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_U_U_C_CTOR_B_625_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_TextInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_U_U_C_CTOR_B_625_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_625_1 = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::TMPro::TMP_TextInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_625_1 { static constexpr ::std::uintptr_t rva = 0x214ED3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__625_1"; using Fn = Fn_u_u_ctor_b_u_625_1; };
    ::System::Void u_u_ctor_b_u_625_1(::UnityEngine::Mesh* a1, ::TMPro::TMP_TextInfo* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_U_U_C_CTOR_B_625_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::TMPro::TMP_TextInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_U_U_C_CTOR_B_625_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Text__u_u_c) == 0x10, "TMP_Text__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
