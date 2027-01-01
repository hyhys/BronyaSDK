#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GHDOIPGECOG_CTOR_OFFSET UNITYSDK_OFFSET(0x174A5240)
#define GHDOIPGECOG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x174A5270)
#define GHDOIPGECOG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174A5330)
#define GHDOIPGECOG_KIHPPIJMMJA_OFFSET UNITYSDK_OFFSET(0x174A53A0)
#define GHDOIPGECOG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x174A5450)
#define GHDOIPGECOG_JBMFCCJPFBF_OFFSET UNITYSDK_OFFSET(0x174A54B0)
#define GHDOIPGECOG_HOPNINFFJHM_OFFSET UNITYSDK_OFFSET(0x174A5670)
#define GHDOIPGECOG_EEMNLDGBPOC_OFFSET UNITYSDK_OFFSET(0x174A5740)
#define GHDOIPGECOG_LEFICJLFCIL_OFFSET UNITYSDK_OFFSET(0x174A5A50)
#define GHDOIPGECOG_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x174A5BD0)
#define GHDOIPGECOG_MALIBCJKIPH_OFFSET UNITYSDK_OFFSET(0x174A5BE0)
#define GHDOIPGECOG_ONKLGMBKEOI_OFFSET UNITYSDK_OFFSET(0x174A5C40)
#define GHDOIPGECOG_ILIOHGNAJFH_OFFSET UNITYSDK_OFFSET(0x174A5CA0)
#define GHDOIPGECOG_BEKDECABOKI_OFFSET UNITYSDK_OFFSET(0x174A5610)

