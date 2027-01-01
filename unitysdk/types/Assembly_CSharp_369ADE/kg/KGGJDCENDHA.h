#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bd/BDENDNDOFLF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"

#define KGGJDCENDHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC369F30)
#define KGGJDCENDHA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC36A0D0)
#define KGGJDCENDHA_FDKEHBDDNGC_OFFSET UNITYSDK_OFFSET(0xC36A130)
#define KGGJDCENDHA_MCMOCNGAGAC_OFFSET UNITYSDK_OFFSET(0xC36A1D0)
#define KGGJDCENDHA_LICLBMEDGJM_OFFSET UNITYSDK_OFFSET(0xC36A830)
#define KGGJDCENDHA_LOPFOGPLFOO_OFFSET UNITYSDK_OFFSET(0xC36A950)
#define KGGJDCENDHA_IDJBJOLAKFP_OFFSET UNITYSDK_OFFSET(0xC36ADF0)
#define KGGJDCENDHA_ACBFJLICJHF_OFFSET UNITYSDK_OFFSET(0xC36AA10)
#define KGGJDCENDHA_GHKFOBIDANI_OFFSET UNITYSDK_OFFSET(0xC36B660)
#define KGGJDCENDHA_PEKCJNHKNAD_OFFSET UNITYSDK_OFFSET(0xC36B6E0)
#define KGGJDCENDHA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC36B760)
#define KGGJDCENDHA_IGNOBMCOFKP_OFFSET UNITYSDK_OFFSET(0xC36AED0)
#define KGGJDCENDHA_GLAIKMDAMBC_OFFSET UNITYSDK_OFFSET(0xC36B8C0)
#define KGGJDCENDHA_GET_FLAG_OFFSET UNITYSDK_OFFSET(0xC36BBB0)

