#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIPPLENBUILDERUIMAN_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0x178DADC0)
#define HIPPLENBUILDERUIMAN_U_U_C_U_DISPLAYCLASS42_0_OPENBUFFSELECTIONPANEL_B_0_OFFSET UNITYSDK_OFFSET(0x178DC5E0)

namespace offsets {
struct HipplenBuilderUIMan__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49092u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buff = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178DADC0u;
    static constexpr ::std::uintptr_t kRva_m_OpenBuffSelectionPanel_b_u_0 = 0x178DC5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderUIMan__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 49092u;
#pragma pack(push, 1)
class HipplenBuilderUIMan__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::HipplenBuilderBuffAsset__BuffConfig* buff; // 0x10
    ::HipplenBuilderUIMan* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178DADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenBuffSelectionPanel_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenBuffSelectionPanel_b_u_0 { static constexpr ::std::uintptr_t rva = 0x178DC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenBuffSelectionPanel>b__0"; using Fn = Fn_m_OpenBuffSelectionPanel_b_u_0; };
    ::System::Void m_OpenBuffSelectionPanel_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERUIMAN_U_U_C_U_DISPLAYCLASS42_0_OPENBUFFSELECTIONPANEL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERUIMAN_U_U_C_U_DISPLAYCLASS42_0_OPENBUFFSELECTIONPANEL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderUIMan__u_u_c_u_DisplayClass42_0) == 0x20, "HipplenBuilderUIMan__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(HipplenBuilderUIMan__u_u_c_u_DisplayClass42_0, buff) == 0x10, "HipplenBuilderUIMan__u_u_c_u_DisplayClass42_0.buff offset mismatch");
static_assert(offsetof(HipplenBuilderUIMan__u_u_c_u_DisplayClass42_0, u_u_4_u_this) == 0x18, "HipplenBuilderUIMan__u_u_c_u_DisplayClass42_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
