#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHKOFFOLPPG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E36490)
#define PHKOFFOLPPG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20E364D0)
#define PHKOFFOLPPG_U_U_C_RUN_B_13_0_OFFSET UNITYSDK_OFFSET(0x20E364E0)

namespace offsets {
struct PHKOFFOLPPG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46026u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3DFE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x3DFE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E36490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E364D0u;
    static constexpr ::std::uintptr_t kRva_m_Run_b_u_13_0 = 0x20E364E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHKOFFOLPPG__u_u_c_TypeDefinitionIndex = 46026u;
#pragma pack(push, 1)
class PHKOFFOLPPG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PHKOFFOLPPG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PHKOFFOLPPG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PHKOFFOLPPG__u_u_c_TypeDefinitionIndex, 0x3DFE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PHKOFFOLPPG__u_u_c_TypeDefinitionIndex, 0x3DFE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E36490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E364D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Run_b_u_13_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Run_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x20E364E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Run>b__13_0"; using Fn = Fn_m_Run_b_u_13_0; };
    ::System::Void m_Run_b_u_13_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKOFFOLPPG_U_U_C_RUN_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKOFFOLPPG_U_U_C_RUN_B_13_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHKOFFOLPPG__u_u_c) == 0x10, "PHKOFFOLPPG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
