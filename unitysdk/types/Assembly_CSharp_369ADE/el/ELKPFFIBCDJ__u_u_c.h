#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELKPFFIBCDJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F32B10)
#define ELKPFFIBCDJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16F32B50)
#define ELKPFFIBCDJ_U_U_C_TRANSLATE_B_0_0_OFFSET UNITYSDK_OFFSET(0x16F32B60)

namespace offsets {
struct ELKPFFIBCDJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62378u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78B70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x78B78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F32B10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F32B50u;
    static constexpr ::std::uintptr_t kRva_m_Translate_b_u_0_0 = 0x16F32B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELKPFFIBCDJ__u_u_c_TypeDefinitionIndex = 62378u;
#pragma pack(push, 1)
class ELKPFFIBCDJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ELKPFFIBCDJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ELKPFFIBCDJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ELKPFFIBCDJ__u_u_c_TypeDefinitionIndex, 0x78B70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ELKPFFIBCDJ__u_u_c_TypeDefinitionIndex, 0x78B78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F32B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKPFFIBCDJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKPFFIBCDJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F32B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKPFFIBCDJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKPFFIBCDJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Translate_b_u_0_0 = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::APDMIIEDMLI__CBCAJHAHHNI*, ::APDMIIEDMLI__CBCAJHAHHNI*, const ::MethodInfo*);
    struct Hook_m_Translate_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x16F32B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Translate>b__0_0"; using Fn = Fn_m_Translate_b_u_0_0; };
    ::APDMIIEDMLI__CBCAJHAHHNI* m_Translate_b_u_0_0(::APDMIIEDMLI__CBCAJHAHHNI* a1, ::APDMIIEDMLI__CBCAJHAHHNI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKPFFIBCDJ_U_U_C_TRANSLATE_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::APDMIIEDMLI__CBCAJHAHHNI*, ::APDMIIEDMLI__CBCAJHAHHNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKPFFIBCDJ_U_U_C_TRANSLATE_B_0_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELKPFFIBCDJ__u_u_c) == 0x10, "ELKPFFIBCDJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
