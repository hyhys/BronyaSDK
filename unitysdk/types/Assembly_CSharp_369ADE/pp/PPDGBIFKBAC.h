#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPDGBIFKBAC_CTOR_OFFSET UNITYSDK_OFFSET(0xD4DF0A0)
#define PPDGBIFKBAC_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xD4DEF50)
#define PPDGBIFKBAC_IJJMIMJMNBN_OFFSET UNITYSDK_OFFSET(0xD4DEF60)
#define PPDGBIFKBAC_KJOFNAJEMEB_OFFSET UNITYSDK_OFFSET(0xD4DEFC0)
#define PPDGBIFKBAC_AFKAFAPJLBB_OFFSET UNITYSDK_OFFSET(0xD4DF1D0)
#define PPDGBIFKBAC_HDEJDHKBCPN_OFFSET UNITYSDK_OFFSET(0xD4DF690)
#define PPDGBIFKBAC_EFPAEJBMNJH_OFFSET UNITYSDK_OFFSET(0xD4DF380)
#define PPDGBIFKBAC_MEGKDGHHCFM_OFFSET UNITYSDK_OFFSET(0xD4DF490)
#define PPDGBIFKBAC_LJHEKDELELC_OFFSET UNITYSDK_OFFSET(0xD4DF790)

namespace offsets {
struct PPDGBIFKBAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66526u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMIJOPOIDML = 0x10u;
    static constexpr ::std::size_t kField_ECPKBEMLAPG = 0x18u;
    static constexpr ::std::size_t kField_JHAPINEOBNF = 0x20u;
    static constexpr ::std::size_t kField_CBKKDIMPBJL = 0x28u;
    static constexpr ::std::size_t kField_CJBDCNHICBD = 0x30u;
    static constexpr ::std::size_t kField_KIBHMBDDHKC = 0x34u;
    static constexpr ::std::size_t kField_m_RouteID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4DF0A0u;
    static constexpr ::std::uintptr_t kRva_get_RouteID = 0xD4DEF50u;
    static constexpr ::std::uintptr_t kRva_IJJMIMJMNBN = 0xD4DEF60u;
    static constexpr ::std::uintptr_t kRva_KJOFNAJEMEB = 0xD4DEFC0u;
    static constexpr ::std::uintptr_t kRva_AFKAFAPJLBB = 0xD4DF1D0u;
    static constexpr ::std::uintptr_t kRva_HDEJDHKBCPN = 0xD4DF690u;
    static constexpr ::std::uintptr_t kRva_EFPAEJBMNJH = 0xD4DF380u;
    static constexpr ::std::uintptr_t kRva_MEGKDGHHCFM = 0xD4DF490u;
    static constexpr ::std::uintptr_t kRva_LJHEKDELELC = 0xD4DF790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPDGBIFKBAC_TypeDefinitionIndex = 66526u;
#pragma pack(push, 1)
class PPDGBIFKBAC : public ::Il2CppObject {
public:
    ::NAHFJHAGNGE* PMIJOPOIDML; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* ECPKBEMLAPG; // 0x18
    ::Il2CppList<::CBFJBNFLHJE*>* JHAPINEOBNF; // 0x20
    ::Il2CppObject* CBKKDIMPBJL; // 0x28
    ::System::UInt32 CJBDCNHICBD; // 0x30
    ::System::Int32 KIBHMBDDHKC; // 0x34
    ::System::UInt32 m_RouteID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::CBFJBNFLHJE*>*, ::NAHFJHAGNGE*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4DF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::CBFJBNFLHJE*>* a3, ::NAHFJHAGNGE* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDGBIFKBAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::CBFJBNFLHJE*>*, ::NAHFJHAGNGE*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDGBIFKBAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_RouteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteID { static constexpr ::std::uintptr_t rva = 0xD4DEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteID"; using Fn = Fn_get_RouteID; };
    ::System::UInt32 get_RouteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDGBIFKBAC_GET_ROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDGBIFKBAC_GET_ROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJJMIMJMNBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IJJMIMJMNBN { static constexpr ::std::uintptr_t rva = 0xD4DEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJJMIMJMNBN"; using Fn = Fn_IJJMIMJMNBN; };
    ::System::Boolean IJJMIMJMNBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDGBIFKBAC_IJJMIMJMNBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDGBIFKBAC_IJJMIMJMNBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJOFNAJEMEB = ::RPG::GameCore::ExpeditionBattleFlowStateType (*)(void*, const ::MethodInfo*);
    struct Hook_KJOFNAJEMEB { static constexpr ::std::uintptr_t rva = 0xD4DEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJOFNAJEMEB"; using Fn = Fn_KJOFNAJEMEB; };
    ::RPG::GameCore::ExpeditionBattleFlowStateType KJOFNAJEMEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDGBIFKBAC_KJOFNAJEMEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExpeditionBattleFlowStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDGBIFKBAC_KJOFNAJEMEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFKAFAPJLBB = ::System::Boolean (*)(void*, ::RPG::GameCore::BaseExpeditionBattleAction**, const ::MethodInfo*);
    struct Hook_AFKAFAPJLBB { static constexpr ::std::uintptr_t rva = 0xD4DF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFKAFAPJLBB"; using Fn = Fn_AFKAFAPJLBB; };
    ::System::Boolean AFKAFAPJLBB(::RPG::GameCore::BaseExpeditionBattleAction** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDGBIFKBAC_AFKAFAPJLBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BaseExpeditionBattleAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDGBIFKBAC_AFKAFAPJLBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDEJDHKBCPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDEJDHKBCPN { static constexpr ::std::uintptr_t rva = 0xD4DF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDEJDHKBCPN"; using Fn = Fn_HDEJDHKBCPN; };
    ::System::Void HDEJDHKBCPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDGBIFKBAC_HDEJDHKBCPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDGBIFKBAC_HDEJDHKBCPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFPAEJBMNJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFPAEJBMNJH { static constexpr ::std::uintptr_t rva = 0xD4DF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPAEJBMNJH"; using Fn = Fn_EFPAEJBMNJH; };
    ::System::Void EFPAEJBMNJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDGBIFKBAC_EFPAEJBMNJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDGBIFKBAC_EFPAEJBMNJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEGKDGHHCFM = ::System::Boolean (*)(void*, ::CBFJBNFLHJE*, const ::MethodInfo*);
    struct Hook_MEGKDGHHCFM { static constexpr ::std::uintptr_t rva = 0xD4DF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEGKDGHHCFM"; using Fn = Fn_MEGKDGHHCFM; };
    ::System::Boolean MEGKDGHHCFM(::CBFJBNFLHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDGBIFKBAC_MEGKDGHHCFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CBFJBNFLHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDGBIFKBAC_MEGKDGHHCFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJHEKDELELC = ::System::Boolean (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::CBFJBNFLHJE**, const ::MethodInfo*);
    struct Hook_LJHEKDELELC { static constexpr ::std::uintptr_t rva = 0xD4DF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJHEKDELELC"; using Fn = Fn_LJHEKDELELC; };
    ::System::Boolean LJHEKDELELC(::RPG::GameCore::ExpeditionBattleFlowStateType a1, ::CBFJBNFLHJE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPDGBIFKBAC_LJHEKDELELC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::CBFJBNFLHJE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPDGBIFKBAC_LJHEKDELELC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPDGBIFKBAC) == 0x40, "PPDGBIFKBAC size mismatch");
static_assert(offsetof(PPDGBIFKBAC, PMIJOPOIDML) == 0x10, "PPDGBIFKBAC.PMIJOPOIDML offset mismatch");
static_assert(offsetof(PPDGBIFKBAC, ECPKBEMLAPG) == 0x18, "PPDGBIFKBAC.ECPKBEMLAPG offset mismatch");
static_assert(offsetof(PPDGBIFKBAC, JHAPINEOBNF) == 0x20, "PPDGBIFKBAC.JHAPINEOBNF offset mismatch");
static_assert(offsetof(PPDGBIFKBAC, CBKKDIMPBJL) == 0x28, "PPDGBIFKBAC.CBKKDIMPBJL offset mismatch");
static_assert(offsetof(PPDGBIFKBAC, CJBDCNHICBD) == 0x30, "PPDGBIFKBAC.CJBDCNHICBD offset mismatch");
static_assert(offsetof(PPDGBIFKBAC, KIBHMBDDHKC) == 0x34, "PPDGBIFKBAC.KIBHMBDDHKC offset mismatch");
static_assert(offsetof(PPDGBIFKBAC, m_RouteID_k_u_BackingField) == 0x38, "PPDGBIFKBAC.m_RouteID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
