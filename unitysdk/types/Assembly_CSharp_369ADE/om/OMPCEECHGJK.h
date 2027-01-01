#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMPCEECHGJK_CTOR_OFFSET UNITYSDK_OFFSET(0xD0485B0)
#define OMPCEECHGJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0485D0)
#define OMPCEECHGJK_INGHBGFFKON_OFFSET UNITYSDK_OFFSET(0xD0486E0)
#define OMPCEECHGJK_GJJNMNFJJJP_OFFSET UNITYSDK_OFFSET(0xD048730)
#define OMPCEECHGJK_KGEGAOOGPMP_OFFSET UNITYSDK_OFFSET(0xD048790)
#define OMPCEECHGJK_DANLGBOKBNF_OFFSET UNITYSDK_OFFSET(0xD048A90)
#define OMPCEECHGJK_PIOPGKOHBHC_OFFSET UNITYSDK_OFFSET(0xD048DA0)
#define OMPCEECHGJK_PDMCBFDEBMA_OFFSET UNITYSDK_OFFSET(0xD0490A0)
#define OMPCEECHGJK_NEMCDFMPKEF_OFFSET UNITYSDK_OFFSET(0xD049240)
#define OMPCEECHGJK_FBNHHIMACID_OFFSET UNITYSDK_OFFSET(0xD049550)
#define OMPCEECHGJK_OONKJPLMCBL_OFFSET UNITYSDK_OFFSET(0xD049850)
#define OMPCEECHGJK_IIEKANBONBG_OFFSET UNITYSDK_OFFSET(0xD0499F0)
#define OMPCEECHGJK_FDEJMOAKLPF_OFFSET UNITYSDK_OFFSET(0xD049D00)
#define OMPCEECHGJK_FEGJCMMHBIM_OFFSET UNITYSDK_OFFSET(0xD049DF0)
#define OMPCEECHGJK_FPPJEGELFFN_OFFSET UNITYSDK_OFFSET(0xD049E80)
#define OMPCEECHGJK_HNPDPBLGKDO_OFFSET UNITYSDK_OFFSET(0xD049FE0)
#define OMPCEECHGJK_NFJGIIAKEHH_OFFSET UNITYSDK_OFFSET(0xD04A070)
#define OMPCEECHGJK_HICHJDFAEFC_OFFSET UNITYSDK_OFFSET(0xD04A1D0)
#define OMPCEECHGJK_GOPCJBHGMNP_OFFSET UNITYSDK_OFFSET(0xD04A710)
#define OMPCEECHGJK_IFFPLKMNNHD_OFFSET UNITYSDK_OFFSET(0xD04A7D0)

