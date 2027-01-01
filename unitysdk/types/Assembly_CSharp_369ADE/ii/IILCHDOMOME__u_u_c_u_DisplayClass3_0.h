#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IILCHDOMOME_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBDCB310)
#define IILCHDOMOME_U_U_C_U_DISPLAYCLASS3_0_TRYCREATEANDOPEN_B_0_OFFSET UNITYSDK_OFFSET(0xBDCC660)
#define IILCHDOMOME_U_U_C_U_DISPLAYCLASS3_0_TRYCREATEANDOPEN_B_2_OFFSET UNITYSDK_OFFSET(0xBDCC8A0)
#define IILCHDOMOME_U_U_C_U_DISPLAYCLASS3_0_TRYCREATEANDOPEN_G_CREATELOBBY_1_OFFSET UNITYSDK_OFFSET(0xBDCC750)

namespace offsets {
struct IILCHDOMOME__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69168u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lobbyModule = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_extInfoGetter = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDCB310u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateAndOpen_b_u_0 = 0xBDCC660u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateAndOpen_b_u_2 = 0xBDCC8A0u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateAndOpen_g_u_CreateLobby_1 = 0xBDCC750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IILCHDOMOME__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 69168u;
#pragma pack(push, 1)
class IILCHDOMOME__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LobbyModule* lobbyModule; // 0x10
    ::System::Action* u_u_9_u_2; // 0x18
    ::IILCHDOMOME* u_u_4_u_this; // 0x20
    ::Il2CppObject* extInfoGetter; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDCB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCreateAndOpen_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryCreateAndOpen_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBDCC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCreateAndOpen>b__0"; using Fn = Fn_m_TryCreateAndOpen_b_u_0; };
    ::System::Void m_TryCreateAndOpen_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_U_U_C_U_DISPLAYCLASS3_0_TRYCREATEANDOPEN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_U_U_C_U_DISPLAYCLASS3_0_TRYCREATEANDOPEN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryCreateAndOpen_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCreateAndOpen_b_u_2 { static constexpr ::std::uintptr_t rva = 0xBDCC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCreateAndOpen>b__2"; using Fn = Fn_m_TryCreateAndOpen_b_u_2; };
    ::System::Void m_TryCreateAndOpen_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_U_U_C_U_DISPLAYCLASS3_0_TRYCREATEANDOPEN_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_U_U_C_U_DISPLAYCLASS3_0_TRYCREATEANDOPEN_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCreateAndOpen_g_u_CreateLobby_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCreateAndOpen_g_u_CreateLobby_1 { static constexpr ::std::uintptr_t rva = 0xBDCC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCreateAndOpen>g___CreateLobby|1"; using Fn = Fn_m_TryCreateAndOpen_g_u_CreateLobby_1; };
    ::System::Void m_TryCreateAndOpen_g_u_CreateLobby_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILCHDOMOME_U_U_C_U_DISPLAYCLASS3_0_TRYCREATEANDOPEN_G_CREATELOBBY_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILCHDOMOME_U_U_C_U_DISPLAYCLASS3_0_TRYCREATEANDOPEN_G_CREATELOBBY_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IILCHDOMOME__u_u_c_u_DisplayClass3_0) == 0x30, "IILCHDOMOME__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(IILCHDOMOME__u_u_c_u_DisplayClass3_0, lobbyModule) == 0x10, "IILCHDOMOME__u_u_c_u_DisplayClass3_0.lobbyModule offset mismatch");
static_assert(offsetof(IILCHDOMOME__u_u_c_u_DisplayClass3_0, u_u_9_u_2) == 0x18, "IILCHDOMOME__u_u_c_u_DisplayClass3_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(IILCHDOMOME__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x20, "IILCHDOMOME__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IILCHDOMOME__u_u_c_u_DisplayClass3_0, extInfoGetter) == 0x28, "IILCHDOMOME__u_u_c_u_DisplayClass3_0.extInfoGetter offset mismatch");
UNITYSDK_DIAG_POP