namespace offsets {
struct KGGJDCENDHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59402u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLAFNEBDBCH = 0x68u;
    static constexpr ::std::size_t kField_KKANBKCEJEF = 0x70u;
    static constexpr ::std::size_t kField_POLIHAMFHCI = 0x78u;
    static constexpr ::std::size_t kField_LMCMCFHLJEJ = 0x80u;
    static constexpr ::std::size_t kField_KDJMBIPEAFM = 0x88u;
    static constexpr ::std::size_t kField_JAOPNEJFELA = 0x90u;
    static constexpr ::std::size_t kField_DIMECBLLOGB = 0x98u;
    static constexpr ::std::size_t kField_AKGFBENBNFI = 0x9Cu;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC369F30u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC36A0D0u;
    static constexpr int kSlot_HADOHLNHHGB = 4;
    static constexpr ::std::uintptr_t kRva_FDKEHBDDNGC = 0xC36A130u;
    static constexpr int kSlot_FDKEHBDDNGC = 20;
    static constexpr ::std::uintptr_t kRva_MCMOCNGAGAC = 0xC36A1D0u;
    static constexpr ::std::uintptr_t kRva_LICLBMEDGJM = 0xC36A830u;
    static constexpr int kSlot_LICLBMEDGJM = 16;
    static constexpr ::std::uintptr_t kRva_LOPFOGPLFOO = 0xC36A950u;
    static constexpr ::std::uintptr_t kRva_IDJBJOLAKFP = 0xC36ADF0u;
    static constexpr int kSlot_IDJBJOLAKFP = 19;
    static constexpr ::std::uintptr_t kRva_ACBFJLICJHF = 0xC36AA10u;
    static constexpr ::std::uintptr_t kRva_GHKFOBIDANI = 0xC36B660u;
    static constexpr ::std::uintptr_t kRva_PEKCJNHKNAD = 0xC36B6E0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC36B760u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_IGNOBMCOFKP = 0xC36AED0u;
    static constexpr ::std::uintptr_t kRva_GLAIKMDAMBC = 0xC36B8C0u;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0xC36BBB0u;
    static constexpr int kSlot_get_Flag = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGGJDCENDHA_TypeDefinitionIndex = 59402u;
#pragma pack(push, 1)
class KGGJDCENDHA : public ::BDENDNDOFLF {
public:
    ::RPG::Client::AdventurePhase* BLAFNEBDBCH; // 0x68
    ::RPG::GameCore::AdventureSkillCharacterComponent* KKANBKCEJEF; // 0x70
    ::RPG::GameCore::AdventureAbilityComponent* POLIHAMFHCI; // 0x78
    ::RPG::GameCore::TransformComponent* LMCMCFHLJEJ; // 0x80
    ::RPG::GameCore::NPCComponent* KDJMBIPEAFM; // 0x88
    ::RPG::GameCore::CharacterVisibleComponent* JAOPNEJFELA; // 0x90
    ::System::Boolean DIMECBLLOGB; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single AKGFBENBNFI; // 0x9C
    ::RPG::GameCore::AdventureModifierBehaviorFlag m_Flag_k_u_BackingField; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC369F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC36A0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FDKEHBDDNGC = ::RPG::GameCore::AdventureFeatureMuteLevel (*)(void*, const ::MethodInfo*);
    struct Hook_FDKEHBDDNGC { static constexpr ::std::uintptr_t rva = 0xC36A130u; static constexpr int slot = 20; static constexpr ::std::string_view name = "FDKEHBDDNGC"; using Fn = Fn_FDKEHBDDNGC; };
    ::RPG::GameCore::AdventureFeatureMuteLevel FDKEHBDDNGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_FDKEHBDDNGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureFeatureMuteLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_FDKEHBDDNGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureFeatureMuteLevel CallVirtual_FDKEHBDDNGC() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureFeatureMuteLevel>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_MCMOCNGAGAC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MCMOCNGAGAC { static constexpr ::std::uintptr_t rva = 0xC36A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMOCNGAGAC"; using Fn = Fn_MCMOCNGAGAC; };
    ::System::Void MCMOCNGAGAC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_MCMOCNGAGAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_MCMOCNGAGAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LICLBMEDGJM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::AdventureFeatureNormalActiveReason, const ::MethodInfo*);
    struct Hook_LICLBMEDGJM { static constexpr ::std::uintptr_t rva = 0xC36A830u; static constexpr int slot = 16; static constexpr ::std::string_view name = "LICLBMEDGJM"; using Fn = Fn_LICLBMEDGJM; };
    ::System::Void LICLBMEDGJM(::System::Boolean a1, ::System::Boolean a2, ::RPG::GameCore::AdventureFeatureNormalActiveReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_LICLBMEDGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::AdventureFeatureNormalActiveReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_LICLBMEDGJM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LICLBMEDGJM(::System::Boolean a1, ::System::Boolean a2, ::RPG::GameCore::AdventureFeatureNormalActiveReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2, a3);
    }
    using Fn_LOPFOGPLFOO = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_LOPFOGPLFOO { static constexpr ::std::uintptr_t rva = 0xC36A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOPFOGPLFOO"; using Fn = Fn_LOPFOGPLFOO; };
    ::System::Void LOPFOGPLFOO(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_LOPFOGPLFOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_LOPFOGPLFOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IDJBJOLAKFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDJBJOLAKFP { static constexpr ::std::uintptr_t rva = 0xC36ADF0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "IDJBJOLAKFP"; using Fn = Fn_IDJBJOLAKFP; };
    ::System::Void IDJBJOLAKFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_IDJBJOLAKFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_IDJBJOLAKFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IDJBJOLAKFP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_ACBFJLICJHF = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ACBFJLICJHF { static constexpr ::std::uintptr_t rva = 0xC36AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACBFJLICJHF"; using Fn = Fn_ACBFJLICJHF; };
    ::System::Void ACBFJLICJHF(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_ACBFJLICJHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_ACBFJLICJHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHKFOBIDANI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHKFOBIDANI { static constexpr ::std::uintptr_t rva = 0xC36B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHKFOBIDANI"; using Fn = Fn_GHKFOBIDANI; };
    ::System::Void GHKFOBIDANI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_GHKFOBIDANI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_GHKFOBIDANI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEKCJNHKNAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEKCJNHKNAD { static constexpr ::std::uintptr_t rva = 0xC36B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEKCJNHKNAD"; using Fn = Fn_PEKCJNHKNAD; };
    ::System::Void PEKCJNHKNAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_PEKCJNHKNAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_PEKCJNHKNAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC36B760u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_IGNOBMCOFKP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IGNOBMCOFKP { static constexpr ::std::uintptr_t rva = 0xC36AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGNOBMCOFKP"; using Fn = Fn_IGNOBMCOFKP; };
    ::System::Boolean IGNOBMCOFKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_IGNOBMCOFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_IGNOBMCOFKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLAIKMDAMBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLAIKMDAMBC { static constexpr ::std::uintptr_t rva = 0xC36B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLAIKMDAMBC"; using Fn = Fn_GLAIKMDAMBC; };
    ::System::Void GLAIKMDAMBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_GLAIKMDAMBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_GLAIKMDAMBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Flag = ::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0xC36BBB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGJDCENDHA_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGJDCENDHA_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureModifierBehaviorFlag CallVirtual_get_Flag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGGJDCENDHA) == 0xA8, "KGGJDCENDHA size mismatch");
static_assert(offsetof(KGGJDCENDHA, BLAFNEBDBCH) == 0x68, "KGGJDCENDHA.BLAFNEBDBCH offset mismatch");
static_assert(offsetof(KGGJDCENDHA, KKANBKCEJEF) == 0x70, "KGGJDCENDHA.KKANBKCEJEF offset mismatch");
static_assert(offsetof(KGGJDCENDHA, POLIHAMFHCI) == 0x78, "KGGJDCENDHA.POLIHAMFHCI offset mismatch");
static_assert(offsetof(KGGJDCENDHA, LMCMCFHLJEJ) == 0x80, "KGGJDCENDHA.LMCMCFHLJEJ offset mismatch");
static_assert(offsetof(KGGJDCENDHA, KDJMBIPEAFM) == 0x88, "KGGJDCENDHA.KDJMBIPEAFM offset mismatch");
static_assert(offsetof(KGGJDCENDHA, JAOPNEJFELA) == 0x90, "KGGJDCENDHA.JAOPNEJFELA offset mismatch");
static_assert(offsetof(KGGJDCENDHA, DIMECBLLOGB) == 0x98, "KGGJDCENDHA.DIMECBLLOGB offset mismatch");
static_assert(offsetof(KGGJDCENDHA, AKGFBENBNFI) == 0x9C, "KGGJDCENDHA.AKGFBENBNFI offset mismatch");
static_assert(offsetof(KGGJDCENDHA, m_Flag_k_u_BackingField) == 0xA0, "KGGJDCENDHA.m_Flag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
