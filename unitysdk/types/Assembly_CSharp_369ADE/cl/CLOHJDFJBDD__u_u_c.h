#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLOHJDFJBDD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xED690D0)
#define CLOHJDFJBDD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xED69110)
#define CLOHJDFJBDD_U_U_C_CTOR_B_19_0_OFFSET UNITYSDK_OFFSET(0xED69120)

namespace offsets {
struct CLOHJDFJBDD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88079u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0xBBC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xBBC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xED690D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED69110u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_19_0 = 0xED69120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLOHJDFJBDD__u_u_c_TypeDefinitionIndex = 88079u;
#pragma pack(push, 1)
class CLOHJDFJBDD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CLOHJDFJBDD__u_u_c_TypeDefinitionIndex, 0xBBC0u));
    }
    [[nodiscard]] static ::CLOHJDFJBDD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CLOHJDFJBDD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CLOHJDFJBDD__u_u_c_TypeDefinitionIndex, 0xBBC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xED690D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOHJDFJBDD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOHJDFJBDD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED69110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOHJDFJBDD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOHJDFJBDD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_19_0 = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xED69120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__19_0"; using Fn = Fn_u_u_ctor_b_u_19_0; };
    ::System::Boolean u_u_ctor_b_u_19_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOHJDFJBDD_U_U_C_CTOR_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOHJDFJBDD_U_U_C_CTOR_B_19_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLOHJDFJBDD__u_u_c) == 0x10, "CLOHJDFJBDD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
