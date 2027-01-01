#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBDCB610)
#define IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_TRYJOINANDOPEN_B_0_OFFSET UNITYSDK_OFFSET(0xBDCC8B0)
#define IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_TRYJOINANDOPEN_G_ONFETCHEDLOBBY_1_OFFSET UNITYSDK_OFFSET(0xBDCB620)
#define IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_TRYJOINANDOPEN_B_2_OFFSET UNITYSDK_OFFSET(0xBDCC8D0)
#define IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_TRYJOINANDOPEN_B_3_OFFSET UNITYSDK_OFFSET(0xBDCC910)

namespace offsets {
struct IILCHDOMOME__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69169u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lobbyModule = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_extInfoGetter = 0x20u;
    static constexpr ::std::size_t kField_lobbyID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDCB610u;
    static constexpr ::std::uintptr_t kRva_m_TryJoinAndOpen_b_u_0 = 0xBDCC8B0u;
    static constexpr ::std::uintptr_t kRva_m_TryJoinAndOpen_g_u_OnFetchedLobby_1 = 0xBDCB620u;
    static constexpr ::std::uintptr_t kRva_m_TryJoinAndOpen_b_u_2 = 0xBDCC8D0u;
    static constexpr ::std::uintptr_t kRva_m_TryJoinAndOpen_b_u_3 = 0xBDCC910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IILCHDOMOME__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 69169u;
#pragma pack(push, 1)
class IILCHDOMOME__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LobbyModule* lobbyModule; // 0x10
    ::IILCHDOMOME* u_u_4_u_this; // 0x18
    ::Il2CppObject* extInfoGetter; // 0x20
    ::System::UInt64 lobbyID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDCB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryJoinAndOpen_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryJoinAndOpen_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBDCC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryJoinAndOpen>b__0"; using Fn = Fn_m_TryJoinAndOpen_b_u_0; };
    ::System::Void m_TryJoinAndOpen_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_TRYJOINANDOPEN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_TRYJOINANDOPEN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryJoinAndOpen_g_u_OnFetchedLobby_1 = ::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_m_TryJoinAndOpen_g_u_OnFetchedLobby_1 { static constexpr ::std::uintptr_t rva = 0xBDCB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryJoinAndOpen>g__OnFetchedLobby|1"; using Fn = Fn_m_TryJoinAndOpen_g_u_OnFetchedLobby_1; };
    ::System::Void m_TryJoinAndOpen_g_u_OnFetchedLobby_1(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_TRYJOINANDOPEN_G_ONFETCHEDLOBBY_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_TRYJOINANDOPEN_G_ONFETCHEDLOBBY_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryJoinAndOpen_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryJoinAndOpen_b_u_2 { static constexpr ::std::uintptr_t rva = 0xBDCC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryJoinAndOpen>b__2"; using Fn = Fn_m_TryJoinAndOpen_b_u_2; };
    ::System::Void m_TryJoinAndOpen_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_TRYJOINANDOPEN_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_TRYJOINANDOPEN_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryJoinAndOpen_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryJoinAndOpen_b_u_3 { static constexpr ::std::uintptr_t rva = 0xBDCC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryJoinAndOpen>b__3"; using Fn = Fn_m_TryJoinAndOpen_b_u_3; };
    ::System::Void m_TryJoinAndOpen_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_TRYJOINANDOPEN_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_U_U_C_U_DISPLAYCLASS4_0_TRYJOINANDOPEN_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IILCHDOMOME__u_u_c_u_DisplayClass4_0) == 0x30, "IILCHDOMOME__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(IILCHDOMOME__u_u_c_u_DisplayClass4_0, lobbyModule) == 0x10, "IILCHDOMOME__u_u_c_u_DisplayClass4_0.lobbyModule offset mismatch");
static_assert(offsetof(IILCHDOMOME__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "IILCHDOMOME__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IILCHDOMOME__u_u_c_u_DisplayClass4_0, extInfoGetter) == 0x20, "IILCHDOMOME__u_u_c_u_DisplayClass4_0.extInfoGetter offset mismatch");
static_assert(offsetof(IILCHDOMOME__u_u_c_u_DisplayClass4_0, lobbyID) == 0x28, "IILCHDOMOME__u_u_c_u_DisplayClass4_0.lobbyID offset mismatch");
UNITYSDK_DIAG_POP
