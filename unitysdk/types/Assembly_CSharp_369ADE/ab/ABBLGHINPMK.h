#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NPKNJAMIKEA.h"

#define ABBLGHINPMK_CTOR_OFFSET UNITYSDK_OFFSET(0xBA97650)
#define ABBLGHINPMK_KFHCMJCFINH_OFFSET UNITYSDK_OFFSET(0xBA97660)
#define ABBLGHINPMK_MPKLOIGJIPG_OFFSET UNITYSDK_OFFSET(0xBA97670)
#define ABBLGHINPMK_LGPLAOGBGLM_OFFSET UNITYSDK_OFFSET(0xBA97680)
#define ABBLGHINPMK_DJKGAIOBGJF_OFFSET UNITYSDK_OFFSET(0xBA977F0)
#define ABBLGHINPMK_NKEBOIHBCCD_OFFSET UNITYSDK_OFFSET(0xBA98070)
#define ABBLGHINPMK_PKMHODPACHF_OFFSET UNITYSDK_OFFSET(0xBA980D0)
#define ABBLGHINPMK_CEMBFIPOFDM_OFFSET UNITYSDK_OFFSET(0xBA984A0)
#define ABBLGHINPMK_CEMBFIPOFDM_OFFSET_2 UNITYSDK_OFFSET(0xBA98590)
#define ABBLGHINPMK_FAOPPFCLKCL_OFFSET UNITYSDK_OFFSET(0xBA98680)

