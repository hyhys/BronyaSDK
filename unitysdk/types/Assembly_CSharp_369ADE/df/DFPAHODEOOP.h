#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define DFPAHODEOOP_CTOR_OFFSET UNITYSDK_OFFSET(0xFE30450)
#define DFPAHODEOOP_PNHEHFADMDH_OFFSET UNITYSDK_OFFSET(0xFE30890)
#define DFPAHODEOOP_HMPADHPGAGF_OFFSET UNITYSDK_OFFSET(0xFE313D0)
#define DFPAHODEOOP_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xFE314A0)
#define DFPAHODEOOP_OLJJOHIFCBG_OFFSET UNITYSDK_OFFSET(0xFE316D0)
#define DFPAHODEOOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE31780)
#define DFPAHODEOOP_JPHPIBMAHNN_OFFSET UNITYSDK_OFFSET(0xFE317E0)
#define DFPAHODEOOP_PKICDKOMCHO_OFFSET UNITYSDK_OFFSET(0xFE31210)
#define DFPAHODEOOP_KBPMBOANHJN_OFFSET UNITYSDK_OFFSET(0xFE31010)
#define DFPAHODEOOP_IDILEAFBECP_OFFSET UNITYSDK_OFFSET(0xFE30F60)
#define DFPAHODEOOP_HJJAIBMPDLJ_OFFSET UNITYSDK_OFFSET(0xFE30D50)
#define DFPAHODEOOP_OCCIFHOEJMI_OFFSET UNITYSDK_OFFSET(0xFE31550)
#define DFPAHODEOOP_CPLBGOGEMPL_OFFSET UNITYSDK_OFFSET(0xFE30CA0)
#define DFPAHODEOOP_POAGINDNHKN_OFFSET UNITYSDK_OFFSET(0xFE31B00)

