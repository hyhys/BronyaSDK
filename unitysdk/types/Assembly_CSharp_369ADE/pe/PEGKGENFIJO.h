#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEGKGENFIJO_CTOR_OFFSET UNITYSDK_OFFSET(0xD196520)
#define PEGKGENFIJO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD195890)
#define PEGKGENFIJO_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0xD195A00)
#define PEGKGENFIJO_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xD195BF0)
#define PEGKGENFIJO_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xD195D70)
#define PEGKGENFIJO_LNHLECMBAHD_OFFSET UNITYSDK_OFFSET(0xD195DE0)
#define PEGKGENFIJO_NNMMHHGOJEI_OFFSET UNITYSDK_OFFSET(0xD195F50)
#define PEGKGENFIJO_AFIJBDMGDPE_OFFSET UNITYSDK_OFFSET(0xD1963B0)
#define PEGKGENFIJO_IBFEIDIEDPP_OFFSET UNITYSDK_OFFSET(0xD195AC0)
#define PEGKGENFIJO_APNOOKNKDKG_OFFSET UNITYSDK_OFFSET(0xD1961D0)
#define PEGKGENFIJO_OAALDNEAAHK_OFFSET UNITYSDK_OFFSET(0xD196450)
#define PEGKGENFIJO_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xD196500)
#define PEGKGENFIJO_JJNGJODNJME_OFFSET UNITYSDK_OFFSET(0xD196510)

