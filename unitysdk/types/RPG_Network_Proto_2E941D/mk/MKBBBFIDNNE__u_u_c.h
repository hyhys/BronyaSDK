#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKBBBFIDNNE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C869A0)
#define MKBBBFIDNNE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C869E0)
#define MKBBBFIDNNE_U_U_C_CCTOR_B_28_0_OFFSET UNITYSDK_OFFSET(0x20C869F0)

namespace offsets {
struct MKBBBFIDNNE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28850u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39EE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C869A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C869E0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_0 = 0x20C869F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKBBBFIDNNE__u_u_c_TypeDefinitionIndex = 28850u;
#pragma pack(push, 1)
class MKBBBFIDNNE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MKBBBFIDNNE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MKBBBFIDNNE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MKBBBFIDNNE__u_u_c_TypeDefinitionIndex, 0x39EE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C869A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBBBFIDNNE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBBBFIDNNE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C869E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBBBFIDNNE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBBBFIDNNE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_0 = ::MKBBBFIDNNE* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x20C869F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_0"; using Fn = Fn_u_u_cctor_b_u_28_0; };
    ::MKBBBFIDNNE* u_u_cctor_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBBBFIDNNE_U_U_C_CCTOR_B_28_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKBBBFIDNNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBBBFIDNNE_U_U_C_CCTOR_B_28_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKBBBFIDNNE__u_u_c) == 0x10, "MKBBBFIDNNE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
