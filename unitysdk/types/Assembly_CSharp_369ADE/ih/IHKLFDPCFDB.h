#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IHKLFDPCFDB_CTOR_OFFSET UNITYSDK_OFFSET(0xBD91FA0)
#define IHKLFDPCFDB_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xBD92530)
#define IHKLFDPCFDB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBD92470)
#define IHKLFDPCFDB_GGKDGJLJIAK_OFFSET UNITYSDK_OFFSET(0xBD92570)
#define IHKLFDPCFDB_CGCAALPIDLI_OFFSET UNITYSDK_OFFSET(0xBD926B0)
#define IHKLFDPCFDB_BGGGILCCHPD_OFFSET UNITYSDK_OFFSET(0xBD92A70)
#define IHKLFDPCFDB_LLNHDJMMLMD_OFFSET UNITYSDK_OFFSET(0xBD92920)
#define IHKLFDPCFDB_NBAANGFGGAN_OFFSET UNITYSDK_OFFSET(0xBD92B00)
#define IHKLFDPCFDB_ENMLCJADHNL_OFFSET UNITYSDK_OFFSET(0xBD92FB0)
#define IHKLFDPCFDB_BKDBDKCGHBO_OFFSET UNITYSDK_OFFSET(0xBD92B70)
#define IHKLFDPCFDB_GEHDFGKKFMD_OFFSET UNITYSDK_OFFSET(0xBD93870)
#define IHKLFDPCFDB_CHEHJNCPKEE_OFFSET UNITYSDK_OFFSET(0xBD93900)

