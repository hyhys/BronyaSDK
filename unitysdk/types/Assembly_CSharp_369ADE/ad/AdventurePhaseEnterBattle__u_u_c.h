#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD86B9C0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD86B9F0)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_U_U_C_ONLOADINGBATTLESCENE_B_69_1_OFFSET UNITYSDK_OFFSET(0xD86BA00)
#define RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_U_U_C_ONLOADINGBATTLESCENE_B_69_3_OFFSET UNITYSDK_OFFSET(0xD86BB00)

namespace RPG::Client {
namespace offsets {
struct AdventurePhaseEnterBattle__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62577u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x474C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_69_3 = 0x474C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_69_1 = 0x474D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD86B9C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD86B9F0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLoadingBattleScene_b_u_69_1 = 0xD86BA00u;
    static constexpr ::std::uintptr_t kRva_u_u_OnLoadingBattleScene_b_u_69_3 = 0xD86BB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePhaseEnterBattle__u_u_c_TypeDefinitionIndex = 62577u;
#pragma pack(push, 1)
class AdventurePhaseEnterBattle__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::AdventurePhaseEnterBattle__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::AdventurePhaseEnterBattle__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AdventurePhaseEnterBattle__u_u_c_TypeDefinitionIndex, 0x474C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_69_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AdventurePhaseEnterBattle__u_u_c_TypeDefinitionIndex, 0x474C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_69_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AdventurePhaseEnterBattle__u_u_c_TypeDefinitionIndex, 0x474D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD86B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD86B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnLoadingBattleScene_b_u_69_1 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_OnLoadingBattleScene_b_u_69_1 { static constexpr ::std::uintptr_t rva = 0xD86BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLoadingBattleScene>b__69_1"; using Fn = Fn_u_u_OnLoadingBattleScene_b_u_69_1; };
    ::System::Void u_u_OnLoadingBattleScene_b_u_69_1(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_U_U_C_ONLOADINGBATTLESCENE_B_69_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_U_U_C_ONLOADINGBATTLESCENE_B_69_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnLoadingBattleScene_b_u_69_3 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_OnLoadingBattleScene_b_u_69_3 { static constexpr ::std::uintptr_t rva = 0xD86BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnLoadingBattleScene>b__69_3"; using Fn = Fn_u_u_OnLoadingBattleScene_b_u_69_3; };
    ::System::Void u_u_OnLoadingBattleScene_b_u_69_3(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_U_U_C_ONLOADINGBATTLESCENE_B_69_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREPHASEENTERBATTLE_U_U_C_ONLOADINGBATTLESCENE_B_69_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePhaseEnterBattle__u_u_c) == 0x10, "AdventurePhaseEnterBattle__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
