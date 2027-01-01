#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNFBBPCHCDG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEFEED20)
#define CNFBBPCHCDG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEFEED60)
#define CNFBBPCHCDG_U_U_C_DRESSSKIN_B_0_0_OFFSET UNITYSDK_OFFSET(0xEFEED70)
#define CNFBBPCHCDG_U_U_C_TAKEOFFSKIN_B_1_0_OFFSET UNITYSDK_OFFSET(0xEFEEDC0)

namespace offsets {
struct CNFBBPCHCDG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65372u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xFA30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0xFA38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0xFA40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEFEED20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFEED60u;
    static constexpr ::std::uintptr_t kRva_m_DressSkin_b_u_0_0 = 0xEFEED70u;
    static constexpr ::std::uintptr_t kRva_m_TakeOffSkin_b_u_1_0 = 0xEFEEDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNFBBPCHCDG__u_u_c_TypeDefinitionIndex = 65372u;
#pragma pack(push, 1)
class CNFBBPCHCDG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CNFBBPCHCDG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CNFBBPCHCDG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CNFBBPCHCDG__u_u_c_TypeDefinitionIndex, 0xFA30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CNFBBPCHCDG__u_u_c_TypeDefinitionIndex, 0xFA38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CNFBBPCHCDG__u_u_c_TypeDefinitionIndex, 0xFA40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEFEED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNFBBPCHCDG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNFBBPCHCDG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFEED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNFBBPCHCDG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNFBBPCHCDG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DressSkin_b_u_0_0 = ::System::Void (*)(void*, ::GEKMCGJPEEF*, const ::MethodInfo*);
    struct Hook_m_DressSkin_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xEFEED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DressSkin>b__0_0"; using Fn = Fn_m_DressSkin_b_u_0_0; };
    ::System::Void m_DressSkin_b_u_0_0(::GEKMCGJPEEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNFBBPCHCDG_U_U_C_DRESSSKIN_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEKMCGJPEEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNFBBPCHCDG_U_U_C_DRESSSKIN_B_0_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TakeOffSkin_b_u_1_0 = ::System::Void (*)(void*, ::MLPHCNIKCJK*, const ::MethodInfo*);
    struct Hook_m_TakeOffSkin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xEFEEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TakeOffSkin>b__1_0"; using Fn = Fn_m_TakeOffSkin_b_u_1_0; };
    ::System::Void m_TakeOffSkin_b_u_1_0(::MLPHCNIKCJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNFBBPCHCDG_U_U_C_TAKEOFFSKIN_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLPHCNIKCJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNFBBPCHCDG_U_U_C_TAKEOFFSKIN_B_1_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNFBBPCHCDG__u_u_c) == 0x10, "CNFBBPCHCDG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
