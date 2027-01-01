#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPJNHBCIMGA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF307DC0)
#define CPJNHBCIMGA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF307E00)
#define CPJNHBCIMGA_U_U_C_EXECUTESWITCH_B_10_4_OFFSET UNITYSDK_OFFSET(0xF307E10)

namespace offsets {
struct CPJNHBCIMGA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82042u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_4 = 0x198B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x198B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF307DC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF307E00u;
    static constexpr ::std::uintptr_t kRva_u_u_ExecuteSwitch_b_u_10_4 = 0xF307E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPJNHBCIMGA__u_u_c_TypeDefinitionIndex = 82042u;
#pragma pack(push, 1)
class CPJNHBCIMGA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CPJNHBCIMGA__u_u_c_TypeDefinitionIndex, 0x198B0u));
    }
    [[nodiscard]] static ::CPJNHBCIMGA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CPJNHBCIMGA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CPJNHBCIMGA__u_u_c_TypeDefinitionIndex, 0x198B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF307DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF307E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExecuteSwitch_b_u_10_4 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_ExecuteSwitch_b_u_10_4 { static constexpr ::std::uintptr_t rva = 0xF307E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExecuteSwitch>b__10_4"; using Fn = Fn_u_u_ExecuteSwitch_b_u_10_4; };
    ::System::Void u_u_ExecuteSwitch_b_u_10_4(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_U_U_C_EXECUTESWITCH_B_10_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_U_U_C_EXECUTESWITCH_B_10_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPJNHBCIMGA__u_u_c) == 0x10, "CPJNHBCIMGA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
