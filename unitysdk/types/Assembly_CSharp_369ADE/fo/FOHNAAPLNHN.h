#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOHNAAPLNHN_CTOR_OFFSET UNITYSDK_OFFSET(0x1731CCF0)
#define FOHNAAPLNHN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1731CEA0)
#define FOHNAAPLNHN_OACBEANNLAD_OFFSET UNITYSDK_OFFSET(0x1731D640)
#define FOHNAAPLNHN_JADAOHHMPPI_OFFSET UNITYSDK_OFFSET(0x1731DDA0)
#define FOHNAAPLNHN_JADAOHHMPPI_OFFSET_2 UNITYSDK_OFFSET(0x1731DE10)
#define FOHNAAPLNHN_KHBGKHOIJCL_OFFSET UNITYSDK_OFFSET(0x1731E980)
#define FOHNAAPLNHN_KFPOJOAPPDH_OFFSET UNITYSDK_OFFSET(0x1731EF10)
#define FOHNAAPLNHN_KDEKIAIDAJJ_OFFSET UNITYSDK_OFFSET(0x1731EF80)
#define FOHNAAPLNHN_NLKDJCHEAGD_OFFSET UNITYSDK_OFFSET(0x1731CDC0)
#define FOHNAAPLNHN_EGODFELGLPI_OFFSET UNITYSDK_OFFSET(0x1731D0A0)
#define FOHNAAPLNHN_LIDPFHNECID_OFFSET UNITYSDK_OFFSET(0x1731DBB0)
#define FOHNAAPLNHN_LIDPFHNECID_OFFSET_2 UNITYSDK_OFFSET(0x1731F750)
#define FOHNAAPLNHN_JMMIPPDNFOC_OFFSET UNITYSDK_OFFSET(0x1731F810)
#define FOHNAAPLNHN_JMMIPPDNFOC_OFFSET_2 UNITYSDK_OFFSET(0x1731FE90)
#define FOHNAAPLNHN_MIEGGPCFIOF_OFFSET UNITYSDK_OFFSET(0x1731D180)
#define FOHNAAPLNHN_LKAPDLBDNFJ_OFFSET UNITYSDK_OFFSET(0x1731E250)
#define FOHNAAPLNHN_PFMPOENBCIL_OFFSET UNITYSDK_OFFSET(0x1731EB10)
#define FOHNAAPLNHN_PJDKDFCOEJD_OFFSET UNITYSDK_OFFSET(0x1731E1B0)
#define FOHNAAPLNHN_EJINCCOJGEM_OFFSET UNITYSDK_OFFSET(0x1731F310)
#define FOHNAAPLNHN_MGJBFGLBPOM_OFFSET UNITYSDK_OFFSET(0x1731FC40)
#define FOHNAAPLNHN_GLPEKPLDEAF_OFFSET UNITYSDK_OFFSET(0x1731FF70)