namespace offsets {
struct ABBLGHINPMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59242u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA97650u;
    static constexpr ::std::uintptr_t kRva_KFHCMJCFINH = 0xBA97660u;
    static constexpr int kSlot_KFHCMJCFINH = 4;
    static constexpr ::std::uintptr_t kRva_MPKLOIGJIPG = 0xBA97670u;
    static constexpr int kSlot_MPKLOIGJIPG = 9;
    static constexpr ::std::uintptr_t kRva_LGPLAOGBGLM = 0xBA97680u;
    static constexpr int kSlot_LGPLAOGBGLM = 5;
    static constexpr ::std::uintptr_t kRva_DJKGAIOBGJF = 0xBA977F0u;
    static constexpr int kSlot_DJKGAIOBGJF = 7;
    static constexpr ::std::uintptr_t kRva_NKEBOIHBCCD = 0xBA98070u;
    static constexpr int kSlot_NKEBOIHBCCD = 6;
    static constexpr ::std::uintptr_t kRva_PKMHODPACHF = 0xBA980D0u;
    static constexpr int kSlot_PKMHODPACHF = 8;
    static constexpr ::std::uintptr_t kRva_CEMBFIPOFDM = 0xBA984A0u;
    static constexpr ::std::uintptr_t kRva_CEMBFIPOFDM_2 = 0xBA98590u;
    static constexpr ::std::uintptr_t kRva_FAOPPFCLKCL = 0xBA98680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABBLGHINPMK_TypeDefinitionIndex = 59242u;
#pragma pack(push, 1)
class ABBLGHINPMK : public ::NPKNJAMIKEA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleEventDataComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA97650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleEventDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLGHINPMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleEventDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLGHINPMK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFHCMJCFINH = ::RPG::GameCore::BattleEventCreateType (*)(void*, const ::MethodInfo*);
    struct Hook_KFHCMJCFINH { static constexpr ::std::uintptr_t rva = 0xBA97660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFHCMJCFINH"; using Fn = Fn_KFHCMJCFINH; };
    ::RPG::GameCore::BattleEventCreateType KFHCMJCFINH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLGHINPMK_KFHCMJCFINH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleEventCreateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLGHINPMK_KFHCMJCFINH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::BattleEventCreateType CallVirtual_KFHCMJCFINH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::BattleEventCreateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MPKLOIGJIPG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MPKLOIGJIPG { static constexpr ::std::uintptr_t rva = 0xBA97670u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MPKLOIGJIPG"; using Fn = Fn_MPKLOIGJIPG; };
    ::System::Boolean MPKLOIGJIPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLGHINPMK_MPKLOIGJIPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLGHINPMK_MPKLOIGJIPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MPKLOIGJIPG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LGPLAOGBGLM = ::System::Void (*)(void*, ::RPG::GameCore::BattleEventRow*, const ::MethodInfo*);
    struct Hook_LGPLAOGBGLM { static constexpr ::std::uintptr_t rva = 0xBA97680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LGPLAOGBGLM"; using Fn = Fn_LGPLAOGBGLM; };
    ::System::Void LGPLAOGBGLM(::RPG::GameCore::BattleEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLGHINPMK_LGPLAOGBGLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLGHINPMK_LGPLAOGBGLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGPLAOGBGLM(::RPG::GameCore::BattleEventRow* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DJKGAIOBGJF = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_DJKGAIOBGJF { static constexpr ::std::uintptr_t rva = 0xBA977F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DJKGAIOBGJF"; using Fn = Fn_DJKGAIOBGJF; };
    ::System::Void DJKGAIOBGJF(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLGHINPMK_DJKGAIOBGJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLGHINPMK_DJKGAIOBGJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DJKGAIOBGJF(::RPG::GameCore::TurnBasedAbilityComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NKEBOIHBCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKEBOIHBCCD { static constexpr ::std::uintptr_t rva = 0xBA98070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NKEBOIHBCCD"; using Fn = Fn_NKEBOIHBCCD; };
    ::System::Void NKEBOIHBCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLGHINPMK_NKEBOIHBCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLGHINPMK_NKEBOIHBCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NKEBOIHBCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PKMHODPACHF = ::System::Void (*)(void*, ::LHHEGNEBMLN*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PKMHODPACHF { static constexpr ::std::uintptr_t rva = 0xBA980D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PKMHODPACHF"; using Fn = Fn_PKMHODPACHF; };
    ::System::Void PKMHODPACHF(::LHHEGNEBMLN* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLGHINPMK_PKMHODPACHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHHEGNEBMLN*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLGHINPMK_PKMHODPACHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PKMHODPACHF(::LHHEGNEBMLN* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_CEMBFIPOFDM = ::System::Void (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppList<::RPG::GameCore::GridFightRoleBackendRankConfigRow*>*, const ::MethodInfo*);
    struct Hook_CEMBFIPOFDM { static constexpr ::std::uintptr_t rva = 0xBA984A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEMBFIPOFDM"; using Fn = Fn_CEMBFIPOFDM; };
    static ::System::Void CEMBFIPOFDM(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::Il2CppList<::RPG::GameCore::GridFightRoleBackendRankConfigRow*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLGHINPMK_CEMBFIPOFDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppList<::RPG::GameCore::GridFightRoleBackendRankConfigRow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLGHINPMK_CEMBFIPOFDM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CEMBFIPOFDM_2 = ::System::Void (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppList<::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow*>*, const ::MethodInfo*);
    struct Hook_CEMBFIPOFDM_2 { static constexpr ::std::uintptr_t rva = 0xBA98590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEMBFIPOFDM"; using Fn = Fn_CEMBFIPOFDM_2; };
    static ::System::Void CEMBFIPOFDM_2(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::Il2CppList<::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLGHINPMK_CEMBFIPOFDM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppList<::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLGHINPMK_CEMBFIPOFDM_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FAOPPFCLKCL = ::System::Void (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_FAOPPFCLKCL { static constexpr ::std::uintptr_t rva = 0xBA98680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAOPPFCLKCL"; using Fn = Fn_FAOPPFCLKCL; };
    static ::System::Void FAOPPFCLKCL(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLGHINPMK_FAOPPFCLKCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLGHINPMK_FAOPPFCLKCL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABBLGHINPMK) == 0x18, "ABBLGHINPMK size mismatch");
UNITYSDK_DIAG_POP
