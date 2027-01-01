#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"

#define APFKPHPNCEC_CTOR_OFFSET UNITYSDK_OFFSET(0x1767ED00)
#define APFKPHPNCEC_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0x1767ED40)
#define APFKPHPNCEC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1767EE40)
#define APFKPHPNCEC_PJKDFLAHPFG_OFFSET UNITYSDK_OFFSET(0x1767EF60)
#define APFKPHPNCEC_OMGCBJBEEDO_OFFSET UNITYSDK_OFFSET(0x1767F040)
#define APFKPHPNCEC_TICK_OFFSET UNITYSDK_OFFSET(0x1767F2A0)
#define APFKPHPNCEC_OAJLKKIBLLE_OFFSET UNITYSDK_OFFSET(0x1767F300)
#define APFKPHPNCEC_ABIOAAMKCFM_OFFSET UNITYSDK_OFFSET(0x1767F420)
#define APFKPHPNCEC_ICDOIMPOIDK_OFFSET UNITYSDK_OFFSET(0x1767F460)
#define APFKPHPNCEC_FCAFHHDNKMH_OFFSET UNITYSDK_OFFSET(0x1767F4A0)
#define APFKPHPNCEC_MABDDEIGDMG_OFFSET UNITYSDK_OFFSET(0x1767F630)
#define APFKPHPNCEC_GET_SOURCEENTITYID_OFFSET UNITYSDK_OFFSET(0x1767F6D0)
#define APFKPHPNCEC_SET_SOURCEENTITYID_OFFSET UNITYSDK_OFFSET(0x1767F6E0)
#define APFKPHPNCEC_GET_SOURCEENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x1767F6F0)
#define APFKPHPNCEC_SET_SOURCEENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x1767F700)

