#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEACKINOAPF_CTOR_OFFSET UNITYSDK_OFFSET(0xBEDA330)
#define BEACKINOAPF_ADD_ONSTATEENTERED_OFFSET UNITYSDK_OFFSET(0xBEDA0D0)
#define BEACKINOAPF_REMOVE_ONSTATEENTERED_OFFSET UNITYSDK_OFFSET(0xBEDA130)
#define BEACKINOAPF_CCHHPEFHGKC_OFFSET UNITYSDK_OFFSET(0xBEDA190)
#define BEACKINOAPF_FDKGFMGLLBF_OFFSET UNITYSDK_OFFSET(0xBEDA350)
#define BEACKINOAPF_FEAOGEMGHAP_OFFSET UNITYSDK_OFFSET(0xBEDA6E0)
#define BEACKINOAPF_PHFMPMLKFMH_OFFSET UNITYSDK_OFFSET(0xBEDA7E0)
#define BEACKINOAPF_CELMPAALHHK_OFFSET UNITYSDK_OFFSET(0xBEDAAF0)
#define BEACKINOAPF_AGOMMLGGKKH_OFFSET UNITYSDK_OFFSET(0xBEDAE40)
#define BEACKINOAPF_NGDDEPBNGNB_OFFSET UNITYSDK_OFFSET(0xBEDB350)
#define BEACKINOAPF_HIINEMEPFBN_OFFSET UNITYSDK_OFFSET(0xBEDB610)
#define BEACKINOAPF_KPILIPIEMJA_OFFSET UNITYSDK_OFFSET(0xBEDB660)
#define BEACKINOAPF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBEDB710)
#define BEACKINOAPF_PKMMDGKOCPB_OFFSET UNITYSDK_OFFSET(0xBEDA860)
#define BEACKINOAPF_FHJJGODPPIN_OFFSET UNITYSDK_OFFSET(0xBEDB550)
#define BEACKINOAPF_GNMGOJAIGPF_OFFSET UNITYSDK_OFFSET(0xBEDA780)

