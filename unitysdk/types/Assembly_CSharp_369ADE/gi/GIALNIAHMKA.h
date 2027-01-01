#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define GIALNIAHMKA_CTOR_OFFSET UNITYSDK_OFFSET(0x174BF110)
#define GIALNIAHMKA_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x174BD6C0)
#define GIALNIAHMKA_GNCCOOMHHCK_OFFSET UNITYSDK_OFFSET(0x174BDBC0)
#define GIALNIAHMKA_AJALNLLKCBC_OFFSET UNITYSDK_OFFSET(0x174BDC30)
#define GIALNIAHMKA_LAIGHCKAOJB_OFFSET UNITYSDK_OFFSET(0x174BE060)
#define GIALNIAHMKA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174BECF0)
#define GIALNIAHMKA_FCBAFNHBGIC_OFFSET UNITYSDK_OFFSET(0x174BE620)
#define GIALNIAHMKA_LNCNDKCKOOA_OFFSET UNITYSDK_OFFSET(0x174BEB90)
#define GIALNIAHMKA_OBAKIMAJDKE_OFFSET UNITYSDK_OFFSET(0x174BED80)
#define GIALNIAHMKA_JBCPPHPBBAO_OFFSET UNITYSDK_OFFSET(0x174BF040)
#define GIALNIAHMKA_HKGNGCJOANP_OFFSET UNITYSDK_OFFSET(0x174BD840)
#define GIALNIAHMKA_GMLOGAMBGDB_OFFSET UNITYSDK_OFFSET(0x174BE780)
#define GIALNIAHMKA_GET_CONFIGREF_OFFSET UNITYSDK_OFFSET(0x174BF0E0)
#define GIALNIAHMKA_SET_CONFIGREF_OFFSET UNITYSDK_OFFSET(0x174BF0F0)
#define GIALNIAHMKA_KAFNGDPGNLD_OFFSET UNITYSDK_OFFSET(0x174BF100)

