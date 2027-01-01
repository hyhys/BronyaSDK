#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEFBCOKEFIN_CTOR_OFFSET UNITYSDK_OFFSET(0xC8F5BB0)
#define MEFBCOKEFIN_AJDCANKOGBK_OFFSET UNITYSDK_OFFSET(0xC8F3800)
#define MEFBCOKEFIN_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC8F3850)
#define MEFBCOKEFIN_NPAFMEBNFOB_OFFSET_2 UNITYSDK_OFFSET(0xC8F4440)
#define MEFBCOKEFIN_EJPICBFCJEI_OFFSET UNITYSDK_OFFSET(0xC8F3DC0)
#define MEFBCOKEFIN_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xC8F4AF0)
#define MEFBCOKEFIN_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0xC8F4C30)
#define MEFBCOKEFIN_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xC8F4BA0)
#define MEFBCOKEFIN_GMJLMCJKPEL_OFFSET UNITYSDK_OFFSET(0xC8F4CD0)
#define MEFBCOKEFIN_ENNHFEOEBFN_OFFSET UNITYSDK_OFFSET(0xC8F4E90)
#define MEFBCOKEFIN_CPDNGNHAFGH_OFFSET UNITYSDK_OFFSET(0xC8F4FA0)
#define MEFBCOKEFIN_IECFOOHJHJG_OFFSET UNITYSDK_OFFSET(0xC8F50D0)
#define MEFBCOKEFIN_HNIBFJCBICG_OFFSET UNITYSDK_OFFSET(0xC8F51F0)
#define MEFBCOKEFIN_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xC8F5280)
#define MEFBCOKEFIN_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xC8F5570)
#define MEFBCOKEFIN_AEGJCIGEHED_OFFSET UNITYSDK_OFFSET(0xC8F5790)
#define MEFBCOKEFIN_DOFMEOAHABE_OFFSET UNITYSDK_OFFSET(0xC8F58A0)
#define MEFBCOKEFIN_NBBMINIOAIP_OFFSET UNITYSDK_OFFSET(0xC8F4060)
#define MEFBCOKEFIN_GLNGBPHPLLG_OFFSET UNITYSDK_OFFSET(0xC8F59C0)
#define MEFBCOKEFIN_PFCKLEMPAAD_OFFSET UNITYSDK_OFFSET(0xC8F4E40)

