#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHMGBDMCLLI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC394790)
#define KHMGBDMCLLI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC3947D0)
#define KHMGBDMCLLI_U_U_C_CREATE_B_40_0_OFFSET UNITYSDK_OFFSET(0xC3947E0)

namespace offsets {
struct KHMGBDMCLLI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86625u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x33050u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_40_0 = 0x33058u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC394790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3947D0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_40_0 = 0xC3947E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHMGBDMCLLI__u_u_c_TypeDefinitionIndex = 86625u;
#pragma pack(push, 1)
class KHMGBDMCLLI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KHMGBDMCLLI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KHMGBDMCLLI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KHMGBDMCLLI__u_u_c_TypeDefinitionIndex, 0x33050u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_40_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KHMGBDMCLLI__u_u_c_TypeDefinitionIndex, 0x33058u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC394790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3947D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_40_0 = ::System::Boolean (*)(void*, ::PJNLFMNBGCI__StateType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Create_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0xC3947E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__40_0"; using Fn = Fn_m_Create_b_u_40_0; };
    ::System::Boolean m_Create_b_u_40_0(::PJNLFMNBGCI__StateType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHMGBDMCLLI_U_U_C_CREATE_B_40_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PJNLFMNBGCI__StateType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHMGBDMCLLI_U_U_C_CREATE_B_40_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHMGBDMCLLI__u_u_c) == 0x10, "KHMGBDMCLLI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
