#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKHPCAILNPD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E52E0B0)
#define JKHPCAILNPD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E52E0F0)
#define JKHPCAILNPD_U_U_C_REFRESHFULLLINEBUFFEFFECT_B_26_0_OFFSET UNITYSDK_OFFSET(0x1E52E100)
#define JKHPCAILNPD_U_U_C_REFRESHFULLLINEBUFFEFFECT_B_26_1_OFFSET UNITYSDK_OFFSET(0x1E52E170)

namespace offsets {
struct JKHPCAILNPD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43374u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_1 = 0x55450u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x55458u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x55460u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E52E0B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E52E0F0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshFullLineBuffEffect_b_u_26_0 = 0x1E52E100u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshFullLineBuffEffect_b_u_26_1 = 0x1E52E170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKHPCAILNPD__u_u_c_TypeDefinitionIndex = 43374u;
#pragma pack(push, 1)
class JKHPCAILNPD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKHPCAILNPD__u_u_c_TypeDefinitionIndex, 0x55450u));
    }
    [[nodiscard]] static ::JKHPCAILNPD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JKHPCAILNPD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JKHPCAILNPD__u_u_c_TypeDefinitionIndex, 0x55458u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JKHPCAILNPD__u_u_c_TypeDefinitionIndex, 0x55460u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E52E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E52E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshFullLineBuffEffect_b_u_26_0 = ::AGFFMOLFPEF* (*)(void*, ::LHGAEBPLFFK*, const ::MethodInfo*);
    struct Hook_u_u_RefreshFullLineBuffEffect_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0x1E52E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshFullLineBuffEffect>b__26_0"; using Fn = Fn_u_u_RefreshFullLineBuffEffect_b_u_26_0; };
    ::AGFFMOLFPEF* u_u_RefreshFullLineBuffEffect_b_u_26_0(::LHGAEBPLFFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_C_REFRESHFULLLINEBUFFEFFECT_B_26_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGFFMOLFPEF* (*)(void*, ::LHGAEBPLFFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_C_REFRESHFULLLINEBUFFEFFECT_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshFullLineBuffEffect_b_u_26_1 = ::System::Boolean (*)(void*, ::AGFFMOLFPEF*, const ::MethodInfo*);
    struct Hook_u_u_RefreshFullLineBuffEffect_b_u_26_1 { static constexpr ::std::uintptr_t rva = 0x1E52E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshFullLineBuffEffect>b__26_1"; using Fn = Fn_u_u_RefreshFullLineBuffEffect_b_u_26_1; };
    ::System::Boolean u_u_RefreshFullLineBuffEffect_b_u_26_1(::AGFFMOLFPEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHPCAILNPD_U_U_C_REFRESHFULLLINEBUFFEFFECT_B_26_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AGFFMOLFPEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHPCAILNPD_U_U_C_REFRESHFULLLINEBUFFEFFECT_B_26_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKHPCAILNPD__u_u_c) == 0x10, "JKHPCAILNPD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
