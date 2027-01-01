#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KODNMKIMING_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E6E20E0)
#define KODNMKIMING_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6E2120)
#define KODNMKIMING_U_U_C_CCTOR_B_4_0_OFFSET UNITYSDK_OFFSET(0x1E6E2130)
#define KODNMKIMING_U_U_C_CCTOR_B_4_1_OFFSET UNITYSDK_OFFSET(0x1E6E21B0)
#define KODNMKIMING_U_U_C_CCTOR_B_4_2_OFFSET UNITYSDK_OFFSET(0x1E6E2230)
#define KODNMKIMING_U_U_C_CCTOR_B_4_3_OFFSET UNITYSDK_OFFSET(0x1E6E23C0)
#define KODNMKIMING_U_U_C_CCTOR_B_4_4_OFFSET UNITYSDK_OFFSET(0x1E6E24C0)
#define KODNMKIMING_U_U_C_CCTOR_B_4_5_OFFSET UNITYSDK_OFFSET(0x1E6E25C0)
#define KODNMKIMING_U_U_C_CCTOR_B_4_6_OFFSET UNITYSDK_OFFSET(0x1E6E2670)
#define KODNMKIMING_U_U_C_CCTOR_B_4_7_OFFSET UNITYSDK_OFFSET(0x1E6E2770)
#define KODNMKIMING_U_U_C_CCTOR_B_4_8_OFFSET UNITYSDK_OFFSET(0x1E6E2870)

namespace offsets {
struct KODNMKIMING__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38997u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x616F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E6E20E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6E2120u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_4_0 = 0x1E6E2130u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_4_1 = 0x1E6E21B0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_4_2 = 0x1E6E2230u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_4_3 = 0x1E6E23C0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_4_4 = 0x1E6E24C0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_4_5 = 0x1E6E25C0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_4_6 = 0x1E6E2670u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_4_7 = 0x1E6E2770u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_4_8 = 0x1E6E2870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KODNMKIMING__u_u_c_TypeDefinitionIndex = 38997u;
#pragma pack(push, 1)
class KODNMKIMING__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KODNMKIMING__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KODNMKIMING__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KODNMKIMING__u_u_c_TypeDefinitionIndex, 0x616F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E6E20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6E2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_4_0 = ::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1E6E2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__4_0"; using Fn = Fn_u_u_cctor_b_u_4_0; };
    ::AJFCABOOKCA* u_u_cctor_b_u_4_0(::RPG::GameCore::CakeRaceBasePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_U_U_C_CCTOR_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_U_U_C_CCTOR_B_4_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_4_1 = ::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0x1E6E21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__4_1"; using Fn = Fn_u_u_cctor_b_u_4_1; };
    ::AJFCABOOKCA* u_u_cctor_b_u_4_1(::RPG::GameCore::CakeRaceBasePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_U_U_C_CCTOR_B_4_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_U_U_C_CCTOR_B_4_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_4_2 = ::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0x1E6E2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__4_2"; using Fn = Fn_u_u_cctor_b_u_4_2; };
    ::AJFCABOOKCA* u_u_cctor_b_u_4_2(::RPG::GameCore::CakeRaceBasePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_U_U_C_CCTOR_B_4_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_U_U_C_CCTOR_B_4_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_4_3 = ::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_4_3 { static constexpr ::std::uintptr_t rva = 0x1E6E23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__4_3"; using Fn = Fn_u_u_cctor_b_u_4_3; };
    ::AJFCABOOKCA* u_u_cctor_b_u_4_3(::RPG::GameCore::CakeRaceBasePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_U_U_C_CCTOR_B_4_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_U_U_C_CCTOR_B_4_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_4_4 = ::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_4_4 { static constexpr ::std::uintptr_t rva = 0x1E6E24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__4_4"; using Fn = Fn_u_u_cctor_b_u_4_4; };
    ::AJFCABOOKCA* u_u_cctor_b_u_4_4(::RPG::GameCore::CakeRaceBasePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_U_U_C_CCTOR_B_4_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_U_U_C_CCTOR_B_4_4_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_4_5 = ::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_4_5 { static constexpr ::std::uintptr_t rva = 0x1E6E25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__4_5"; using Fn = Fn_u_u_cctor_b_u_4_5; };
    ::AJFCABOOKCA* u_u_cctor_b_u_4_5(::RPG::GameCore::CakeRaceBasePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_U_U_C_CCTOR_B_4_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_U_U_C_CCTOR_B_4_5_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_4_6 = ::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_4_6 { static constexpr ::std::uintptr_t rva = 0x1E6E2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__4_6"; using Fn = Fn_u_u_cctor_b_u_4_6; };
    ::AJFCABOOKCA* u_u_cctor_b_u_4_6(::RPG::GameCore::CakeRaceBasePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_U_U_C_CCTOR_B_4_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_U_U_C_CCTOR_B_4_6_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_4_7 = ::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_4_7 { static constexpr ::std::uintptr_t rva = 0x1E6E2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__4_7"; using Fn = Fn_u_u_cctor_b_u_4_7; };
    ::AJFCABOOKCA* u_u_cctor_b_u_4_7(::RPG::GameCore::CakeRaceBasePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_U_U_C_CCTOR_B_4_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_U_U_C_CCTOR_B_4_7_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_4_8 = ::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_4_8 { static constexpr ::std::uintptr_t rva = 0x1E6E2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__4_8"; using Fn = Fn_u_u_cctor_b_u_4_8; };
    ::AJFCABOOKCA* u_u_cctor_b_u_4_8(::RPG::GameCore::CakeRaceBasePredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODNMKIMING_U_U_C_CCTOR_B_4_8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJFCABOOKCA* (*)(void*, ::RPG::GameCore::CakeRaceBasePredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODNMKIMING_U_U_C_CCTOR_B_4_8_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KODNMKIMING__u_u_c) == 0x10, "KODNMKIMING__u_u_c size mismatch");
UNITYSDK_DIAG_POP
