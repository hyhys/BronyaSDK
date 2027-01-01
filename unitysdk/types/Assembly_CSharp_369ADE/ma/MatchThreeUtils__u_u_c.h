#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9C5520)
#define RPG_CLIENT_MATCHTHREEUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C5560)
#define RPG_CLIENT_MATCHTHREEUTILS_U_U_C_CREATEANDOPENLOBBY_B_2_3_OFFSET UNITYSDK_OFFSET(0xE9C5570)
#define RPG_CLIENT_MATCHTHREEUTILS_U_U_C_BEGINJOINLOBBY_B_4_0_OFFSET UNITYSDK_OFFSET(0xE9C5620)
#define RPG_CLIENT_MATCHTHREEUTILS_U_U_C_SHOWCONFIRMGIVEUPDIALOG_B_15_0_OFFSET UNITYSDK_OFFSET(0xE9C5630)

namespace RPG::Client {
namespace offsets {
struct MatchThreeUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69104u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x57D30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x57D38u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x57D40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_3 = 0x57D48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9C5520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C5560u;
    static constexpr ::std::uintptr_t kRva_m_CreateAndOpenLobby_b_u_2_3 = 0xE9C5570u;
    static constexpr ::std::uintptr_t kRva_u_u_BeginJoinLobby_b_u_4_0 = 0xE9C5620u;
    static constexpr ::std::uintptr_t kRva_m_ShowConfirmGiveUpDialog_b_u_15_0 = 0xE9C5630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeUtils__u_u_c_TypeDefinitionIndex = 69104u;
#pragma pack(push, 1)
class MatchThreeUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeUtils__u_u_c_TypeDefinitionIndex, 0x57D30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeUtils__u_u_c_TypeDefinitionIndex, 0x57D38u));
    }
    [[nodiscard]] static ::RPG::Client::MatchThreeUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MatchThreeUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeUtils__u_u_c_TypeDefinitionIndex, 0x57D40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeUtils__u_u_c_TypeDefinitionIndex, 0x57D48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9C5520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateAndOpenLobby_b_u_2_3 = ::RPG::Client::LuaUIController* (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_m_CreateAndOpenLobby_b_u_2_3 { static constexpr ::std::uintptr_t rva = 0xE9C5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateAndOpenLobby>b__2_3"; using Fn = Fn_m_CreateAndOpenLobby_b_u_2_3; };
    ::RPG::Client::LuaUIController* m_CreateAndOpenLobby_b_u_2_3(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_U_U_C_CREATEANDOPENLOBBY_B_2_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_U_U_C_CREATEANDOPENLOBBY_B_2_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BeginJoinLobby_b_u_4_0 = ::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_u_u_BeginJoinLobby_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE9C5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BeginJoinLobby>b__4_0"; using Fn = Fn_u_u_BeginJoinLobby_b_u_4_0; };
    ::System::Void u_u_BeginJoinLobby_b_u_4_0(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_U_U_C_BEGINJOINLOBBY_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_U_U_C_BEGINJOINLOBBY_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowConfirmGiveUpDialog_b_u_15_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ShowConfirmGiveUpDialog_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xE9C5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowConfirmGiveUpDialog>b__15_0"; using Fn = Fn_m_ShowConfirmGiveUpDialog_b_u_15_0; };
    ::System::Void m_ShowConfirmGiveUpDialog_b_u_15_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEUTILS_U_U_C_SHOWCONFIRMGIVEUPDIALOG_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEUTILS_U_U_C_SHOWCONFIRMGIVEUPDIALOG_B_15_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeUtils__u_u_c) == 0x10, "MatchThreeUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
