#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKHHFIJCHEP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC830050)
#define BKHHFIJCHEP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC830090)
#define BKHHFIJCHEP_U_U_C_ONUSETACTICSCARDPERFORMANCE_B_34_0_OFFSET UNITYSDK_OFFSET(0xC8300A0)

namespace offsets {
struct BKHHFIJCHEP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62819u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x602F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x602F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC830050u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC830090u;
    static constexpr ::std::uintptr_t kRva_m_OnUseTacticsCardPerformance_b_u_34_0 = 0xC8300A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKHHFIJCHEP__u_u_c_TypeDefinitionIndex = 62819u;
#pragma pack(push, 1)
class BKHHFIJCHEP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BKHHFIJCHEP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BKHHFIJCHEP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BKHHFIJCHEP__u_u_c_TypeDefinitionIndex, 0x602F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BKHHFIJCHEP__u_u_c_TypeDefinitionIndex, 0x602F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC830050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHHFIJCHEP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHHFIJCHEP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC830090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHHFIJCHEP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHHFIJCHEP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUseTacticsCardPerformance_b_u_34_0 = ::System::String* (*)(void*, ::GHLNPFDIJLF*, const ::MethodInfo*);
    struct Hook_m_OnUseTacticsCardPerformance_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xC8300A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnUseTacticsCardPerformance>b__34_0"; using Fn = Fn_m_OnUseTacticsCardPerformance_b_u_34_0; };
    ::System::String* m_OnUseTacticsCardPerformance_b_u_34_0(::GHLNPFDIJLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKHHFIJCHEP_U_U_C_ONUSETACTICSCARDPERFORMANCE_B_34_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::GHLNPFDIJLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKHHFIJCHEP_U_U_C_ONUSETACTICSCARDPERFORMANCE_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKHHFIJCHEP__u_u_c) == 0x10, "BKHHFIJCHEP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
