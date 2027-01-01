#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FECDLDCCHPN_CTOR_OFFSET UNITYSDK_OFFSET(0x17125A50)
#define FECDLDCCHPN_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x17125AA0)
#define FECDLDCCHPN_SET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x17125AB0)
#define FECDLDCCHPN_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x17125AC0)
#define FECDLDCCHPN_SET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x17125AD0)
#define FECDLDCCHPN_CFNCFGLONLK_OFFSET UNITYSDK_OFFSET(0x17125AE0)
#define FECDLDCCHPN_MBLEHJELBCI_OFFSET UNITYSDK_OFFSET(0x17125B30)
#define FECDLDCCHPN_KDPEDNKCMEB_OFFSET UNITYSDK_OFFSET(0x17125B80)
#define FECDLDCCHPN_KDPEDNKCMEB_OFFSET_2 UNITYSDK_OFFSET(0x17125D50)
#define FECDLDCCHPN_OJJPFMBLLDJ_OFFSET UNITYSDK_OFFSET(0x17125E30)
#define FECDLDCCHPN_NDGDDODNDMP_OFFSET UNITYSDK_OFFSET(0x17126020)
#define FECDLDCCHPN_NDGDDODNDMP_OFFSET_2 UNITYSDK_OFFSET(0x17126070)
#define FECDLDCCHPN_MIJGMJAHHDO_OFFSET UNITYSDK_OFFSET(0x17126150)
#define FECDLDCCHPN_JNAOGFOPMDM_OFFSET UNITYSDK_OFFSET(0x171261A0)
#define FECDLDCCHPN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x171261F0)
#define FECDLDCCHPN_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0x17126360)
#define FECDLDCCHPN_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x171263B0)
#define FECDLDCCHPN_FANHIHDCKPG_OFFSET UNITYSDK_OFFSET(0x17126500)
#define FECDLDCCHPN_KBNJDPKPIKB_OFFSET UNITYSDK_OFFSET(0x171265B0)

