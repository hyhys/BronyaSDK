#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NPKNJAMIKEA.h"

#define HIEEPCHOJBM_CTOR_OFFSET UNITYSDK_OFFSET(0x177A8550)
#define HIEEPCHOJBM_KFHCMJCFINH_OFFSET UNITYSDK_OFFSET(0x177A8560)
#define HIEEPCHOJBM_LGPLAOGBGLM_OFFSET UNITYSDK_OFFSET(0x177A8570)
#define HIEEPCHOJBM_DJKGAIOBGJF_OFFSET UNITYSDK_OFFSET(0x177A86C0)
#define HIEEPCHOJBM_NKEBOIHBCCD_OFFSET UNITYSDK_OFFSET(0x177A8D70)
#define HIEEPCHOJBM_MPKLOIGJIPG_OFFSET UNITYSDK_OFFSET(0x177A8DD0)

namespace offsets {
struct HIEEPCHOJBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59247u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177A8550u;
    static constexpr ::std::uintptr_t kRva_KFHCMJCFINH = 0x177A8560u;
    static constexpr int kSlot_KFHCMJCFINH = 4;
    static constexpr ::std::uintptr_t kRva_LGPLAOGBGLM = 0x177A8570u;
    static constexpr int kSlot_LGPLAOGBGLM = 5;
    static constexpr ::std::uintptr_t kRva_DJKGAIOBGJF = 0x177A86C0u;
    static constexpr int kSlot_DJKGAIOBGJF = 7;
    static constexpr ::std::uintptr_t kRva_NKEBOIHBCCD = 0x177A8D70u;
    static constexpr int kSlot_NKEBOIHBCCD = 6;
    static constexpr ::std::uintptr_t kRva_MPKLOIGJIPG = 0x177A8DD0u;
    static constexpr int kSlot_MPKLOIGJIPG = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIEEPCHOJBM_TypeDefinitionIndex = 59247u;
#pragma pack(push, 1)
class HIEEPCHOJBM : public ::NPKNJAMIKEA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleEventDataComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177A8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleEventDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEEPCHOJBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleEventDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEEPCHOJBM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFHCMJCFINH = ::RPG::GameCore::BattleEventCreateType (*)(void*, const ::MethodInfo*);
    struct Hook_KFHCMJCFINH { static constexpr ::std::uintptr_t rva = 0x177A8560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFHCMJCFINH"; using Fn = Fn_KFHCMJCFINH; };
    ::RPG::GameCore::BattleEventCreateType KFHCMJCFINH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEEPCHOJBM_KFHCMJCFINH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleEventCreateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEEPCHOJBM_KFHCMJCFINH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::BattleEventCreateType CallVirtual_KFHCMJCFINH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::BattleEventCreateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LGPLAOGBGLM = ::System::Void (*)(void*, ::RPG::GameCore::BattleEventRow*, const ::MethodInfo*);
    struct Hook_LGPLAOGBGLM { static constexpr ::std::uintptr_t rva = 0x177A8570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LGPLAOGBGLM"; using Fn = Fn_LGPLAOGBGLM; };
    ::System::Void LGPLAOGBGLM(::RPG::GameCore::BattleEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEEPCHOJBM_LGPLAOGBGLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEEPCHOJBM_LGPLAOGBGLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGPLAOGBGLM(::RPG::GameCore::BattleEventRow* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DJKGAIOBGJF = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_DJKGAIOBGJF { static constexpr ::std::uintptr_t rva = 0x177A86C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DJKGAIOBGJF"; using Fn = Fn_DJKGAIOBGJF; };
    ::System::Void DJKGAIOBGJF(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEEPCHOJBM_DJKGAIOBGJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEEPCHOJBM_DJKGAIOBGJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DJKGAIOBGJF(::RPG::GameCore::TurnBasedAbilityComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NKEBOIHBCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKEBOIHBCCD { static constexpr ::std::uintptr_t rva = 0x177A8D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NKEBOIHBCCD"; using Fn = Fn_NKEBOIHBCCD; };
    ::System::Void NKEBOIHBCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEEPCHOJBM_NKEBOIHBCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEEPCHOJBM_NKEBOIHBCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NKEBOIHBCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MPKLOIGJIPG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MPKLOIGJIPG { static constexpr ::std::uintptr_t rva = 0x177A8DD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MPKLOIGJIPG"; using Fn = Fn_MPKLOIGJIPG; };
    ::System::Boolean MPKLOIGJIPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIEEPCHOJBM_MPKLOIGJIPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIEEPCHOJBM_MPKLOIGJIPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MPKLOIGJIPG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIEEPCHOJBM) == 0x18, "HIEEPCHOJBM size mismatch");
UNITYSDK_DIAG_POP