namespace offsets {
struct GHDOIPGECOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76631u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_OLAMJJFPPBP = 0x18u;
    static constexpr ::std::size_t kField_FDFOILMGAEL = 0x20u;
    static constexpr ::std::size_t kField_KEJOPLKCIGI = 0x28u;
    static constexpr ::std::size_t kField_JOIJCLKPKDM = 0x2Cu;
    static constexpr ::std::size_t kField_BKBPGELJAFE = 0x30u;
    static constexpr ::std::size_t kField_PFOIJIHIMCG = 0x34u;
    static constexpr ::std::size_t kField_GEJLALLADEB = 0x38u;
    static constexpr ::std::size_t kField_DADNKBDOCEP = 0x3Cu;
    static constexpr ::std::size_t kField_HHDKAMBBFMC = 0x40u;
    static constexpr ::std::size_t kField_DLMELDHDGBO = 0x44u;
    static constexpr ::std::size_t kField_FNGOHDPJADC = 0x48u;
    static constexpr ::std::size_t kField_JFNADPOMHNG = 0x4Cu;
    static constexpr ::std::size_t kField_ELEDNLGPJCN = 0x50u;
    static constexpr ::std::size_t kField_ADAHMKKFHAE = 0x54u;
    static constexpr ::std::size_t kField_DLGFMPNEHGO = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174A5240u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x174A5270u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174A5330u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KIHPPIJMMJA = 0x174A53A0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x174A5450u;
    static constexpr ::std::uintptr_t kRva_JBMFCCJPFBF = 0x174A54B0u;
    static constexpr ::std::uintptr_t kRva_HOPNINFFJHM = 0x174A5670u;
    static constexpr ::std::uintptr_t kRva_EEMNLDGBPOC = 0x174A5740u;
    static constexpr ::std::uintptr_t kRva_LEFICJLFCIL = 0x174A5A50u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x174A5BD0u;
    static constexpr ::std::uintptr_t kRva_MALIBCJKIPH = 0x174A5BE0u;
    static constexpr ::std::uintptr_t kRva_ONKLGMBKEOI = 0x174A5C40u;
    static constexpr ::std::uintptr_t kRva_ILIOHGNAJFH = 0x174A5CA0u;
    static constexpr ::std::uintptr_t kRva_BEKDECABOKI = 0x174A5610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHDOIPGECOG_TypeDefinitionIndex = 76631u;
#pragma pack(push, 1)
class GHDOIPGECOG : public ::Il2CppObject {
public:
    ::RPG::Client::TiltCommonConfig* IGHAHBNLIJA; // 0x10
    ::RPG::Client::TiltCommonConfig* OLAMJJFPPBP; // 0x18
    ::UnityEngine::Transform* FDFOILMGAEL; // 0x20
    ::System::Single KEJOPLKCIGI; // 0x28
    ::System::Single JOIJCLKPKDM; // 0x2C
    ::System::Single BKBPGELJAFE; // 0x30
    ::System::Single PFOIJIHIMCG; // 0x34
    ::System::Single GEJLALLADEB; // 0x38
    ::System::Single DADNKBDOCEP; // 0x3C
    ::System::Single HHDKAMBBFMC; // 0x40
    ::System::Single DLMELDHDGBO; // 0x44
    ::System::Single FNGOHDPJADC; // 0x48
    ::System::Single JFNADPOMHNG; // 0x4C
    ::System::Single ELEDNLGPJCN; // 0x50
    ::System::Single ADAHMKKFHAE; // 0x54
    ::System::Boolean DLGFMPNEHGO; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174A5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::TiltCommonConfig*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x174A5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::GameObject* a1, ::RPG::Client::TiltCommonConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::TiltCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174A5330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KIHPPIJMMJA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KIHPPIJMMJA { static constexpr ::std::uintptr_t rva = 0x174A53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIHPPIJMMJA"; using Fn = Fn_KIHPPIJMMJA; };
    ::System::Void KIHPPIJMMJA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_KIHPPIJMMJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_KIHPPIJMMJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x174A5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBMFCCJPFBF = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::RPG::GameCore::CharacterMotionFlag, const ::MethodInfo*);
    struct Hook_JBMFCCJPFBF { static constexpr ::std::uintptr_t rva = 0x174A54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMFCCJPFBF"; using Fn = Fn_JBMFCCJPFBF; };
    ::System::Void JBMFCCJPFBF(::System::Single a1, ::System::Single a2, ::System::Single a3, ::RPG::GameCore::CharacterMotionFlag a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_JBMFCCJPFBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::RPG::GameCore::CharacterMotionFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_JBMFCCJPFBF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HOPNINFFJHM = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HOPNINFFJHM { static constexpr ::std::uintptr_t rva = 0x174A5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOPNINFFJHM"; using Fn = Fn_HOPNINFFJHM; };
    ::System::Single HOPNINFFJHM(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_HOPNINFFJHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_HOPNINFFJHM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EEMNLDGBPOC = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EEMNLDGBPOC { static constexpr ::std::uintptr_t rva = 0x174A5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEMNLDGBPOC"; using Fn = Fn_EEMNLDGBPOC; };
    ::System::Single EEMNLDGBPOC(::System::Single a1, ::System::Single a2, ::System::Boolean a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_EEMNLDGBPOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_EEMNLDGBPOC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LEFICJLFCIL = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LEFICJLFCIL { static constexpr ::std::uintptr_t rva = 0x174A5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEFICJLFCIL"; using Fn = Fn_LEFICJLFCIL; };
    ::System::Void LEFICJLFCIL(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_LEFICJLFCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_LEFICJLFCIL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x174A5BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MALIBCJKIPH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MALIBCJKIPH { static constexpr ::std::uintptr_t rva = 0x174A5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MALIBCJKIPH"; using Fn = Fn_MALIBCJKIPH; };
    ::System::Single MALIBCJKIPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_MALIBCJKIPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_MALIBCJKIPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONKLGMBKEOI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ONKLGMBKEOI { static constexpr ::std::uintptr_t rva = 0x174A5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONKLGMBKEOI"; using Fn = Fn_ONKLGMBKEOI; };
    ::System::Single ONKLGMBKEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_ONKLGMBKEOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_ONKLGMBKEOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILIOHGNAJFH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ILIOHGNAJFH { static constexpr ::std::uintptr_t rva = 0x174A5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILIOHGNAJFH"; using Fn = Fn_ILIOHGNAJFH; };
    ::System::Single ILIOHGNAJFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_ILIOHGNAJFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_ILIOHGNAJFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEKDECABOKI = ::RPG::Client::TiltCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_BEKDECABOKI { static constexpr ::std::uintptr_t rva = 0x174A5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKDECABOKI"; using Fn = Fn_BEKDECABOKI; };
    ::RPG::Client::TiltCommonConfig* BEKDECABOKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDOIPGECOG_BEKDECABOKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TiltCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDOIPGECOG_BEKDECABOKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHDOIPGECOG) == 0x60, "GHDOIPGECOG size mismatch");
static_assert(offsetof(GHDOIPGECOG, IGHAHBNLIJA) == 0x10, "GHDOIPGECOG.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GHDOIPGECOG, OLAMJJFPPBP) == 0x18, "GHDOIPGECOG.OLAMJJFPPBP offset mismatch");
static_assert(offsetof(GHDOIPGECOG, FDFOILMGAEL) == 0x20, "GHDOIPGECOG.FDFOILMGAEL offset mismatch");
static_assert(offsetof(GHDOIPGECOG, KEJOPLKCIGI) == 0x28, "GHDOIPGECOG.KEJOPLKCIGI offset mismatch");
static_assert(offsetof(GHDOIPGECOG, JOIJCLKPKDM) == 0x2C, "GHDOIPGECOG.JOIJCLKPKDM offset mismatch");
static_assert(offsetof(GHDOIPGECOG, BKBPGELJAFE) == 0x30, "GHDOIPGECOG.BKBPGELJAFE offset mismatch");
static_assert(offsetof(GHDOIPGECOG, PFOIJIHIMCG) == 0x34, "GHDOIPGECOG.PFOIJIHIMCG offset mismatch");
static_assert(offsetof(GHDOIPGECOG, GEJLALLADEB) == 0x38, "GHDOIPGECOG.GEJLALLADEB offset mismatch");
static_assert(offsetof(GHDOIPGECOG, DADNKBDOCEP) == 0x3C, "GHDOIPGECOG.DADNKBDOCEP offset mismatch");
static_assert(offsetof(GHDOIPGECOG, HHDKAMBBFMC) == 0x40, "GHDOIPGECOG.HHDKAMBBFMC offset mismatch");
static_assert(offsetof(GHDOIPGECOG, DLMELDHDGBO) == 0x44, "GHDOIPGECOG.DLMELDHDGBO offset mismatch");
static_assert(offsetof(GHDOIPGECOG, FNGOHDPJADC) == 0x48, "GHDOIPGECOG.FNGOHDPJADC offset mismatch");
static_assert(offsetof(GHDOIPGECOG, JFNADPOMHNG) == 0x4C, "GHDOIPGECOG.JFNADPOMHNG offset mismatch");
static_assert(offsetof(GHDOIPGECOG, ELEDNLGPJCN) == 0x50, "GHDOIPGECOG.ELEDNLGPJCN offset mismatch");
static_assert(offsetof(GHDOIPGECOG, ADAHMKKFHAE) == 0x54, "GHDOIPGECOG.ADAHMKKFHAE offset mismatch");
static_assert(offsetof(GHDOIPGECOG, DLGFMPNEHGO) == 0x58, "GHDOIPGECOG.DLGFMPNEHGO offset mismatch");
UNITYSDK_DIAG_POP
