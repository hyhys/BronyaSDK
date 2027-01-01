#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChessBoardState.h"

#define ANNKHGBPMBB_CTOR_OFFSET UNITYSDK_OFFSET(0x17383380)
#define ANNKHGBPMBB_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x173835C0)
#define ANNKHGBPMBB_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17383AF0)
#define ANNKHGBPMBB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17383FB0)
#define ANNKHGBPMBB_PFEODPPDFBC_OFFSET UNITYSDK_OFFSET(0x17385960)
#define ANNKHGBPMBB_FLJLHBBDDHJ_OFFSET UNITYSDK_OFFSET(0x173851B0)
#define ANNKHGBPMBB_LCJJAEOFDCI_OFFSET UNITYSDK_OFFSET(0x173868F0)
#define ANNKHGBPMBB_HNLLOCEJFEB_OFFSET UNITYSDK_OFFSET(0x173856A0)
#define ANNKHGBPMBB_OKKOBFLMNAK_OFFSET UNITYSDK_OFFSET(0x17384DE0)
#define ANNKHGBPMBB_LBANMENDDCH_OFFSET UNITYSDK_OFFSET(0x17385C50)
#define ANNKHGBPMBB_GBOENALBIIC_OFFSET UNITYSDK_OFFSET(0x17384920)
#define ANNKHGBPMBB_FLJFDHHONMN_OFFSET UNITYSDK_OFFSET(0x17385ED0)
#define ANNKHGBPMBB_HFAAFMJHMFH_OFFSET UNITYSDK_OFFSET(0x17387180)
#define ANNKHGBPMBB_FJNKMPCAPDN_OFFSET UNITYSDK_OFFSET(0x17387120)
#define ANNKHGBPMBB_KKLFLALIPEC_OFFSET UNITYSDK_OFFSET(0x173875B0)
#define ANNKHGBPMBB_LMGOBDHGLIC_OFFSET UNITYSDK_OFFSET(0x17387450)
#define ANNKHGBPMBB_FIGPBFKJMNP_OFFSET UNITYSDK_OFFSET(0x173846D0)
#define ANNKHGBPMBB_FMKOOGGEBMF_OFFSET UNITYSDK_OFFSET(0x173844C0)
#define ANNKHGBPMBB_DMGAOLFJBCC_OFFSET UNITYSDK_OFFSET(0x173866C0)
#define ANNKHGBPMBB_NPJMBJCDDOB_OFFSET UNITYSDK_OFFSET(0x173841D0)
#define ANNKHGBPMBB_BJFCJKEANEP_OFFSET UNITYSDK_OFFSET(0x17386C20)
#define ANNKHGBPMBB_PNMMIEMLKCA_OFFSET UNITYSDK_OFFSET(0x173876E0)
#define ANNKHGBPMBB_JIDPBFIIAKK_OFFSET UNITYSDK_OFFSET(0x17386050)
#define ANNKHGBPMBB_KOKAGIGBJJF_OFFSET UNITYSDK_OFFSET(0x17386F40)
#define ANNKHGBPMBB_CJAMHLBGIEJ_OFFSET UNITYSDK_OFFSET(0x173872F0)

