#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNALBIEDNLH.h"

#define ECGPDFFMFBN_CTOR_OFFSET UNITYSDK_OFFSET(0x15227180)
#define ECGPDFFMFBN_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x152272A0)
#define ECGPDFFMFBN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x15227770)
#define ECGPDFFMFBN_FAJECLMHCIL_OFFSET UNITYSDK_OFFSET(0x152274C0)
#define ECGPDFFMFBN_LAKHOMDOENC_OFFSET UNITYSDK_OFFSET(0x15227850)
#define ECGPDFFMFBN_ONBJAKCADJN_OFFSET UNITYSDK_OFFSET(0x15227E20)
#define ECGPDFFMFBN_HIJBEPFJDLC_OFFSET UNITYSDK_OFFSET(0x152278B0)
#define ECGPDFFMFBN_DENCBPJIHEN_OFFSET UNITYSDK_OFFSET(0x152281A0)
#define ECGPDFFMFBN_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x15228520)

namespace offsets {
struct ECGPDFFMFBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82211u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHMOJHDKNFB = 0x28u;
    static constexpr ::std::size_t kField_AKCDHCPDHCI = 0x30u;
    static constexpr ::std::size_t kField_BGJCNPHIIOG = 0x38u;
    static constexpr ::std::size_t kField_BEEHPPHKLDC = 0x40u;
    static constexpr ::std::size_t kField_NCEPPDEAFCJ = 0x44u;
    static constexpr ::std::size_t kField_PPJHMPNKLFD = 0x48u;
    static constexpr ::std::size_t kField_BENGKHGIGGO = 0x4Cu;
    static constexpr ::std::size_t kField_PPFOEPHMLKM = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15227180u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x152272A0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x15227770u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_FAJECLMHCIL = 0x152274C0u;
    static constexpr ::std::uintptr_t kRva_LAKHOMDOENC = 0x15227850u;
    static constexpr ::std::uintptr_t kRva_ONBJAKCADJN = 0x15227E20u;
    static constexpr ::std::uintptr_t kRva_HIJBEPFJDLC = 0x152278B0u;
    static constexpr ::std::uintptr_t kRva_DENCBPJIHEN = 0x152281A0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x15228520u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECGPDFFMFBN_TypeDefinitionIndex = 82211u;
#pragma pack(push, 1)
class ECGPDFFMFBN : public ::JNALBIEDNLH {
public:
    using u_u_c_u_DisplayClass15_0 = ::ECGPDFFMFBN__u_u_c_u_DisplayClass15_0;
    ::RPG::GameCore::ChenLingBattleAbility_ChainLightning* AHMOJHDKNFB; // 0x28
    ::Il2CppList<::System::Int32>* AKCDHCPDHCI; // 0x30
    ::Il2CppObject* BGJCNPHIIOG; // 0x38
    ::System::Single BEEHPPHKLDC; // 0x40
    ::System::Int32 NCEPPDEAFCJ; // 0x44
    ::System::Int32 PPJHMPNKLFD; // 0x48
    ::System::Int32 BENGKHGIGGO; // 0x4C
    ::System::Single PPFOEPHMLKM; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15227180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGPDFFMFBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGPDFFMFBN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x152272A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGPDFFMFBN_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGPDFFMFBN_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x15227770u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGPDFFMFBN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGPDFFMFBN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_FAJECLMHCIL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FAJECLMHCIL { static constexpr ::std::uintptr_t rva = 0x152274C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAJECLMHCIL"; using Fn = Fn_FAJECLMHCIL; };
    ::System::Boolean FAJECLMHCIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGPDFFMFBN_FAJECLMHCIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGPDFFMFBN_FAJECLMHCIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAKHOMDOENC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LAKHOMDOENC { static constexpr ::std::uintptr_t rva = 0x15227850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAKHOMDOENC"; using Fn = Fn_LAKHOMDOENC; };
    ::System::Boolean LAKHOMDOENC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGPDFFMFBN_LAKHOMDOENC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGPDFFMFBN_LAKHOMDOENC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONBJAKCADJN = ::ALMFLCJCHKP* (*)(void*, const ::MethodInfo*);
    struct Hook_ONBJAKCADJN { static constexpr ::std::uintptr_t rva = 0x15227E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONBJAKCADJN"; using Fn = Fn_ONBJAKCADJN; };
    ::ALMFLCJCHKP* ONBJAKCADJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGPDFFMFBN_ONBJAKCADJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALMFLCJCHKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGPDFFMFBN_ONBJAKCADJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIJBEPFJDLC = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_HIJBEPFJDLC { static constexpr ::std::uintptr_t rva = 0x152278B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIJBEPFJDLC"; using Fn = Fn_HIJBEPFJDLC; };
    ::System::Void HIJBEPFJDLC(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGPDFFMFBN_HIJBEPFJDLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGPDFFMFBN_HIJBEPFJDLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DENCBPJIHEN = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_DENCBPJIHEN { static constexpr ::std::uintptr_t rva = 0x152281A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DENCBPJIHEN"; using Fn = Fn_DENCBPJIHEN; };
    ::System::Void DENCBPJIHEN(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGPDFFMFBN_DENCBPJIHEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGPDFFMFBN_DENCBPJIHEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x15228520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGPDFFMFBN_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGPDFFMFBN_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECGPDFFMFBN) == 0x58, "ECGPDFFMFBN size mismatch");
static_assert(offsetof(ECGPDFFMFBN, AHMOJHDKNFB) == 0x28, "ECGPDFFMFBN.AHMOJHDKNFB offset mismatch");
static_assert(offsetof(ECGPDFFMFBN, AKCDHCPDHCI) == 0x30, "ECGPDFFMFBN.AKCDHCPDHCI offset mismatch");
static_assert(offsetof(ECGPDFFMFBN, BGJCNPHIIOG) == 0x38, "ECGPDFFMFBN.BGJCNPHIIOG offset mismatch");
static_assert(offsetof(ECGPDFFMFBN, BEEHPPHKLDC) == 0x40, "ECGPDFFMFBN.BEEHPPHKLDC offset mismatch");
static_assert(offsetof(ECGPDFFMFBN, NCEPPDEAFCJ) == 0x44, "ECGPDFFMFBN.NCEPPDEAFCJ offset mismatch");
static_assert(offsetof(ECGPDFFMFBN, PPJHMPNKLFD) == 0x48, "ECGPDFFMFBN.PPJHMPNKLFD offset mismatch");
static_assert(offsetof(ECGPDFFMFBN, BENGKHGIGGO) == 0x4C, "ECGPDFFMFBN.BENGKHGIGGO offset mismatch");
static_assert(offsetof(ECGPDFFMFBN, PPFOEPHMLKM) == 0x50, "ECGPDFFMFBN.PPFOEPHMLKM offset mismatch");
UNITYSDK_DIAG_POP
