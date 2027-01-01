#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OPGDIBHJBJE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0B4830)
#define OPGDIBHJBJE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B4870)
#define OPGDIBHJBJE_U_U_C_CREATE_B_16_0_OFFSET UNITYSDK_OFFSET(0xD0B4880)
#define OPGDIBHJBJE_U_U_C_CREATE_B_16_1_OFFSET UNITYSDK_OFFSET(0xD0B48C0)

namespace offsets {
struct OPGDIBHJBJE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88121u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x76D00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_1 = 0x76D08u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76D10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0B4830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B4870u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_16_0 = 0xD0B4880u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_16_1 = 0xD0B48C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPGDIBHJBJE__u_u_c_TypeDefinitionIndex = 88121u;
#pragma pack(push, 1)
class OPGDIBHJBJE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPGDIBHJBJE__u_u_c_TypeDefinitionIndex, 0x76D00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPGDIBHJBJE__u_u_c_TypeDefinitionIndex, 0x76D08u));
    }
    [[nodiscard]] static ::OPGDIBHJBJE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OPGDIBHJBJE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OPGDIBHJBJE__u_u_c_TypeDefinitionIndex, 0x76D10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0B4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_16_0 = ::System::Boolean (*)(void*, ::LLIGOHECDLE*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xD0B4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__16_0"; using Fn = Fn_m_Create_b_u_16_0; };
    ::System::Boolean m_Create_b_u_16_0(::LLIGOHECDLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_U_U_C_CREATE_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LLIGOHECDLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_U_U_C_CREATE_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_16_1 = ::RPG::Client::TextID (*)(void*, ::LLIGOHECDLE*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_16_1 { static constexpr ::std::uintptr_t rva = 0xD0B48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__16_1"; using Fn = Fn_m_Create_b_u_16_1; };
    ::RPG::Client::TextID m_Create_b_u_16_1(::LLIGOHECDLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_U_U_C_CREATE_B_16_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::LLIGOHECDLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_U_U_C_CREATE_B_16_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPGDIBHJBJE__u_u_c) == 0x10, "OPGDIBHJBJE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
