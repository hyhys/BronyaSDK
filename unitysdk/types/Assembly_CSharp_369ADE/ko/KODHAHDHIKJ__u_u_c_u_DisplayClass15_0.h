#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KODHAHDHIKJ_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F6750)
#define KODHAHDHIKJ_U_U_C_U_DISPLAYCLASS15_0_CONFIRM_B_0_OFFSET UNITYSDK_OFFSET(0xC4F6BB0)

namespace offsets {
struct KODHAHDHIKJ__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77790u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_selectedRelicInfo = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4F6750u;
    static constexpr ::std::uintptr_t kRva_m_Confirm_b_u_0 = 0xC4F6BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KODHAHDHIKJ__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 77790u;
#pragma pack(push, 1)
class KODHAHDHIKJ__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* selectedRelicInfo; // 0x10
    ::KODHAHDHIKJ* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4F6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Confirm_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Confirm_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4F6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Confirm>b__0"; using Fn = Fn_m_Confirm_b_u_0; };
    ::System::Void m_Confirm_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KODHAHDHIKJ_U_U_C_U_DISPLAYCLASS15_0_CONFIRM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KODHAHDHIKJ_U_U_C_U_DISPLAYCLASS15_0_CONFIRM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KODHAHDHIKJ__u_u_c_u_DisplayClass15_0) == 0x20, "KODHAHDHIKJ__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(KODHAHDHIKJ__u_u_c_u_DisplayClass15_0, selectedRelicInfo) == 0x10, "KODHAHDHIKJ__u_u_c_u_DisplayClass15_0.selectedRelicInfo offset mismatch");
static_assert(offsetof(KODHAHDHIKJ__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x18, "KODHAHDHIKJ__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
