#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEAKPLCANOI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC6FD0)
#define OEAKPLCANOI_U_U_C_U_DISPLAYCLASS4_0_UPGRADENEXT2DBRICK_B_0_OFFSET UNITYSDK_OFFSET(0xCED21D0)

namespace offsets {
struct OEAKPLCANOI__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62847u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::size_t kField_snapshot = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC6FD0u;
    static constexpr ::std::uintptr_t kRva_m_UpgradeNext2DBrick_b_u_0 = 0xCED21D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEAKPLCANOI__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 62847u;
#pragma pack(push, 1)
class OEAKPLCANOI__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* data; // 0x10
    ::BCFLJPCHOEB* snapshot; // 0x18
    ::OEAKPLCANOI* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpgradeNext2DBrick_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpgradeNext2DBrick_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCED21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpgradeNext2DBrick>b__0"; using Fn = Fn_m_UpgradeNext2DBrick_b_u_0; };
    ::System::Void m_UpgradeNext2DBrick_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_U_DISPLAYCLASS4_0_UPGRADENEXT2DBRICK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_U_DISPLAYCLASS4_0_UPGRADENEXT2DBRICK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEAKPLCANOI__u_u_c_u_DisplayClass4_0) == 0x28, "OEAKPLCANOI__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(OEAKPLCANOI__u_u_c_u_DisplayClass4_0, data) == 0x10, "OEAKPLCANOI__u_u_c_u_DisplayClass4_0.data offset mismatch");
static_assert(offsetof(OEAKPLCANOI__u_u_c_u_DisplayClass4_0, snapshot) == 0x18, "OEAKPLCANOI__u_u_c_u_DisplayClass4_0.snapshot offset mismatch");
static_assert(offsetof(OEAKPLCANOI__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x20, "OEAKPLCANOI__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
