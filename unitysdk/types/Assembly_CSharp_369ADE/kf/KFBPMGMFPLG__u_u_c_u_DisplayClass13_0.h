#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC304540)
#define KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS13_0_BUILDDISPLAYOPTIONS_G_ISELIGIBLE_0_OFFSET UNITYSDK_OFFSET(0xC304A20)
#define KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS13_0_BUILDDISPLAYOPTIONS_B_1_OFFSET UNITYSDK_OFFSET(0xC307FC0)

namespace offsets {
struct KFBPMGMFPLG__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84999u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_selectedToday = 0x10u;
    static constexpr ::std::size_t kField_data = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC304540u;
    static constexpr ::std::uintptr_t kRva_m_BuildDisplayOptions_g_u_IsEligible_0 = 0xC304A20u;
    static constexpr ::std::uintptr_t kRva_m_BuildDisplayOptions_b_u_1 = 0xC307FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFBPMGMFPLG__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 84999u;
#pragma pack(push, 1)
class KFBPMGMFPLG__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* selectedToday; // 0x10
    ::RPG::Client::LimaoNews::LimaoNewsEmployeeCheckData* data; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC304540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildDisplayOptions_g_u_IsEligible_0 = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo*, const ::MethodInfo*);
    struct Hook_m_BuildDisplayOptions_g_u_IsEligible_0 { static constexpr ::std::uintptr_t rva = 0xC304A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildDisplayOptions>g__IsEligible|0"; using Fn = Fn_m_BuildDisplayOptions_g_u_IsEligible_0; };
    ::System::Boolean m_BuildDisplayOptions_g_u_IsEligible_0(::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS13_0_BUILDDISPLAYOPTIONS_G_ISELIGIBLE_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS13_0_BUILDDISPLAYOPTIONS_G_ISELIGIBLE_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildDisplayOptions_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo*, const ::MethodInfo*);
    struct Hook_m_BuildDisplayOptions_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC307FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildDisplayOptions>b__1"; using Fn = Fn_m_BuildDisplayOptions_b_u_1; };
    ::System::Boolean m_BuildDisplayOptions_b_u_1(::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS13_0_BUILDDISPLAYOPTIONS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LimaoNewsDutyCheckOptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPMGMFPLG_U_U_C_U_DISPLAYCLASS13_0_BUILDDISPLAYOPTIONS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFBPMGMFPLG__u_u_c_u_DisplayClass13_0) == 0x20, "KFBPMGMFPLG__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(KFBPMGMFPLG__u_u_c_u_DisplayClass13_0, selectedToday) == 0x10, "KFBPMGMFPLG__u_u_c_u_DisplayClass13_0.selectedToday offset mismatch");
static_assert(offsetof(KFBPMGMFPLG__u_u_c_u_DisplayClass13_0, data) == 0x18, "KFBPMGMFPLG__u_u_c_u_DisplayClass13_0.data offset mismatch");
UNITYSDK_DIAG_POP
