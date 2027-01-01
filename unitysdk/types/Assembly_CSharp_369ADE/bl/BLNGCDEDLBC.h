#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLNGCDEDLBC_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE8A00)
#define BLNGCDEDLBC_AEGFLJNCKOC_OFFSET UNITYSDK_OFFSET(0xCAE8A20)
#define BLNGCDEDLBC_CDMBCMBLJJN_OFFSET UNITYSDK_OFFSET(0xCAE8AF0)
#define BLNGCDEDLBC_LGFCIJLPHEM_OFFSET UNITYSDK_OFFSET(0xCAE8B60)
#define BLNGCDEDLBC_DNGGLHLNOOL_OFFSET UNITYSDK_OFFSET(0xCAE9160)
#define BLNGCDEDLBC_NNJJEACPPGJ_OFFSET UNITYSDK_OFFSET(0xCAE9610)
#define BLNGCDEDLBC_JGBMJNJODNL_OFFSET UNITYSDK_OFFSET(0xCAE96C0)
#define BLNGCDEDLBC_CBCNCBBEKHD_OFFSET UNITYSDK_OFFSET(0xCAE9970)
#define BLNGCDEDLBC_MCMFNKKEBAG_OFFSET UNITYSDK_OFFSET(0xCAE9E20)
#define BLNGCDEDLBC_NEMFPNJELNF_OFFSET UNITYSDK_OFFSET(0xCAE9410)
#define BLNGCDEDLBC_ENHCJFIHAKG_OFFSET UNITYSDK_OFFSET(0xCAEA160)
#define BLNGCDEDLBC_MIBFOFLPMNG_OFFSET UNITYSDK_OFFSET(0xCAEA1F0)
#define BLNGCDEDLBC_BCMJBIMFJAG_OFFSET UNITYSDK_OFFSET(0xCAE90F0)
#define BLNGCDEDLBC_IBMGONMCFAH_OFFSET UNITYSDK_OFFSET(0xCAE9F80)
#define BLNGCDEDLBC_LEFDCLMILKN_OFFSET UNITYSDK_OFFSET(0xCAEA030)
#define BLNGCDEDLBC_KLAMBHFJBPJ_OFFSET UNITYSDK_OFFSET(0xCAE9F00)
#define BLNGCDEDLBC_OMKMLGHODOL_OFFSET UNITYSDK_OFFSET(0xCAE9750)
#define BLNGCDEDLBC_OOAFFKKPHBC_OFFSET UNITYSDK_OFFSET(0xCAE9C60)
#define BLNGCDEDLBC_KEKIJCIFPOL_OFFSET UNITYSDK_OFFSET(0xCAEA290)

