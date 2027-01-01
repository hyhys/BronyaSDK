#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDDB86F0)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB8730)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_CREATEFORSESSIONBATTLE_B_20_0_OFFSET UNITYSDK_OFFSET(0xDDB8740)
#define RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_CREATEFORSHOWCASEBATTLE_B_24_0_OFFSET UNITYSDK_OFFSET(0xDDB87D0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelBattlePageViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66022u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x19030u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x19038u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDDB86F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB8730u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForSessionBattle_b_u_20_0 = 0xDDB8740u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForShowcaseBattle_b_u_24_0 = 0xDDB87D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattlePageViewModel__u_u_c_TypeDefinitionIndex = 66022u;
#pragma pack(push, 1)
class ChimeraDuelBattlePageViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelBattlePageViewModel__u_u_c_TypeDefinitionIndex, 0x19030u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelBattlePageViewModel__u_u_c_TypeDefinitionIndex, 0x19038u));
    }
    [[nodiscard]] static ::RPG::Client::ChimeraDuelBattlePageViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChimeraDuelBattlePageViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelBattlePageViewModel__u_u_c_TypeDefinitionIndex, 0x19040u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDDB86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateForSessionBattle_b_u_20_0 = ::System::Void (*)(void*, ::DODPFANHNDG*, const ::MethodInfo*);
    struct Hook_u_u_CreateForSessionBattle_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xDDB8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForSessionBattle>b__20_0"; using Fn = Fn_u_u_CreateForSessionBattle_b_u_20_0; };
    ::System::Void u_u_CreateForSessionBattle_b_u_20_0(::DODPFANHNDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_CREATEFORSESSIONBATTLE_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DODPFANHNDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_CREATEFORSESSIONBATTLE_B_20_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateForShowcaseBattle_b_u_24_0 = ::System::Void (*)(void*, ::DODPFANHNDG*, const ::MethodInfo*);
    struct Hook_u_u_CreateForShowcaseBattle_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xDDB87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForShowcaseBattle>b__24_0"; using Fn = Fn_u_u_CreateForShowcaseBattle_b_u_24_0; };
    ::System::Void u_u_CreateForShowcaseBattle_b_u_24_0(::DODPFANHNDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_CREATEFORSHOWCASEBATTLE_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DODPFANHNDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELBATTLEPAGEVIEWMODEL_U_U_C_CREATEFORSHOWCASEBATTLE_B_24_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattlePageViewModel__u_u_c) == 0x10, "ChimeraDuelBattlePageViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