namespace offsets {
struct GIALNIAHMKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60059u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLJGKAIBOAC = 0x18u;
    static constexpr ::std::size_t kField_ILLOMEFMFHM = 0x20u;
    static constexpr ::std::size_t kField_CCFBDGEJJCK = 0x28u;
    static constexpr ::std::size_t kField_DALJBPPJJIE = 0x30u;
    static constexpr ::std::size_t kField_m_ConfigRef_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_MJKPLDBEDNI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174BF110u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x174BD6C0u;
    static constexpr ::std::uintptr_t kRva_GNCCOOMHHCK = 0x174BDBC0u;
    static constexpr ::std::uintptr_t kRva_AJALNLLKCBC = 0x174BDC30u;
    static constexpr ::std::uintptr_t kRva_LAIGHCKAOJB = 0x174BE060u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174BECF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_FCBAFNHBGIC = 0x174BE620u;
    static constexpr ::std::uintptr_t kRva_LNCNDKCKOOA = 0x174BEB90u;
    static constexpr ::std::uintptr_t kRva_OBAKIMAJDKE = 0x174BED80u;
    static constexpr ::std::uintptr_t kRva_JBCPPHPBBAO = 0x174BF040u;
    static constexpr ::std::uintptr_t kRva_HKGNGCJOANP = 0x174BD840u;
    static constexpr ::std::uintptr_t kRva_GMLOGAMBGDB = 0x174BE780u;
    static constexpr ::std::uintptr_t kRva_get_ConfigRef = 0x174BF0E0u;
    static constexpr ::std::uintptr_t kRva_set_ConfigRef = 0x174BF0F0u;
    static constexpr ::std::uintptr_t kRva_KAFNGDPGNLD = 0x174BF100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIALNIAHMKA_TypeDefinitionIndex = 60059u;
#pragma pack(push, 1)
class GIALNIAHMKA : public ::RPG::GameCore::GameComponentBase {
public:
    ::FABMDCOFHCG* PLJGKAIBOAC; // 0x18
    ::RPG::GameCore::AbilityComponent* ILLOMEFMFHM; // 0x20
    ::RPG::GameCore::TurnBasedAbilityComponent* CCFBDGEJJCK; // 0x28
    ::DGKBJOHFPBK* DALJBPPJJIE; // 0x30
    ::RPG::GameCore::StageBattleEventRow* m_ConfigRef_k_u_BackingField; // 0x38
    ::System::Boolean MJKPLDBEDNI; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174BF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::StageBattleEventRow*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x174BD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::StageBattleEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageBattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNCCOOMHHCK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GNCCOOMHHCK { static constexpr ::std::uintptr_t rva = 0x174BDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCCOOMHHCK"; using Fn = Fn_GNCCOOMHHCK; };
    ::System::Void GNCCOOMHHCK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_GNCCOOMHHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_GNCCOOMHHCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJALNLLKCBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJALNLLKCBC { static constexpr ::std::uintptr_t rva = 0x174BDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJALNLLKCBC"; using Fn = Fn_AJALNLLKCBC; };
    ::System::Void AJALNLLKCBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_AJALNLLKCBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_AJALNLLKCBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAIGHCKAOJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAIGHCKAOJB { static constexpr ::std::uintptr_t rva = 0x174BE060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIGHCKAOJB"; using Fn = Fn_LAIGHCKAOJB; };
    ::System::Void LAIGHCKAOJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_LAIGHCKAOJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_LAIGHCKAOJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174BECF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FCBAFNHBGIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCBAFNHBGIC { static constexpr ::std::uintptr_t rva = 0x174BE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCBAFNHBGIC"; using Fn = Fn_FCBAFNHBGIC; };
    ::System::Void FCBAFNHBGIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_FCBAFNHBGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_FCBAFNHBGIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNCNDKCKOOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNCNDKCKOOA { static constexpr ::std::uintptr_t rva = 0x174BEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNCNDKCKOOA"; using Fn = Fn_LNCNDKCKOOA; };
    ::System::Void LNCNDKCKOOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_LNCNDKCKOOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_LNCNDKCKOOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBAKIMAJDKE = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_OBAKIMAJDKE { static constexpr ::std::uintptr_t rva = 0x174BED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBAKIMAJDKE"; using Fn = Fn_OBAKIMAJDKE; };
    ::System::Void OBAKIMAJDKE(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_OBAKIMAJDKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_OBAKIMAJDKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBCPPHPBBAO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_JBCPPHPBBAO { static constexpr ::std::uintptr_t rva = 0x174BF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBCPPHPBBAO"; using Fn = Fn_JBCPPHPBBAO; };
    ::System::Void JBCPPHPBBAO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_JBCPPHPBBAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_JBCPPHPBBAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKGNGCJOANP = ::System::Void (*)(void*, ::ENEIHJJPNPI*, const ::MethodInfo*);
    struct Hook_HKGNGCJOANP { static constexpr ::std::uintptr_t rva = 0x174BD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGNGCJOANP"; using Fn = Fn_HKGNGCJOANP; };
    ::System::Void HKGNGCJOANP(::ENEIHJJPNPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_HKGNGCJOANP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENEIHJJPNPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_HKGNGCJOANP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMLOGAMBGDB = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierConfig*, const ::MethodInfo*);
    struct Hook_GMLOGAMBGDB { static constexpr ::std::uintptr_t rva = 0x174BE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMLOGAMBGDB"; using Fn = Fn_GMLOGAMBGDB; };
    ::System::Void GMLOGAMBGDB(::RPG::GameCore::TurnBasedModifierConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_GMLOGAMBGDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_GMLOGAMBGDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfigRef = ::RPG::GameCore::StageBattleEventRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigRef { static constexpr ::std::uintptr_t rva = 0x174BF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigRef"; using Fn = Fn_get_ConfigRef; };
    ::RPG::GameCore::StageBattleEventRow* get_ConfigRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_GET_CONFIGREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageBattleEventRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_GET_CONFIGREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigRef = ::System::Void (*)(void*, ::RPG::GameCore::StageBattleEventRow*, const ::MethodInfo*);
    struct Hook_set_ConfigRef { static constexpr ::std::uintptr_t rva = 0x174BF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigRef"; using Fn = Fn_set_ConfigRef; };
    ::System::Void set_ConfigRef(::RPG::GameCore::StageBattleEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_SET_CONFIGREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageBattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_SET_CONFIGREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAFNGDPGNLD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAFNGDPGNLD { static constexpr ::std::uintptr_t rva = 0x174BF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAFNGDPGNLD"; using Fn = Fn_KAFNGDPGNLD; };
    ::System::Boolean KAFNGDPGNLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIALNIAHMKA_KAFNGDPGNLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIALNIAHMKA_KAFNGDPGNLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIALNIAHMKA) == 0x48, "GIALNIAHMKA size mismatch");
static_assert(offsetof(GIALNIAHMKA, PLJGKAIBOAC) == 0x18, "GIALNIAHMKA.PLJGKAIBOAC offset mismatch");
static_assert(offsetof(GIALNIAHMKA, ILLOMEFMFHM) == 0x20, "GIALNIAHMKA.ILLOMEFMFHM offset mismatch");
static_assert(offsetof(GIALNIAHMKA, CCFBDGEJJCK) == 0x28, "GIALNIAHMKA.CCFBDGEJJCK offset mismatch");
static_assert(offsetof(GIALNIAHMKA, DALJBPPJJIE) == 0x30, "GIALNIAHMKA.DALJBPPJJIE offset mismatch");
static_assert(offsetof(GIALNIAHMKA, m_ConfigRef_k_u_BackingField) == 0x38, "GIALNIAHMKA.m_ConfigRef_k_u_BackingField offset mismatch");
static_assert(offsetof(GIALNIAHMKA, MJKPLDBEDNI) == 0x40, "GIALNIAHMKA.MJKPLDBEDNI offset mismatch");
UNITYSDK_DIAG_POP
