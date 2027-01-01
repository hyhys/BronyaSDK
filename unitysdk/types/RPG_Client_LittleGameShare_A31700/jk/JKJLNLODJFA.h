#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKJLNLODJFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6C4EC0)
#define JKJLNLODJFA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E6C4FE0)
#define JKJLNLODJFA_KKDBGNNJEAI_OFFSET UNITYSDK_OFFSET(0x1E6C5250)
#define JKJLNLODJFA_PAOMFCJKJEE_OFFSET UNITYSDK_OFFSET(0x1E6C5720)
#define JKJLNLODJFA_JHOJCHOJJPF_OFFSET UNITYSDK_OFFSET(0x1E6C5800)
#define JKJLNLODJFA_KNJHAMFGDMA_OFFSET UNITYSDK_OFFSET(0x1E6C58E0)
#define JKJLNLODJFA_CMMEEEEOHIP_OFFSET UNITYSDK_OFFSET(0x1E6C59A0)
#define JKJLNLODJFA_EKFKBGFOJCI_OFFSET UNITYSDK_OFFSET(0x1E6C67F0)
#define JKJLNLODJFA_GKLNONECJIJ_OFFSET UNITYSDK_OFFSET(0x1E6C5C50)
#define JKJLNLODJFA_DDHBAKCIKGG_OFFSET UNITYSDK_OFFSET(0x1E6C5DF0)
#define JKJLNLODJFA_GHNMHMFJJLF_OFFSET UNITYSDK_OFFSET(0x1E6C63C0)
#define JKJLNLODJFA_OKAPFGCFBCL_OFFSET UNITYSDK_OFFSET(0x1E6C66E0)
#define JKJLNLODJFA_GHCDKNJOBME_OFFSET UNITYSDK_OFFSET(0x1E6C69A0)
#define JKJLNLODJFA_BBICLJNOMJD_OFFSET UNITYSDK_OFFSET(0x1E6C6BC0)
#define JKJLNLODJFA_PNCBNMCHEBJ_OFFSET UNITYSDK_OFFSET(0x1E6C6DA0)
#define JKJLNLODJFA_JBFLBNDKHJB_OFFSET UNITYSDK_OFFSET(0x1E6C7250)
#define JKJLNLODJFA_KBFOACAALII_OFFSET UNITYSDK_OFFSET(0x1E6A2950)
#define JKJLNLODJFA_HHNEMCPBGJE_OFFSET UNITYSDK_OFFSET(0x1E6BA360)
#define JKJLNLODJFA_EOFEOHJKMHA_OFFSET UNITYSDK_OFFSET(0x1E6C7030)

