#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPPNAOHPNGO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C2AD0)
#define OPPNAOHPNGO_U_U_C_U_DISPLAYCLASS4_0_SENDTEAMTOWERSFINISHPVESTAGECSREQ_B_0_OFFSET UNITYSDK_OFFSET(0xD0C2C70)

namespace offsets {
struct OPPNAOHPNGO__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83729u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_resultData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0C2AD0u;
    static constexpr ::std::uintptr_t kRva_m_SendTeamTowersFinishPveStageCsReq_b_u_0 = 0xD0C2C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPPNAOHPNGO__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 83729u;
#pragma pack(push, 1)
class OPPNAOHPNGO__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::OPPNAOHPNGO* u_u_4_u_this; // 0x10
    ::HMFFHLKHOMJ* resultData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0C2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendTeamTowersFinishPveStageCsReq_b_u_0 = ::Il2CppObject* (*)(void*, ::CLCOAJDPMJN*, const ::MethodInfo*);
    struct Hook_m_SendTeamTowersFinishPveStageCsReq_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD0C2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendTeamTowersFinishPveStageCsReq>b__0"; using Fn = Fn_m_SendTeamTowersFinishPveStageCsReq_b_u_0; };
    ::Il2CppObject* m_SendTeamTowersFinishPveStageCsReq_b_u_0(::CLCOAJDPMJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPPNAOHPNGO_U_U_C_U_DISPLAYCLASS4_0_SENDTEAMTOWERSFINISHPVESTAGECSREQ_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CLCOAJDPMJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPPNAOHPNGO_U_U_C_U_DISPLAYCLASS4_0_SENDTEAMTOWERSFINISHPVESTAGECSREQ_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPPNAOHPNGO__u_u_c_u_DisplayClass4_0) == 0x20, "OPPNAOHPNGO__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(OPPNAOHPNGO__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "OPPNAOHPNGO__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OPPNAOHPNGO__u_u_c_u_DisplayClass4_0, resultData) == 0x18, "OPPNAOHPNGO__u_u_c_u_DisplayClass4_0.resultData offset mismatch");
UNITYSDK_DIAG_POP
