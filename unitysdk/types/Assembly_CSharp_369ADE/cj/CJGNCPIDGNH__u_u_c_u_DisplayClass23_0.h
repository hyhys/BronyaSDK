#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE5834C0)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS23_0_REFRESHANDSYNCLOBBYSTATE_B_0_OFFSET UNITYSDK_OFFSET(0xE584F60)
#define CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS23_0_REFRESHANDSYNCLOBBYSTATE_B_1_OFFSET UNITYSDK_OFFSET(0xE584FE0)

namespace offsets {
struct CJGNCPIDGNH__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84955u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_lobbyStopGamingPromise = 0x18u;
    static constexpr ::std::size_t kField_activeRefreshFallback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5834C0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshAndSyncLobbyState_b_u_0 = 0xE584F60u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshAndSyncLobbyState_b_u_1 = 0xE584FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGNCPIDGNH__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 84955u;
#pragma pack(push, 1)
class CJGNCPIDGNH__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::CJGNCPIDGNH* u_u_4_u_this; // 0x10
    ::RPG::Client::Promises::Promise* lobbyStopGamingPromise; // 0x18
    ::RPG::Client::Promises::Promise* activeRefreshFallback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5834C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshAndSyncLobbyState_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_u_u_RefreshAndSyncLobbyState_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE584F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshAndSyncLobbyState>b__0"; using Fn = Fn_u_u_RefreshAndSyncLobbyState_b_u_0; };
    ::System::Void u_u_RefreshAndSyncLobbyState_b_u_0(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS23_0_REFRESHANDSYNCLOBBYSTATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS23_0_REFRESHANDSYNCLOBBYSTATE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshAndSyncLobbyState_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_RefreshAndSyncLobbyState_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE584FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshAndSyncLobbyState>b__1"; using Fn = Fn_u_u_RefreshAndSyncLobbyState_b_u_1; };
    ::System::Void u_u_RefreshAndSyncLobbyState_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS23_0_REFRESHANDSYNCLOBBYSTATE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGNCPIDGNH_U_U_C_U_DISPLAYCLASS23_0_REFRESHANDSYNCLOBBYSTATE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGNCPIDGNH__u_u_c_u_DisplayClass23_0) == 0x28, "CJGNCPIDGNH__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass23_0, u_u_4_u_this) == 0x10, "CJGNCPIDGNH__u_u_c_u_DisplayClass23_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass23_0, lobbyStopGamingPromise) == 0x18, "CJGNCPIDGNH__u_u_c_u_DisplayClass23_0.lobbyStopGamingPromise offset mismatch");
static_assert(offsetof(CJGNCPIDGNH__u_u_c_u_DisplayClass23_0, activeRefreshFallback) == 0x20, "CJGNCPIDGNH__u_u_c_u_DisplayClass23_0.activeRefreshFallback offset mismatch");
UNITYSDK_DIAG_POP