namespace offsets {
struct FOHNAAPLNHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63013u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCMBOLBCPGP = 0x10u;
    static constexpr ::std::size_t kField_FPPBMIBEODH = 0x18u;
    static constexpr ::std::size_t kField_HCJHBODIKLF = 0x20u;
    static constexpr ::std::size_t kField_KKKADHHBMLD = 0x28u;
    static constexpr ::std::size_t kField_IDIKLJNFKBK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1731CCF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1731CEA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OACBEANNLAD = 0x1731D640u;
    static constexpr ::std::uintptr_t kRva_JADAOHHMPPI = 0x1731DDA0u;
    static constexpr ::std::uintptr_t kRva_JADAOHHMPPI_2 = 0x1731DE10u;
    static constexpr ::std::uintptr_t kRva_KHBGKHOIJCL = 0x1731E980u;
    static constexpr ::std::uintptr_t kRva_KFPOJOAPPDH = 0x1731EF10u;
    static constexpr ::std::uintptr_t kRva_KDEKIAIDAJJ = 0x1731EF80u;
    static constexpr ::std::uintptr_t kRva_NLKDJCHEAGD = 0x1731CDC0u;
    static constexpr ::std::uintptr_t kRva_EGODFELGLPI = 0x1731D0A0u;
    static constexpr ::std::uintptr_t kRva_LIDPFHNECID = 0x1731DBB0u;
    static constexpr ::std::uintptr_t kRva_LIDPFHNECID_2 = 0x1731F750u;
    static constexpr ::std::uintptr_t kRva_JMMIPPDNFOC = 0x1731F810u;
    static constexpr ::std::uintptr_t kRva_JMMIPPDNFOC_2 = 0x1731FE90u;
    static constexpr ::std::uintptr_t kRva_MIEGGPCFIOF = 0x1731D180u;
    static constexpr ::std::uintptr_t kRva_LKAPDLBDNFJ = 0x1731E250u;
    static constexpr ::std::uintptr_t kRva_PFMPOENBCIL = 0x1731EB10u;
    static constexpr ::std::uintptr_t kRva_PJDKDFCOEJD = 0x1731E1B0u;
    static constexpr ::std::uintptr_t kRva_EJINCCOJGEM = 0x1731F310u;
    static constexpr ::std::uintptr_t kRva_MGJBFGLBPOM = 0x1731FC40u;
    static constexpr ::std::uintptr_t kRva_GLPEKPLDEAF = 0x1731FF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOHNAAPLNHN_TypeDefinitionIndex = 63013u;
#pragma pack(push, 1)
class FOHNAAPLNHN : public ::Il2CppObject {
public:
    using CJOBKBLEGNP = ::FOHNAAPLNHN__CJOBKBLEGNP;
    ::Il2CppObject* NCMBOLBCPGP; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::RPG::GameCore::LevelLittleGameInfo*>*>* FPPBMIBEODH; // 0x18
    ::Il2CppObject* HCJHBODIKLF; // 0x20
    ::RPG::Client::MapDef* KKKADHHBMLD; // 0x28
    ::FKOBFKHJFLH* IDIKLJNFKBK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FKOBFKHJFLH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1731CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FKOBFKHJFLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKOBFKHJFLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1731CEA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OACBEANNLAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OACBEANNLAD { static constexpr ::std::uintptr_t rva = 0x1731D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OACBEANNLAD"; using Fn = Fn_OACBEANNLAD; };
    ::System::Void OACBEANNLAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_OACBEANNLAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_OACBEANNLAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JADAOHHMPPI = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JADAOHHMPPI { static constexpr ::std::uintptr_t rva = 0x1731DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JADAOHHMPPI"; using Fn = Fn_JADAOHHMPPI; };
    ::System::Boolean JADAOHHMPPI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_JADAOHHMPPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_JADAOHHMPPI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JADAOHHMPPI_2 = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String**, const ::MethodInfo*);
    struct Hook_JADAOHHMPPI_2 { static constexpr ::std::uintptr_t rva = 0x1731DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JADAOHHMPPI"; using Fn = Fn_JADAOHHMPPI_2; };
    ::System::Boolean JADAOHHMPPI_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_JADAOHHMPPI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_JADAOHHMPPI_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KHBGKHOIJCL = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KHBGKHOIJCL { static constexpr ::std::uintptr_t rva = 0x1731E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHBGKHOIJCL"; using Fn = Fn_KHBGKHOIJCL; };
    ::System::Void KHBGKHOIJCL(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_KHBGKHOIJCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_KHBGKHOIJCL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFPOJOAPPDH = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KFPOJOAPPDH { static constexpr ::std::uintptr_t rva = 0x1731EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFPOJOAPPDH"; using Fn = Fn_KFPOJOAPPDH; };
    ::System::Boolean KFPOJOAPPDH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_KFPOJOAPPDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_KFPOJOAPPDH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDEKIAIDAJJ = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KDEKIAIDAJJ { static constexpr ::std::uintptr_t rva = 0x1731EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDEKIAIDAJJ"; using Fn = Fn_KDEKIAIDAJJ; };
    ::System::Boolean KDEKIAIDAJJ(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_KDEKIAIDAJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_KDEKIAIDAJJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLKDJCHEAGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLKDJCHEAGD { static constexpr ::std::uintptr_t rva = 0x1731CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKDJCHEAGD"; using Fn = Fn_NLKDJCHEAGD; };
    ::System::Void NLKDJCHEAGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_NLKDJCHEAGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_NLKDJCHEAGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGODFELGLPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGODFELGLPI { static constexpr ::std::uintptr_t rva = 0x1731D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGODFELGLPI"; using Fn = Fn_EGODFELGLPI; };
    ::System::Void EGODFELGLPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_EGODFELGLPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_EGODFELGLPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIDPFHNECID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LIDPFHNECID { static constexpr ::std::uintptr_t rva = 0x1731DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDPFHNECID"; using Fn = Fn_LIDPFHNECID; };
    ::System::Void LIDPFHNECID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_LIDPFHNECID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_LIDPFHNECID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIDPFHNECID_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LIDPFHNECID_2 { static constexpr ::std::uintptr_t rva = 0x1731F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDPFHNECID"; using Fn = Fn_LIDPFHNECID_2; };
    ::System::Void LIDPFHNECID_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_LIDPFHNECID_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_LIDPFHNECID_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMMIPPDNFOC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMMIPPDNFOC { static constexpr ::std::uintptr_t rva = 0x1731F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMMIPPDNFOC"; using Fn = Fn_JMMIPPDNFOC; };
    ::System::Void JMMIPPDNFOC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_JMMIPPDNFOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_JMMIPPDNFOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMMIPPDNFOC_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMMIPPDNFOC_2 { static constexpr ::std::uintptr_t rva = 0x1731FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMMIPPDNFOC"; using Fn = Fn_JMMIPPDNFOC_2; };
    ::System::Void JMMIPPDNFOC_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_JMMIPPDNFOC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_JMMIPPDNFOC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIEGGPCFIOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIEGGPCFIOF { static constexpr ::std::uintptr_t rva = 0x1731D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIEGGPCFIOF"; using Fn = Fn_MIEGGPCFIOF; };
    ::System::Void MIEGGPCFIOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_MIEGGPCFIOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_MIEGGPCFIOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKAPDLBDNFJ = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::GameCore::LevelLittleGameInfo*, ::System::String**, const ::MethodInfo*);
    struct Hook_LKAPDLBDNFJ { static constexpr ::std::uintptr_t rva = 0x1731E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKAPDLBDNFJ"; using Fn = Fn_LKAPDLBDNFJ; };
    ::System::Boolean LKAPDLBDNFJ(::System::UInt32 a1, ::RPG::GameCore::RuntimeGroupInfo* a2, ::RPG::GameCore::LevelLittleGameInfo* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_LKAPDLBDNFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::GameCore::LevelLittleGameInfo*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_LKAPDLBDNFJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PFMPOENBCIL = ::System::Void (*)(void*, ::FOHNAAPLNHN__CJOBKBLEGNP*, const ::MethodInfo*);
    struct Hook_PFMPOENBCIL { static constexpr ::std::uintptr_t rva = 0x1731EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFMPOENBCIL"; using Fn = Fn_PFMPOENBCIL; };
    ::System::Void PFMPOENBCIL(::FOHNAAPLNHN__CJOBKBLEGNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_PFMPOENBCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOHNAAPLNHN__CJOBKBLEGNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_PFMPOENBCIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJDKDFCOEJD = ::System::Boolean (*)(void*, ::FOHNAAPLNHN__CJOBKBLEGNP**, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PJDKDFCOEJD { static constexpr ::std::uintptr_t rva = 0x1731E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJDKDFCOEJD"; using Fn = Fn_PJDKDFCOEJD; };
    ::System::Boolean PJDKDFCOEJD(::FOHNAAPLNHN__CJOBKBLEGNP** a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_PJDKDFCOEJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FOHNAAPLNHN__CJOBKBLEGNP**, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_PJDKDFCOEJD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EJINCCOJGEM = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*);
    struct Hook_EJINCCOJGEM { static constexpr ::std::uintptr_t rva = 0x1731F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJINCCOJGEM"; using Fn = Fn_EJINCCOJGEM; };
    ::System::Void EJINCCOJGEM(::System::UInt32 a1, ::RPG::GameCore::LevelLittleGameInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_EJINCCOJGEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_EJINCCOJGEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGJBFGLBPOM = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*);
    struct Hook_MGJBFGLBPOM { static constexpr ::std::uintptr_t rva = 0x1731FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGJBFGLBPOM"; using Fn = Fn_MGJBFGLBPOM; };
    ::System::Void MGJBFGLBPOM(::System::UInt32 a1, ::RPG::GameCore::LevelLittleGameInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_MGJBFGLBPOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::LevelLittleGameInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_MGJBFGLBPOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GLPEKPLDEAF = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_GLPEKPLDEAF { static constexpr ::std::uintptr_t rva = 0x1731FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLPEKPLDEAF"; using Fn = Fn_GLPEKPLDEAF; };
    ::System::Void GLPEKPLDEAF(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHNAAPLNHN_GLPEKPLDEAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHNAAPLNHN_GLPEKPLDEAF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOHNAAPLNHN) == 0x38, "FOHNAAPLNHN size mismatch");
static_assert(offsetof(FOHNAAPLNHN, NCMBOLBCPGP) == 0x10, "FOHNAAPLNHN.NCMBOLBCPGP offset mismatch");
static_assert(offsetof(FOHNAAPLNHN, FPPBMIBEODH) == 0x18, "FOHNAAPLNHN.FPPBMIBEODH offset mismatch");
static_assert(offsetof(FOHNAAPLNHN, HCJHBODIKLF) == 0x20, "FOHNAAPLNHN.HCJHBODIKLF offset mismatch");
static_assert(offsetof(FOHNAAPLNHN, KKKADHHBMLD) == 0x28, "FOHNAAPLNHN.KKKADHHBMLD offset mismatch");
static_assert(offsetof(FOHNAAPLNHN, IDIKLJNFKBK) == 0x30, "FOHNAAPLNHN.IDIKLJNFKBK offset mismatch");
UNITYSDK_DIAG_POP
