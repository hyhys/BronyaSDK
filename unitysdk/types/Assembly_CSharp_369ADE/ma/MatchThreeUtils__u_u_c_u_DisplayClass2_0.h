#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEUTILS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C3F10)
#define RPG_CLIENT_MATCHTHREEUTILS_U_U_C_U_DISPLAYCLASS2_0_CREATEANDOPENLOBBY_B_0_OFFSET UNITYSDK_OFFSET(0xE9C5800)
#define RPG_CLIENT_MATCHTHREEUTILS_U_U_C_U_DISPLAYCLASS2_0_CREATEANDOPENLOBBY_B_2_OFFSET UNITYSDK_OFFSET(0xE9C5A60)
#define RPG_CLIENT_MATCHTHREEUTILS_U_U_C_U_DISPLAYCLASS2_0_CREATEANDOPENLOBBY_G_CREATELOBBY_1_OFFSET UNITYSDK_OFFSET(0xE9C58F0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeUtils__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69105u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x10u;
    static constexpr ::std::size_t kField_lobbyModule = 0x18u;
    static constexpr ::std::size_t kField_birdID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C3F10u;
    static constexpr ::std::uintptr_t kRva_m_CreateAndOpenLobby_b_u_0 = 0xE9C5800u;
    static constexpr ::std::uintptr_t kRva_m_CreateAndOpenLobby_b_u_2 = 0xE9C5A60u;
    static constexpr ::std::uintptr_t kRva_m_CreateAndOpenLobby_g_u_CreateLobby_1 = 0xE9C58F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeUtils__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 69105u;
#pragma pack(push, 1)
class MatchThreeUtils__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_2; // 0x10
    ::RPG::Client::LobbyModule* lobbyModule; // 0x18
    ::System::UInt32 birdID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAndOpenLobby_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateAndOpenLobby_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE9C5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateAndOpenLobby>b__0"; using Fn = Fn_m_CreateAndOpenLobby_b_u_0; };
    ::System::Void m_CreateAndOpenLobby_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_U_U_C_U_DISPLAYCLASS2_0_CREATEANDOPENLOBBY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_U_U_C_U_DISPLAYCLASS2_0_CREATEANDOPENLOBBY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateAndOpenLobby_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateAndOpenLobby_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE9C5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateAndOpenLobby>b__2"; using Fn = Fn_m_CreateAndOpenLobby_b_u_2; };
    ::System::Void m_CreateAndOpenLobby_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_U_U_C_U_DISPLAYCLASS2_0_CREATEANDOPENLOBBY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_U_U_C_U_DISPLAYCLASS2_0_CREATEANDOPENLOBBY_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAndOpenLobby_g_u_CreateLobby_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateAndOpenLobby_g_u_CreateLobby_1 { static constexpr ::std::uintptr_t rva = 0xE9C58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateAndOpenLobby>g___CreateLobby|1"; using Fn = Fn_m_CreateAndOpenLobby_g_u_CreateLobby_1; };
    ::System::Void m_CreateAndOpenLobby_g_u_CreateLobby_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_U_U_C_U_DISPLAYCLASS2_0_CREATEANDOPENLOBBY_G_CREATELOBBY_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_U_U_C_U_DISPLAYCLASS2_0_CREATEANDOPENLOBBY_G_CREATELOBBY_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeUtils__u_u_c_u_DisplayClass2_0) == 0x28, "MatchThreeUtils__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(MatchThreeUtils__u_u_c_u_DisplayClass2_0, u_u_9_u_2) == 0x10, "MatchThreeUtils__u_u_c_u_DisplayClass2_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(MatchThreeUtils__u_u_c_u_DisplayClass2_0, lobbyModule) == 0x18, "MatchThreeUtils__u_u_c_u_DisplayClass2_0.lobbyModule offset mismatch");
static_assert(offsetof(MatchThreeUtils__u_u_c_u_DisplayClass2_0, birdID) == 0x20, "MatchThreeUtils__u_u_c_u_DisplayClass2_0.birdID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