namespace offsets {
struct BEACKINOAPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66515u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMLGBIGGHJM = 0x10u;
    static constexpr ::std::size_t kField_JIHBGMMGJCE = 0x18u;
    static constexpr ::std::size_t kField_BCLOAGOJAMP = 0x20u;
    static constexpr ::std::size_t kField_COOHMLHMKMH = 0x28u;
    static constexpr ::std::size_t kField_JEIJHDEPGGC = 0x30u;
    static constexpr ::std::size_t kField_OnStateEntered = 0x38u;
    static constexpr ::std::size_t kField_PKAHNLFOIID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEDA330u;
    static constexpr ::std::uintptr_t kRva_add_OnStateEntered = 0xBEDA0D0u;
    static constexpr ::std::uintptr_t kRva_remove_OnStateEntered = 0xBEDA130u;
    static constexpr ::std::uintptr_t kRva_CCHHPEFHGKC = 0xBEDA190u;
    static constexpr ::std::uintptr_t kRva_FDKGFMGLLBF = 0xBEDA350u;
    static constexpr ::std::uintptr_t kRva_FEAOGEMGHAP = 0xBEDA6E0u;
    static constexpr ::std::uintptr_t kRva_PHFMPMLKFMH = 0xBEDA7E0u;
    static constexpr ::std::uintptr_t kRva_CELMPAALHHK = 0xBEDAAF0u;
    static constexpr ::std::uintptr_t kRva_AGOMMLGGKKH = 0xBEDAE40u;
    static constexpr ::std::uintptr_t kRva_NGDDEPBNGNB = 0xBEDB350u;
    static constexpr ::std::uintptr_t kRva_HIINEMEPFBN = 0xBEDB610u;
    static constexpr ::std::uintptr_t kRva_KPILIPIEMJA = 0xBEDB660u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBEDB710u;
    static constexpr ::std::uintptr_t kRva_PKMMDGKOCPB = 0xBEDA860u;
    static constexpr ::std::uintptr_t kRva_FHJJGODPPIN = 0xBEDB550u;
    static constexpr ::std::uintptr_t kRva_GNMGOJAIGPF = 0xBEDA780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEACKINOAPF_TypeDefinitionIndex = 66515u;
#pragma pack(push, 1)
class BEACKINOAPF : public ::Il2CppObject {
public:
    ::OCGCEFDKIEA* JMLGBIGGHJM; // 0x10
    ::BAIBJGAMDAI* JIHBGMMGJCE; // 0x18
    ::DLCOGLMFDPI* BCLOAGOJAMP; // 0x20
    ::MALMEFBOHFN* COOHMLHMKMH; // 0x28
    ::PPIKHNMNLDK* JEIJHDEPGGC; // 0x30
    ::System::Action* OnStateEntered; // 0x38
    ::System::Boolean PKAHNLFOIID; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BAIBJGAMDAI*, ::OCGCEFDKIEA*, ::DLCOGLMFDPI*, ::MALMEFBOHFN*, ::PPIKHNMNLDK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEDA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BAIBJGAMDAI* a1, ::OCGCEFDKIEA* a2, ::DLCOGLMFDPI* a3, ::MALMEFBOHFN* a4, ::PPIKHNMNLDK* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAIBJGAMDAI*, ::OCGCEFDKIEA*, ::DLCOGLMFDPI*, ::MALMEFBOHFN*, ::PPIKHNMNLDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_add_OnStateEntered = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnStateEntered { static constexpr ::std::uintptr_t rva = 0xBEDA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnStateEntered"; using Fn = Fn_add_OnStateEntered; };
    ::System::Void add_OnStateEntered(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_ADD_ONSTATEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_ADD_ONSTATEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnStateEntered = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnStateEntered { static constexpr ::std::uintptr_t rva = 0xBEDA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnStateEntered"; using Fn = Fn_remove_OnStateEntered; };
    ::System::Void remove_OnStateEntered(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_REMOVE_ONSTATEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_REMOVE_ONSTATEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCHHPEFHGKC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CCHHPEFHGKC { static constexpr ::std::uintptr_t rva = 0xBEDA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCHHPEFHGKC"; using Fn = Fn_CCHHPEFHGKC; };
    ::System::Boolean CCHHPEFHGKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_CCHHPEFHGKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_CCHHPEFHGKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDKGFMGLLBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDKGFMGLLBF { static constexpr ::std::uintptr_t rva = 0xBEDA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDKGFMGLLBF"; using Fn = Fn_FDKGFMGLLBF; };
    ::System::Void FDKGFMGLLBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_FDKGFMGLLBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_FDKGFMGLLBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEAOGEMGHAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEAOGEMGHAP { static constexpr ::std::uintptr_t rva = 0xBEDA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEAOGEMGHAP"; using Fn = Fn_FEAOGEMGHAP; };
    ::System::Void FEAOGEMGHAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_FEAOGEMGHAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_FEAOGEMGHAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHFMPMLKFMH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHFMPMLKFMH { static constexpr ::std::uintptr_t rva = 0xBEDA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFMPMLKFMH"; using Fn = Fn_PHFMPMLKFMH; };
    ::System::Void PHFMPMLKFMH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_PHFMPMLKFMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_PHFMPMLKFMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CELMPAALHHK = ::System::Boolean (*)(void*, ::RPG::Client::ExpeditionBattleActionDispatch**, const ::MethodInfo*);
    struct Hook_CELMPAALHHK { static constexpr ::std::uintptr_t rva = 0xBEDAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CELMPAALHHK"; using Fn = Fn_CELMPAALHHK; };
    ::System::Boolean CELMPAALHHK(::RPG::Client::ExpeditionBattleActionDispatch** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_CELMPAALHHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ExpeditionBattleActionDispatch**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_CELMPAALHHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGOMMLGGKKH = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleActionDispatch*>**, const ::MethodInfo*);
    struct Hook_AGOMMLGGKKH { static constexpr ::std::uintptr_t rva = 0xBEDAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGOMMLGGKKH"; using Fn = Fn_AGOMMLGGKKH; };
    ::System::Boolean AGOMMLGGKKH(::Il2CppList<::RPG::Client::ExpeditionBattleActionDispatch*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_AGOMMLGGKKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleActionDispatch*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_AGOMMLGGKKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGDDEPBNGNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGDDEPBNGNB { static constexpr ::std::uintptr_t rva = 0xBEDB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGDDEPBNGNB"; using Fn = Fn_NGDDEPBNGNB; };
    ::System::Void NGDDEPBNGNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_NGDDEPBNGNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_NGDDEPBNGNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIINEMEPFBN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HIINEMEPFBN { static constexpr ::std::uintptr_t rva = 0xBEDB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIINEMEPFBN"; using Fn = Fn_HIINEMEPFBN; };
    ::System::Void HIINEMEPFBN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_HIINEMEPFBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_HIINEMEPFBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPILIPIEMJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPILIPIEMJA { static constexpr ::std::uintptr_t rva = 0xBEDB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPILIPIEMJA"; using Fn = Fn_KPILIPIEMJA; };
    ::System::Void KPILIPIEMJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_KPILIPIEMJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_KPILIPIEMJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBEDB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKMMDGKOCPB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PKMMDGKOCPB { static constexpr ::std::uintptr_t rva = 0xBEDA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMMDGKOCPB"; using Fn = Fn_PKMMDGKOCPB; };
    ::System::Void PKMMDGKOCPB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_PKMMDGKOCPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_PKMMDGKOCPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHJJGODPPIN = ::System::Void (*)(void*, ::LMHBFGADIMD*, const ::MethodInfo*);
    struct Hook_FHJJGODPPIN { static constexpr ::std::uintptr_t rva = 0xBEDB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJJGODPPIN"; using Fn = Fn_FHJJGODPPIN; };
    ::System::Void FHJJGODPPIN(::LMHBFGADIMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_FHJJGODPPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMHBFGADIMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_FHJJGODPPIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNMGOJAIGPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNMGOJAIGPF { static constexpr ::std::uintptr_t rva = 0xBEDA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNMGOJAIGPF"; using Fn = Fn_GNMGOJAIGPF; };
    ::System::Void GNMGOJAIGPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEACKINOAPF_GNMGOJAIGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEACKINOAPF_GNMGOJAIGPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEACKINOAPF) == 0x48, "BEACKINOAPF size mismatch");
static_assert(offsetof(BEACKINOAPF, JMLGBIGGHJM) == 0x10, "BEACKINOAPF.JMLGBIGGHJM offset mismatch");
static_assert(offsetof(BEACKINOAPF, JIHBGMMGJCE) == 0x18, "BEACKINOAPF.JIHBGMMGJCE offset mismatch");
static_assert(offsetof(BEACKINOAPF, BCLOAGOJAMP) == 0x20, "BEACKINOAPF.BCLOAGOJAMP offset mismatch");
static_assert(offsetof(BEACKINOAPF, COOHMLHMKMH) == 0x28, "BEACKINOAPF.COOHMLHMKMH offset mismatch");
static_assert(offsetof(BEACKINOAPF, JEIJHDEPGGC) == 0x30, "BEACKINOAPF.JEIJHDEPGGC offset mismatch");
static_assert(offsetof(BEACKINOAPF, OnStateEntered) == 0x38, "BEACKINOAPF.OnStateEntered offset mismatch");
static_assert(offsetof(BEACKINOAPF, PKAHNLFOIID) == 0x40, "BEACKINOAPF.PKAHNLFOIID offset mismatch");
UNITYSDK_DIAG_POP
