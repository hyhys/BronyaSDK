#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FONPCMBPHFN_CTOR_OFFSET UNITYSDK_OFFSET(0x17328DC0)
#define FONPCMBPHFN_JDGMMBDBBHI_OFFSET UNITYSDK_OFFSET(0x17328DD0)
#define FONPCMBPHFN_AOOADKJMGJL_OFFSET UNITYSDK_OFFSET(0x17328E30)
#define FONPCMBPHFN_CJJMJIKDDII_OFFSET UNITYSDK_OFFSET(0x173294D0)
#define FONPCMBPHFN_MPOKDCDEFBE_OFFSET UNITYSDK_OFFSET(0x17329600)
#define FONPCMBPHFN_FMPDBLELIEJ_OFFSET UNITYSDK_OFFSET(0x173297C0)
#define FONPCMBPHFN_LLGOLBLAGEL_OFFSET UNITYSDK_OFFSET(0x17329910)
#define FONPCMBPHFN_GCENNICEENA_OFFSET UNITYSDK_OFFSET(0x173299B0)
#define FONPCMBPHFN_EEHNIEINIFG_OFFSET UNITYSDK_OFFSET(0x17329A90)
#define FONPCMBPHFN_ECLGOLFAJPN_OFFSET UNITYSDK_OFFSET(0x17329BD0)
#define FONPCMBPHFN_NPAPMDMPAFA_OFFSET UNITYSDK_OFFSET(0x17329C60)
#define FONPCMBPHFN_CIPABBHMNFO_OFFSET UNITYSDK_OFFSET(0x17329CE0)
#define FONPCMBPHFN_HLIEKPIBCIP_OFFSET UNITYSDK_OFFSET(0x17329D30)
#define FONPCMBPHFN_KDBDJCLPDGC_OFFSET UNITYSDK_OFFSET(0x17329E10)
#define FONPCMBPHFN_DFKDCJKEKEI_OFFSET UNITYSDK_OFFSET(0x17329EB0)

