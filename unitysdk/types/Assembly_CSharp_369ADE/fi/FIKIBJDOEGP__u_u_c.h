#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIKIBJDOEGP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x171FF100)
#define FIKIBJDOEGP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x171FF130)
#define FIKIBJDOEGP_U_U_C_GETCOMBATPOWER_B_3_0_OFFSET UNITYSDK_OFFSET(0x171FF140)
#define FIKIBJDOEGP_U_U_C_GETCOMBATPOWER_B_3_1_OFFSET UNITYSDK_OFFSET(0x171FF150)

namespace offsets {
struct FIKIBJDOEGP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65156u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x34730u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x34738u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x34740u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x171FF100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171FF130u;
    static constexpr ::std::uintptr_t kRva_m_GetCombatPower_b_u_3_0 = 0x171FF140u;
    static constexpr ::std::uintptr_t kRva_m_GetCombatPower_b_u_3_1 = 0x171FF150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIKIBJDOEGP__u_u_c_TypeDefinitionIndex = 65156u;
#pragma pack(push, 1)
class FIKIBJDOEGP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FIKIBJDOEGP__u_u_c_TypeDefinitionIndex, 0x34730u));
    }
    [[nodiscard]] static ::FIKIBJDOEGP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FIKIBJDOEGP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FIKIBJDOEGP__u_u_c_TypeDefinitionIndex, 0x34738u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FIKIBJDOEGP__u_u_c_TypeDefinitionIndex, 0x34740u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x171FF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKIBJDOEGP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKIBJDOEGP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171FF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKIBJDOEGP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKIBJDOEGP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCombatPower_b_u_3_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetCombatPower_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x171FF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCombatPower>b__3_0"; using Fn = Fn_m_GetCombatPower_b_u_3_0; };
    ::System::UInt32 m_GetCombatPower_b_u_3_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKIBJDOEGP_U_U_C_GETCOMBATPOWER_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKIBJDOEGP_U_U_C_GETCOMBATPOWER_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCombatPower_b_u_3_1 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetCombatPower_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0x171FF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCombatPower>b__3_1"; using Fn = Fn_m_GetCombatPower_b_u_3_1; };
    ::System::UInt32 m_GetCombatPower_b_u_3_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKIBJDOEGP_U_U_C_GETCOMBATPOWER_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKIBJDOEGP_U_U_C_GETCOMBATPOWER_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIKIBJDOEGP__u_u_c) == 0x10, "FIKIBJDOEGP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