namespace offsets {
struct OMPCEECHGJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80228u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x90u;
    static constexpr ::std::size_t kField_MKFMHILGAGI = 0x98u;
    static constexpr ::std::size_t kField_CHPOLDKNEPK = 0xA0u;
    static constexpr ::std::size_t kField_LMFFCGGKHNB = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0485B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0485D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_INGHBGFFKON = 0xD0486E0u;
    static constexpr ::std::uintptr_t kRva_GJJNMNFJJJP = 0xD048730u;
    static constexpr ::std::uintptr_t kRva_KGEGAOOGPMP = 0xD048790u;
    static constexpr ::std::uintptr_t kRva_DANLGBOKBNF = 0xD048A90u;
    static constexpr ::std::uintptr_t kRva_PIOPGKOHBHC = 0xD048DA0u;
    static constexpr ::std::uintptr_t kRva_PDMCBFDEBMA = 0xD0490A0u;
    static constexpr ::std::uintptr_t kRva_NEMCDFMPKEF = 0xD049240u;
    static constexpr ::std::uintptr_t kRva_FBNHHIMACID = 0xD049550u;
    static constexpr ::std::uintptr_t kRva_OONKJPLMCBL = 0xD049850u;
    static constexpr ::std::uintptr_t kRva_IIEKANBONBG = 0xD0499F0u;
    static constexpr ::std::uintptr_t kRva_FDEJMOAKLPF = 0xD049D00u;
    static constexpr ::std::uintptr_t kRva_FEGJCMMHBIM = 0xD049DF0u;
    static constexpr ::std::uintptr_t kRva_FPPJEGELFFN = 0xD049E80u;
    static constexpr ::std::uintptr_t kRva_HNPDPBLGKDO = 0xD049FE0u;
    static constexpr ::std::uintptr_t kRva_NFJGIIAKEHH = 0xD04A070u;
    static constexpr ::std::uintptr_t kRva_HICHJDFAEFC = 0xD04A1D0u;
    static constexpr ::std::uintptr_t kRva_GOPCJBHGMNP = 0xD04A710u;
    static constexpr ::std::uintptr_t kRva_IFFPLKMNNHD = 0xD04A7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMPCEECHGJK_TypeDefinitionIndex = 80228u;
#pragma pack(push, 1)
class OMPCEECHGJK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x80];
    ::AFEPOFEOCDI* FKINCGODJEP; // 0x90
    ::OODMOIBKGCP* MKFMHILGAGI; // 0x98
    ::EHNJEBMGBEN* CHPOLDKNEPK; // 0xA0
    ::System::Boolean LMFFCGGKHNB; // 0xA8
    ::std::uint8_t _tail_pad_0xA9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFEPOFEOCDI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0485B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFEPOFEOCDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFEPOFEOCDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0485D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_INGHBGFFKON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INGHBGFFKON { static constexpr ::std::uintptr_t rva = 0xD0486E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INGHBGFFKON"; using Fn = Fn_INGHBGFFKON; };
    ::System::Void INGHBGFFKON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_INGHBGFFKON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_INGHBGFFKON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJJNMNFJJJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJJNMNFJJJP { static constexpr ::std::uintptr_t rva = 0xD048730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJJNMNFJJJP"; using Fn = Fn_GJJNMNFJJJP; };
    ::System::Void GJJNMNFJJJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_GJJNMNFJJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_GJJNMNFJJJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGEGAOOGPMP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KGEGAOOGPMP { static constexpr ::std::uintptr_t rva = 0xD048790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGEGAOOGPMP"; using Fn = Fn_KGEGAOOGPMP; };
    ::System::Void KGEGAOOGPMP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_KGEGAOOGPMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_KGEGAOOGPMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DANLGBOKBNF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DANLGBOKBNF { static constexpr ::std::uintptr_t rva = 0xD048A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DANLGBOKBNF"; using Fn = Fn_DANLGBOKBNF; };
    ::System::Void DANLGBOKBNF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_DANLGBOKBNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_DANLGBOKBNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIOPGKOHBHC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PIOPGKOHBHC { static constexpr ::std::uintptr_t rva = 0xD048DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIOPGKOHBHC"; using Fn = Fn_PIOPGKOHBHC; };
    ::System::Void PIOPGKOHBHC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_PIOPGKOHBHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_PIOPGKOHBHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDMCBFDEBMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDMCBFDEBMA { static constexpr ::std::uintptr_t rva = 0xD0490A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDMCBFDEBMA"; using Fn = Fn_PDMCBFDEBMA; };
    ::System::Void PDMCBFDEBMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_PDMCBFDEBMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_PDMCBFDEBMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEMCDFMPKEF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NEMCDFMPKEF { static constexpr ::std::uintptr_t rva = 0xD049240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMCDFMPKEF"; using Fn = Fn_NEMCDFMPKEF; };
    ::System::Void NEMCDFMPKEF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_NEMCDFMPKEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_NEMCDFMPKEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBNHHIMACID = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FBNHHIMACID { static constexpr ::std::uintptr_t rva = 0xD049550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBNHHIMACID"; using Fn = Fn_FBNHHIMACID; };
    ::System::Void FBNHHIMACID(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_FBNHHIMACID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_FBNHHIMACID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OONKJPLMCBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OONKJPLMCBL { static constexpr ::std::uintptr_t rva = 0xD049850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OONKJPLMCBL"; using Fn = Fn_OONKJPLMCBL; };
    ::System::Void OONKJPLMCBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_OONKJPLMCBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_OONKJPLMCBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIEKANBONBG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IIEKANBONBG { static constexpr ::std::uintptr_t rva = 0xD0499F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIEKANBONBG"; using Fn = Fn_IIEKANBONBG; };
    ::System::Void IIEKANBONBG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_IIEKANBONBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_IIEKANBONBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDEJMOAKLPF = ::System::Void (*)(void*, ::RPG::GameCore::PingPongSPSkillType, const ::MethodInfo*);
    struct Hook_FDEJMOAKLPF { static constexpr ::std::uintptr_t rva = 0xD049D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDEJMOAKLPF"; using Fn = Fn_FDEJMOAKLPF; };
    ::System::Void FDEJMOAKLPF(::RPG::GameCore::PingPongSPSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_FDEJMOAKLPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PingPongSPSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_FDEJMOAKLPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEGJCMMHBIM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FEGJCMMHBIM { static constexpr ::std::uintptr_t rva = 0xD049DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEGJCMMHBIM"; using Fn = Fn_FEGJCMMHBIM; };
    ::System::Void FEGJCMMHBIM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_FEGJCMMHBIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_FEGJCMMHBIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPPJEGELFFN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FPPJEGELFFN { static constexpr ::std::uintptr_t rva = 0xD049E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPPJEGELFFN"; using Fn = Fn_FPPJEGELFFN; };
    ::System::Void FPPJEGELFFN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_FPPJEGELFFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_FPPJEGELFFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNPDPBLGKDO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HNPDPBLGKDO { static constexpr ::std::uintptr_t rva = 0xD049FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPDPBLGKDO"; using Fn = Fn_HNPDPBLGKDO; };
    ::System::Void HNPDPBLGKDO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_HNPDPBLGKDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_HNPDPBLGKDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFJGIIAKEHH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NFJGIIAKEHH { static constexpr ::std::uintptr_t rva = 0xD04A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFJGIIAKEHH"; using Fn = Fn_NFJGIIAKEHH; };
    ::System::Void NFJGIIAKEHH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_NFJGIIAKEHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_NFJGIIAKEHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HICHJDFAEFC = ::System::Void (*)(void*, ::RPG::Client::PingPongModule__PingPongAddPointResultInfo*, const ::MethodInfo*);
    struct Hook_HICHJDFAEFC { static constexpr ::std::uintptr_t rva = 0xD04A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HICHJDFAEFC"; using Fn = Fn_HICHJDFAEFC; };
    ::System::Void HICHJDFAEFC(::RPG::Client::PingPongModule__PingPongAddPointResultInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_HICHJDFAEFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PingPongModule__PingPongAddPointResultInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_HICHJDFAEFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOPCJBHGMNP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PingPong::GameState, const ::MethodInfo*);
    struct Hook_GOPCJBHGMNP { static constexpr ::std::uintptr_t rva = 0xD04A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOPCJBHGMNP"; using Fn = Fn_GOPCJBHGMNP; };
    ::System::Void GOPCJBHGMNP(::RPG::Client::LittleGame::PingPong::GameState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_GOPCJBHGMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PingPong::GameState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_GOPCJBHGMNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFFPLKMNNHD = ::RPG::Client::LittleGame::PingPong::GameState (*)(void*, const ::MethodInfo*);
    struct Hook_IFFPLKMNNHD { static constexpr ::std::uintptr_t rva = 0xD04A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFFPLKMNNHD"; using Fn = Fn_IFFPLKMNNHD; };
    ::RPG::Client::LittleGame::PingPong::GameState IFFPLKMNNHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMPCEECHGJK_IFFPLKMNNHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PingPong::GameState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMPCEECHGJK_IFFPLKMNNHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMPCEECHGJK) == 0xB0, "OMPCEECHGJK size mismatch");
static_assert(offsetof(OMPCEECHGJK, FKINCGODJEP) == 0x90, "OMPCEECHGJK.FKINCGODJEP offset mismatch");
static_assert(offsetof(OMPCEECHGJK, MKFMHILGAGI) == 0x98, "OMPCEECHGJK.MKFMHILGAGI offset mismatch");
static_assert(offsetof(OMPCEECHGJK, CHPOLDKNEPK) == 0xA0, "OMPCEECHGJK.CHPOLDKNEPK offset mismatch");
static_assert(offsetof(OMPCEECHGJK, LMFFCGGKHNB) == 0xA8, "OMPCEECHGJK.LMFFCGGKHNB offset mismatch");
UNITYSDK_DIAG_POP
