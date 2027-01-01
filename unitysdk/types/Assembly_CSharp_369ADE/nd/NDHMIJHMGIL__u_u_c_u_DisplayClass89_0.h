#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDHMIJHMGIL_U_U_C_U_DISPLAYCLASS89_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCBB6960)
#define NDHMIJHMGIL_U_U_C_U_DISPLAYCLASS89_0_ONROUNDTEAMCHANGE_B_0_OFFSET UNITYSDK_OFFSET(0xCBC2440)

namespace offsets {
struct NDHMIJHMGIL__u_u_c_u_DisplayClass89_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62865u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_countDown = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBB6960u;
    static constexpr ::std::uintptr_t kRva_m_OnRoundTeamChange_b_u_0 = 0xCBC2440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDHMIJHMGIL__u_u_c_u_DisplayClass89_0_TypeDefinitionIndex = 62865u;
#pragma pack(push, 1)
class NDHMIJHMGIL__u_u_c_u_DisplayClass89_0 : public ::Il2CppObject {
public:
    ::NDHMIJHMGIL* u_u_4_u_this; // 0x10
    ::System::Single countDown; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBB6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_U_U_C_U_DISPLAYCLASS89_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_U_U_C_U_DISPLAYCLASS89_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRoundTeamChange_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRoundTeamChange_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCBC2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnRoundTeamChange>b__0"; using Fn = Fn_m_OnRoundTeamChange_b_u_0; };
    ::System::Void m_OnRoundTeamChange_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDHMIJHMGIL_U_U_C_U_DISPLAYCLASS89_0_ONROUNDTEAMCHANGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDHMIJHMGIL_U_U_C_U_DISPLAYCLASS89_0_ONROUNDTEAMCHANGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDHMIJHMGIL__u_u_c_u_DisplayClass89_0) == 0x20, "NDHMIJHMGIL__u_u_c_u_DisplayClass89_0 size mismatch");
static_assert(offsetof(NDHMIJHMGIL__u_u_c_u_DisplayClass89_0, u_u_4_u_this) == 0x10, "NDHMIJHMGIL__u_u_c_u_DisplayClass89_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NDHMIJHMGIL__u_u_c_u_DisplayClass89_0, countDown) == 0x18, "NDHMIJHMGIL__u_u_c_u_DisplayClass89_0.countDown offset mismatch");
UNITYSDK_DIAG_POP