namespace offsets {
struct FONPCMBPHFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66585u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17328DC0u;
    static constexpr ::std::uintptr_t kRva_JDGMMBDBBHI = 0x17328DD0u;
    static constexpr ::std::uintptr_t kRva_AOOADKJMGJL = 0x17328E30u;
    static constexpr ::std::uintptr_t kRva_CJJMJIKDDII = 0x173294D0u;
    static constexpr ::std::uintptr_t kRva_MPOKDCDEFBE = 0x17329600u;
    static constexpr ::std::uintptr_t kRva_FMPDBLELIEJ = 0x173297C0u;
    static constexpr ::std::uintptr_t kRva_LLGOLBLAGEL = 0x17329910u;
    static constexpr ::std::uintptr_t kRva_GCENNICEENA = 0x173299B0u;
    static constexpr ::std::uintptr_t kRva_EEHNIEINIFG = 0x17329A90u;
    static constexpr ::std::uintptr_t kRva_ECLGOLFAJPN = 0x17329BD0u;
    static constexpr ::std::uintptr_t kRva_NPAPMDMPAFA = 0x17329C60u;
    static constexpr ::std::uintptr_t kRva_CIPABBHMNFO = 0x17329CE0u;
    static constexpr ::std::uintptr_t kRva_HLIEKPIBCIP = 0x17329D30u;
    static constexpr ::std::uintptr_t kRva_KDBDJCLPDGC = 0x17329E10u;
    static constexpr ::std::uintptr_t kRva_DFKDCJKEKEI = 0x17329EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FONPCMBPHFN_TypeDefinitionIndex = 66585u;
#pragma pack(push, 1)
class FONPCMBPHFN : public ::Il2CppObject {
public:
    ::BIPIFKDGEFO* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BIPIFKDGEFO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17328DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BIPIFKDGEFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIPIFKDGEFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDGMMBDBBHI = ::RPG::Client::ExpeditionBattleMapOverviewViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_JDGMMBDBBHI { static constexpr ::std::uintptr_t rva = 0x17328DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDGMMBDBBHI"; using Fn = Fn_JDGMMBDBBHI; };
    ::RPG::Client::ExpeditionBattleMapOverviewViewModel* JDGMMBDBBHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_JDGMMBDBBHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMapOverviewViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_JDGMMBDBBHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOOADKJMGJL = ::RPG::Client::ExpeditionBattleStageDetailViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AOOADKJMGJL { static constexpr ::std::uintptr_t rva = 0x17328E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOOADKJMGJL"; using Fn = Fn_AOOADKJMGJL; };
    ::RPG::Client::ExpeditionBattleStageDetailViewModel* AOOADKJMGJL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_AOOADKJMGJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleStageDetailViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_AOOADKJMGJL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJJMJIKDDII = ::RPG::Client::ExpeditionBattleTeamEditViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CJJMJIKDDII { static constexpr ::std::uintptr_t rva = 0x173294D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJJMJIKDDII"; using Fn = Fn_CJJMJIKDDII; };
    ::RPG::Client::ExpeditionBattleTeamEditViewModel* CJJMJIKDDII(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_CJJMJIKDDII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleTeamEditViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_CJJMJIKDDII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPOKDCDEFBE = ::RPG::Client::ExpeditionBattleSettleViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_MPOKDCDEFBE { static constexpr ::std::uintptr_t rva = 0x17329600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPOKDCDEFBE"; using Fn = Fn_MPOKDCDEFBE; };
    ::RPG::Client::ExpeditionBattleSettleViewModel* MPOKDCDEFBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_MPOKDCDEFBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleSettleViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_MPOKDCDEFBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPDBLELIEJ = ::RPG::Client::ExpeditionBattleSettleViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FMPDBLELIEJ { static constexpr ::std::uintptr_t rva = 0x173297C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPDBLELIEJ"; using Fn = Fn_FMPDBLELIEJ; };
    ::RPG::Client::ExpeditionBattleSettleViewModel* FMPDBLELIEJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_FMPDBLELIEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleSettleViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_FMPDBLELIEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLGOLBLAGEL = ::RPG::Client::ExpeditionBattleFlowViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LLGOLBLAGEL { static constexpr ::std::uintptr_t rva = 0x17329910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLGOLBLAGEL"; using Fn = Fn_LLGOLBLAGEL; };
    ::RPG::Client::ExpeditionBattleFlowViewModel* LLGOLBLAGEL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_LLGOLBLAGEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleFlowViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_LLGOLBLAGEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCENNICEENA = ::RPG::Client::ExpeditionBattleFlowTeamViewModel* (*)(void*, ::System::Int32, ::RPG::Client::ExpeditionBattleTeam*, ::RPG::Client::ExpeditionBattleRoute*, ::System::String*, const ::MethodInfo*);
    struct Hook_GCENNICEENA { static constexpr ::std::uintptr_t rva = 0x173299B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCENNICEENA"; using Fn = Fn_GCENNICEENA; };
    ::RPG::Client::ExpeditionBattleFlowTeamViewModel* GCENNICEENA(::System::Int32 a1, ::RPG::Client::ExpeditionBattleTeam* a2, ::RPG::Client::ExpeditionBattleRoute* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_GCENNICEENA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleFlowTeamViewModel* (*)(void*, ::System::Int32, ::RPG::Client::ExpeditionBattleTeam*, ::RPG::Client::ExpeditionBattleRoute*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_GCENNICEENA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EEHNIEINIFG = ::RPG::Client::ExpeditionBattleRouteRecordViewModel* (*)(void*, ::LBPCONKMBIK*, ::LBPCONKMBIK*, ::System::Boolean, ::System::Int32, ::RPG::Client::ExpeditionBattleRoute*, ::System::String*, const ::MethodInfo*);
    struct Hook_EEHNIEINIFG { static constexpr ::std::uintptr_t rva = 0x17329A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEHNIEINIFG"; using Fn = Fn_EEHNIEINIFG; };
    ::RPG::Client::ExpeditionBattleRouteRecordViewModel* EEHNIEINIFG(::LBPCONKMBIK* a1, ::LBPCONKMBIK* a2, ::System::Boolean a3, ::System::Int32 a4, ::RPG::Client::ExpeditionBattleRoute* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_EEHNIEINIFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRouteRecordViewModel* (*)(void*, ::LBPCONKMBIK*, ::LBPCONKMBIK*, ::System::Boolean, ::System::Int32, ::RPG::Client::ExpeditionBattleRoute*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_EEHNIEINIFG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ECLGOLFAJPN = ::RPG::Client::ExpeditionBattleMapFunViewModel* (*)(void*, ::FAPMPKICHBB*, const ::MethodInfo*);
    struct Hook_ECLGOLFAJPN { static constexpr ::std::uintptr_t rva = 0x17329BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECLGOLFAJPN"; using Fn = Fn_ECLGOLFAJPN; };
    ::RPG::Client::ExpeditionBattleMapFunViewModel* ECLGOLFAJPN(::FAPMPKICHBB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_ECLGOLFAJPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMapFunViewModel* (*)(void*, ::FAPMPKICHBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_ECLGOLFAJPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAPMDMPAFA = ::RPG::Client::ExpeditionBattleRecommendLineupViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NPAPMDMPAFA { static constexpr ::std::uintptr_t rva = 0x17329C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAPMDMPAFA"; using Fn = Fn_NPAPMDMPAFA; };
    ::RPG::Client::ExpeditionBattleRecommendLineupViewModel* NPAPMDMPAFA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_NPAPMDMPAFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRecommendLineupViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_NPAPMDMPAFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIPABBHMNFO = ::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, ::RPG::Client::ExpeditionBattleRank, const ::MethodInfo*);
    struct Hook_CIPABBHMNFO { static constexpr ::std::uintptr_t rva = 0x17329CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIPABBHMNFO"; using Fn = Fn_CIPABBHMNFO; };
    ::RPG::Client::ExpeditionBattleRankViewModel* CIPABBHMNFO(::RPG::Client::ExpeditionBattleRank a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_CIPABBHMNFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, ::RPG::Client::ExpeditionBattleRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_CIPABBHMNFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLIEKPIBCIP = ::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HLIEKPIBCIP { static constexpr ::std::uintptr_t rva = 0x17329D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLIEKPIBCIP"; using Fn = Fn_HLIEKPIBCIP; };
    ::RPG::Client::ExpeditionBattleRankViewModel* HLIEKPIBCIP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_HLIEKPIBCIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_HLIEKPIBCIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDBDJCLPDGC = ::RPG::Client::ExpeditionBattleStarInfoDetailViewModel* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KDBDJCLPDGC { static constexpr ::std::uintptr_t rva = 0x17329E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDBDJCLPDGC"; using Fn = Fn_KDBDJCLPDGC; };
    ::RPG::Client::ExpeditionBattleStarInfoDetailViewModel* KDBDJCLPDGC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_KDBDJCLPDGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleStarInfoDetailViewModel* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_KDBDJCLPDGC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DFKDCJKEKEI = ::RPG::Client::ExpeditionBattleMapItemViewModel* (*)(void*, ::RPG::Client::ExpeditionBattleMap*, const ::MethodInfo*);
    struct Hook_DFKDCJKEKEI { static constexpr ::std::uintptr_t rva = 0x17329EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFKDCJKEKEI"; using Fn = Fn_DFKDCJKEKEI; };
    ::RPG::Client::ExpeditionBattleMapItemViewModel* DFKDCJKEKEI(::RPG::Client::ExpeditionBattleMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FONPCMBPHFN_DFKDCJKEKEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMapItemViewModel* (*)(void*, ::RPG::Client::ExpeditionBattleMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FONPCMBPHFN_DFKDCJKEKEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FONPCMBPHFN) == 0x18, "FONPCMBPHFN size mismatch");
static_assert(offsetof(FONPCMBPHFN, EEFMDEHLLFI) == 0x10, "FONPCMBPHFN.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
