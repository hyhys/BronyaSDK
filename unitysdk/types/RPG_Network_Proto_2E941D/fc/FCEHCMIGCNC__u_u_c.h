#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCEHCMIGCNC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204FA510)
#define FCEHCMIGCNC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x204FA550)
#define FCEHCMIGCNC_U_U_C_CCTOR_B_33_0_OFFSET UNITYSDK_OFFSET(0x204FA560)

namespace offsets {
struct FCEHCMIGCNC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32083u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x47900u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204FA510u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204FA550u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_33_0 = 0x204FA560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCEHCMIGCNC__u_u_c_TypeDefinitionIndex = 32083u;
#pragma pack(push, 1)
class FCEHCMIGCNC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FCEHCMIGCNC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FCEHCMIGCNC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FCEHCMIGCNC__u_u_c_TypeDefinitionIndex, 0x47900u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204FA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEHCMIGCNC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEHCMIGCNC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204FA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEHCMIGCNC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEHCMIGCNC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_33_0 = ::FCEHCMIGCNC* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x204FA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__33_0"; using Fn = Fn_u_u_cctor_b_u_33_0; };
    ::FCEHCMIGCNC* u_u_cctor_b_u_33_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEHCMIGCNC_U_U_C_CCTOR_B_33_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCEHCMIGCNC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEHCMIGCNC_U_U_C_CCTOR_B_33_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCEHCMIGCNC__u_u_c) == 0x10, "FCEHCMIGCNC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
