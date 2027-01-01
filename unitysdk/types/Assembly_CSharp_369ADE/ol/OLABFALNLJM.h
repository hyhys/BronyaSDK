#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterGroupMemberType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define OLABFALNLJM_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF2D60)
#define OLABFALNLJM_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xCFF1DA0)
#define OLABFALNLJM_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xCFF1DF0)
#define OLABFALNLJM_EDCBDLMKFLO_OFFSET UNITYSDK_OFFSET(0xCFF2100)
#define OLABFALNLJM_JKPAPEHMNAJ_OFFSET UNITYSDK_OFFSET(0xCFF21B0)
#define OLABFALNLJM_NLDEGNCBGEM_OFFSET UNITYSDK_OFFSET(0xCFF2240)
#define OLABFALNLJM_HACLPIOHMBF_OFFSET UNITYSDK_OFFSET(0xCFF22C0)
#define OLABFALNLJM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFF2320)
#define OLABFALNLJM_GMMFAKECPBC_OFFSET UNITYSDK_OFFSET(0xCFF25B0)
#define OLABFALNLJM_HEMJBALNMKB_OFFSET UNITYSDK_OFFSET(0xCFF2620)
#define OLABFALNLJM_KGOLFHKCFBF_OFFSET UNITYSDK_OFFSET(0xCFF2890)
#define OLABFALNLJM_LNECHCOKKAB_OFFSET UNITYSDK_OFFSET(0xCFF2940)
#define OLABFALNLJM_HJPMCIHBBCH_OFFSET UNITYSDK_OFFSET(0xCFF2B20)
#define OLABFALNLJM_GET_MEMBERS_OFFSET UNITYSDK_OFFSET(0xCFF2CC0)
#define OLABFALNLJM_SET_MEMBERS_OFFSET UNITYSDK_OFFSET(0xCFF2CD0)
#define OLABFALNLJM_GET_LEADER_OFFSET UNITYSDK_OFFSET(0xCFF2CE0)
#define OLABFALNLJM_SET_LEADER_OFFSET UNITYSDK_OFFSET(0xCFF2CF0)
#define OLABFALNLJM_CLNLFILGDFE_OFFSET UNITYSDK_OFFSET(0xCFF20F0)
#define OLABFALNLJM_GET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0xCFF2D00)
#define OLABFALNLJM_SET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0xCFF2D10)
#define OLABFALNLJM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xCFF2D20)
#define OLABFALNLJM_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xCFF2D30)
#define OLABFALNLJM_GET_ISWEAKBINDING_OFFSET UNITYSDK_OFFSET(0xCFF2D40)
#define OLABFALNLJM_SET_ISWEAKBINDING_OFFSET UNITYSDK_OFFSET(0xCFF2D50)

