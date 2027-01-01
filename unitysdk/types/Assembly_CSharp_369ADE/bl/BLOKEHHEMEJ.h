#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameObjectSpawnPriority.h"

#define BLOKEHHEMEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF1230)
#define BLOKEHHEMEJ_COKMDIMBLHN_OFFSET UNITYSDK_OFFSET(0xCAF0730)
#define BLOKEHHEMEJ_ABICMAAGMHA_OFFSET UNITYSDK_OFFSET(0xCAF0C00)
#define BLOKEHHEMEJ_CLEAR_OFFSET UNITYSDK_OFFSET(0xCAF0EA0)
#define BLOKEHHEMEJ_CIBMGBECLIJ_OFFSET UNITYSDK_OFFSET(0xCAF0AD0)
#define BLOKEHHEMEJ_OKDDMOKIIAL_OFFSET UNITYSDK_OFFSET(0xCAF0B90)
#define BLOKEHHEMEJ_EJJCDIBFIHC_OFFSET UNITYSDK_OFFSET(0xCAF0E30)
#define BLOKEHHEMEJ_OMNKIBGJAEE_OFFSET UNITYSDK_OFFSET(0xCAF1110)
#define BLOKEHHEMEJ_FGIEAIPDGKF_OFFSET UNITYSDK_OFFSET(0xCAF0D90)
#define BLOKEHHEMEJ_FGHGFOIBGBB_OFFSET UNITYSDK_OFFSET(0xCAF11B0)
#define BLOKEHHEMEJ_PEGNNGHPLLG_OFFSET UNITYSDK_OFFSET(0xCAF11C0)
#define BLOKEHHEMEJ_BMCPIEBMHNL_OFFSET UNITYSDK_OFFSET(0xCAF11D0)
#define BLOKEHHEMEJ_PPAMJNOKPLO_OFFSET UNITYSDK_OFFSET(0xCAF11E0)
#define BLOKEHHEMEJ_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xCAF11F0)
#define BLOKEHHEMEJ_JAJHBMPLEPJ_OFFSET UNITYSDK_OFFSET(0xCAF1200)
#define BLOKEHHEMEJ_BHHKPJJPKJE_OFFSET UNITYSDK_OFFSET(0xCAF1210)
#define BLOKEHHEMEJ_PLNCKLJOJME_OFFSET UNITYSDK_OFFSET(0xCAF1220)

