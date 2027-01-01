#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDED43D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDED4410)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_DOFORCEREFRESHDICEBATTLEGAMEPAGE_B_5_0_OFFSET UNITYSDK_OFFSET(0xDED4420)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_DOFORCEREFRESHDICEBATTLEGAMEPAGE_B_5_1_OFFSET UNITYSDK_OFFSET(0xDED4440)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatBattleContext__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79607u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2A9F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x2A9F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x2AA00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDED43D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDED4410u;
    static constexpr ::std::uintptr_t kRva_u_u_DoForceRefreshDiceBattleGamePage_b_u_5_0 = 0xDED4420u;
    static constexpr ::std::uintptr_t kRva_u_u_DoForceRefreshDiceBattleGamePage_b_u_5_1 = 0xDED4440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatBattleContext__u_u_c_TypeDefinitionIndex = 79607u;
#pragma pack(push, 1)
class DiceCombatBattleContext__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::DiceCombat::DiceCombatBattleContext__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatBattleContext__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatBattleContext__u_u_c_TypeDefinitionIndex, 0x2A9F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatBattleContext__u_u_c_TypeDefinitionIndex, 0x2A9F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceCombatBattleContext__u_u_c_TypeDefinitionIndex, 0x2AA00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDED43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDED4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoForceRefreshDiceBattleGamePage_b_u_5_0 = ::System::Boolean (*)(void*, ::BJAPDDEENCN*, const ::MethodInfo*);
    struct Hook_u_u_DoForceRefreshDiceBattleGamePage_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xDED4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoForceRefreshDiceBattleGamePage>b__5_0"; using Fn = Fn_u_u_DoForceRefreshDiceBattleGamePage_b_u_5_0; };
    ::System::Boolean u_u_DoForceRefreshDiceBattleGamePage_b_u_5_0(::BJAPDDEENCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_DOFORCEREFRESHDICEBATTLEGAMEPAGE_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BJAPDDEENCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_DOFORCEREFRESHDICEBATTLEGAMEPAGE_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_DoForceRefreshDiceBattleGamePage_b_u_5_1 = ::System::Boolean (*)(void*, ::BJAPDDEENCN*, const ::MethodInfo*);
    struct Hook_u_u_DoForceRefreshDiceBattleGamePage_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xDED4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoForceRefreshDiceBattleGamePage>b__5_1"; using Fn = Fn_u_u_DoForceRefreshDiceBattleGamePage_b_u_5_1; };
    ::System::Boolean u_u_DoForceRefreshDiceBattleGamePage_b_u_5_1(::BJAPDDEENCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_DOFORCEREFRESHDICEBATTLEGAMEPAGE_B_5_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BJAPDDEENCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLECONTEXT_U_U_C_DOFORCEREFRESHDICEBATTLEGAMEPAGE_B_5_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatBattleContext__u_u_c) == 0x10, "DiceCombatBattleContext__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