namespace offsets {
struct IHKLFDPCFDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60006u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COFJDABICGN = 0x10u;
    static constexpr ::std::size_t kField_JDFCDMAPBFJ = 0x18u;
    static constexpr ::std::size_t kField_JGONNPBHNNI = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_LDFELCNMFFH = 0x30u;
    static constexpr ::std::size_t kField_OGCDCFHCCHA = 0x38u;
    static constexpr ::std::size_t kField_BCPELJMCIBB = 0x44u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x45u;
    static constexpr ::std::size_t kField_PFMNLFEOAGO = 0x46u;
    static constexpr ::std::size_t kField_ILGFNDPAIPL = 0x48u;
    static constexpr ::std::size_t kField_NCOLHAIIGIP = 0x4Cu;
    static constexpr ::std::size_t kField_APNGJPMPMOB = 0x50u;
    static constexpr ::std::size_t kField_JDKEKGODFLL = 0x54u;
    static constexpr ::std::size_t kField_CEDFLEAIPML = 0x58u;
    static constexpr ::std::size_t kField_PDJBFBPEHFE = 0x64u;
    static constexpr ::std::size_t kField_NAMGGEJCDMP = 0x70u;
    static constexpr ::std::size_t kField_DNGJGPHPLEG = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD91FA0u;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0xBD92530u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBD92470u;
    static constexpr ::std::uintptr_t kRva_GGKDGJLJIAK = 0xBD92570u;
    static constexpr ::std::uintptr_t kRva_CGCAALPIDLI = 0xBD926B0u;
    static constexpr ::std::uintptr_t kRva_BGGGILCCHPD = 0xBD92A70u;
    static constexpr ::std::uintptr_t kRva_LLNHDJMMLMD = 0xBD92920u;
    static constexpr ::std::uintptr_t kRva_NBAANGFGGAN = 0xBD92B00u;
    static constexpr ::std::uintptr_t kRva_ENMLCJADHNL = 0xBD92FB0u;
    static constexpr ::std::uintptr_t kRva_BKDBDKCGHBO = 0xBD92B70u;
    static constexpr ::std::uintptr_t kRva_GEHDFGKKFMD = 0xBD93870u;
    static constexpr ::std::uintptr_t kRva_CHEHJNCPKEE = 0xBD93900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHKLFDPCFDB_TypeDefinitionIndex = 60006u;
#pragma pack(push, 1)
class IHKLFDPCFDB : public ::Il2CppObject {
public:
    ::FGNNHFLGJBK* COFJDABICGN; // 0x10
    ::UnityEngine::Animator* JDFCDMAPBFJ; // 0x18
    ::UnityEngine::AnimationCurve* JGONNPBHNNI; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::JBPIHNMIAPO* LDFELCNMFFH; // 0x30
    ::UnityEngine::Vector3 OGCDCFHCCHA; // 0x38
    ::System::Boolean BCPELJMCIBB; // 0x44
    ::System::Boolean INJJGMIGFFD; // 0x45
    ::System::Boolean PFMNLFEOAGO; // 0x46
    ::std::uint8_t _pad_0x47[0x1];
    ::System::Single ILGFNDPAIPL; // 0x48
    ::System::Single NCOLHAIIGIP; // 0x4C
    ::System::Int32 APNGJPMPMOB; // 0x50
    ::System::Int32 JDKEKGODFLL; // 0x54
    ::UnityEngine::Vector3 CEDFLEAIPML; // 0x58
    ::UnityEngine::Vector3 PDJBFBPEHFE; // 0x64
    ::UnityEngine::Vector3 NAMGGEJCDMP; // 0x70
    ::UnityEngine::Vector3 DNGJGPHPLEG; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::TaskContext*, ::OEPOKOJHKEL*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD91FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::TaskContext* a3, ::OEPOKOJHKEL* a4, ::RPG::GameCore::GameEntity* a5, ::UnityEngine::Vector3 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKLFDPCFDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::TaskContext*, ::OEPOKOJHKEL*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKLFDPCFDB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0xBD92530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKLFDPCFDB_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKLFDPCFDB_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBD92470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKLFDPCFDB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKLFDPCFDB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGKDGJLJIAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGKDGJLJIAK { static constexpr ::std::uintptr_t rva = 0xBD92570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGKDGJLJIAK"; using Fn = Fn_GGKDGJLJIAK; };
    ::System::Void GGKDGJLJIAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKLFDPCFDB_GGKDGJLJIAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKLFDPCFDB_GGKDGJLJIAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGCAALPIDLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGCAALPIDLI { static constexpr ::std::uintptr_t rva = 0xBD926B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGCAALPIDLI"; using Fn = Fn_CGCAALPIDLI; };
    ::System::Void CGCAALPIDLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKLFDPCFDB_CGCAALPIDLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKLFDPCFDB_CGCAALPIDLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGGGILCCHPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGGGILCCHPD { static constexpr ::std::uintptr_t rva = 0xBD92A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGGGILCCHPD"; using Fn = Fn_BGGGILCCHPD; };
    ::System::Void BGGGILCCHPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKLFDPCFDB_BGGGILCCHPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKLFDPCFDB_BGGGILCCHPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLNHDJMMLMD = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LLNHDJMMLMD { static constexpr ::std::uintptr_t rva = 0xBD92920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNHDJMMLMD"; using Fn = Fn_LLNHDJMMLMD; };
    ::System::Void LLNHDJMMLMD(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKLFDPCFDB_LLNHDJMMLMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKLFDPCFDB_LLNHDJMMLMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBAANGFGGAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBAANGFGGAN { static constexpr ::std::uintptr_t rva = 0xBD92B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBAANGFGGAN"; using Fn = Fn_NBAANGFGGAN; };
    ::System::Void NBAANGFGGAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKLFDPCFDB_NBAANGFGGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKLFDPCFDB_NBAANGFGGAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENMLCJADHNL = ::FGNNHFLGJBK* (*)(void*, const ::MethodInfo*);
    struct Hook_ENMLCJADHNL { static constexpr ::std::uintptr_t rva = 0xBD92FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMLCJADHNL"; using Fn = Fn_ENMLCJADHNL; };
    ::FGNNHFLGJBK* ENMLCJADHNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKLFDPCFDB_ENMLCJADHNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGNNHFLGJBK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKLFDPCFDB_ENMLCJADHNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKDBDKCGHBO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BKDBDKCGHBO { static constexpr ::std::uintptr_t rva = 0xBD92B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKDBDKCGHBO"; using Fn = Fn_BKDBDKCGHBO; };
    ::System::Void BKDBDKCGHBO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKLFDPCFDB_BKDBDKCGHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKLFDPCFDB_BKDBDKCGHBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEHDFGKKFMD = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GEHDFGKKFMD { static constexpr ::std::uintptr_t rva = 0xBD93870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEHDFGKKFMD"; using Fn = Fn_GEHDFGKKFMD; };
    ::System::Single GEHDFGKKFMD(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKLFDPCFDB_GEHDFGKKFMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKLFDPCFDB_GEHDFGKKFMD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CHEHJNCPKEE = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_CHEHJNCPKEE { static constexpr ::std::uintptr_t rva = 0xBD93900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHEHJNCPKEE"; using Fn = Fn_CHEHJNCPKEE; };
    ::UnityEngine::Vector3 CHEHJNCPKEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHKLFDPCFDB_CHEHJNCPKEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHKLFDPCFDB_CHEHJNCPKEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHKLFDPCFDB) == 0x88, "IHKLFDPCFDB size mismatch");
static_assert(offsetof(IHKLFDPCFDB, COFJDABICGN) == 0x10, "IHKLFDPCFDB.COFJDABICGN offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, JDFCDMAPBFJ) == 0x18, "IHKLFDPCFDB.JDFCDMAPBFJ offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, JGONNPBHNNI) == 0x20, "IHKLFDPCFDB.JGONNPBHNNI offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, DDDNLILNMKA) == 0x28, "IHKLFDPCFDB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, LDFELCNMFFH) == 0x30, "IHKLFDPCFDB.LDFELCNMFFH offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, OGCDCFHCCHA) == 0x38, "IHKLFDPCFDB.OGCDCFHCCHA offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, BCPELJMCIBB) == 0x44, "IHKLFDPCFDB.BCPELJMCIBB offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, INJJGMIGFFD) == 0x45, "IHKLFDPCFDB.INJJGMIGFFD offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, PFMNLFEOAGO) == 0x46, "IHKLFDPCFDB.PFMNLFEOAGO offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, ILGFNDPAIPL) == 0x48, "IHKLFDPCFDB.ILGFNDPAIPL offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, NCOLHAIIGIP) == 0x4C, "IHKLFDPCFDB.NCOLHAIIGIP offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, APNGJPMPMOB) == 0x50, "IHKLFDPCFDB.APNGJPMPMOB offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, JDKEKGODFLL) == 0x54, "IHKLFDPCFDB.JDKEKGODFLL offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, CEDFLEAIPML) == 0x58, "IHKLFDPCFDB.CEDFLEAIPML offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, PDJBFBPEHFE) == 0x64, "IHKLFDPCFDB.PDJBFBPEHFE offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, NAMGGEJCDMP) == 0x70, "IHKLFDPCFDB.NAMGGEJCDMP offset mismatch");
static_assert(offsetof(IHKLFDPCFDB, DNGJGPHPLEG) == 0x7C, "IHKLFDPCFDB.DNGJGPHPLEG offset mismatch");
UNITYSDK_DIAG_POP