namespace offsets {
struct DFPAHODEOOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86202u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPJNLFBPPCH = 0x10u;
    static constexpr ::std::size_t kField_NMMHJPOOPEB = 0x18u;
    static constexpr ::std::size_t kField_LGBNGKLFDMP = 0x20u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x28u;
    static constexpr ::std::size_t kField_AEGAKOFPBHM = 0x30u;
    static constexpr ::std::size_t kField_KBMAIFCPCBL = 0x38u;
    static constexpr ::std::size_t kField_GHEFNIOJOBJ = 0x40u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE30450u;
    static constexpr ::std::uintptr_t kRva_PNHEHFADMDH = 0xFE30890u;
    static constexpr ::std::uintptr_t kRva_HMPADHPGAGF = 0xFE313D0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xFE314A0u;
    static constexpr ::std::uintptr_t kRva_OLJJOHIFCBG = 0xFE316D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFE31780u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JPHPIBMAHNN = 0xFE317E0u;
    static constexpr ::std::uintptr_t kRva_PKICDKOMCHO = 0xFE31210u;
    static constexpr ::std::uintptr_t kRva_KBPMBOANHJN = 0xFE31010u;
    static constexpr ::std::uintptr_t kRva_IDILEAFBECP = 0xFE30F60u;
    static constexpr ::std::uintptr_t kRva_HJJAIBMPDLJ = 0xFE30D50u;
    static constexpr ::std::uintptr_t kRva_OCCIFHOEJMI = 0xFE31550u;
    static constexpr ::std::uintptr_t kRva_CPLBGOGEMPL = 0xFE30CA0u;
    static constexpr ::std::uintptr_t kRva_POAGINDNHKN = 0xFE31B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFPAHODEOOP_TypeDefinitionIndex = 86202u;
#pragma pack(push, 1)
class DFPAHODEOOP : public ::Il2CppObject {
public:
    using NDKDGFAKFFK = ::DFPAHODEOOP__NDKDGFAKFFK;
    using m_FinishBatchAsync_d_u_4 = ::DFPAHODEOOP__m_FinishBatchAsync_d_u_4;
    using m_PlayDamageAsync_d_u_2 = ::DFPAHODEOOP__m_PlayDamageAsync_d_u_2;
    using u_u_PlayPoisonDamageAsync_d_u_6 = ::DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6;
    ::KPMKDHIJJBK* DPJNLFBPPCH; // 0x10
    ::AIHGFBFOEIP* NMMHJPOOPEB; // 0x18
    ::DFPAHODEOOP__NDKDGFAKFFK* LGBNGKLFDMP; // 0x20
    ::NEGMJODNNDJ* HFOFIODMFGB; // 0x28
    ::DFPAHODEOOP__NDKDGFAKFFK* AEGAKOFPBHM; // 0x30
    ::Il2CppObject* KBMAIFCPCBL; // 0x38
    ::System::Int32 GHEFNIOJOBJ; // 0x40
    ::System::Boolean GFAMGLFOMGI; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AIHGFBFOEIP*, ::NEGMJODNNDJ*, ::KPMKDHIJJBK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE30450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AIHGFBFOEIP* a1, ::NEGMJODNNDJ* a2, ::KPMKDHIJJBK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIHGFBFOEIP*, ::NEGMJODNNDJ*, ::KPMKDHIJJBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PNHEHFADMDH = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PNHEHFADMDH { static constexpr ::std::uintptr_t rva = 0xFE30890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNHEHFADMDH"; using Fn = Fn_PNHEHFADMDH; };
    ::Cysharp::Threading::Tasks::UniTask PNHEHFADMDH(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_PNHEHFADMDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_PNHEHFADMDH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HMPADHPGAGF = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::EABAPFGLCCP*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_HMPADHPGAGF { static constexpr ::std::uintptr_t rva = 0xFE313D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPADHPGAGF"; using Fn = Fn_HMPADHPGAGF; };
    ::Cysharp::Threading::Tasks::UniTask HMPADHPGAGF(::EABAPFGLCCP* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_HMPADHPGAGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::EABAPFGLCCP*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_HMPADHPGAGF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xFE314A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLJJOHIFCBG = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OLJJOHIFCBG { static constexpr ::std::uintptr_t rva = 0xFE316D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLJJOHIFCBG"; using Fn = Fn_OLJJOHIFCBG; };
    ::Cysharp::Threading::Tasks::UniTask OLJJOHIFCBG(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_OLJJOHIFCBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_OLJJOHIFCBG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFE31780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JPHPIBMAHNN = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::EABAPFGLCCP*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_JPHPIBMAHNN { static constexpr ::std::uintptr_t rva = 0xFE317E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPHPIBMAHNN"; using Fn = Fn_JPHPIBMAHNN; };
    ::Cysharp::Threading::Tasks::UniTask JPHPIBMAHNN(::EABAPFGLCCP* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_JPHPIBMAHNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::EABAPFGLCCP*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_JPHPIBMAHNN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKICDKOMCHO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::APGANJFJAGL*, const ::MethodInfo*);
    struct Hook_PKICDKOMCHO { static constexpr ::std::uintptr_t rva = 0xFE31210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKICDKOMCHO"; using Fn = Fn_PKICDKOMCHO; };
    ::System::Void PKICDKOMCHO(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::APGANJFJAGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_PKICDKOMCHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::APGANJFJAGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_PKICDKOMCHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBPMBOANHJN = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::OIGNBOFHIMM*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_KBPMBOANHJN { static constexpr ::std::uintptr_t rva = 0xFE31010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPMBOANHJN"; using Fn = Fn_KBPMBOANHJN; };
    ::Cysharp::Threading::Tasks::UniTask KBPMBOANHJN(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::OIGNBOFHIMM* a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_KBPMBOANHJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::OIGNBOFHIMM*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_KBPMBOANHJN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IDILEAFBECP = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IDILEAFBECP { static constexpr ::std::uintptr_t rva = 0xFE30F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDILEAFBECP"; using Fn = Fn_IDILEAFBECP; };
    ::System::Int32 IDILEAFBECP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_IDILEAFBECP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_IDILEAFBECP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJJAIBMPDLJ = ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind (*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HJJAIBMPDLJ { static constexpr ::std::uintptr_t rva = 0xFE30D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJAIBMPDLJ"; using Fn = Fn_HJJAIBMPDLJ; };
    static ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind HJJAIBMPDLJ(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_HJJAIBMPDLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind (*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_HJJAIBMPDLJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OCCIFHOEJMI = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_OCCIFHOEJMI { static constexpr ::std::uintptr_t rva = 0xFE31550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCIFHOEJMI"; using Fn = Fn_OCCIFHOEJMI; };
    ::System::Void OCCIFHOEJMI(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_OCCIFHOEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_OCCIFHOEJMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPLBGOGEMPL = ::DFPAHODEOOP__NDKDGFAKFFK* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_CPLBGOGEMPL { static constexpr ::std::uintptr_t rva = 0xFE30CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPLBGOGEMPL"; using Fn = Fn_CPLBGOGEMPL; };
    ::DFPAHODEOOP__NDKDGFAKFFK* CPLBGOGEMPL(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_CPLBGOGEMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFPAHODEOOP__NDKDGFAKFFK* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_CPLBGOGEMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POAGINDNHKN = ::HMCPDGCDAPJ* (*)(::OABONKPCGKA*, ::EABAPFGLCCP*, const ::MethodInfo*);
    struct Hook_POAGINDNHKN { static constexpr ::std::uintptr_t rva = 0xFE31B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POAGINDNHKN"; using Fn = Fn_POAGINDNHKN; };
    static ::HMCPDGCDAPJ* POAGINDNHKN(::OABONKPCGKA* a1, ::EABAPFGLCCP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_POAGINDNHKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HMCPDGCDAPJ* (*)(::OABONKPCGKA*, ::EABAPFGLCCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_POAGINDNHKN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFPAHODEOOP) == 0x48, "DFPAHODEOOP size mismatch");
static_assert(offsetof(DFPAHODEOOP, DPJNLFBPPCH) == 0x10, "DFPAHODEOOP.DPJNLFBPPCH offset mismatch");
static_assert(offsetof(DFPAHODEOOP, NMMHJPOOPEB) == 0x18, "DFPAHODEOOP.NMMHJPOOPEB offset mismatch");
static_assert(offsetof(DFPAHODEOOP, LGBNGKLFDMP) == 0x20, "DFPAHODEOOP.LGBNGKLFDMP offset mismatch");
static_assert(offsetof(DFPAHODEOOP, HFOFIODMFGB) == 0x28, "DFPAHODEOOP.HFOFIODMFGB offset mismatch");
static_assert(offsetof(DFPAHODEOOP, AEGAKOFPBHM) == 0x30, "DFPAHODEOOP.AEGAKOFPBHM offset mismatch");
static_assert(offsetof(DFPAHODEOOP, KBMAIFCPCBL) == 0x38, "DFPAHODEOOP.KBMAIFCPCBL offset mismatch");
static_assert(offsetof(DFPAHODEOOP, GHEFNIOJOBJ) == 0x40, "DFPAHODEOOP.GHEFNIOJOBJ offset mismatch");
static_assert(offsetof(DFPAHODEOOP, GFAMGLFOMGI) == 0x44, "DFPAHODEOOP.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