namespace offsets {
struct PEGKGENFIJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58588u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLPDFLKFBPO = 0x10u;
    static constexpr ::std::size_t kField_FMDMFGCLEPP = 0x18u;
    static constexpr ::std::size_t kField_OAAGOGHNBIK = 0x20u;
    static constexpr ::std::size_t kField_CDMJFFBADNN = 0x28u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x30u;
    static constexpr ::std::size_t kField_MACKDEALCDM = 0x38u;
    static constexpr ::std::size_t kField_GKHDCODGAMF = 0x40u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x48u;
    static constexpr ::std::size_t kField_NKPOGNNNNIE = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD196520u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD195890u;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0xD195A00u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xD195BF0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0xD195D70u;
    static constexpr ::std::uintptr_t kRva_LNHLECMBAHD = 0xD195DE0u;
    static constexpr ::std::uintptr_t kRva_NNMMHHGOJEI = 0xD195F50u;
    static constexpr ::std::uintptr_t kRva_AFIJBDMGDPE = 0xD1963B0u;
    static constexpr ::std::uintptr_t kRva_IBFEIDIEDPP = 0xD195AC0u;
    static constexpr ::std::uintptr_t kRva_APNOOKNKDKG = 0xD1961D0u;
    static constexpr ::std::uintptr_t kRva_OAALDNEAAHK = 0xD196450u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xD196500u;
    static constexpr ::std::uintptr_t kRva_JJNGJODNJME = 0xD196510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEGKGENFIJO_TypeDefinitionIndex = 58588u;
#pragma pack(push, 1)
class PEGKGENFIJO : public ::Il2CppObject {
public:
    ::FABMDCOFHCG* CLPDFLKFBPO; // 0x10
    ::System::String* FMDMFGCLEPP; // 0x18
    ::Il2CppList<::System::UInt32>* OAAGOGHNBIK; // 0x20
    ::System::String* CDMJFFBADNN; // 0x28
    ::CDBKODALCAO* CFKHNPGEAJA; // 0x30
    ::System::String* MACKDEALCDM; // 0x38
    ::Il2CppList<::RPG::GameCore::GameEntity*>* GKHDCODGAMF; // 0x40
    ::System::Boolean FMNEEONAMNO; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 NKPOGNNNNIE; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD196520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::CDBKODALCAO*, ::System::Int32, ::FABMDCOFHCG*, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD195890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::CDBKODALCAO* a1, ::System::Int32 a2, ::FABMDCOFHCG* a3, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDBKODALCAO*, ::System::Int32, ::FABMDCOFHCG*, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0xD195A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xD195BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0xD195D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNHLECMBAHD = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LNHLECMBAHD { static constexpr ::std::uintptr_t rva = 0xD195DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNHLECMBAHD"; using Fn = Fn_LNHLECMBAHD; };
    ::System::Boolean LNHLECMBAHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_LNHLECMBAHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_LNHLECMBAHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNMMHHGOJEI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NNMMHHGOJEI { static constexpr ::std::uintptr_t rva = 0xD195F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNMMHHGOJEI"; using Fn = Fn_NNMMHHGOJEI; };
    ::System::Void NNMMHHGOJEI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_NNMMHHGOJEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_NNMMHHGOJEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFIJBDMGDPE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AFIJBDMGDPE { static constexpr ::std::uintptr_t rva = 0xD1963B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFIJBDMGDPE"; using Fn = Fn_AFIJBDMGDPE; };
    ::System::Void AFIJBDMGDPE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_AFIJBDMGDPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_AFIJBDMGDPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBFEIDIEDPP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IBFEIDIEDPP { static constexpr ::std::uintptr_t rva = 0xD195AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBFEIDIEDPP"; using Fn = Fn_IBFEIDIEDPP; };
    ::System::Void IBFEIDIEDPP(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_IBFEIDIEDPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_IBFEIDIEDPP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APNOOKNKDKG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_APNOOKNKDKG { static constexpr ::std::uintptr_t rva = 0xD1961D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APNOOKNKDKG"; using Fn = Fn_APNOOKNKDKG; };
    ::System::Void APNOOKNKDKG(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_APNOOKNKDKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_APNOOKNKDKG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OAALDNEAAHK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_OAALDNEAAHK { static constexpr ::std::uintptr_t rva = 0xD196450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAALDNEAAHK"; using Fn = Fn_OAALDNEAAHK; };
    ::System::Void OAALDNEAAHK(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_OAALDNEAAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_OAALDNEAAHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xD196500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNGJODNJME = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JJNGJODNJME { static constexpr ::std::uintptr_t rva = 0xD196510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNGJODNJME"; using Fn = Fn_JJNGJODNJME; };
    ::System::Int32 JJNGJODNJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEGKGENFIJO_JJNGJODNJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEGKGENFIJO_JJNGJODNJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEGKGENFIJO) == 0x50, "PEGKGENFIJO size mismatch");
static_assert(offsetof(PEGKGENFIJO, CLPDFLKFBPO) == 0x10, "PEGKGENFIJO.CLPDFLKFBPO offset mismatch");
static_assert(offsetof(PEGKGENFIJO, FMDMFGCLEPP) == 0x18, "PEGKGENFIJO.FMDMFGCLEPP offset mismatch");
static_assert(offsetof(PEGKGENFIJO, OAAGOGHNBIK) == 0x20, "PEGKGENFIJO.OAAGOGHNBIK offset mismatch");
static_assert(offsetof(PEGKGENFIJO, CDMJFFBADNN) == 0x28, "PEGKGENFIJO.CDMJFFBADNN offset mismatch");
static_assert(offsetof(PEGKGENFIJO, CFKHNPGEAJA) == 0x30, "PEGKGENFIJO.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(PEGKGENFIJO, MACKDEALCDM) == 0x38, "PEGKGENFIJO.MACKDEALCDM offset mismatch");
static_assert(offsetof(PEGKGENFIJO, GKHDCODGAMF) == 0x40, "PEGKGENFIJO.GKHDCODGAMF offset mismatch");
static_assert(offsetof(PEGKGENFIJO, FMNEEONAMNO) == 0x48, "PEGKGENFIJO.FMNEEONAMNO offset mismatch");
static_assert(offsetof(PEGKGENFIJO, NKPOGNNNNIE) == 0x4C, "PEGKGENFIJO.NKPOGNNNNIE offset mismatch");
UNITYSDK_DIAG_POP