namespace offsets {
struct OLABFALNLJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59302u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Members_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Leader_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_KMPEBDPFHDH = 0x28u;
    static constexpr ::std::size_t kField_m_MemberName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_DNHLIJEGPBG = 0x38u;
    static constexpr ::std::size_t kField_LJLBJGABCOD = 0x39u;
    static constexpr ::std::size_t kField_m_IsWeakBinding_k_u_BackingField = 0x3Au;
    static constexpr ::std::size_t kField_NONGGEIOGLE = 0x3Cu;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_BDHPOJCKPIM = 0x44u;
    static constexpr ::std::size_t kField_DMHOLOEKCLD = 0x48u;
    static constexpr ::std::size_t kField_OFOCDNMJGDF = 0x49u;
    static constexpr ::std::size_t kField_JCCANEMFCND = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFF2D60u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xCFF1DA0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xCFF1DF0u;
    static constexpr ::std::uintptr_t kRva_EDCBDLMKFLO = 0xCFF2100u;
    static constexpr ::std::uintptr_t kRva_JKPAPEHMNAJ = 0xCFF21B0u;
    static constexpr ::std::uintptr_t kRva_NLDEGNCBGEM = 0xCFF2240u;
    static constexpr ::std::uintptr_t kRva_HACLPIOHMBF = 0xCFF22C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFF2320u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GMMFAKECPBC = 0xCFF25B0u;
    static constexpr ::std::uintptr_t kRva_HEMJBALNMKB = 0xCFF2620u;
    static constexpr ::std::uintptr_t kRva_KGOLFHKCFBF = 0xCFF2890u;
    static constexpr ::std::uintptr_t kRva_LNECHCOKKAB = 0xCFF2940u;
    static constexpr ::std::uintptr_t kRva_HJPMCIHBBCH = 0xCFF2B20u;
    static constexpr ::std::uintptr_t kRva_get_Members = 0xCFF2CC0u;
    static constexpr ::std::uintptr_t kRva_set_Members = 0xCFF2CD0u;
    static constexpr ::std::uintptr_t kRva_get_Leader = 0xCFF2CE0u;
    static constexpr ::std::uintptr_t kRva_set_Leader = 0xCFF2CF0u;
    static constexpr ::std::uintptr_t kRva_CLNLFILGDFE = 0xCFF20F0u;
    static constexpr ::std::uintptr_t kRva_get_MemberName = 0xCFF2D00u;
    static constexpr ::std::uintptr_t kRva_set_MemberName = 0xCFF2D10u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xCFF2D20u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xCFF2D30u;
    static constexpr ::std::uintptr_t kRva_get_IsWeakBinding = 0xCFF2D40u;
    static constexpr ::std::uintptr_t kRva_set_IsWeakBinding = 0xCFF2D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLABFALNLJM_TypeDefinitionIndex = 59302u;
#pragma pack(push, 1)
class OLABFALNLJM : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_Members_k_u_BackingField; // 0x18
    ::RPG::GameCore::GameEntity* m_Leader_k_u_BackingField; // 0x20
    ::ECCOABLBMCE* KMPEBDPFHDH; // 0x28
    ::System::String* m_MemberName_k_u_BackingField; // 0x30
    ::System::Boolean DNHLIJEGPBG; // 0x38
    ::System::Boolean LJLBJGABCOD; // 0x39
    ::System::Boolean m_IsWeakBinding_k_u_BackingField; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::System::Single NONGGEIOGLE; // 0x3C
    ::RPG::GameCore::CharacterGroupMemberType m_Type_k_u_BackingField; // 0x40
    ::System::Int32 BDHPOJCKPIM; // 0x44
    ::System::Boolean DMHOLOEKCLD; // 0x48
    ::System::Boolean OFOCDNMJGDF; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Int32 JCCANEMFCND; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFF2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xCFF1DA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xCFF1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EDCBDLMKFLO = ::OLABFALNLJM* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EDCBDLMKFLO { static constexpr ::std::uintptr_t rva = 0xCFF2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDCBDLMKFLO"; using Fn = Fn_EDCBDLMKFLO; };
    ::OLABFALNLJM* EDCBDLMKFLO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_EDCBDLMKFLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLABFALNLJM* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_EDCBDLMKFLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKPAPEHMNAJ = ::System::Void (*)(void*, ::Il2CppList<::ALCOGHNNPMF>*, const ::MethodInfo*);
    struct Hook_JKPAPEHMNAJ { static constexpr ::std::uintptr_t rva = 0xCFF21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKPAPEHMNAJ"; using Fn = Fn_JKPAPEHMNAJ; };
    ::System::Void JKPAPEHMNAJ(::Il2CppList<::ALCOGHNNPMF>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_JKPAPEHMNAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::ALCOGHNNPMF>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_JKPAPEHMNAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLDEGNCBGEM = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NLDEGNCBGEM { static constexpr ::std::uintptr_t rva = 0xCFF2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDEGNCBGEM"; using Fn = Fn_NLDEGNCBGEM; };
    ::System::Void NLDEGNCBGEM(::System::Boolean a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_NLDEGNCBGEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_NLDEGNCBGEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HACLPIOHMBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HACLPIOHMBF { static constexpr ::std::uintptr_t rva = 0xCFF22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HACLPIOHMBF"; using Fn = Fn_HACLPIOHMBF; };
    ::System::Void HACLPIOHMBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_HACLPIOHMBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_HACLPIOHMBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFF2320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GMMFAKECPBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMMFAKECPBC { static constexpr ::std::uintptr_t rva = 0xCFF25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMMFAKECPBC"; using Fn = Fn_GMMFAKECPBC; };
    ::System::Void GMMFAKECPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_GMMFAKECPBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_GMMFAKECPBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEMJBALNMKB = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_HEMJBALNMKB { static constexpr ::std::uintptr_t rva = 0xCFF2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEMJBALNMKB"; using Fn = Fn_HEMJBALNMKB; };
    ::System::Void HEMJBALNMKB(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_HEMJBALNMKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_HEMJBALNMKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGOLFHKCFBF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KGOLFHKCFBF { static constexpr ::std::uintptr_t rva = 0xCFF2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGOLFHKCFBF"; using Fn = Fn_KGOLFHKCFBF; };
    ::System::Void KGOLFHKCFBF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_KGOLFHKCFBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_KGOLFHKCFBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNECHCOKKAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNECHCOKKAB { static constexpr ::std::uintptr_t rva = 0xCFF2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNECHCOKKAB"; using Fn = Fn_LNECHCOKKAB; };
    ::System::Void LNECHCOKKAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_LNECHCOKKAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_LNECHCOKKAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJPMCIHBBCH = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_HJPMCIHBBCH { static constexpr ::std::uintptr_t rva = 0xCFF2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJPMCIHBBCH"; using Fn = Fn_HJPMCIHBBCH; };
    ::System::Void HJPMCIHBBCH(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_HJPMCIHBBCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_HJPMCIHBBCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Members = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Members { static constexpr ::std::uintptr_t rva = 0xCFF2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Members"; using Fn = Fn_get_Members; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* get_Members(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_GET_MEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_GET_MEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Members = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_set_Members { static constexpr ::std::uintptr_t rva = 0xCFF2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Members"; using Fn = Fn_set_Members; };
    ::System::Void set_Members(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_SET_MEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_SET_MEMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Leader = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Leader { static constexpr ::std::uintptr_t rva = 0xCFF2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Leader"; using Fn = Fn_get_Leader; };
    ::RPG::GameCore::GameEntity* get_Leader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_GET_LEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_GET_LEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Leader = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Leader { static constexpr ::std::uintptr_t rva = 0xCFF2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Leader"; using Fn = Fn_set_Leader; };
    ::System::Void set_Leader(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_SET_LEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_SET_LEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLNLFILGDFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CLNLFILGDFE { static constexpr ::std::uintptr_t rva = 0xCFF20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLNLFILGDFE"; using Fn = Fn_CLNLFILGDFE; };
    ::System::Boolean CLNLFILGDFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_CLNLFILGDFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_CLNLFILGDFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberName { static constexpr ::std::uintptr_t rva = 0xCFF2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemberName"; using Fn = Fn_get_MemberName; };
    ::System::String* get_MemberName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_GET_MEMBERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_GET_MEMBERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MemberName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MemberName { static constexpr ::std::uintptr_t rva = 0xCFF2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MemberName"; using Fn = Fn_set_MemberName; };
    ::System::Void set_MemberName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_SET_MEMBERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_SET_MEMBERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::CharacterGroupMemberType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xCFF2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::CharacterGroupMemberType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterGroupMemberType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::CharacterGroupMemberType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xCFF2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::CharacterGroupMemberType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterGroupMemberType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWeakBinding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWeakBinding { static constexpr ::std::uintptr_t rva = 0xCFF2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWeakBinding"; using Fn = Fn_get_IsWeakBinding; };
    ::System::Boolean get_IsWeakBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_GET_ISWEAKBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_GET_ISWEAKBINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWeakBinding = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWeakBinding { static constexpr ::std::uintptr_t rva = 0xCFF2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWeakBinding"; using Fn = Fn_set_IsWeakBinding; };
    ::System::Void set_IsWeakBinding(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLABFALNLJM_SET_ISWEAKBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLABFALNLJM_SET_ISWEAKBINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLABFALNLJM) == 0x50, "OLABFALNLJM size mismatch");
static_assert(offsetof(OLABFALNLJM, m_Members_k_u_BackingField) == 0x18, "OLABFALNLJM.m_Members_k_u_BackingField offset mismatch");
static_assert(offsetof(OLABFALNLJM, m_Leader_k_u_BackingField) == 0x20, "OLABFALNLJM.m_Leader_k_u_BackingField offset mismatch");
static_assert(offsetof(OLABFALNLJM, KMPEBDPFHDH) == 0x28, "OLABFALNLJM.KMPEBDPFHDH offset mismatch");
static_assert(offsetof(OLABFALNLJM, m_MemberName_k_u_BackingField) == 0x30, "OLABFALNLJM.m_MemberName_k_u_BackingField offset mismatch");
static_assert(offsetof(OLABFALNLJM, DNHLIJEGPBG) == 0x38, "OLABFALNLJM.DNHLIJEGPBG offset mismatch");
static_assert(offsetof(OLABFALNLJM, LJLBJGABCOD) == 0x39, "OLABFALNLJM.LJLBJGABCOD offset mismatch");
static_assert(offsetof(OLABFALNLJM, m_IsWeakBinding_k_u_BackingField) == 0x3A, "OLABFALNLJM.m_IsWeakBinding_k_u_BackingField offset mismatch");
static_assert(offsetof(OLABFALNLJM, NONGGEIOGLE) == 0x3C, "OLABFALNLJM.NONGGEIOGLE offset mismatch");
static_assert(offsetof(OLABFALNLJM, m_Type_k_u_BackingField) == 0x40, "OLABFALNLJM.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(OLABFALNLJM, BDHPOJCKPIM) == 0x44, "OLABFALNLJM.BDHPOJCKPIM offset mismatch");
static_assert(offsetof(OLABFALNLJM, DMHOLOEKCLD) == 0x48, "OLABFALNLJM.DMHOLOEKCLD offset mismatch");
static_assert(offsetof(OLABFALNLJM, OFOCDNMJGDF) == 0x49, "OLABFALNLJM.OFOCDNMJGDF offset mismatch");
static_assert(offsetof(OLABFALNLJM, JCCANEMFCND) == 0x4C, "OLABFALNLJM.JCCANEMFCND offset mismatch");
UNITYSDK_DIAG_POP