namespace offsets {
struct BLOKEHHEMEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61801u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHDMPOEAADH = 0x10u;
    static constexpr ::std::size_t kField_JHMICIDBPLO = 0x18u;
    static constexpr ::std::size_t kField_KJMDDAHEODL = 0x20u;
    static constexpr ::std::size_t kField_CNBOIIKOJGM = 0x28u;
    static constexpr ::std::size_t kField_GPCCGEAODJF = 0x30u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x38u;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x40u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x48u;
    static constexpr ::std::size_t kField_CNGBCLOBGPD = 0x4Cu;
    static constexpr ::std::size_t kField_BOCOKNFLKID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF1230u;
    static constexpr ::std::uintptr_t kRva_COKMDIMBLHN = 0xCAF0730u;
    static constexpr ::std::uintptr_t kRva_ABICMAAGMHA = 0xCAF0C00u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCAF0EA0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_CIBMGBECLIJ = 0xCAF0AD0u;
    static constexpr ::std::uintptr_t kRva_OKDDMOKIIAL = 0xCAF0B90u;
    static constexpr ::std::uintptr_t kRva_EJJCDIBFIHC = 0xCAF0E30u;
    static constexpr ::std::uintptr_t kRva_OMNKIBGJAEE = 0xCAF1110u;
    static constexpr ::std::uintptr_t kRva_FGIEAIPDGKF = 0xCAF0D90u;
    static constexpr ::std::uintptr_t kRva_FGHGFOIBGBB = 0xCAF11B0u;
    static constexpr ::std::uintptr_t kRva_PEGNNGHPLLG = 0xCAF11C0u;
    static constexpr ::std::uintptr_t kRva_BMCPIEBMHNL = 0xCAF11D0u;
    static constexpr ::std::uintptr_t kRva_PPAMJNOKPLO = 0xCAF11E0u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xCAF11F0u;
    static constexpr ::std::uintptr_t kRva_JAJHBMPLEPJ = 0xCAF1200u;
    static constexpr ::std::uintptr_t kRva_BHHKPJJPKJE = 0xCAF1210u;
    static constexpr ::std::uintptr_t kRva_PLNCKLJOJME = 0xCAF1220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLOKEHHEMEJ_TypeDefinitionIndex = 61801u;
#pragma pack(push, 1)
class BLOKEHHEMEJ : public ::Il2CppObject {
public:
    ::BLOKEHHEMEJ* FHDMPOEAADH; // 0x10
    ::BLOKEHHEMEJ* JHMICIDBPLO; // 0x18
    ::UnityEngine::Transform* KJMDDAHEODL; // 0x20
    ::BLOKEHHEMEJ* CNBOIIKOJGM; // 0x28
    ::BLOKEHHEMEJ* GPCCGEAODJF; // 0x30
    ::LEKNHIPIKCF* MPKAFEJFNKN; // 0x38
    ::AIBOPLOBAFN* BEHHICMOFIE; // 0x40
    ::System::Boolean FMNEEONAMNO; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single CNGBCLOBGPD; // 0x4C
    ::RPG::Client::GameObjectSpawnPriority BOCOKNFLKID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COKMDIMBLHN = ::BLOKEHHEMEJ* (*)(::AIBOPLOBAFN*, ::LEKNHIPIKCF*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_COKMDIMBLHN { static constexpr ::std::uintptr_t rva = 0xCAF0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKMDIMBLHN"; using Fn = Fn_COKMDIMBLHN; };
    static ::BLOKEHHEMEJ* COKMDIMBLHN(::AIBOPLOBAFN* a1, ::LEKNHIPIKCF* a2, ::UnityEngine::Transform* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_COKMDIMBLHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLOKEHHEMEJ* (*)(::AIBOPLOBAFN*, ::LEKNHIPIKCF*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_COKMDIMBLHN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ABICMAAGMHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABICMAAGMHA { static constexpr ::std::uintptr_t rva = 0xCAF0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABICMAAGMHA"; using Fn = Fn_ABICMAAGMHA; };
    ::System::Void ABICMAAGMHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_ABICMAAGMHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_ABICMAAGMHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCAF0EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CIBMGBECLIJ = ::System::Void (*)(void*, ::BLOKEHHEMEJ**, ::BLOKEHHEMEJ**, const ::MethodInfo*);
    struct Hook_CIBMGBECLIJ { static constexpr ::std::uintptr_t rva = 0xCAF0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIBMGBECLIJ"; using Fn = Fn_CIBMGBECLIJ; };
    ::System::Void CIBMGBECLIJ(::BLOKEHHEMEJ** a1, ::BLOKEHHEMEJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_CIBMGBECLIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLOKEHHEMEJ**, ::BLOKEHHEMEJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_CIBMGBECLIJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OKDDMOKIIAL = ::System::Void (*)(void*, ::BLOKEHHEMEJ**, ::BLOKEHHEMEJ**, const ::MethodInfo*);
    struct Hook_OKDDMOKIIAL { static constexpr ::std::uintptr_t rva = 0xCAF0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKDDMOKIIAL"; using Fn = Fn_OKDDMOKIIAL; };
    ::System::Void OKDDMOKIIAL(::BLOKEHHEMEJ** a1, ::BLOKEHHEMEJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_OKDDMOKIIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLOKEHHEMEJ**, ::BLOKEHHEMEJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_OKDDMOKIIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJJCDIBFIHC = ::System::Void (*)(void*, ::BLOKEHHEMEJ**, ::BLOKEHHEMEJ**, const ::MethodInfo*);
    struct Hook_EJJCDIBFIHC { static constexpr ::std::uintptr_t rva = 0xCAF0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJJCDIBFIHC"; using Fn = Fn_EJJCDIBFIHC; };
    ::System::Void EJJCDIBFIHC(::BLOKEHHEMEJ** a1, ::BLOKEHHEMEJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_EJJCDIBFIHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLOKEHHEMEJ**, ::BLOKEHHEMEJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_EJJCDIBFIHC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OMNKIBGJAEE = ::System::Void (*)(void*, ::BLOKEHHEMEJ**, ::BLOKEHHEMEJ**, const ::MethodInfo*);
    struct Hook_OMNKIBGJAEE { static constexpr ::std::uintptr_t rva = 0xCAF1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMNKIBGJAEE"; using Fn = Fn_OMNKIBGJAEE; };
    ::System::Void OMNKIBGJAEE(::BLOKEHHEMEJ** a1, ::BLOKEHHEMEJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_OMNKIBGJAEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLOKEHHEMEJ**, ::BLOKEHHEMEJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_OMNKIBGJAEE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FGIEAIPDGKF = ::System::Void (*)(void*, ::BLOKEHHEMEJ**, ::BLOKEHHEMEJ**, const ::MethodInfo*);
    struct Hook_FGIEAIPDGKF { static constexpr ::std::uintptr_t rva = 0xCAF0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGIEAIPDGKF"; using Fn = Fn_FGIEAIPDGKF; };
    ::System::Void FGIEAIPDGKF(::BLOKEHHEMEJ** a1, ::BLOKEHHEMEJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_FGIEAIPDGKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLOKEHHEMEJ**, ::BLOKEHHEMEJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_FGIEAIPDGKF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FGHGFOIBGBB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FGHGFOIBGBB { static constexpr ::std::uintptr_t rva = 0xCAF11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHGFOIBGBB"; using Fn = Fn_FGHGFOIBGBB; };
    ::System::Single FGHGFOIBGBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_FGHGFOIBGBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_FGHGFOIBGBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEGNNGHPLLG = ::AIBOPLOBAFN* (*)(void*, const ::MethodInfo*);
    struct Hook_PEGNNGHPLLG { static constexpr ::std::uintptr_t rva = 0xCAF11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGNNGHPLLG"; using Fn = Fn_PEGNNGHPLLG; };
    ::AIBOPLOBAFN* PEGNNGHPLLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_PEGNNGHPLLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIBOPLOBAFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_PEGNNGHPLLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMCPIEBMHNL = ::LEKNHIPIKCF* (*)(void*, const ::MethodInfo*);
    struct Hook_BMCPIEBMHNL { static constexpr ::std::uintptr_t rva = 0xCAF11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCPIEBMHNL"; using Fn = Fn_BMCPIEBMHNL; };
    ::LEKNHIPIKCF* BMCPIEBMHNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_BMCPIEBMHNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEKNHIPIKCF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_BMCPIEBMHNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPAMJNOKPLO = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_PPAMJNOKPLO { static constexpr ::std::uintptr_t rva = 0xCAF11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPAMJNOKPLO"; using Fn = Fn_PPAMJNOKPLO; };
    ::UnityEngine::Transform* PPAMJNOKPLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_PPAMJNOKPLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_PPAMJNOKPLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xCAF11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAJHBMPLEPJ = ::BLOKEHHEMEJ* (*)(void*, const ::MethodInfo*);
    struct Hook_JAJHBMPLEPJ { static constexpr ::std::uintptr_t rva = 0xCAF1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAJHBMPLEPJ"; using Fn = Fn_JAJHBMPLEPJ; };
    ::BLOKEHHEMEJ* JAJHBMPLEPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_JAJHBMPLEPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLOKEHHEMEJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_JAJHBMPLEPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHHKPJJPKJE = ::BLOKEHHEMEJ* (*)(void*, const ::MethodInfo*);
    struct Hook_BHHKPJJPKJE { static constexpr ::std::uintptr_t rva = 0xCAF1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHHKPJJPKJE"; using Fn = Fn_BHHKPJJPKJE; };
    ::BLOKEHHEMEJ* BHHKPJJPKJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_BHHKPJJPKJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLOKEHHEMEJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_BHHKPJJPKJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLNCKLJOJME = ::RPG::Client::GameObjectSpawnPriority (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKLJOJME { static constexpr ::std::uintptr_t rva = 0xCAF1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNCKLJOJME"; using Fn = Fn_PLNCKLJOJME; };
    ::RPG::Client::GameObjectSpawnPriority PLNCKLJOJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOKEHHEMEJ_PLNCKLJOJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GameObjectSpawnPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOKEHHEMEJ_PLNCKLJOJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLOKEHHEMEJ) == 0x58, "BLOKEHHEMEJ size mismatch");
static_assert(offsetof(BLOKEHHEMEJ, FHDMPOEAADH) == 0x10, "BLOKEHHEMEJ.FHDMPOEAADH offset mismatch");
static_assert(offsetof(BLOKEHHEMEJ, JHMICIDBPLO) == 0x18, "BLOKEHHEMEJ.JHMICIDBPLO offset mismatch");
static_assert(offsetof(BLOKEHHEMEJ, KJMDDAHEODL) == 0x20, "BLOKEHHEMEJ.KJMDDAHEODL offset mismatch");
static_assert(offsetof(BLOKEHHEMEJ, CNBOIIKOJGM) == 0x28, "BLOKEHHEMEJ.CNBOIIKOJGM offset mismatch");
static_assert(offsetof(BLOKEHHEMEJ, GPCCGEAODJF) == 0x30, "BLOKEHHEMEJ.GPCCGEAODJF offset mismatch");
static_assert(offsetof(BLOKEHHEMEJ, MPKAFEJFNKN) == 0x38, "BLOKEHHEMEJ.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(BLOKEHHEMEJ, BEHHICMOFIE) == 0x40, "BLOKEHHEMEJ.BEHHICMOFIE offset mismatch");
static_assert(offsetof(BLOKEHHEMEJ, FMNEEONAMNO) == 0x48, "BLOKEHHEMEJ.FMNEEONAMNO offset mismatch");
static_assert(offsetof(BLOKEHHEMEJ, CNGBCLOBGPD) == 0x4C, "BLOKEHHEMEJ.CNGBCLOBGPD offset mismatch");
static_assert(offsetof(BLOKEHHEMEJ, BOCOKNFLKID) == 0x50, "BLOKEHHEMEJ.BOCOKNFLKID offset mismatch");
UNITYSDK_DIAG_POP
