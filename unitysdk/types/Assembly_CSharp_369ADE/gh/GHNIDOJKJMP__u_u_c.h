#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHNIDOJKJMP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x174BA570)
#define GHNIDOJKJMP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x174BA5A0)
#define GHNIDOJKJMP_U_U_C_GETCROSSHAIRCONFIGS_B_0_0_OFFSET UNITYSDK_OFFSET(0x174BA5B0)
#define GHNIDOJKJMP_U_U_C_GETCROSSHAIRCONFIGS_B_0_1_OFFSET UNITYSDK_OFFSET(0x174BA6B0)

namespace offsets {
struct GHNIDOJKJMP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74776u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x61B70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x61B78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_1 = 0x61B80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x174BA570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174BA5A0u;
    static constexpr ::std::uintptr_t kRva_m_GetCrosshairConfigs_b_u_0_0 = 0x174BA5B0u;
    static constexpr ::std::uintptr_t kRva_m_GetCrosshairConfigs_b_u_0_1 = 0x174BA6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHNIDOJKJMP__u_u_c_TypeDefinitionIndex = 74776u;
#pragma pack(push, 1)
class GHNIDOJKJMP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GHNIDOJKJMP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GHNIDOJKJMP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GHNIDOJKJMP__u_u_c_TypeDefinitionIndex, 0x61B70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GHNIDOJKJMP__u_u_c_TypeDefinitionIndex, 0x61B78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GHNIDOJKJMP__u_u_c_TypeDefinitionIndex, 0x61B80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x174BA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNIDOJKJMP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNIDOJKJMP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174BA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNIDOJKJMP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNIDOJKJMP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCrosshairConfigs_b_u_0_0 = ::RPG::GameCore::CrosshairType (*)(void*, ::KAPEMBCNNIG*, const ::MethodInfo*);
    struct Hook_m_GetCrosshairConfigs_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x174BA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCrosshairConfigs>b__0_0"; using Fn = Fn_m_GetCrosshairConfigs_b_u_0_0; };
    ::RPG::GameCore::CrosshairType m_GetCrosshairConfigs_b_u_0_0(::KAPEMBCNNIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNIDOJKJMP_U_U_C_GETCROSSHAIRCONFIGS_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CrosshairType (*)(void*, ::KAPEMBCNNIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNIDOJKJMP_U_U_C_GETCROSSHAIRCONFIGS_B_0_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCrosshairConfigs_b_u_0_1 = ::KAPEMBCNNIG* (*)(void*, ::KAPEMBCNNIG*, const ::MethodInfo*);
    struct Hook_m_GetCrosshairConfigs_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0x174BA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCrosshairConfigs>b__0_1"; using Fn = Fn_m_GetCrosshairConfigs_b_u_0_1; };
    ::KAPEMBCNNIG* m_GetCrosshairConfigs_b_u_0_1(::KAPEMBCNNIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNIDOJKJMP_U_U_C_GETCROSSHAIRCONFIGS_B_0_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAPEMBCNNIG* (*)(void*, ::KAPEMBCNNIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNIDOJKJMP_U_U_C_GETCROSSHAIRCONFIGS_B_0_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHNIDOJKJMP__u_u_c) == 0x10, "GHNIDOJKJMP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