namespace offsets {
struct FECDLDCCHPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77361u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__displayName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__parameters_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_EKLANFPCKLO = 0x20u;
    static constexpr ::std::size_t kField_FLDFOGFOGAD = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17125A50u;
    static constexpr ::std::uintptr_t kRva_get_displayName = 0x17125AA0u;
    static constexpr ::std::uintptr_t kRva_set_displayName = 0x17125AB0u;
    static constexpr ::std::uintptr_t kRva_get_parameters = 0x17125AC0u;
    static constexpr ::std::uintptr_t kRva_set_parameters = 0x17125AD0u;
    static constexpr ::std::uintptr_t kRva_CFNCFGLONLK = 0x17125AE0u;
    static constexpr int kSlot_CFNCFGLONLK = 4;
    static constexpr ::std::uintptr_t kRva_MBLEHJELBCI = 0x17125B30u;
    static constexpr int kSlot_MBLEHJELBCI = 5;
    static constexpr ::std::uintptr_t kRva_KDPEDNKCMEB = 0x17125B80u;
    static constexpr int kSlot_KDPEDNKCMEB = 6;
    static constexpr ::std::uintptr_t kRva_KDPEDNKCMEB_2 = 0x17125D50u;
    static constexpr int kSlot_KDPEDNKCMEB_2 = 7;
    static constexpr ::std::uintptr_t kRva_OJJPFMBLLDJ = 0x17125E30u;
    static constexpr int kSlot_OJJPFMBLLDJ = 8;
    static constexpr ::std::uintptr_t kRva_NDGDDODNDMP = 0x17126020u;
    static constexpr int kSlot_NDGDDODNDMP = 9;
    static constexpr ::std::uintptr_t kRva_NDGDDODNDMP_2 = 0x17126070u;
    static constexpr int kSlot_NDGDDODNDMP_2 = 10;
    static constexpr ::std::uintptr_t kRva_MIJGMJAHHDO = 0x17126150u;
    static constexpr int kSlot_MIJGMJAHHDO = 11;
    static constexpr ::std::uintptr_t kRva_JNAOGFOPMDM = 0x171261A0u;
    static constexpr int kSlot_JNAOGFOPMDM = 12;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x171261F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0x17126360u;
    static constexpr int kSlot_FNACALDOOIF = 13;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x171263B0u;
    static constexpr ::std::uintptr_t kRva_FANHIHDCKPG = 0x17126500u;
    static constexpr ::std::uintptr_t kRva_KBNJDPKPIKB = 0x171265B0u;
    static constexpr int kSlot_KBNJDPKPIKB = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FECDLDCCHPN_TypeDefinitionIndex = 77361u;
#pragma pack(push, 1)
class FECDLDCCHPN : public ::Il2CppObject {
public:
    ::System::String* _displayName_k_u_BackingField; // 0x10
    ::Il2CppList<::MHBIHCBKKMB*>* _parameters_k_u_BackingField; // 0x18
    ::System::Boolean EKLANFPCKLO; // 0x20
    ::System::Boolean FLDFOGFOGAD; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17125A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_displayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_displayName { static constexpr ::std::uintptr_t rva = 0x17125AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_displayName"; using Fn = Fn_get_displayName; };
    ::System::String* get_displayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_displayName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_displayName { static constexpr ::std::uintptr_t rva = 0x17125AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_displayName"; using Fn = Fn_set_displayName; };
    ::System::Void set_displayName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_SET_DISPLAYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_SET_DISPLAYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parameters = ::Il2CppList<::MHBIHCBKKMB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_parameters { static constexpr ::std::uintptr_t rva = 0x17125AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parameters"; using Fn = Fn_get_parameters; };
    ::Il2CppList<::MHBIHCBKKMB*>* get_parameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_GET_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MHBIHCBKKMB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_GET_PARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parameters = ::System::Void (*)(void*, ::Il2CppList<::MHBIHCBKKMB*>*, const ::MethodInfo*);
    struct Hook_set_parameters { static constexpr ::std::uintptr_t rva = 0x17125AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parameters"; using Fn = Fn_set_parameters; };
    ::System::Void set_parameters(::Il2CppList<::MHBIHCBKKMB*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_SET_PARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MHBIHCBKKMB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_SET_PARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFNCFGLONLK = ::System::Void (*)(void*, ::EOOIJAGNMHI*, const ::MethodInfo*);
    struct Hook_CFNCFGLONLK { static constexpr ::std::uintptr_t rva = 0x17125AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CFNCFGLONLK"; using Fn = Fn_CFNCFGLONLK; };
    ::System::Void CFNCFGLONLK(::EOOIJAGNMHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_CFNCFGLONLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOOIJAGNMHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_CFNCFGLONLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CFNCFGLONLK(::EOOIJAGNMHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MBLEHJELBCI = ::System::Void (*)(void*, ::Il2CppList<::FECDLDCCHPN*>*, const ::MethodInfo*);
    struct Hook_MBLEHJELBCI { static constexpr ::std::uintptr_t rva = 0x17125B30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MBLEHJELBCI"; using Fn = Fn_MBLEHJELBCI; };
    ::System::Void MBLEHJELBCI(::Il2CppList<::FECDLDCCHPN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_MBLEHJELBCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FECDLDCCHPN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_MBLEHJELBCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MBLEHJELBCI(::Il2CppList<::FECDLDCCHPN*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KDPEDNKCMEB = ::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_KDPEDNKCMEB { static constexpr ::std::uintptr_t rva = 0x17125B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KDPEDNKCMEB"; using Fn = Fn_KDPEDNKCMEB; };
    ::System::Void KDPEDNKCMEB(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_KDPEDNKCMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_KDPEDNKCMEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPEDNKCMEB(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KDPEDNKCMEB_2 = ::System::Void (*)(void*, ::GICDNFMMKMN*, const ::MethodInfo*);
    struct Hook_KDPEDNKCMEB_2 { static constexpr ::std::uintptr_t rva = 0x17125D50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KDPEDNKCMEB"; using Fn = Fn_KDPEDNKCMEB_2; };
    ::System::Void KDPEDNKCMEB_2(::GICDNFMMKMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_KDPEDNKCMEB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GICDNFMMKMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_KDPEDNKCMEB_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPEDNKCMEB_2(::GICDNFMMKMN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OJJPFMBLLDJ = ::System::Void (*)(void*, ::FECDLDCCHPN*, ::FECDLDCCHPN*, ::System::Single, const ::MethodInfo*);
    struct Hook_OJJPFMBLLDJ { static constexpr ::std::uintptr_t rva = 0x17125E30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OJJPFMBLLDJ"; using Fn = Fn_OJJPFMBLLDJ; };
    ::System::Void OJJPFMBLLDJ(::FECDLDCCHPN* a1, ::FECDLDCCHPN* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_OJJPFMBLLDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, ::FECDLDCCHPN*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_OJJPFMBLLDJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OJJPFMBLLDJ(::FECDLDCCHPN* a1, ::FECDLDCCHPN* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_NDGDDODNDMP = ::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_NDGDDODNDMP { static constexpr ::std::uintptr_t rva = 0x17126020u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NDGDDODNDMP"; using Fn = Fn_NDGDDODNDMP; };
    ::System::Void NDGDDODNDMP(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_NDGDDODNDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_NDGDDODNDMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NDGDDODNDMP(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NDGDDODNDMP_2 = ::System::Void (*)(void*, ::GICDNFMMKMN*, const ::MethodInfo*);
    struct Hook_NDGDDODNDMP_2 { static constexpr ::std::uintptr_t rva = 0x17126070u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NDGDDODNDMP"; using Fn = Fn_NDGDDODNDMP_2; };
    ::System::Void NDGDDODNDMP_2(::GICDNFMMKMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_NDGDDODNDMP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GICDNFMMKMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_NDGDDODNDMP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NDGDDODNDMP_2(::GICDNFMMKMN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_MIJGMJAHHDO = ::System::Void (*)(void*, ::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*);
    struct Hook_MIJGMJAHHDO { static constexpr ::std::uintptr_t rva = 0x17126150u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MIJGMJAHHDO"; using Fn = Fn_MIJGMJAHHDO; };
    ::System::Void MIJGMJAHHDO(::RPG::GameCore::StageVolumeComponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_MIJGMJAHHDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_MIJGMJAHHDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MIJGMJAHHDO(::RPG::GameCore::StageVolumeComponentData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_JNAOGFOPMDM = ::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook_JNAOGFOPMDM { static constexpr ::std::uintptr_t rva = 0x171261A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JNAOGFOPMDM"; using Fn = Fn_JNAOGFOPMDM; };
    ::System::Void JNAOGFOPMDM(::LJFHKAJPFNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_JNAOGFOPMDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_JNAOGFOPMDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JNAOGFOPMDM(::LJFHKAJPFNE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x171261F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0x17126360u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x171263B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FANHIHDCKPG = ::System::Void (*)(void*, ::MHBIHCBKKMB*, const ::MethodInfo*);
    struct Hook_FANHIHDCKPG { static constexpr ::std::uintptr_t rva = 0x17126500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FANHIHDCKPG"; using Fn = Fn_FANHIHDCKPG; };
    ::System::Void FANHIHDCKPG(::MHBIHCBKKMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_FANHIHDCKPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHBIHCBKKMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_FANHIHDCKPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBNJDPKPIKB = ::System::Boolean (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_KBNJDPKPIKB { static constexpr ::std::uintptr_t rva = 0x171265B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "KBNJDPKPIKB"; using Fn = Fn_KBNJDPKPIKB; };
    ::System::Boolean KBNJDPKPIKB(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECDLDCCHPN_KBNJDPKPIKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECDLDCCHPN_KBNJDPKPIKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KBNJDPKPIKB(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FECDLDCCHPN) == 0x28, "FECDLDCCHPN size mismatch");
static_assert(offsetof(FECDLDCCHPN, _displayName_k_u_BackingField) == 0x10, "FECDLDCCHPN._displayName_k_u_BackingField offset mismatch");
static_assert(offsetof(FECDLDCCHPN, _parameters_k_u_BackingField) == 0x18, "FECDLDCCHPN._parameters_k_u_BackingField offset mismatch");
static_assert(offsetof(FECDLDCCHPN, EKLANFPCKLO) == 0x20, "FECDLDCCHPN.EKLANFPCKLO offset mismatch");
static_assert(offsetof(FECDLDCCHPN, FLDFOGFOGAD) == 0x21, "FECDLDCCHPN.FLDFOGFOGAD offset mismatch");
UNITYSDK_DIAG_POP