namespace offsets {
struct APFKPHPNCEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59325u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAMOLBHEFGP = 0x18u;
    static constexpr ::std::size_t kField_BNNGFPMLBGD = 0x20u;
    static constexpr ::std::size_t kField_ACABMBJMIKN = 0x24u;
    static constexpr ::std::size_t kField_m_SourceEntityType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SourceEntityID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767ED00u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0x1767ED40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1767EE40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PJKDFLAHPFG = 0x1767EF60u;
    static constexpr ::std::uintptr_t kRva_OMGCBJBEEDO = 0x1767F040u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1767F2A0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_OAJLKKIBLLE = 0x1767F300u;
    static constexpr ::std::uintptr_t kRva_ABIOAAMKCFM = 0x1767F420u;
    static constexpr ::std::uintptr_t kRva_ICDOIMPOIDK = 0x1767F460u;
    static constexpr ::std::uintptr_t kRva_FCAFHHDNKMH = 0x1767F4A0u;
    static constexpr ::std::uintptr_t kRva_MABDDEIGDMG = 0x1767F630u;
    static constexpr ::std::uintptr_t kRva_get_SourceEntityID = 0x1767F6D0u;
    static constexpr ::std::uintptr_t kRva_set_SourceEntityID = 0x1767F6E0u;
    static constexpr ::std::uintptr_t kRva_get_SourceEntityType = 0x1767F6F0u;
    static constexpr ::std::uintptr_t kRva_set_SourceEntityType = 0x1767F700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APFKPHPNCEC_TypeDefinitionIndex = 59325u;
#pragma pack(push, 1)
class APFKPHPNCEC : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* LAMOLBHEFGP; // 0x18
    ::System::Int32 BNNGFPMLBGD; // 0x20
    ::System::Int32 ACABMBJMIKN; // 0x24
    ::RPG::GameCore::EntityType m_SourceEntityType_k_u_BackingField; // 0x28
    ::System::UInt32 m_SourceEntityID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0x1767ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1767EE40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PJKDFLAHPFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJKDFLAHPFG { static constexpr ::std::uintptr_t rva = 0x1767EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKDFLAHPFG"; using Fn = Fn_PJKDFLAHPFG; };
    ::System::Void PJKDFLAHPFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_PJKDFLAHPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_PJKDFLAHPFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMGCBJBEEDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMGCBJBEEDO { static constexpr ::std::uintptr_t rva = 0x1767F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMGCBJBEEDO"; using Fn = Fn_OMGCBJBEEDO; };
    ::System::Void OMGCBJBEEDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_OMGCBJBEEDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_OMGCBJBEEDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1767F2A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OAJLKKIBLLE = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_OAJLKKIBLLE { static constexpr ::std::uintptr_t rva = 0x1767F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAJLKKIBLLE"; using Fn = Fn_OAJLKKIBLLE; };
    ::System::Void OAJLKKIBLLE(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_OAJLKKIBLLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_OAJLKKIBLLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABIOAAMKCFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABIOAAMKCFM { static constexpr ::std::uintptr_t rva = 0x1767F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABIOAAMKCFM"; using Fn = Fn_ABIOAAMKCFM; };
    ::System::Void ABIOAAMKCFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_ABIOAAMKCFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_ABIOAAMKCFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICDOIMPOIDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICDOIMPOIDK { static constexpr ::std::uintptr_t rva = 0x1767F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICDOIMPOIDK"; using Fn = Fn_ICDOIMPOIDK; };
    ::System::Void ICDOIMPOIDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_ICDOIMPOIDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_ICDOIMPOIDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCAFHHDNKMH = ::System::Void (*)(void*, ::KBFDDPLFFLK*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FCAFHHDNKMH { static constexpr ::std::uintptr_t rva = 0x1767F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCAFHHDNKMH"; using Fn = Fn_FCAFHHDNKMH; };
    ::System::Void FCAFHHDNKMH(::KBFDDPLFFLK* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_FCAFHHDNKMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBFDDPLFFLK*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_FCAFHHDNKMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MABDDEIGDMG = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_MABDDEIGDMG { static constexpr ::std::uintptr_t rva = 0x1767F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MABDDEIGDMG"; using Fn = Fn_MABDDEIGDMG; };
    ::System::Void MABDDEIGDMG(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_MABDDEIGDMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_MABDDEIGDMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceEntityID { static constexpr ::std::uintptr_t rva = 0x1767F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceEntityID"; using Fn = Fn_get_SourceEntityID; };
    ::System::UInt32 get_SourceEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_GET_SOURCEENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_GET_SOURCEENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SourceEntityID { static constexpr ::std::uintptr_t rva = 0x1767F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceEntityID"; using Fn = Fn_set_SourceEntityID; };
    ::System::Void set_SourceEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_SET_SOURCEENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_SET_SOURCEENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceEntityType = ::RPG::GameCore::EntityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceEntityType { static constexpr ::std::uintptr_t rva = 0x1767F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceEntityType"; using Fn = Fn_get_SourceEntityType; };
    ::RPG::GameCore::EntityType get_SourceEntityType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_GET_SOURCEENTITYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_GET_SOURCEENTITYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceEntityType = ::System::Void (*)(void*, ::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_set_SourceEntityType { static constexpr ::std::uintptr_t rva = 0x1767F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceEntityType"; using Fn = Fn_set_SourceEntityType; };
    ::System::Void set_SourceEntityType(::RPG::GameCore::EntityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFKPHPNCEC_SET_SOURCEENTITYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFKPHPNCEC_SET_SOURCEENTITYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APFKPHPNCEC) == 0x30, "APFKPHPNCEC size mismatch");
static_assert(offsetof(APFKPHPNCEC, LAMOLBHEFGP) == 0x18, "APFKPHPNCEC.LAMOLBHEFGP offset mismatch");
static_assert(offsetof(APFKPHPNCEC, BNNGFPMLBGD) == 0x20, "APFKPHPNCEC.BNNGFPMLBGD offset mismatch");
static_assert(offsetof(APFKPHPNCEC, ACABMBJMIKN) == 0x24, "APFKPHPNCEC.ACABMBJMIKN offset mismatch");
static_assert(offsetof(APFKPHPNCEC, m_SourceEntityType_k_u_BackingField) == 0x28, "APFKPHPNCEC.m_SourceEntityType_k_u_BackingField offset mismatch");
static_assert(offsetof(APFKPHPNCEC, m_SourceEntityID_k_u_BackingField) == 0x2C, "APFKPHPNCEC.m_SourceEntityID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