namespace offsets {
struct ANNKHGBPMBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80163u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_IHHELJMECID = 0x20u;
    static constexpr ::std::size_t kField_EPNDAMLLDEN = 0x28u;
    static constexpr ::std::size_t kField_LDOAKFBJONG = 0x30u;
    static constexpr ::std::size_t kField_EJEMDPHAHDL = 0x38u;
    static constexpr ::std::size_t kField_IDPGGDOHHBP = 0x40u;
    static constexpr ::std::size_t kField_HJNMJJBDFPG = 0x44u;
    static constexpr ::std::size_t kField_JDLOHNAEGGB = 0x48u;
    static constexpr ::std::size_t kField_PPMAGFKOKFI = 0x49u;
    static constexpr ::std::size_t kField_MEOELIJNODG = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17383380u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x173835C0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x17383AF0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17383FB0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_PFEODPPDFBC = 0x17385960u;
    static constexpr ::std::uintptr_t kRva_FLJLHBBDDHJ = 0x173851B0u;
    static constexpr ::std::uintptr_t kRva_LCJJAEOFDCI = 0x173868F0u;
    static constexpr ::std::uintptr_t kRva_HNLLOCEJFEB = 0x173856A0u;
    static constexpr ::std::uintptr_t kRva_OKKOBFLMNAK = 0x17384DE0u;
    static constexpr ::std::uintptr_t kRva_LBANMENDDCH = 0x17385C50u;
    static constexpr ::std::uintptr_t kRva_GBOENALBIIC = 0x17384920u;
    static constexpr ::std::uintptr_t kRva_FLJFDHHONMN = 0x17385ED0u;
    static constexpr ::std::uintptr_t kRva_HFAAFMJHMFH = 0x17387180u;
    static constexpr ::std::uintptr_t kRva_FJNKMPCAPDN = 0x17387120u;
    static constexpr ::std::uintptr_t kRva_KKLFLALIPEC = 0x173875B0u;
    static constexpr ::std::uintptr_t kRva_LMGOBDHGLIC = 0x17387450u;
    static constexpr ::std::uintptr_t kRva_FIGPBFKJMNP = 0x173846D0u;
    static constexpr ::std::uintptr_t kRva_FMKOOGGEBMF = 0x173844C0u;
    static constexpr ::std::uintptr_t kRva_DMGAOLFJBCC = 0x173866C0u;
    static constexpr ::std::uintptr_t kRva_NPJMBJCDDOB = 0x173841D0u;
    static constexpr ::std::uintptr_t kRva_BJFCJKEANEP = 0x17386C20u;
    static constexpr ::std::uintptr_t kRva_PNMMIEMLKCA = 0x173876E0u;
    static constexpr ::std::uintptr_t kRva_JIDPBFIIAKK = 0x17386050u;
    static constexpr ::std::uintptr_t kRva_KOKAGIGBJJF = 0x17386F40u;
    static constexpr ::std::uintptr_t kRva_CJAMHLBGIEJ = 0x173872F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANNKHGBPMBB_TypeDefinitionIndex = 80163u;
#pragma pack(push, 1)
class ANNKHGBPMBB : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x10
    ::BOMFGKDLHIB* PDENFEFCAGN; // 0x18
    ::LGCICJNMABG* IHHELJMECID; // 0x20
    ::System::UInt64 EPNDAMLLDEN; // 0x28
    ::System::UInt64 LDOAKFBJONG; // 0x30
    ::System::UInt64 EJEMDPHAHDL; // 0x38
    ::System::Single IDPGGDOHHBP; // 0x40
    ::RPG::Client::LittleGame::Match3::ChessBoardState HJNMJJBDFPG; // 0x44
    ::System::Boolean JDLOHNAEGGB; // 0x48
    ::System::Boolean PPMAGFKOKFI; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Single MEOELIJNODG; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17383380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BOMFGKDLHIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BOMFGKDLHIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x173835C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x17383AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17383FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PFEODPPDFBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFEODPPDFBC { static constexpr ::std::uintptr_t rva = 0x17385960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFEODPPDFBC"; using Fn = Fn_PFEODPPDFBC; };
    ::System::Void PFEODPPDFBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_PFEODPPDFBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_PFEODPPDFBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLJLHBBDDHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLJLHBBDDHJ { static constexpr ::std::uintptr_t rva = 0x173851B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLJLHBBDDHJ"; using Fn = Fn_FLJLHBBDDHJ; };
    ::System::Void FLJLHBBDDHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_FLJLHBBDDHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_FLJLHBBDDHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCJJAEOFDCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCJJAEOFDCI { static constexpr ::std::uintptr_t rva = 0x173868F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJJAEOFDCI"; using Fn = Fn_LCJJAEOFDCI; };
    ::System::Void LCJJAEOFDCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_LCJJAEOFDCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_LCJJAEOFDCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNLLOCEJFEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNLLOCEJFEB { static constexpr ::std::uintptr_t rva = 0x173856A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNLLOCEJFEB"; using Fn = Fn_HNLLOCEJFEB; };
    ::System::Void HNLLOCEJFEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_HNLLOCEJFEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_HNLLOCEJFEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKKOBFLMNAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKKOBFLMNAK { static constexpr ::std::uintptr_t rva = 0x17384DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKOBFLMNAK"; using Fn = Fn_OKKOBFLMNAK; };
    ::System::Void OKKOBFLMNAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_OKKOBFLMNAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_OKKOBFLMNAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBANMENDDCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBANMENDDCH { static constexpr ::std::uintptr_t rva = 0x17385C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBANMENDDCH"; using Fn = Fn_LBANMENDDCH; };
    ::System::Void LBANMENDDCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_LBANMENDDCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_LBANMENDDCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBOENALBIIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBOENALBIIC { static constexpr ::std::uintptr_t rva = 0x17384920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBOENALBIIC"; using Fn = Fn_GBOENALBIIC; };
    ::System::Void GBOENALBIIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_GBOENALBIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_GBOENALBIIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLJFDHHONMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLJFDHHONMN { static constexpr ::std::uintptr_t rva = 0x17385ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLJFDHHONMN"; using Fn = Fn_FLJFDHHONMN; };
    ::System::Void FLJFDHHONMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_FLJFDHHONMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_FLJFDHHONMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFAAFMJHMFH = ::System::Void (*)(void*, ::JECNOELJLKO*, const ::MethodInfo*);
    struct Hook_HFAAFMJHMFH { static constexpr ::std::uintptr_t rva = 0x17387180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFAAFMJHMFH"; using Fn = Fn_HFAAFMJHMFH; };
    ::System::Void HFAAFMJHMFH(::JECNOELJLKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_HFAAFMJHMFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JECNOELJLKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_HFAAFMJHMFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJNKMPCAPDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJNKMPCAPDN { static constexpr ::std::uintptr_t rva = 0x17387120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJNKMPCAPDN"; using Fn = Fn_FJNKMPCAPDN; };
    ::System::Void FJNKMPCAPDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_FJNKMPCAPDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_FJNKMPCAPDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKLFLALIPEC = ::System::Void (*)(void*, ::JECNOELJLKO*, const ::MethodInfo*);
    struct Hook_KKLFLALIPEC { static constexpr ::std::uintptr_t rva = 0x173875B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKLFLALIPEC"; using Fn = Fn_KKLFLALIPEC; };
    ::System::Void KKLFLALIPEC(::JECNOELJLKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_KKLFLALIPEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JECNOELJLKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_KKLFLALIPEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMGOBDHGLIC = ::System::Void (*)(void*, ::IPGIJFNAFLC*, const ::MethodInfo*);
    struct Hook_LMGOBDHGLIC { static constexpr ::std::uintptr_t rva = 0x17387450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMGOBDHGLIC"; using Fn = Fn_LMGOBDHGLIC; };
    ::System::Void LMGOBDHGLIC(::IPGIJFNAFLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_LMGOBDHGLIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPGIJFNAFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_LMGOBDHGLIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIGPBFKJMNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIGPBFKJMNP { static constexpr ::std::uintptr_t rva = 0x173846D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIGPBFKJMNP"; using Fn = Fn_FIGPBFKJMNP; };
    ::System::Void FIGPBFKJMNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_FIGPBFKJMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_FIGPBFKJMNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMKOOGGEBMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMKOOGGEBMF { static constexpr ::std::uintptr_t rva = 0x173844C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMKOOGGEBMF"; using Fn = Fn_FMKOOGGEBMF; };
    ::System::Void FMKOOGGEBMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_FMKOOGGEBMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_FMKOOGGEBMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMGAOLFJBCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMGAOLFJBCC { static constexpr ::std::uintptr_t rva = 0x173866C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMGAOLFJBCC"; using Fn = Fn_DMGAOLFJBCC; };
    ::System::Void DMGAOLFJBCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_DMGAOLFJBCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_DMGAOLFJBCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPJMBJCDDOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPJMBJCDDOB { static constexpr ::std::uintptr_t rva = 0x173841D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPJMBJCDDOB"; using Fn = Fn_NPJMBJCDDOB; };
    ::System::Void NPJMBJCDDOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_NPJMBJCDDOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_NPJMBJCDDOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJFCJKEANEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJFCJKEANEP { static constexpr ::std::uintptr_t rva = 0x17386C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJFCJKEANEP"; using Fn = Fn_BJFCJKEANEP; };
    ::System::Void BJFCJKEANEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_BJFCJKEANEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_BJFCJKEANEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNMMIEMLKCA = ::System::Void (*)(void*, ::JECNOELJLKO*, ::JECNOELJLKO*, const ::MethodInfo*);
    struct Hook_PNMMIEMLKCA { static constexpr ::std::uintptr_t rva = 0x173876E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNMMIEMLKCA"; using Fn = Fn_PNMMIEMLKCA; };
    ::System::Void PNMMIEMLKCA(::JECNOELJLKO* a1, ::JECNOELJLKO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_PNMMIEMLKCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JECNOELJLKO*, ::JECNOELJLKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_PNMMIEMLKCA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JIDPBFIIAKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIDPBFIIAKK { static constexpr ::std::uintptr_t rva = 0x17386050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIDPBFIIAKK"; using Fn = Fn_JIDPBFIIAKK; };
    ::System::Void JIDPBFIIAKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_JIDPBFIIAKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_JIDPBFIIAKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOKAGIGBJJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOKAGIGBJJF { static constexpr ::std::uintptr_t rva = 0x17386F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOKAGIGBJJF"; using Fn = Fn_KOKAGIGBJJF; };
    ::System::Void KOKAGIGBJJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_KOKAGIGBJJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_KOKAGIGBJJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJAMHLBGIEJ = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Match3::Match3GameState, const ::MethodInfo*);
    struct Hook_CJAMHLBGIEJ { static constexpr ::std::uintptr_t rva = 0x173872F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJAMHLBGIEJ"; using Fn = Fn_CJAMHLBGIEJ; };
    ::System::Void CJAMHLBGIEJ(::RPG::Client::LittleGame::Match3::Match3GameState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANNKHGBPMBB_CJAMHLBGIEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Match3::Match3GameState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANNKHGBPMBB_CJAMHLBGIEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANNKHGBPMBB) == 0x50, "ANNKHGBPMBB size mismatch");
static_assert(offsetof(ANNKHGBPMBB, FKINCGODJEP) == 0x10, "ANNKHGBPMBB.FKINCGODJEP offset mismatch");
static_assert(offsetof(ANNKHGBPMBB, PDENFEFCAGN) == 0x18, "ANNKHGBPMBB.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ANNKHGBPMBB, IHHELJMECID) == 0x20, "ANNKHGBPMBB.IHHELJMECID offset mismatch");
static_assert(offsetof(ANNKHGBPMBB, EPNDAMLLDEN) == 0x28, "ANNKHGBPMBB.EPNDAMLLDEN offset mismatch");
static_assert(offsetof(ANNKHGBPMBB, LDOAKFBJONG) == 0x30, "ANNKHGBPMBB.LDOAKFBJONG offset mismatch");
static_assert(offsetof(ANNKHGBPMBB, EJEMDPHAHDL) == 0x38, "ANNKHGBPMBB.EJEMDPHAHDL offset mismatch");
static_assert(offsetof(ANNKHGBPMBB, IDPGGDOHHBP) == 0x40, "ANNKHGBPMBB.IDPGGDOHHBP offset mismatch");
static_assert(offsetof(ANNKHGBPMBB, HJNMJJBDFPG) == 0x44, "ANNKHGBPMBB.HJNMJJBDFPG offset mismatch");
static_assert(offsetof(ANNKHGBPMBB, JDLOHNAEGGB) == 0x48, "ANNKHGBPMBB.JDLOHNAEGGB offset mismatch");
static_assert(offsetof(ANNKHGBPMBB, PPMAGFKOKFI) == 0x49, "ANNKHGBPMBB.PPMAGFKOKFI offset mismatch");
static_assert(offsetof(ANNKHGBPMBB, MEOELIJNODG) == 0x4C, "ANNKHGBPMBB.MEOELIJNODG offset mismatch");
UNITYSDK_DIAG_POP
