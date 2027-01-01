#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureAnimStateType.h"

#define ILHNCGGCBBL_CTOR_OFFSET UNITYSDK_OFFSET(0xBE5FAA0)
#define ILHNCGGCBBL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE60830)
#define ILHNCGGCBBL_NOABKNHHNLJ_OFFSET UNITYSDK_OFFSET(0xBE60880)
#define ILHNCGGCBBL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBE609A0)
#define ILHNCGGCBBL_AEGMLJMJBDO_OFFSET UNITYSDK_OFFSET(0xBE61A10)
#define ILHNCGGCBBL_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xBE61C00)
#define ILHNCGGCBBL_OHKOOPOBEDM_OFFSET UNITYSDK_OFFSET(0xBE61BA0)
#define ILHNCGGCBBL_HCKNNCJFKIA_OFFSET UNITYSDK_OFFSET(0xBE60200)
#define ILHNCGGCBBL_CFBAIGBNLFP_OFFSET UNITYSDK_OFFSET(0xBE61FE0)
#define ILHNCGGCBBL_BJGCKGPEFMN_OFFSET UNITYSDK_OFFSET(0xBE62050)
#define ILHNCGGCBBL_FNHNNPJIPIM_OFFSET UNITYSDK_OFFSET(0xBE61F90)
#define ILHNCGGCBBL_MBNLMBOOIKF_OFFSET UNITYSDK_OFFSET(0xBE5FBA0)
#define ILHNCGGCBBL_HHFIJIJLPKA_OFFSET UNITYSDK_OFFSET(0xBE61D40)
#define ILHNCGGCBBL_GPNJEPPPCLI_OFFSET UNITYSDK_OFFSET(0xBE60AF0)
#define ILHNCGGCBBL_PHBIAPMHBMB_OFFSET UNITYSDK_OFFSET(0xBE620D0)
#define ILHNCGGCBBL_GCEPMPBJIFM_OFFSET UNITYSDK_OFFSET(0xBE621C0)
#define ILHNCGGCBBL_IMPHMOKENGL_OFFSET UNITYSDK_OFFSET(0xBE618F0)
#define ILHNCGGCBBL_LPDOGJLGDFI_OFFSET UNITYSDK_OFFSET(0xBE61E40)
#define ILHNCGGCBBL_KLPPNKMJJDG_OFFSET UNITYSDK_OFFSET(0xBE62220)
#define ILHNCGGCBBL_GET_CHARACTERANIMZONEREF_OFFSET UNITYSDK_OFFSET(0xBE62560)
#define ILHNCGGCBBL_SET_CHARACTERANIMZONEREF_OFFSET UNITYSDK_OFFSET(0xBE62570)
#define ILHNCGGCBBL_GET_CURRENTLOGICSTATETYPE_OFFSET UNITYSDK_OFFSET(0xBE62580)
#define ILHNCGGCBBL_SET_CURRENTLOGICSTATETYPE_OFFSET UNITYSDK_OFFSET(0xBE62590)
#define ILHNCGGCBBL_GET_HASMOVESINCETELEPORT_OFFSET UNITYSDK_OFFSET(0xBE625A0)
#define ILHNCGGCBBL_SET_HASMOVESINCETELEPORT_OFFSET UNITYSDK_OFFSET(0xBE625B0)

