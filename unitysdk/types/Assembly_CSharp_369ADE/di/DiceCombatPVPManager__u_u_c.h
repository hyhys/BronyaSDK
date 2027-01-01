#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDEE7BC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDEE7C00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_DOCREATELOBBY_B_9_0_OFFSET UNITYSDK_OFFSET(0xDEE7C10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_JOINLOBBYINTERNAL_B_28_1_OFFSET UNITYSDK_OFFSET(0xDEE7C20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_ONGIVEUP_B_32_0_OFFSET UNITYSDK_OFFSET(0xDEE7C90)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatPVPManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79710u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x2CBA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x2CBA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_1 = 0x2CBB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2CBB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDEE7BC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEE7C00u;
    static constexpr ::std::uintptr_t kRva_u_u_DoCreateLobby_b_u_9_0 = 0xDEE7C10u;
    static constexpr ::std::uintptr_t kRva_u_u_JoinLobbyInternal_b_u_28_1 = 0xDEE7C20u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGiveUp_b_u_32_0 = 0xDEE7C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPVPManager__u_u_c_TypeDefinitionIndex = 79710u;
#pragma pack(push, 1)
class DiceCombatPVPManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatPVPManager__u_u_c_TypeDefinitionIndex, 0x2CBA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatPVPManager__u_u_c_TypeDefinitionIndex, 0x2CBA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatPVPManager__u_u_c_TypeDefinitionIndex, 0x2CBB0u));
    }
    [[nodiscard]] static ::RPG::Client::DiceCombat::DiceCombatPVPManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatPVPManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatPVPManager__u_u_c_TypeDefinitionIndex, 0x2CBB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDEE7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEE7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoCreateLobby_b_u_9_0 = ::RPG::Client::BaseLobby* (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*);
    struct Hook_u_u_DoCreateLobby_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDEE7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoCreateLobby>b__9_0"; using Fn = Fn_u_u_DoCreateLobby_b_u_9_0; };
    ::RPG::Client::BaseLobby* u_u_DoCreateLobby_b_u_9_0(::RPG::Client::BaseLobby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_DOCREATELOBBY_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseLobby* (*)(void*, ::RPG::Client::BaseLobby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_DOCREATELOBBY_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_JoinLobbyInternal_b_u_28_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_JoinLobbyInternal_b_u_28_1 { static constexpr ::std::uintptr_t rva = 0xDEE7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_JoinLobbyInternal>b__28_1"; using Fn = Fn_u_u_JoinLobbyInternal_b_u_28_1; };
    ::System::Void u_u_JoinLobbyInternal_b_u_28_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_JOINLOBBYINTERNAL_B_28_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_JOINLOBBYINTERNAL_B_28_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnGiveUp_b_u_32_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnGiveUp_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xDEE7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGiveUp>b__32_0"; using Fn = Fn_u_u_OnGiveUp_b_u_32_0; };
    ::RPG::Client::Promises::IPromise* u_u_OnGiveUp_b_u_32_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_ONGIVEUP_B_32_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVPMANAGER_U_U_C_ONGIVEUP_B_32_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPVPManager__u_u_c) == 0x10, "DiceCombatPVPManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
