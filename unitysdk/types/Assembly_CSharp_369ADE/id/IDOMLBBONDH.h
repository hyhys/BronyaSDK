#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDOMLBBONDH_CTOR_OFFSET UNITYSDK_OFFSET(0x179D59F0)
#define IDOMLBBONDH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x179D4F80)
#define IDOMLBBONDH_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x179D50E0)
#define IDOMLBBONDH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x179D5280)
#define IDOMLBBONDH_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0x179D54A0)
#define IDOMLBBONDH_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x179D54F0)
#define IDOMLBBONDH_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x179D51F0)
#define IDOMLBBONDH_EDMDDIAPAGE_OFFSET UNITYSDK_OFFSET(0x179D5340)
#define IDOMLBBONDH_GOCDJDMPGDJ_OFFSET UNITYSDK_OFFSET(0x179D5140)
#define IDOMLBBONDH_FLNILJMHDKP_OFFSET UNITYSDK_OFFSET(0x179D5550)
#define IDOMLBBONDH_IKGFCCKGMAH_OFFSET UNITYSDK_OFFSET(0x179D57F0)
#define IDOMLBBONDH_JIOLAAGJAME_OFFSET UNITYSDK_OFFSET(0x179D5920)
#define IDOMLBBONDH_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x179D59E0)

namespace offsets {
struct IDOMLBBONDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72379u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJHMHABHIOP = 0x10u;
    static constexpr ::std::size_t kField_HJCDIIOHHDA = 0x18u;
    static constexpr ::std::size_t kField_FHIJJAMODNB = 0x20u;
    static constexpr ::std::size_t kField_CKPJNDKOHBE = 0x28u;
    static constexpr ::std::size_t kField_FJEBDGJCEMM = 0x30u;
    static constexpr ::std::size_t kField_ABCIPNOGNMJ = 0x31u;
    static constexpr ::std::size_t kField_CDIBGJLEABI = 0x34u;
    static constexpr ::std::size_t kField_CLPGECODMNP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179D59F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x179D4F80u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x179D50E0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x179D5280u;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0x179D54A0u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0x179D54F0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x179D51F0u;
    static constexpr ::std::uintptr_t kRva_EDMDDIAPAGE = 0x179D5340u;
    static constexpr ::std::uintptr_t kRva_GOCDJDMPGDJ = 0x179D5140u;
    static constexpr ::std::uintptr_t kRva_FLNILJMHDKP = 0x179D5550u;
    static constexpr ::std::uintptr_t kRva_IKGFCCKGMAH = 0x179D57F0u;
    static constexpr ::std::uintptr_t kRva_JIOLAAGJAME = 0x179D5920u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x179D59E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDOMLBBONDH_TypeDefinitionIndex = 72379u;
#pragma pack(push, 1)
class IDOMLBBONDH : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelGraphComponent* IJHMHABHIOP; // 0x10
    ::RPG::GameCore::ButtonListTrigger__RuntimeButton* HJCDIIOHHDA; // 0x18
    ::FKLAILNGPHN* FHIJJAMODNB; // 0x20
    ::RPG::GameCore::GameEntity* CKPJNDKOHBE; // 0x28
    ::System::Boolean FJEBDGJCEMM; // 0x30
    ::System::Boolean ABCIPNOGNMJ; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single CDIBGJLEABI; // 0x34
    ::System::UInt32 CLPGECODMNP; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179D59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::FKLAILNGPHN*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x179D4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::FKLAILNGPHN* a1, ::RPG::GameCore::GameEntity* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKLAILNGPHN*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x179D50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x179D5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0x179D54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0x179D54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x179D51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDMDDIAPAGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDMDDIAPAGE { static constexpr ::std::uintptr_t rva = 0x179D5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDMDDIAPAGE"; using Fn = Fn_EDMDDIAPAGE; };
    ::System::Void EDMDDIAPAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_EDMDDIAPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_EDMDDIAPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOCDJDMPGDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOCDJDMPGDJ { static constexpr ::std::uintptr_t rva = 0x179D5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOCDJDMPGDJ"; using Fn = Fn_GOCDJDMPGDJ; };
    ::System::Void GOCDJDMPGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_GOCDJDMPGDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_GOCDJDMPGDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLNILJMHDKP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FLNILJMHDKP { static constexpr ::std::uintptr_t rva = 0x179D5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLNILJMHDKP"; using Fn = Fn_FLNILJMHDKP; };
    ::System::Void FLNILJMHDKP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_FLNILJMHDKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_FLNILJMHDKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKGFCCKGMAH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IKGFCCKGMAH { static constexpr ::std::uintptr_t rva = 0x179D57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKGFCCKGMAH"; using Fn = Fn_IKGFCCKGMAH; };
    ::System::Boolean IKGFCCKGMAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_IKGFCCKGMAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_IKGFCCKGMAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIOLAAGJAME = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JIOLAAGJAME { static constexpr ::std::uintptr_t rva = 0x179D5920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIOLAAGJAME"; using Fn = Fn_JIOLAAGJAME; };
    ::System::Boolean JIOLAAGJAME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_JIOLAAGJAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_JIOLAAGJAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x179D59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDOMLBBONDH_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDOMLBBONDH_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDOMLBBONDH) == 0x40, "IDOMLBBONDH size mismatch");
static_assert(offsetof(IDOMLBBONDH, IJHMHABHIOP) == 0x10, "IDOMLBBONDH.IJHMHABHIOP offset mismatch");
static_assert(offsetof(IDOMLBBONDH, HJCDIIOHHDA) == 0x18, "IDOMLBBONDH.HJCDIIOHHDA offset mismatch");
static_assert(offsetof(IDOMLBBONDH, FHIJJAMODNB) == 0x20, "IDOMLBBONDH.FHIJJAMODNB offset mismatch");
static_assert(offsetof(IDOMLBBONDH, CKPJNDKOHBE) == 0x28, "IDOMLBBONDH.CKPJNDKOHBE offset mismatch");
static_assert(offsetof(IDOMLBBONDH, FJEBDGJCEMM) == 0x30, "IDOMLBBONDH.FJEBDGJCEMM offset mismatch");
static_assert(offsetof(IDOMLBBONDH, ABCIPNOGNMJ) == 0x31, "IDOMLBBONDH.ABCIPNOGNMJ offset mismatch");
static_assert(offsetof(IDOMLBBONDH, CDIBGJLEABI) == 0x34, "IDOMLBBONDH.CDIBGJLEABI offset mismatch");
static_assert(offsetof(IDOMLBBONDH, CLPGECODMNP) == 0x38, "IDOMLBBONDH.CLPGECODMNP offset mismatch");
UNITYSDK_DIAG_POP