namespace offsets {
struct ILHNCGGCBBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58178u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x10u;
    static constexpr ::std::size_t kField_EHNOFFAOOLJ = 0x18u;
    static constexpr ::std::size_t kField_GPACEDIFLNG = 0x20u;
    static constexpr ::std::size_t kField_m_CharacterAnimZoneRef_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_EMMBDEMJDJA = 0x30u;
    static constexpr ::std::size_t kField_m_HasMoveSinceTeleport_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_MBBGDCFNDPF = 0x39u;
    static constexpr ::std::size_t kField_m_CurrentLogicStateType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_IGHNAFDGGPJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE5FAA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE60830u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NOABKNHHNLJ = 0xBE60880u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBE609A0u;
    static constexpr ::std::uintptr_t kRva_AEGMLJMJBDO = 0xBE61A10u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xBE61C00u;
    static constexpr ::std::uintptr_t kRva_OHKOOPOBEDM = 0xBE61BA0u;
    static constexpr ::std::uintptr_t kRva_HCKNNCJFKIA = 0xBE60200u;
    static constexpr ::std::uintptr_t kRva_CFBAIGBNLFP = 0xBE61FE0u;
    static constexpr ::std::uintptr_t kRva_BJGCKGPEFMN = 0xBE62050u;
    static constexpr ::std::uintptr_t kRva_FNHNNPJIPIM = 0xBE61F90u;
    static constexpr ::std::uintptr_t kRva_MBNLMBOOIKF = 0xBE5FBA0u;
    static constexpr ::std::uintptr_t kRva_HHFIJIJLPKA = 0xBE61D40u;
    static constexpr ::std::uintptr_t kRva_GPNJEPPPCLI = 0xBE60AF0u;
    static constexpr ::std::uintptr_t kRva_PHBIAPMHBMB = 0xBE620D0u;
    static constexpr ::std::uintptr_t kRva_GCEPMPBJIFM = 0xBE621C0u;
    static constexpr ::std::uintptr_t kRva_IMPHMOKENGL = 0xBE618F0u;
    static constexpr ::std::uintptr_t kRva_LPDOGJLGDFI = 0xBE61E40u;
    static constexpr ::std::uintptr_t kRva_KLPPNKMJJDG = 0xBE62220u;
    static constexpr ::std::uintptr_t kRva_get_CharacterAnimZoneRef = 0xBE62560u;
    static constexpr ::std::uintptr_t kRva_set_CharacterAnimZoneRef = 0xBE62570u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLogicStateType = 0xBE62580u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLogicStateType = 0xBE62590u;
    static constexpr ::std::uintptr_t kRva_get_HasMoveSinceTeleport = 0xBE625A0u;
    static constexpr ::std::uintptr_t kRva_set_HasMoveSinceTeleport = 0xBE625B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILHNCGGCBBL_TypeDefinitionIndex = 58178u;
#pragma pack(push, 1)
class ILHNCGGCBBL : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::AdventureAnimStateType, ::JAPBHONOPJH*>* EHNOFFAOOLJ; // 0x18
    ::RPG::GameCore::AdventureCharacterController* GPACEDIFLNG; // 0x20
    ::RPG::GameCore::CharacterAnimZone* m_CharacterAnimZoneRef_k_u_BackingField; // 0x28
    ::JAPBHONOPJH* EMMBDEMJDJA; // 0x30
    ::System::Boolean m_HasMoveSinceTeleport_k_u_BackingField; // 0x38
    ::System::Boolean MBBGDCFNDPF; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::RPG::GameCore::AdventureAnimStateType m_CurrentLogicStateType_k_u_BackingField; // 0x3C
    ::System::Single IGHNAFDGGPJ; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::RPG::GameCore::CharacterAnimZone*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE5FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AdventureCharacterController* a2, ::RPG::GameCore::CharacterAnimZone* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AdventureCharacterController*, ::RPG::GameCore::CharacterAnimZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE60830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOABKNHHNLJ = ::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*);
    struct Hook_NOABKNHHNLJ { static constexpr ::std::uintptr_t rva = 0xBE60880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOABKNHHNLJ"; using Fn = Fn_NOABKNHHNLJ; };
    ::RPG::GameCore::AdventureAnimStateType NOABKNHHNLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_NOABKNHHNLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_NOABKNHHNLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBE609A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEGMLJMJBDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGMLJMJBDO { static constexpr ::std::uintptr_t rva = 0xBE61A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEGMLJMJBDO"; using Fn = Fn_AEGMLJMJBDO; };
    ::System::Void AEGMLJMJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_AEGMLJMJBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_AEGMLJMJBDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xBE61C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHKOOPOBEDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHKOOPOBEDM { static constexpr ::std::uintptr_t rva = 0xBE61BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHKOOPOBEDM"; using Fn = Fn_OHKOOPOBEDM; };
    ::System::Void OHKOOPOBEDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_OHKOOPOBEDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_OHKOOPOBEDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCKNNCJFKIA = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HCKNNCJFKIA { static constexpr ::std::uintptr_t rva = 0xBE60200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCKNNCJFKIA"; using Fn = Fn_HCKNNCJFKIA; };
    ::System::Void HCKNNCJFKIA(::RPG::GameCore::AdventureAnimStateType a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_HCKNNCJFKIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_HCKNNCJFKIA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CFBAIGBNLFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFBAIGBNLFP { static constexpr ::std::uintptr_t rva = 0xBE61FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFBAIGBNLFP"; using Fn = Fn_CFBAIGBNLFP; };
    ::System::Void CFBAIGBNLFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_CFBAIGBNLFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_CFBAIGBNLFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJGCKGPEFMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJGCKGPEFMN { static constexpr ::std::uintptr_t rva = 0xBE62050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJGCKGPEFMN"; using Fn = Fn_BJGCKGPEFMN; };
    ::System::Void BJGCKGPEFMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_BJGCKGPEFMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_BJGCKGPEFMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNHNNPJIPIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNHNNPJIPIM { static constexpr ::std::uintptr_t rva = 0xBE61F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHNNPJIPIM"; using Fn = Fn_FNHNNPJIPIM; };
    ::System::Void FNHNNPJIPIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_FNHNNPJIPIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_FNHNNPJIPIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBNLMBOOIKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBNLMBOOIKF { static constexpr ::std::uintptr_t rva = 0xBE5FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNLMBOOIKF"; using Fn = Fn_MBNLMBOOIKF; };
    ::System::Void MBNLMBOOIKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_MBNLMBOOIKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_MBNLMBOOIKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHFIJIJLPKA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HHFIJIJLPKA { static constexpr ::std::uintptr_t rva = 0xBE61D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFIJIJLPKA"; using Fn = Fn_HHFIJIJLPKA; };
    ::System::Boolean HHFIJIJLPKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_HHFIJIJLPKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_HHFIJIJLPKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPNJEPPPCLI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GPNJEPPPCLI { static constexpr ::std::uintptr_t rva = 0xBE60AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPNJEPPPCLI"; using Fn = Fn_GPNJEPPPCLI; };
    ::System::Void GPNJEPPPCLI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_GPNJEPPPCLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_GPNJEPPPCLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHBIAPMHBMB = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PHBIAPMHBMB { static constexpr ::std::uintptr_t rva = 0xBE620D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHBIAPMHBMB"; using Fn = Fn_PHBIAPMHBMB; };
    ::System::Void PHBIAPMHBMB(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_PHBIAPMHBMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_PHBIAPMHBMB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GCEPMPBJIFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCEPMPBJIFM { static constexpr ::std::uintptr_t rva = 0xBE621C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCEPMPBJIFM"; using Fn = Fn_GCEPMPBJIFM; };
    ::System::Void GCEPMPBJIFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_GCEPMPBJIFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_GCEPMPBJIFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMPHMOKENGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMPHMOKENGL { static constexpr ::std::uintptr_t rva = 0xBE618F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMPHMOKENGL"; using Fn = Fn_IMPHMOKENGL; };
    ::System::Void IMPHMOKENGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_IMPHMOKENGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_IMPHMOKENGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPDOGJLGDFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPDOGJLGDFI { static constexpr ::std::uintptr_t rva = 0xBE61E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPDOGJLGDFI"; using Fn = Fn_LPDOGJLGDFI; };
    ::System::Void LPDOGJLGDFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_LPDOGJLGDFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_LPDOGJLGDFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLPPNKMJJDG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KLPPNKMJJDG { static constexpr ::std::uintptr_t rva = 0xBE62220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLPPNKMJJDG"; using Fn = Fn_KLPPNKMJJDG; };
    ::System::Boolean KLPPNKMJJDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_KLPPNKMJJDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_KLPPNKMJJDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterAnimZoneRef = ::RPG::GameCore::CharacterAnimZone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterAnimZoneRef { static constexpr ::std::uintptr_t rva = 0xBE62560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterAnimZoneRef"; using Fn = Fn_get_CharacterAnimZoneRef; };
    ::RPG::GameCore::CharacterAnimZone* get_CharacterAnimZoneRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_GET_CHARACTERANIMZONEREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterAnimZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_GET_CHARACTERANIMZONEREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterAnimZoneRef = ::System::Void (*)(void*, ::RPG::GameCore::CharacterAnimZone*, const ::MethodInfo*);
    struct Hook_set_CharacterAnimZoneRef { static constexpr ::std::uintptr_t rva = 0xBE62570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterAnimZoneRef"; using Fn = Fn_set_CharacterAnimZoneRef; };
    ::System::Void set_CharacterAnimZoneRef(::RPG::GameCore::CharacterAnimZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_SET_CHARACTERANIMZONEREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterAnimZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_SET_CHARACTERANIMZONEREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentLogicStateType = ::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLogicStateType { static constexpr ::std::uintptr_t rva = 0xBE62580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLogicStateType"; using Fn = Fn_get_CurrentLogicStateType; };
    ::RPG::GameCore::AdventureAnimStateType get_CurrentLogicStateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_GET_CURRENTLOGICSTATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureAnimStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_GET_CURRENTLOGICSTATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLogicStateType = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*);
    struct Hook_set_CurrentLogicStateType { static constexpr ::std::uintptr_t rva = 0xBE62590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLogicStateType"; using Fn = Fn_set_CurrentLogicStateType; };
    ::System::Void set_CurrentLogicStateType(::RPG::GameCore::AdventureAnimStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_SET_CURRENTLOGICSTATETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAnimStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_SET_CURRENTLOGICSTATETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasMoveSinceTeleport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasMoveSinceTeleport { static constexpr ::std::uintptr_t rva = 0xBE625A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasMoveSinceTeleport"; using Fn = Fn_get_HasMoveSinceTeleport; };
    ::System::Boolean get_HasMoveSinceTeleport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_GET_HASMOVESINCETELEPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_GET_HASMOVESINCETELEPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasMoveSinceTeleport = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasMoveSinceTeleport { static constexpr ::std::uintptr_t rva = 0xBE625B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasMoveSinceTeleport"; using Fn = Fn_set_HasMoveSinceTeleport; };
    ::System::Void set_HasMoveSinceTeleport(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNCGGCBBL_SET_HASMOVESINCETELEPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNCGGCBBL_SET_HASMOVESINCETELEPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILHNCGGCBBL) == 0x48, "ILHNCGGCBBL size mismatch");
static_assert(offsetof(ILHNCGGCBBL, ICHEDAEHEBG) == 0x10, "ILHNCGGCBBL.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(ILHNCGGCBBL, EHNOFFAOOLJ) == 0x18, "ILHNCGGCBBL.EHNOFFAOOLJ offset mismatch");
static_assert(offsetof(ILHNCGGCBBL, GPACEDIFLNG) == 0x20, "ILHNCGGCBBL.GPACEDIFLNG offset mismatch");
static_assert(offsetof(ILHNCGGCBBL, m_CharacterAnimZoneRef_k_u_BackingField) == 0x28, "ILHNCGGCBBL.m_CharacterAnimZoneRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ILHNCGGCBBL, EMMBDEMJDJA) == 0x30, "ILHNCGGCBBL.EMMBDEMJDJA offset mismatch");
static_assert(offsetof(ILHNCGGCBBL, m_HasMoveSinceTeleport_k_u_BackingField) == 0x38, "ILHNCGGCBBL.m_HasMoveSinceTeleport_k_u_BackingField offset mismatch");
static_assert(offsetof(ILHNCGGCBBL, MBBGDCFNDPF) == 0x39, "ILHNCGGCBBL.MBBGDCFNDPF offset mismatch");
static_assert(offsetof(ILHNCGGCBBL, m_CurrentLogicStateType_k_u_BackingField) == 0x3C, "ILHNCGGCBBL.m_CurrentLogicStateType_k_u_BackingField offset mismatch");
static_assert(offsetof(ILHNCGGCBBL, IGHNAFDGGPJ) == 0x40, "ILHNCGGCBBL.IGHNAFDGGPJ offset mismatch");
UNITYSDK_DIAG_POP