namespace offsets {
struct JKJLNLODJFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38088u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_DBMHCNEMACI = 0x18u;
    static constexpr ::std::size_t kField_KACPOBFGPEK = 0x20u;
    static constexpr ::std::size_t kField_CCPHCIBGFJB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6C4EC0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E6C4FE0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_KKDBGNNJEAI = 0x1E6C5250u;
    static constexpr ::std::uintptr_t kRva_PAOMFCJKJEE = 0x1E6C5720u;
    static constexpr ::std::uintptr_t kRva_JHOJCHOJJPF = 0x1E6C5800u;
    static constexpr ::std::uintptr_t kRva_KNJHAMFGDMA = 0x1E6C58E0u;
    static constexpr ::std::uintptr_t kRva_CMMEEEEOHIP = 0x1E6C59A0u;
    static constexpr ::std::uintptr_t kRva_EKFKBGFOJCI = 0x1E6C67F0u;
    static constexpr ::std::uintptr_t kRva_GKLNONECJIJ = 0x1E6C5C50u;
    static constexpr ::std::uintptr_t kRva_DDHBAKCIKGG = 0x1E6C5DF0u;
    static constexpr ::std::uintptr_t kRva_GHNMHMFJJLF = 0x1E6C63C0u;
    static constexpr ::std::uintptr_t kRva_OKAPFGCFBCL = 0x1E6C66E0u;
    static constexpr ::std::uintptr_t kRva_GHCDKNJOBME = 0x1E6C69A0u;
    static constexpr ::std::uintptr_t kRva_BBICLJNOMJD = 0x1E6C6BC0u;
    static constexpr ::std::uintptr_t kRva_PNCBNMCHEBJ = 0x1E6C6DA0u;
    static constexpr ::std::uintptr_t kRva_JBFLBNDKHJB = 0x1E6C7250u;
    static constexpr ::std::uintptr_t kRva_KBFOACAALII = 0x1E6A2950u;
    static constexpr ::std::uintptr_t kRva_HHNEMCPBGJE = 0x1E6BA360u;
    static constexpr ::std::uintptr_t kRva_EOFEOHJKMHA = 0x1E6C7030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKJLNLODJFA_TypeDefinitionIndex = 38088u;
#pragma pack(push, 1)
class JKJLNLODJFA : public ::Il2CppObject {
public:
    using u_u_c = ::JKJLNLODJFA__u_u_c;
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::DiceCombatSkillPreviewConfig*>* DBMHCNEMACI; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::DiceCombatSkillPreviewConfig*>* KACPOBFGPEK; // 0x20
    ::GGDIMKDOIGA* CCPHCIBGFJB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6C4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGDIMKDOIGA* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E6C4FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KKDBGNNJEAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKDBGNNJEAI { static constexpr ::std::uintptr_t rva = 0x1E6C5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKDBGNNJEAI"; using Fn = Fn_KKDBGNNJEAI; };
    ::System::Void KKDBGNNJEAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_KKDBGNNJEAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_KKDBGNNJEAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAOMFCJKJEE = ::RPG::GameCore::DiceCombatSkillPreviewConfig* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_PAOMFCJKJEE { static constexpr ::std::uintptr_t rva = 0x1E6C5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAOMFCJKJEE"; using Fn = Fn_PAOMFCJKJEE; };
    ::RPG::GameCore::DiceCombatSkillPreviewConfig* PAOMFCJKJEE(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_PAOMFCJKJEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatSkillPreviewConfig* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_PAOMFCJKJEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHOJCHOJJPF = ::RPG::GameCore::DiceCombatSkillPreviewConfig* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_JHOJCHOJJPF { static constexpr ::std::uintptr_t rva = 0x1E6C5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHOJCHOJJPF"; using Fn = Fn_JHOJCHOJJPF; };
    ::RPG::GameCore::DiceCombatSkillPreviewConfig* JHOJCHOJJPF(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_JHOJCHOJJPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatSkillPreviewConfig* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_JHOJCHOJJPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNJHAMFGDMA = ::RPG::GameCore::DiceCombatSkillPreviewConfig* (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, const ::MethodInfo*);
    struct Hook_KNJHAMFGDMA { static constexpr ::std::uintptr_t rva = 0x1E6C58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJHAMFGDMA"; using Fn = Fn_KNJHAMFGDMA; };
    ::RPG::GameCore::DiceCombatSkillPreviewConfig* KNJHAMFGDMA(::IJFIHJJPHNA* a1, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_KNJHAMFGDMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatSkillPreviewConfig* (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_KNJHAMFGDMA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMMEEEEOHIP = ::System::Void (*)(void*, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatSkillPreviewLogicInvokeType, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*);
    struct Hook_CMMEEEEOHIP { static constexpr ::std::uintptr_t rva = 0x1E6C59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMEEEEOHIP"; using Fn = Fn_CMMEEEEOHIP; };
    ::System::Void CMMEEEEOHIP(::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState a1, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatSkillPreviewLogicInvokeType a2, ::IJFIHJJPHNA* a3, ::Il2CppList<::GLPPDCIBMIH*>* a4, ::Il2CppList<::GLPPDCIBMIH*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_CMMEEEEOHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatGameState, ::RPG::LittleGameShare::DiceCombatCore::DiceCombatSkillPreviewLogicInvokeType, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_CMMEEEEOHIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EKFKBGFOJCI = ::RPG::LittleGameShare::DiceCombatCore::DiceCombatPreviewInfo* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_EKFKBGFOJCI { static constexpr ::std::uintptr_t rva = 0x1E6C67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFKBGFOJCI"; using Fn = Fn_EKFKBGFOJCI; };
    ::RPG::LittleGameShare::DiceCombatCore::DiceCombatPreviewInfo* EKFKBGFOJCI(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_EKFKBGFOJCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::DiceCombatCore::DiceCombatPreviewInfo* (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_EKFKBGFOJCI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKLNONECJIJ = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_GKLNONECJIJ { static constexpr ::std::uintptr_t rva = 0x1E6C5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKLNONECJIJ"; using Fn = Fn_GKLNONECJIJ; };
    ::System::Void GKLNONECJIJ(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_GKLNONECJIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_GKLNONECJIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDHBAKCIKGG = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, ::Il2CppList<::GLPPDCIBMIH*>*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*);
    struct Hook_DDHBAKCIKGG { static constexpr ::std::uintptr_t rva = 0x1E6C5DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDHBAKCIKGG"; using Fn = Fn_DDHBAKCIKGG; };
    ::System::Void DDHBAKCIKGG(::IJFIHJJPHNA* a1, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType a2, ::Il2CppList<::GLPPDCIBMIH*>* a3, ::Il2CppList<::GLPPDCIBMIH*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_DDHBAKCIKGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, ::Il2CppList<::GLPPDCIBMIH*>*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_DDHBAKCIKGG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GHNMHMFJJLF = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, ::Il2CppList<::GLPPDCIBMIH*>*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*);
    struct Hook_GHNMHMFJJLF { static constexpr ::std::uintptr_t rva = 0x1E6C63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHNMHMFJJLF"; using Fn = Fn_GHNMHMFJJLF; };
    ::System::Void GHNMHMFJJLF(::IJFIHJJPHNA* a1, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType a2, ::Il2CppList<::GLPPDCIBMIH*>* a3, ::Il2CppList<::GLPPDCIBMIH*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_GHNMHMFJJLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, ::Il2CppList<::GLPPDCIBMIH*>*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_GHNMHMFJJLF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OKAPFGCFBCL = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, ::Il2CppList<::GLPPDCIBMIH*>*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*);
    struct Hook_OKAPFGCFBCL { static constexpr ::std::uintptr_t rva = 0x1E6C66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKAPFGCFBCL"; using Fn = Fn_OKAPFGCFBCL; };
    ::System::Void OKAPFGCFBCL(::IJFIHJJPHNA* a1, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType a2, ::Il2CppList<::GLPPDCIBMIH*>* a3, ::Il2CppList<::GLPPDCIBMIH*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_OKAPFGCFBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, ::Il2CppList<::GLPPDCIBMIH*>*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_OKAPFGCFBCL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GHCDKNJOBME = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatNotAvatarPreviewConfig*, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*);
    struct Hook_GHCDKNJOBME { static constexpr ::std::uintptr_t rva = 0x1E6C69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCDKNJOBME"; using Fn = Fn_GHCDKNJOBME; };
    ::System::Void GHCDKNJOBME(::RPG::GameCore::DiceCombatNotAvatarPreviewConfig* a1, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType a2, ::Il2CppArray<::RPG::GameCore::FixPoint>* a3, ::IJFIHJJPHNA* a4, ::Il2CppList<::GLPPDCIBMIH*>* a5, ::Il2CppList<::GLPPDCIBMIH*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_GHCDKNJOBME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatNotAvatarPreviewConfig*, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_GHCDKNJOBME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BBICLJNOMJD = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatValueOperation, ::System::Int32, const ::MethodInfo*);
    struct Hook_BBICLJNOMJD { static constexpr ::std::uintptr_t rva = 0x1E6C6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBICLJNOMJD"; using Fn = Fn_BBICLJNOMJD; };
    ::System::Void BBICLJNOMJD(::IJFIHJJPHNA* a1, ::RPG::GameCore::DiceCombatValueOperation a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_BBICLJNOMJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatValueOperation, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_BBICLJNOMJD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PNCBNMCHEBJ = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_PNCBNMCHEBJ { static constexpr ::std::uintptr_t rva = 0x1E6C6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNCBNMCHEBJ"; using Fn = Fn_PNCBNMCHEBJ; };
    ::System::Void PNCBNMCHEBJ(::IJFIHJJPHNA* a1, ::Il2CppList<::GLPPDCIBMIH*>* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_PNCBNMCHEBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_PNCBNMCHEBJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JBFLBNDKHJB = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::KGBBCBLFINB*>*, const ::MethodInfo*);
    struct Hook_JBFLBNDKHJB { static constexpr ::std::uintptr_t rva = 0x1E6C7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBFLBNDKHJB"; using Fn = Fn_JBFLBNDKHJB; };
    ::System::Void JBFLBNDKHJB(::IJFIHJJPHNA* a1, ::Il2CppList<::KGBBCBLFINB*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_JBFLBNDKHJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::KGBBCBLFINB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_JBFLBNDKHJB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBFOACAALII = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*);
    struct Hook_KBFOACAALII { static constexpr ::std::uintptr_t rva = 0x1E6A2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBFOACAALII"; using Fn = Fn_KBFOACAALII; };
    ::System::Void KBFOACAALII(::IJFIHJJPHNA* a1, ::Il2CppList<::GLPPDCIBMIH*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_KBFOACAALII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_KBFOACAALII_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHNEMCPBGJE = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_HHNEMCPBGJE { static constexpr ::std::uintptr_t rva = 0x1E6BA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNEMCPBGJE"; using Fn = Fn_HHNEMCPBGJE; };
    ::System::Void HHNEMCPBGJE(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_HHNEMCPBGJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_HHNEMCPBGJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOFEOHJKMHA = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::GLPPDCIBMIH*, ::System::String*, const ::MethodInfo*);
    struct Hook_EOFEOHJKMHA { static constexpr ::std::uintptr_t rva = 0x1E6C7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOFEOHJKMHA"; using Fn = Fn_EOFEOHJKMHA; };
    ::System::Void EOFEOHJKMHA(::IJFIHJJPHNA* a1, ::GLPPDCIBMIH* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJLNLODJFA_EOFEOHJKMHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::GLPPDCIBMIH*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJLNLODJFA_EOFEOHJKMHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKJLNLODJFA) == 0x30, "JKJLNLODJFA size mismatch");
static_assert(offsetof(JKJLNLODJFA, EEFMDEHLLFI) == 0x10, "JKJLNLODJFA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JKJLNLODJFA, DBMHCNEMACI) == 0x18, "JKJLNLODJFA.DBMHCNEMACI offset mismatch");
static_assert(offsetof(JKJLNLODJFA, KACPOBFGPEK) == 0x20, "JKJLNLODJFA.KACPOBFGPEK offset mismatch");
static_assert(offsetof(JKJLNLODJFA, CCPHCIBGFJB) == 0x28, "JKJLNLODJFA.CCPHCIBGFJB offset mismatch");
UNITYSDK_DIAG_POP