namespace offsets {
struct MEFBCOKEFIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72312u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDHOAEDHKCH = 0x10u;
    static constexpr ::std::size_t kField_KKKADHHBMLD = 0x18u;
    static constexpr ::std::size_t kField_IDBHEIBEGBA = 0x20u;
    static constexpr ::std::size_t kField_FPDMIMCHDLI = 0x28u;
    static constexpr ::std::size_t kField_MELBNKGEADE = 0x2Cu;
    static constexpr ::std::size_t kField_BNJBIKCFCNA = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8F5BB0u;
    static constexpr ::std::uintptr_t kRva_AJDCANKOGBK = 0xC8F3800u;
    static constexpr int kSlot_AJDCANKOGBK = 4;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC8F3850u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB_2 = 0xC8F4440u;
    static constexpr ::std::uintptr_t kRva_EJPICBFCJEI = 0xC8F3DC0u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xC8F4AF0u;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0xC8F4C30u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xC8F4BA0u;
    static constexpr ::std::uintptr_t kRva_GMJLMCJKPEL = 0xC8F4CD0u;
    static constexpr ::std::uintptr_t kRva_ENNHFEOEBFN = 0xC8F4E90u;
    static constexpr ::std::uintptr_t kRva_CPDNGNHAFGH = 0xC8F4FA0u;
    static constexpr ::std::uintptr_t kRva_IECFOOHJHJG = 0xC8F50D0u;
    static constexpr ::std::uintptr_t kRva_HNIBFJCBICG = 0xC8F51F0u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xC8F5280u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xC8F5570u;
    static constexpr ::std::uintptr_t kRva_AEGJCIGEHED = 0xC8F5790u;
    static constexpr ::std::uintptr_t kRva_DOFMEOAHABE = 0xC8F58A0u;
    static constexpr ::std::uintptr_t kRva_NBBMINIOAIP = 0xC8F4060u;
    static constexpr ::std::uintptr_t kRva_GLNGBPHPLLG = 0xC8F59C0u;
    static constexpr ::std::uintptr_t kRva_PFCKLEMPAAD = 0xC8F4E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEFBCOKEFIN_TypeDefinitionIndex = 72312u;
#pragma pack(push, 1)
class MEFBCOKEFIN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::FLCGFGDOAAP*>* FDHOAEDHKCH; // 0x10
    ::RPG::Client::MapDef* KKKADHHBMLD; // 0x18
    ::std::uint8_t IDBHEIBEGBA[0x8]; // 0x20 (opaque: RPG.Client.ReasonBool<RPG.Client.EAudienceHideReason>)
    ::System::Single FPDMIMCHDLI; // 0x28
    ::System::Boolean MELBNKGEADE; // 0x2C
    ::System::Boolean BNJBIKCFCNA; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8F5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJDCANKOGBK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AJDCANKOGBK { static constexpr ::std::uintptr_t rva = 0xC8F3800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AJDCANKOGBK"; using Fn = Fn_AJDCANKOGBK; };
    ::System::Boolean AJDCANKOGBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_AJDCANKOGBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_AJDCANKOGBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AJDCANKOGBK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC8F3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB_2 = ::System::Void (*)(void*, ::RPG::Client::MapDef*, ::PKLOMDCOKOC*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB_2 { static constexpr ::std::uintptr_t rva = 0xC8F4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB_2; };
    ::System::Void NPAFMEBNFOB_2(::RPG::Client::MapDef* a1, ::PKLOMDCOKOC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_NPAFMEBNFOB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, ::PKLOMDCOKOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_NPAFMEBNFOB_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJPICBFCJEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJPICBFCJEI { static constexpr ::std::uintptr_t rva = 0xC8F3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJPICBFCJEI"; using Fn = Fn_EJPICBFCJEI; };
    ::System::Void EJPICBFCJEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_EJPICBFCJEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_EJPICBFCJEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xC8F4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGJAMKFPOAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0xC8F4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Void KGJAMKFPOAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_KGJAMKFPOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_KGJAMKFPOAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::RPG::Client::EAudienceHideReason, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xC8F4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::RPG::Client::EAudienceHideReason a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EAudienceHideReason, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GMJLMCJKPEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMJLMCJKPEL { static constexpr ::std::uintptr_t rva = 0xC8F4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMJLMCJKPEL"; using Fn = Fn_GMJLMCJKPEL; };
    ::System::Void GMJLMCJKPEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_GMJLMCJKPEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_GMJLMCJKPEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENNHFEOEBFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENNHFEOEBFN { static constexpr ::std::uintptr_t rva = 0xC8F4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENNHFEOEBFN"; using Fn = Fn_ENNHFEOEBFN; };
    ::System::Void ENNHFEOEBFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_ENNHFEOEBFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_ENNHFEOEBFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPDNGNHAFGH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPDNGNHAFGH { static constexpr ::std::uintptr_t rva = 0xC8F4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPDNGNHAFGH"; using Fn = Fn_CPDNGNHAFGH; };
    ::System::Void CPDNGNHAFGH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_CPDNGNHAFGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_CPDNGNHAFGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IECFOOHJHJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECFOOHJHJG { static constexpr ::std::uintptr_t rva = 0xC8F50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECFOOHJHJG"; using Fn = Fn_IECFOOHJHJG; };
    ::System::Void IECFOOHJHJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_IECFOOHJHJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_IECFOOHJHJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNIBFJCBICG = ::FLCGFGDOAAP* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HNIBFJCBICG { static constexpr ::std::uintptr_t rva = 0xC8F51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNIBFJCBICG"; using Fn = Fn_HNIBFJCBICG; };
    ::FLCGFGDOAAP* HNIBFJCBICG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_HNIBFJCBICG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLCGFGDOAAP* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_HNIBFJCBICG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xC8F5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xC8F5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEGJCIGEHED = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AEGJCIGEHED { static constexpr ::std::uintptr_t rva = 0xC8F5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEGJCIGEHED"; using Fn = Fn_AEGJCIGEHED; };
    ::System::Void AEGJCIGEHED(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_AEGJCIGEHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_AEGJCIGEHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOFMEOAHABE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DOFMEOAHABE { static constexpr ::std::uintptr_t rva = 0xC8F58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFMEOAHABE"; using Fn = Fn_DOFMEOAHABE; };
    ::System::Void DOFMEOAHABE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_DOFMEOAHABE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_DOFMEOAHABE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBBMINIOAIP = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_NBBMINIOAIP { static constexpr ::std::uintptr_t rva = 0xC8F4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBBMINIOAIP"; using Fn = Fn_NBBMINIOAIP; };
    ::System::Void NBBMINIOAIP(::System::UInt32 a1, ::RPG::GameCore::RuntimeGroupInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_NBBMINIOAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_NBBMINIOAIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GLNGBPHPLLG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLNGBPHPLLG { static constexpr ::std::uintptr_t rva = 0xC8F59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNGBPHPLLG"; using Fn = Fn_GLNGBPHPLLG; };
    ::System::Void GLNGBPHPLLG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_GLNGBPHPLLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_GLNGBPHPLLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFCKLEMPAAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PFCKLEMPAAD { static constexpr ::std::uintptr_t rva = 0xC8F4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFCKLEMPAAD"; using Fn = Fn_PFCKLEMPAAD; };
    ::System::Boolean PFCKLEMPAAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBCOKEFIN_PFCKLEMPAAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBCOKEFIN_PFCKLEMPAAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEFBCOKEFIN) == 0x30, "MEFBCOKEFIN size mismatch");
static_assert(offsetof(MEFBCOKEFIN, FDHOAEDHKCH) == 0x10, "MEFBCOKEFIN.FDHOAEDHKCH offset mismatch");
static_assert(offsetof(MEFBCOKEFIN, KKKADHHBMLD) == 0x18, "MEFBCOKEFIN.KKKADHHBMLD offset mismatch");
static_assert(offsetof(MEFBCOKEFIN, IDBHEIBEGBA) == 0x20, "MEFBCOKEFIN.IDBHEIBEGBA offset mismatch");
static_assert(offsetof(MEFBCOKEFIN, FPDMIMCHDLI) == 0x28, "MEFBCOKEFIN.FPDMIMCHDLI offset mismatch");
static_assert(offsetof(MEFBCOKEFIN, MELBNKGEADE) == 0x2C, "MEFBCOKEFIN.MELBNKGEADE offset mismatch");
static_assert(offsetof(MEFBCOKEFIN, BNJBIKCFCNA) == 0x2D, "MEFBCOKEFIN.BNJBIKCFCNA offset mismatch");
UNITYSDK_DIAG_POP
