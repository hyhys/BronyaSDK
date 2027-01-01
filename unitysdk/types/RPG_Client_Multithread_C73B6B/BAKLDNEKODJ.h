#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Multithread_C73B6B/NodeState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/jo/JobHandle.h"

#define BAKLDNEKODJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEA250)
#define BAKLDNEKODJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EBEB800)
#define BAKLDNEKODJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EBEA3C0)
#define BAKLDNEKODJ_FEBHPNNPELD_OFFSET UNITYSDK_OFFSET(0x1EBEA720)
#define BAKLDNEKODJ_AODBHDFGEEE_OFFSET UNITYSDK_OFFSET(0x1EBEA7D0)
#define BAKLDNEKODJ_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0x1EBEA7E0)
#define BAKLDNEKODJ_IGBILCMNKMD_OFFSET UNITYSDK_OFFSET(0x1EBEA8E0)
#define BAKLDNEKODJ_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0x1EBEAEA0)
#define BAKLDNEKODJ_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0x1EBEB2B0)
#define BAKLDNEKODJ_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0x1EBEB3C0)
#define BAKLDNEKODJ_DLMPPCIFOOD_OFFSET UNITYSDK_OFFSET(0x1EBEB530)
#define BAKLDNEKODJ_EIOMMLPIAKP_OFFSET UNITYSDK_OFFSET(0x1EBEB570)
#define BAKLDNEKODJ_EJGKNIJIMLH_OFFSET UNITYSDK_OFFSET(0x1EBEB580)
#define BAKLDNEKODJ_GET_OWNERGRAPH_OFFSET UNITYSDK_OFFSET(0x1EBEB690)
#define BAKLDNEKODJ_SET_OWNERGRAPH_OFFSET UNITYSDK_OFFSET(0x1EBEB6A0)
#define BAKLDNEKODJ_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1EBEB6B0)
#define BAKLDNEKODJ_SET_STATE_OFFSET UNITYSDK_OFFSET(0x1EBEB6C0)
#define BAKLDNEKODJ_GET_CURJOBHANDLE_OFFSET UNITYSDK_OFFSET(0x1EBEB6D0)
#define BAKLDNEKODJ_SET_CURJOBHANDLE_OFFSET UNITYSDK_OFFSET(0x1EBEB6E0)
#define BAKLDNEKODJ_FPNPENHIAGP_OFFSET UNITYSDK_OFFSET(0x1EBEB6F0)

