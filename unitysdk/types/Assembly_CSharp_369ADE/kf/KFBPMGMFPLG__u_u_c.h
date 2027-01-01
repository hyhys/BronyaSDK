#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFBPMGMFPLG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC307F40)
#define KFBPMGMFPLG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC307F70)
#define KFBPMGMFPLG_U_U_C_BUILDDISPLAYOPTIONS_B_13_2_OFFSET UNITYSDK_OFFSET(0xC307F80)
#define KFBPMGMFPLG_U_U_C_PICKLEAVEEMPLOYEE_B_26_0_OFFSET UNITYSDK_OFFSET(0xC307F90)

namespace offsets {
struct KFBPMGMFPLG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84998u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_2 = 0x29A00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x29A08u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x29A10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC307F40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC307F70u;
    static constexpr ::std::uintptr_t kRva_m_BuildDisplayOptions_b_u_13_2 = 0xC307F80u;
    static constexpr ::std::uintptr_t kRva_u_u_PickLeaveEmployee_b_u_26_0 = 0xC307F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFBPMGMFPLG__u_u_c_TypeDefinitionIndex = 84998u;
#pragma pack(push, 1)
class KFBPMGMFPLG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KFBPMGMFPLG__u_u_c_TypeDefinitionIndex, 0x29A00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KFBPMGMFPLG__u_u_c_TypeDefinitionIndex, 0x29A08u));
    }
    [[nodiscard]] static ::KFBPMGMFPLG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KFBPMGMFPLG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KFBPMGMFPLG__u_u_c_TypeDefinitionIndex, 0x29A10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC307F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPMGMFPLG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPMGMFPLG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC307F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPMGMFPLG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPMGMFPLG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildDisplayOptions_b_u_13_2 = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo*, const ::MethodInfo*);
    struct Hook_m_BuildDisplayOptions_b_u_13_2 { static constexpr ::std::uintptr_t rva = 0xC307F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildDisplayOptions>b__13_2"; using Fn = Fn_m_BuildDisplayOptions_b_u_13_2; };
    ::System::Boolean m_BuildDisplayOptions_b_u_13_2(::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPMGMFPLG_U_U_C_BUILDDISPLAYOPTIONS_B_13_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPMGMFPLG_U_U_C_BUILDDISPLAYOPTIONS_B_13_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PickLeaveEmployee_b_u_26_0 = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, const ::MethodInfo*);
    struct Hook_u_u_PickLeaveEmployee_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xC307F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PickLeaveEmployee>b__26_0"; using Fn = Fn_u_u_PickLeaveEmployee_b_u_26_0; };
    ::System::Boolean u_u_PickLeaveEmployee_b_u_26_0(::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPMGMFPLG_U_U_C_PICKLEAVEEMPLOYEE_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPMGMFPLG_U_U_C_PICKLEAVEEMPLOYEE_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFBPMGMFPLG__u_u_c) == 0x10, "KFBPMGMFPLG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
