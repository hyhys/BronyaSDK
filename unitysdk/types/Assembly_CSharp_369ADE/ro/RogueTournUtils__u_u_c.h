#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF4819F0)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF481A20)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_GETSORTEDROOMCARDINGAME_B_26_0_OFFSET UNITYSDK_OFFSET(0xF481A30)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_SHOWTOURNEXPREWARDPAGEFROMACTIVITYPANEL_B_36_0_OFFSET UNITYSDK_OFFSET(0xF481A40)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_SHOWTOURNEXPREWARDPAGEFROMACTIVITYPANEL_B_36_1_OFFSET UNITYSDK_OFFSET(0xF481CA0)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_0_OFFSET UNITYSDK_OFFSET(0xF481D70)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_1_OFFSET UNITYSDK_OFFSET(0xF481DF0)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_2_OFFSET UNITYSDK_OFFSET(0xF481EC0)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_3_OFFSET UNITYSDK_OFFSET(0xF481F50)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_4_OFFSET UNITYSDK_OFFSET(0xF481FB0)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_TRANSFEROPENMODESELECTPAGE_B_54_2_OFFSET UNITYSDK_OFFSET(0xF482080)

namespace RPG::Client {
namespace offsets {
struct RogueTournUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70961u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x29D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_1 = 0x29D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_0 = 0x29E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_3 = 0x29E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_54_2 = 0x29F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x29F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_4 = 0x2A00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_0 = 0x2A08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_36_1 = 0x2A10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_2 = 0x2A18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF4819F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF481A20u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedRoomCardInGame_b_u_26_0 = 0xF481A30u;
    static constexpr ::std::uintptr_t kRva_m_ShowTournExpRewardPageFromActivityPanel_b_u_36_0 = 0xF481A40u;
    static constexpr ::std::uintptr_t kRva_m_ShowTournExpRewardPageFromActivityPanel_b_u_36_1 = 0xF481CA0u;
    static constexpr ::std::uintptr_t kRva_m_BackToModeSelectPage_b_u_53_0 = 0xF481D70u;
    static constexpr ::std::uintptr_t kRva_m_BackToModeSelectPage_b_u_53_1 = 0xF481DF0u;
    static constexpr ::std::uintptr_t kRva_m_BackToModeSelectPage_b_u_53_2 = 0xF481EC0u;
    static constexpr ::std::uintptr_t kRva_m_BackToModeSelectPage_b_u_53_3 = 0xF481F50u;
    static constexpr ::std::uintptr_t kRva_m_BackToModeSelectPage_b_u_53_4 = 0xF481FB0u;
    static constexpr ::std::uintptr_t kRva_m_TransferOpenModeSelectPage_b_u_54_2 = 0xF482080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournUtils__u_u_c_TypeDefinitionIndex = 70961u;
#pragma pack(push, 1)
class RogueTournUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournUtils__u_u_c_TypeDefinitionIndex, 0x29D0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_53_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournUtils__u_u_c_TypeDefinitionIndex, 0x29D8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_36_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournUtils__u_u_c_TypeDefinitionIndex, 0x29E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_53_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournUtils__u_u_c_TypeDefinitionIndex, 0x29E8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_54_2() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournUtils__u_u_c_TypeDefinitionIndex, 0x29F0u));
    }
    [[nodiscard]] static ::RPG::Client::RogueTournUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournUtils__u_u_c_TypeDefinitionIndex, 0x29F8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_53_4() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournUtils__u_u_c_TypeDefinitionIndex, 0x2A00u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_53_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournUtils__u_u_c_TypeDefinitionIndex, 0x2A08u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_36_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournUtils__u_u_c_TypeDefinitionIndex, 0x2A10u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_53_2() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournUtils__u_u_c_TypeDefinitionIndex, 0x2A18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF4819F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF481A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedRoomCardInGame_b_u_26_0 = ::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, const ::MethodInfo*);
    struct Hook_m_GetSortedRoomCardInGame_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xF481A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedRoomCardInGame>b__26_0"; using Fn = Fn_m_GetSortedRoomCardInGame_b_u_26_0; };
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* m_GetSortedRoomCardInGame_b_u_26_0(::RPG::Client::IRogueTournPersonaRoomCardInGame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_GETSORTEDROOMCARDINGAME_B_26_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaRoomCardInGame* (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_GETSORTEDROOMCARDINGAME_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowTournExpRewardPageFromActivityPanel_b_u_36_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowTournExpRewardPageFromActivityPanel_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xF481A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowTournExpRewardPageFromActivityPanel>b__36_0"; using Fn = Fn_m_ShowTournExpRewardPageFromActivityPanel_b_u_36_0; };
    ::System::Void m_ShowTournExpRewardPageFromActivityPanel_b_u_36_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_SHOWTOURNEXPREWARDPAGEFROMACTIVITYPANEL_B_36_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_SHOWTOURNEXPREWARDPAGEFROMACTIVITYPANEL_B_36_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowTournExpRewardPageFromActivityPanel_b_u_36_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowTournExpRewardPageFromActivityPanel_b_u_36_1 { static constexpr ::std::uintptr_t rva = 0xF481CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowTournExpRewardPageFromActivityPanel>b__36_1"; using Fn = Fn_m_ShowTournExpRewardPageFromActivityPanel_b_u_36_1; };
    ::System::Void m_ShowTournExpRewardPageFromActivityPanel_b_u_36_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_SHOWTOURNEXPREWARDPAGEFROMACTIVITYPANEL_B_36_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_SHOWTOURNEXPREWARDPAGEFROMACTIVITYPANEL_B_36_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BackToModeSelectPage_b_u_53_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BackToModeSelectPage_b_u_53_0 { static constexpr ::std::uintptr_t rva = 0xF481D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BackToModeSelectPage>b__53_0"; using Fn = Fn_m_BackToModeSelectPage_b_u_53_0; };
    ::System::Void m_BackToModeSelectPage_b_u_53_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BackToModeSelectPage_b_u_53_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BackToModeSelectPage_b_u_53_1 { static constexpr ::std::uintptr_t rva = 0xF481DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BackToModeSelectPage>b__53_1"; using Fn = Fn_m_BackToModeSelectPage_b_u_53_1; };
    ::System::Void m_BackToModeSelectPage_b_u_53_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BackToModeSelectPage_b_u_53_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BackToModeSelectPage_b_u_53_2 { static constexpr ::std::uintptr_t rva = 0xF481EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BackToModeSelectPage>b__53_2"; using Fn = Fn_m_BackToModeSelectPage_b_u_53_2; };
    ::System::Void m_BackToModeSelectPage_b_u_53_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BackToModeSelectPage_b_u_53_3 = ::RPG::Client::Promises::IPromise* (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_m_BackToModeSelectPage_b_u_53_3 { static constexpr ::std::uintptr_t rva = 0xF481F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BackToModeSelectPage>b__53_3"; using Fn = Fn_m_BackToModeSelectPage_b_u_53_3; };
    ::RPG::Client::Promises::IPromise* m_BackToModeSelectPage_b_u_53_3(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BackToModeSelectPage_b_u_53_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BackToModeSelectPage_b_u_53_4 { static constexpr ::std::uintptr_t rva = 0xF481FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BackToModeSelectPage>b__53_4"; using Fn = Fn_m_BackToModeSelectPage_b_u_53_4; };
    ::System::Void m_BackToModeSelectPage_b_u_53_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_BACKTOMODESELECTPAGE_B_53_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferOpenModeSelectPage_b_u_54_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferOpenModeSelectPage_b_u_54_2 { static constexpr ::std::uintptr_t rva = 0xF482080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferOpenModeSelectPage>b__54_2"; using Fn = Fn_m_TransferOpenModeSelectPage_b_u_54_2; };
    ::System::Void m_TransferOpenModeSelectPage_b_u_54_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_TRANSFEROPENMODESELECTPAGE_B_54_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_TRANSFEROPENMODESELECTPAGE_B_54_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournUtils__u_u_c) == 0x10, "RogueTournUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
