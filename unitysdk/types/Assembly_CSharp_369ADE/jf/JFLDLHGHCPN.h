#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NPKNJAMIKEA.h"

#define JFLDLHGHCPN_CTOR_OFFSET UNITYSDK_OFFSET(0xC07DAF0)
#define JFLDLHGHCPN_KFHCMJCFINH_OFFSET UNITYSDK_OFFSET(0xC07DB00)
#define JFLDLHGHCPN_LGPLAOGBGLM_OFFSET UNITYSDK_OFFSET(0xC07DB10)
#define JFLDLHGHCPN_DJKGAIOBGJF_OFFSET UNITYSDK_OFFSET(0xC07DB60)
#define JFLDLHGHCPN_NKEBOIHBCCD_OFFSET UNITYSDK_OFFSET(0xC07DD70)

namespace offsets {
struct JFLDLHGHCPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59246u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC07DAF0u;
    static constexpr ::std::uintptr_t kRva_KFHCMJCFINH = 0xC07DB00u;
    static constexpr int kSlot_KFHCMJCFINH = 4;
    static constexpr ::std::uintptr_t kRva_LGPLAOGBGLM = 0xC07DB10u;
    static constexpr int kSlot_LGPLAOGBGLM = 5;
    static constexpr ::std::uintptr_t kRva_DJKGAIOBGJF = 0xC07DB60u;
    static constexpr int kSlot_DJKGAIOBGJF = 7;
    static constexpr ::std::uintptr_t kRva_NKEBOIHBCCD = 0xC07DD70u;
    static constexpr int kSlot_NKEBOIHBCCD = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFLDLHGHCPN_TypeDefinitionIndex = 59246u;
#pragma pack(push, 1)
class JFLDLHGHCPN : public ::NPKNJAMIKEA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleEventDataComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC07DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleEventDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLDLHGHCPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleEventDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLDLHGHCPN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFHCMJCFINH = ::RPG::GameCore::BattleEventCreateType (*)(void*, const ::MethodInfo*);
    struct Hook_KFHCMJCFINH { static constexpr ::std::uintptr_t rva = 0xC07DB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFHCMJCFINH"; using Fn = Fn_KFHCMJCFINH; };
    ::RPG::GameCore::BattleEventCreateType KFHCMJCFINH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLDLHGHCPN_KFHCMJCFINH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleEventCreateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLDLHGHCPN_KFHCMJCFINH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::BattleEventCreateType CallVirtual_KFHCMJCFINH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::BattleEventCreateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LGPLAOGBGLM = ::System::Void (*)(void*, ::RPG::GameCore::BattleEventRow*, const ::MethodInfo*);
    struct Hook_LGPLAOGBGLM { static constexpr ::std::uintptr_t rva = 0xC07DB10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LGPLAOGBGLM"; using Fn = Fn_LGPLAOGBGLM; };
    ::System::Void LGPLAOGBGLM(::RPG::GameCore::BattleEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLDLHGHCPN_LGPLAOGBGLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLDLHGHCPN_LGPLAOGBGLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LGPLAOGBGLM(::RPG::GameCore::BattleEventRow* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DJKGAIOBGJF = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_DJKGAIOBGJF { static constexpr ::std::uintptr_t rva = 0xC07DB60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DJKGAIOBGJF"; using Fn = Fn_DJKGAIOBGJF; };
    ::System::Void DJKGAIOBGJF(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLDLHGHCPN_DJKGAIOBGJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLDLHGHCPN_DJKGAIOBGJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DJKGAIOBGJF(::RPG::GameCore::TurnBasedAbilityComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NKEBOIHBCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKEBOIHBCCD { static constexpr ::std::uintptr_t rva = 0xC07DD70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NKEBOIHBCCD"; using Fn = Fn_NKEBOIHBCCD; };
    ::System::Void NKEBOIHBCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLDLHGHCPN_NKEBOIHBCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLDLHGHCPN_NKEBOIHBCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NKEBOIHBCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFLDLHGHCPN) == 0x18, "JFLDLHGHCPN size mismatch");
UNITYSDK_DIAG_POP