namespace offsets {
struct BAKLDNEKODJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45624u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBFONKFNIDI = 0x10u;
    static constexpr ::std::size_t kField_LEIKCAGPAII = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerGraph_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_NNFCNMNKOFB = 0x28u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_BMFNBCCMFFH = 0x34u;
    static constexpr ::std::size_t kField_m_CurJobHandle_k_u_BackingField = 0x38u;
    static constexpr ::std::uint32_t kStatic_DHENEGNOJBE = 0x1000u;
    static constexpr ::std::uint32_t kStatic_ACGJKBIKNMN = 0x1008u;
    static constexpr ::std::uint32_t kStatic_EOPGCINLMOA = 0x1010u;
    static constexpr ::std::uint32_t kStatic_EMEIBBGHHOD = 0x1018u;
    static constexpr ::std::uint32_t kStatic_BJIBGMPLMOJ = 0x6B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEA250u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EBEB800u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EBEA3C0u;
    static constexpr int kSlot_Dispose = 18;
    static constexpr ::std::uintptr_t kRva_FEBHPNNPELD = 0x1EBEA720u;
    static constexpr int kSlot_FEBHPNNPELD = 4;
    static constexpr ::std::uintptr_t kRva_AODBHDFGEEE = 0x1EBEA7D0u;
    static constexpr int kSlot_AODBHDFGEEE = 5;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0x1EBEA7E0u;
    static constexpr int kSlot_EHFLDBMLBPM = 6;
    static constexpr ::std::uintptr_t kRva_IGBILCMNKMD = 0x1EBEA8E0u;
    static constexpr int kSlot_IGBILCMNKMD = 7;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0x1EBEAEA0u;
    static constexpr int kSlot_KHNCMBEFIKI = 8;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0x1EBEB2B0u;
    static constexpr int kSlot_PCNAKDOLCCD = 9;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0x1EBEB3C0u;
    static constexpr int kSlot_MFCDKJIHDEH = 10;
    static constexpr ::std::uintptr_t kRva_DLMPPCIFOOD = 0x1EBEB530u;
    static constexpr int kSlot_DLMPPCIFOOD = 11;
    static constexpr ::std::uintptr_t kRva_EIOMMLPIAKP = 0x1EBEB570u;
    static constexpr int kSlot_EIOMMLPIAKP = 12;
    static constexpr ::std::uintptr_t kRva_EJGKNIJIMLH = 0x1EBEB580u;
    static constexpr int kSlot_EJGKNIJIMLH = 13;
    static constexpr ::std::uintptr_t kRva_get_OwnerGraph = 0x1EBEB690u;
    static constexpr int kSlot_get_OwnerGraph = 14;
    static constexpr ::std::uintptr_t kRva_set_OwnerGraph = 0x1EBEB6A0u;
    static constexpr int kSlot_set_OwnerGraph = 15;
    static constexpr ::std::uintptr_t kRva_get_State = 0x1EBEB6B0u;
    static constexpr int kSlot_get_State = 16;
    static constexpr ::std::uintptr_t kRva_set_State = 0x1EBEB6C0u;
    static constexpr int kSlot_set_State = 17;
    static constexpr ::std::uintptr_t kRva_get_CurJobHandle = 0x1EBEB6D0u;
    static constexpr ::std::uintptr_t kRva_set_CurJobHandle = 0x1EBEB6E0u;
    static constexpr ::std::uintptr_t kRva_FPNPENHIAGP = 0x1EBEB6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAKLDNEKODJ_TypeDefinitionIndex = 45624u;
#pragma pack(push, 1)
class BAKLDNEKODJ : public ::Il2CppObject {
public:
    ::Il2CppList<::KOCDPFMMHIN*>* IBFONKFNIDI; // 0x10
    ::LCKCLHLIHOP* LEIKCAGPAII; // 0x18
    ::INCOINEIGHJ* m_OwnerGraph_k_u_BackingField; // 0x20
    ::System::UInt64 NNFCNMNKOFB; // 0x28
    ::RPG::Client::Multithread::NodeState m_State_k_u_BackingField; // 0x30
    ::System::UInt32 BMFNBCCMFFH; // 0x34
    ::Unity::Jobs::JobHandle m_CurJobHandle_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarkerWithStringData** StaticGet_DHENEGNOJBE() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarkerWithStringData**>(::Il2CppClass::GetStaticFieldFromIndex(BAKLDNEKODJ_TypeDefinitionIndex, 0x1000u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarkerWithStringData** StaticGet_ACGJKBIKNMN() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarkerWithStringData**>(::Il2CppClass::GetStaticFieldFromIndex(BAKLDNEKODJ_TypeDefinitionIndex, 0x1008u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarkerWithStringData** StaticGet_EOPGCINLMOA() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarkerWithStringData**>(::Il2CppClass::GetStaticFieldFromIndex(BAKLDNEKODJ_TypeDefinitionIndex, 0x1010u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarkerWithStringData** StaticGet_EMEIBBGHHOD() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarkerWithStringData**>(::Il2CppClass::GetStaticFieldFromIndex(BAKLDNEKODJ_TypeDefinitionIndex, 0x1018u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_BJIBGMPLMOJ() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(BAKLDNEKODJ_TypeDefinitionIndex, 0x6B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::LCKCLHLIHOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LCKCLHLIHOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCKCLHLIHOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EBEB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EBEA3C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_FEBHPNNPELD = ::System::Void (*)(void*, ::KOCDPFMMHIN*, const ::MethodInfo*);
    struct Hook_FEBHPNNPELD { static constexpr ::std::uintptr_t rva = 0x1EBEA720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FEBHPNNPELD"; using Fn = Fn_FEBHPNNPELD; };
    ::System::Void FEBHPNNPELD(::KOCDPFMMHIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_FEBHPNNPELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOCDPFMMHIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_FEBHPNNPELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FEBHPNNPELD(::KOCDPFMMHIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AODBHDFGEEE = ::Il2CppList<::KOCDPFMMHIN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AODBHDFGEEE { static constexpr ::std::uintptr_t rva = 0x1EBEA7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AODBHDFGEEE"; using Fn = Fn_AODBHDFGEEE; };
    ::Il2CppList<::KOCDPFMMHIN*>* AODBHDFGEEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_AODBHDFGEEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KOCDPFMMHIN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_AODBHDFGEEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::KOCDPFMMHIN*>* CallVirtual_AODBHDFGEEE() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::KOCDPFMMHIN*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EHFLDBMLBPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0x1EBEA7E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    ::System::Void EHFLDBMLBPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_EHFLDBMLBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_EHFLDBMLBPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EHFLDBMLBPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IGBILCMNKMD = ::System::Void (*)(void*, ::Unity::Jobs::JobHandle, const ::MethodInfo*);
    struct Hook_IGBILCMNKMD { static constexpr ::std::uintptr_t rva = 0x1EBEA8E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IGBILCMNKMD"; using Fn = Fn_IGBILCMNKMD; };
    ::System::Void IGBILCMNKMD(::Unity::Jobs::JobHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_IGBILCMNKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Unity::Jobs::JobHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_IGBILCMNKMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IGBILCMNKMD(::Unity::Jobs::JobHandle a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0x1EBEAEA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KHNCMBEFIKI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0x1EBEB2B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0x1EBEB3C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DLMPPCIFOOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLMPPCIFOOD { static constexpr ::std::uintptr_t rva = 0x1EBEB530u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DLMPPCIFOOD"; using Fn = Fn_DLMPPCIFOOD; };
    ::System::Void DLMPPCIFOOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_DLMPPCIFOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_DLMPPCIFOOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DLMPPCIFOOD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_EIOMMLPIAKP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EIOMMLPIAKP { static constexpr ::std::uintptr_t rva = 0x1EBEB570u; static constexpr int slot = 12; static constexpr ::std::string_view name = "EIOMMLPIAKP"; using Fn = Fn_EIOMMLPIAKP; };
    ::System::UInt32 EIOMMLPIAKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_EIOMMLPIAKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_EIOMMLPIAKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_EIOMMLPIAKP() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EJGKNIJIMLH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJGKNIJIMLH { static constexpr ::std::uintptr_t rva = 0x1EBEB580u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EJGKNIJIMLH"; using Fn = Fn_EJGKNIJIMLH; };
    ::System::Boolean EJGKNIJIMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_EJGKNIJIMLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_EJGKNIJIMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EJGKNIJIMLH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_OwnerGraph = ::INCOINEIGHJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerGraph { static constexpr ::std::uintptr_t rva = 0x1EBEB690u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_OwnerGraph"; using Fn = Fn_get_OwnerGraph; };
    ::INCOINEIGHJ* get_OwnerGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_GET_OWNERGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INCOINEIGHJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_GET_OWNERGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::INCOINEIGHJ* CallVirtual_get_OwnerGraph() {
        return ::unitysdk::invoke_virtual<::INCOINEIGHJ*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_OwnerGraph = ::System::Void (*)(void*, ::INCOINEIGHJ*, const ::MethodInfo*);
    struct Hook_set_OwnerGraph { static constexpr ::std::uintptr_t rva = 0x1EBEB6A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_OwnerGraph"; using Fn = Fn_set_OwnerGraph; };
    ::System::Void set_OwnerGraph(::INCOINEIGHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_SET_OWNERGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INCOINEIGHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_SET_OWNERGRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerGraph(::INCOINEIGHJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_State = ::RPG::Client::Multithread::NodeState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x1EBEB6B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::Multithread::NodeState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Multithread::NodeState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Multithread::NodeState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Multithread::NodeState>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::Multithread::NodeState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0x1EBEB6C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::Multithread::NodeState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Multithread::NodeState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_State(::RPG::Client::Multithread::NodeState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_CurJobHandle = ::Unity::Jobs::JobHandle (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurJobHandle { static constexpr ::std::uintptr_t rva = 0x1EBEB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurJobHandle"; using Fn = Fn_get_CurJobHandle; };
    ::Unity::Jobs::JobHandle get_CurJobHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_GET_CURJOBHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Unity::Jobs::JobHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_GET_CURJOBHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurJobHandle = ::System::Void (*)(void*, ::Unity::Jobs::JobHandle, const ::MethodInfo*);
    struct Hook_set_CurJobHandle { static constexpr ::std::uintptr_t rva = 0x1EBEB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurJobHandle"; using Fn = Fn_set_CurJobHandle; };
    ::System::Void set_CurJobHandle(::Unity::Jobs::JobHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_SET_CURJOBHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Unity::Jobs::JobHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_SET_CURJOBHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPNPENHIAGP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FPNPENHIAGP { static constexpr ::std::uintptr_t rva = 0x1EBEB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPNPENHIAGP"; using Fn = Fn_FPNPENHIAGP; };
    ::System::Boolean FPNPENHIAGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKLDNEKODJ_FPNPENHIAGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKLDNEKODJ_FPNPENHIAGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAKLDNEKODJ) == 0x48, "BAKLDNEKODJ size mismatch");
static_assert(offsetof(BAKLDNEKODJ, IBFONKFNIDI) == 0x10, "BAKLDNEKODJ.IBFONKFNIDI offset mismatch");
static_assert(offsetof(BAKLDNEKODJ, LEIKCAGPAII) == 0x18, "BAKLDNEKODJ.LEIKCAGPAII offset mismatch");
static_assert(offsetof(BAKLDNEKODJ, m_OwnerGraph_k_u_BackingField) == 0x20, "BAKLDNEKODJ.m_OwnerGraph_k_u_BackingField offset mismatch");
static_assert(offsetof(BAKLDNEKODJ, NNFCNMNKOFB) == 0x28, "BAKLDNEKODJ.NNFCNMNKOFB offset mismatch");
static_assert(offsetof(BAKLDNEKODJ, m_State_k_u_BackingField) == 0x30, "BAKLDNEKODJ.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(BAKLDNEKODJ, BMFNBCCMFFH) == 0x34, "BAKLDNEKODJ.BMFNBCCMFFH offset mismatch");
static_assert(offsetof(BAKLDNEKODJ, m_CurJobHandle_k_u_BackingField) == 0x38, "BAKLDNEKODJ.m_CurJobHandle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