namespace offsets {
struct BLNGCDEDLBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66559u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIHBGMMGJCE = 0x10u;
    static constexpr ::std::size_t kField_EFKNMBPNGEA = 0x18u;
    static constexpr ::std::size_t kField_KCEHNLEOEBI = 0x20u;
    static constexpr ::std::size_t kField_BOMFMBPNFJI = 0x28u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE8A00u;
    static constexpr ::std::uintptr_t kRva_AEGFLJNCKOC = 0xCAE8A20u;
    static constexpr ::std::uintptr_t kRva_CDMBCMBLJJN = 0xCAE8AF0u;
    static constexpr ::std::uintptr_t kRva_LGFCIJLPHEM = 0xCAE8B60u;
    static constexpr ::std::uintptr_t kRva_DNGGLHLNOOL = 0xCAE9160u;
    static constexpr ::std::uintptr_t kRva_NNJJEACPPGJ = 0xCAE9610u;
    static constexpr ::std::uintptr_t kRva_JGBMJNJODNL = 0xCAE96C0u;
    static constexpr ::std::uintptr_t kRva_CBCNCBBEKHD = 0xCAE9970u;
    static constexpr ::std::uintptr_t kRva_MCMFNKKEBAG = 0xCAE9E20u;
    static constexpr ::std::uintptr_t kRva_NEMFPNJELNF = 0xCAE9410u;
    static constexpr ::std::uintptr_t kRva_ENHCJFIHAKG = 0xCAEA160u;
    static constexpr ::std::uintptr_t kRva_MIBFOFLPMNG = 0xCAEA1F0u;
    static constexpr ::std::uintptr_t kRva_BCMJBIMFJAG = 0xCAE90F0u;
    static constexpr ::std::uintptr_t kRva_IBMGONMCFAH = 0xCAE9F80u;
    static constexpr ::std::uintptr_t kRva_LEFDCLMILKN = 0xCAEA030u;
    static constexpr ::std::uintptr_t kRva_KLAMBHFJBPJ = 0xCAE9F00u;
    static constexpr ::std::uintptr_t kRva_OMKMLGHODOL = 0xCAE9750u;
    static constexpr ::std::uintptr_t kRva_OOAFFKKPHBC = 0xCAE9C60u;
    static constexpr ::std::uintptr_t kRva_KEKIJCIFPOL = 0xCAEA290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLNGCDEDLBC_TypeDefinitionIndex = 66559u;
#pragma pack(push, 1)
class BLNGCDEDLBC : public ::Il2CppObject {
public:
    ::BAIBJGAMDAI* JIHBGMMGJCE; // 0x10
    ::MMJNOJDBGFL* EFKNMBPNGEA; // 0x18
    ::HPDGCJJCBIH* KCEHNLEOEBI; // 0x20
    ::DJFEFCNBJNO* BOMFMBPNFJI; // 0x28
    ::BEACKINOAPF* LHKJODAIEAJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BAIBJGAMDAI*, ::BEACKINOAPF*, ::MMJNOJDBGFL*, ::HPDGCJJCBIH*, ::DJFEFCNBJNO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BAIBJGAMDAI* a1, ::BEACKINOAPF* a2, ::MMJNOJDBGFL* a3, ::HPDGCJJCBIH* a4, ::DJFEFCNBJNO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAIBJGAMDAI*, ::BEACKINOAPF*, ::MMJNOJDBGFL*, ::HPDGCJJCBIH*, ::DJFEFCNBJNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AEGFLJNCKOC = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>*, const ::MethodInfo*);
    struct Hook_AEGFLJNCKOC { static constexpr ::std::uintptr_t rva = 0xCAE8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEGFLJNCKOC"; using Fn = Fn_AEGFLJNCKOC; };
    ::System::Void AEGFLJNCKOC(::System::UInt32 a1, ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_AEGFLJNCKOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::Client::ExpeditionBattleTeam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_AEGFLJNCKOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDMBCMBLJJN = ::System::Void (*)(void*, ::AAOADDHLOJE*, const ::MethodInfo*);
    struct Hook_CDMBCMBLJJN { static constexpr ::std::uintptr_t rva = 0xCAE8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDMBCMBLJJN"; using Fn = Fn_CDMBCMBLJJN; };
    ::System::Void CDMBCMBLJJN(::AAOADDHLOJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_CDMBCMBLJJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAOADDHLOJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_CDMBCMBLJJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGFCIJLPHEM = ::System::Void (*)(void*, ::OONNIGNNMGL*, const ::MethodInfo*);
    struct Hook_LGFCIJLPHEM { static constexpr ::std::uintptr_t rva = 0xCAE8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGFCIJLPHEM"; using Fn = Fn_LGFCIJLPHEM; };
    ::System::Void LGFCIJLPHEM(::OONNIGNNMGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_LGFCIJLPHEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OONNIGNNMGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_LGFCIJLPHEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNGGLHLNOOL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DNGGLHLNOOL { static constexpr ::std::uintptr_t rva = 0xCAE9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNGGLHLNOOL"; using Fn = Fn_DNGGLHLNOOL; };
    ::System::Boolean DNGGLHLNOOL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_DNGGLHLNOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_DNGGLHLNOOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNJJEACPPGJ = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NNJJEACPPGJ { static constexpr ::std::uintptr_t rva = 0xCAE9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNJJEACPPGJ"; using Fn = Fn_NNJJEACPPGJ; };
    ::System::Boolean NNJJEACPPGJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_NNJJEACPPGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_NNJJEACPPGJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGBMJNJODNL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JGBMJNJODNL { static constexpr ::std::uintptr_t rva = 0xCAE96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGBMJNJODNL"; using Fn = Fn_JGBMJNJODNL; };
    ::System::Boolean JGBMJNJODNL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_JGBMJNJODNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_JGBMJNJODNL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBCNCBBEKHD = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CBCNCBBEKHD { static constexpr ::std::uintptr_t rva = 0xCAE9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBCNCBBEKHD"; using Fn = Fn_CBCNCBBEKHD; };
    ::System::Boolean CBCNCBBEKHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_CBCNCBBEKHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_CBCNCBBEKHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCMFNKKEBAG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MCMFNKKEBAG { static constexpr ::std::uintptr_t rva = 0xCAE9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMFNKKEBAG"; using Fn = Fn_MCMFNKKEBAG; };
    ::System::Boolean MCMFNKKEBAG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_MCMFNKKEBAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_MCMFNKKEBAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEMFPNJELNF = ::System::Boolean (*)(void*, ::System::UInt32, ::LBPCONKMBIK**, ::RPG::Client::ExpeditionBattleRoute**, const ::MethodInfo*);
    struct Hook_NEMFPNJELNF { static constexpr ::std::uintptr_t rva = 0xCAE9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMFPNJELNF"; using Fn = Fn_NEMFPNJELNF; };
    ::System::Boolean NEMFPNJELNF(::System::UInt32 a1, ::LBPCONKMBIK** a2, ::RPG::Client::ExpeditionBattleRoute** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_NEMFPNJELNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LBPCONKMBIK**, ::RPG::Client::ExpeditionBattleRoute**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_NEMFPNJELNF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ENHCJFIHAKG = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ENHCJFIHAKG { static constexpr ::std::uintptr_t rva = 0xCAEA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENHCJFIHAKG"; using Fn = Fn_ENHCJFIHAKG; };
    ::System::Boolean ENHCJFIHAKG(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_ENHCJFIHAKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_ENHCJFIHAKG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIBFOFLPMNG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MIBFOFLPMNG { static constexpr ::std::uintptr_t rva = 0xCAEA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBFOFLPMNG"; using Fn = Fn_MIBFOFLPMNG; };
    ::System::Boolean MIBFOFLPMNG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_MIBFOFLPMNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_MIBFOFLPMNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCMJBIMFJAG = ::LBPCONKMBIK* (*)(void*, ::System::UInt32, ::BFMENAAGPDN*, const ::MethodInfo*);
    struct Hook_BCMJBIMFJAG { static constexpr ::std::uintptr_t rva = 0xCAE90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCMJBIMFJAG"; using Fn = Fn_BCMJBIMFJAG; };
    ::LBPCONKMBIK* BCMJBIMFJAG(::System::UInt32 a1, ::BFMENAAGPDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_BCMJBIMFJAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBPCONKMBIK* (*)(void*, ::System::UInt32, ::BFMENAAGPDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_BCMJBIMFJAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IBMGONMCFAH = ::RPG::Client::ExpeditionBattleMap* (*)(void*, ::BDKNHKCLPIC*, const ::MethodInfo*);
    struct Hook_IBMGONMCFAH { static constexpr ::std::uintptr_t rva = 0xCAE9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBMGONMCFAH"; using Fn = Fn_IBMGONMCFAH; };
    ::RPG::Client::ExpeditionBattleMap* IBMGONMCFAH(::BDKNHKCLPIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_IBMGONMCFAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMap* (*)(void*, ::BDKNHKCLPIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_IBMGONMCFAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEFDCLMILKN = ::RPG::Client::ExpeditionBattleRoute* (*)(void*, ::RPG::Client::ExpeditionBattleMap*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LEFDCLMILKN { static constexpr ::std::uintptr_t rva = 0xCAEA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEFDCLMILKN"; using Fn = Fn_LEFDCLMILKN; };
    ::RPG::Client::ExpeditionBattleRoute* LEFDCLMILKN(::RPG::Client::ExpeditionBattleMap* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_LEFDCLMILKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRoute* (*)(void*, ::RPG::Client::ExpeditionBattleMap*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_LEFDCLMILKN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KLAMBHFJBPJ = ::System::Boolean (*)(void*, ::LBPCONKMBIK*, ::RPG::Client::ExpeditionBattleRoute*, const ::MethodInfo*);
    struct Hook_KLAMBHFJBPJ { static constexpr ::std::uintptr_t rva = 0xCAE9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLAMBHFJBPJ"; using Fn = Fn_KLAMBHFJBPJ; };
    ::System::Boolean KLAMBHFJBPJ(::LBPCONKMBIK* a1, ::RPG::Client::ExpeditionBattleRoute* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_KLAMBHFJBPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LBPCONKMBIK*, ::RPG::Client::ExpeditionBattleRoute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_KLAMBHFJBPJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OMKMLGHODOL = ::System::Boolean (*)(void*, ::LBPCONKMBIK*, ::RPG::Client::ExpeditionBattleRoute*, const ::MethodInfo*);
    struct Hook_OMKMLGHODOL { static constexpr ::std::uintptr_t rva = 0xCAE9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMKMLGHODOL"; using Fn = Fn_OMKMLGHODOL; };
    ::System::Boolean OMKMLGHODOL(::LBPCONKMBIK* a1, ::RPG::Client::ExpeditionBattleRoute* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_OMKMLGHODOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LBPCONKMBIK*, ::RPG::Client::ExpeditionBattleRoute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_OMKMLGHODOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOAFFKKPHBC = ::System::Boolean (*)(void*, ::RPG::Client::ExpeditionBattleTeamMember*, const ::MethodInfo*);
    struct Hook_OOAFFKKPHBC { static constexpr ::std::uintptr_t rva = 0xCAE9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOAFFKKPHBC"; using Fn = Fn_OOAFFKKPHBC; };
    ::System::Boolean OOAFFKKPHBC(::RPG::Client::ExpeditionBattleTeamMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_OOAFFKKPHBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ExpeditionBattleTeamMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_OOAFFKKPHBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEKIJCIFPOL = ::System::UInt32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_KEKIJCIFPOL { static constexpr ::std::uintptr_t rva = 0xCAEA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKIJCIFPOL"; using Fn = Fn_KEKIJCIFPOL; };
    ::System::UInt32 KEKIJCIFPOL(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNGCDEDLBC_KEKIJCIFPOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNGCDEDLBC_KEKIJCIFPOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLNGCDEDLBC) == 0x38, "BLNGCDEDLBC size mismatch");
static_assert(offsetof(BLNGCDEDLBC, JIHBGMMGJCE) == 0x10, "BLNGCDEDLBC.JIHBGMMGJCE offset mismatch");
static_assert(offsetof(BLNGCDEDLBC, EFKNMBPNGEA) == 0x18, "BLNGCDEDLBC.EFKNMBPNGEA offset mismatch");
static_assert(offsetof(BLNGCDEDLBC, KCEHNLEOEBI) == 0x20, "BLNGCDEDLBC.KCEHNLEOEBI offset mismatch");
static_assert(offsetof(BLNGCDEDLBC, BOMFMBPNFJI) == 0x28, "BLNGCDEDLBC.BOMFMBPNFJI offset mismatch");
static_assert(offsetof(BLNGCDEDLBC, LHKJODAIEAJ) == 0x30, "BLNGCDEDLBC.LHKJODAIEAJ offset mismatch");
UNITYSDK_DIAG_POP
