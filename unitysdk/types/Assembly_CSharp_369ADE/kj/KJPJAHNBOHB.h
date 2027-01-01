#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define KJPJAHNBOHB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F51C0)
#define KJPJAHNBOHB_ONBIND_OFFSET UNITYSDK_OFFSET(0xC3F4470)
#define KJPJAHNBOHB_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xC3F4620)
#define KJPJAHNBOHB_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xC3F4630)
#define KJPJAHNBOHB_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xC3F4640)
#define KJPJAHNBOHB_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC3F4680)
#define KJPJAHNBOHB_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xC3F4820)
#define KJPJAHNBOHB_ONTICK_OFFSET UNITYSDK_OFFSET(0xC3F4910)
#define KJPJAHNBOHB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC3F4CD0)
#define KJPJAHNBOHB_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC3F46D0)
#define KJPJAHNBOHB_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xC3F4D80)
#define KJPJAHNBOHB_MDOFPEBJCKA_OFFSET UNITYSDK_OFFSET(0xC3F5010)
#define KJPJAHNBOHB_ANFHFABGJJO_OFFSET UNITYSDK_OFFSET(0xC3F4790)
#define KJPJAHNBOHB_FGOEGLEDNCJ_OFFSET UNITYSDK_OFFSET(0xC3F4FC0)
#define KJPJAHNBOHB_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xC3F5180)

namespace offsets {
struct KJPJAHNBOHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74906u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADENBFMPHMB = 0x68u;
    static constexpr ::std::size_t kField_CGJKPIEFBKB = 0x70u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x78u;
    static constexpr ::std::size_t kField_HBHIMMJCGAA = 0x80u;
    static constexpr ::std::size_t kField_IDPANBOMBCE = 0x88u;
    static constexpr ::std::size_t kField_CGNEEONCEBG = 0x90u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_NCNHCOBEHPL = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F51C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC3F4470u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xC3F4620u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xC3F4630u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xC3F4640u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC3F4680u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xC3F4820u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xC3F4910u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC3F4CD0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xC3F46D0u;
    static constexpr ::std::uintptr_t kRva_LEEEAMMHPFM = 0xC3F4D80u;
    static constexpr ::std::uintptr_t kRva_MDOFPEBJCKA = 0xC3F5010u;
    static constexpr ::std::uintptr_t kRva_ANFHFABGJJO = 0xC3F4790u;
    static constexpr ::std::uintptr_t kRva_FGOEGLEDNCJ = 0xC3F4FC0u;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xC3F5180u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJPJAHNBOHB_TypeDefinitionIndex = 74906u;
#pragma pack(push, 1)
class KJPJAHNBOHB : public ::FMPCODLIOLG {
public:
    ::EBMPLHELOMF* ADENBFMPHMB; // 0x68
    ::RPG::Client::UIValueChangeAnimation* CGJKPIEFBKB; // 0x70
    ::EIDIGCLKLOA* IGHAHBNLIJA; // 0x78
    ::RPG::Client::MonoInControlTip* HBHIMMJCGAA; // 0x80
    ::LFLLOBENAFB* IDPANBOMBCE; // 0x88
    ::NIGAJBOLBBC* CGNEEONCEBG; // 0x90
    ::System::Int32 m_Index_k_u_BackingField; // 0x98
    ::std::uint8_t NCNHCOBEHPL[0x8]; // 0x9C (opaque: System.Nullable<RPG.GameCore.IronTombProgressMode>)
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC3F4470u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xC3F4620u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xC3F4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xC3F4640u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC3F4680u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xC3F4820u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xC3F4910u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::EIDIGCLKLOA*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC3F4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::EIDIGCLKLOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIDIGCLKLOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xC3F46D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEEEAMMHPFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEEEAMMHPFM { static constexpr ::std::uintptr_t rva = 0xC3F4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEEAMMHPFM"; using Fn = Fn_LEEEAMMHPFM; };
    ::System::Void LEEEAMMHPFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_LEEEAMMHPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_LEEEAMMHPFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDOFPEBJCKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MDOFPEBJCKA { static constexpr ::std::uintptr_t rva = 0xC3F5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOFPEBJCKA"; using Fn = Fn_MDOFPEBJCKA; };
    ::System::Void MDOFPEBJCKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_MDOFPEBJCKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_MDOFPEBJCKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANFHFABGJJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANFHFABGJJO { static constexpr ::std::uintptr_t rva = 0xC3F4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANFHFABGJJO"; using Fn = Fn_ANFHFABGJJO; };
    ::System::Void ANFHFABGJJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_ANFHFABGJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_ANFHFABGJJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGOEGLEDNCJ = ::RPG::GameCore::IronTombProgressMode (*)(void*, const ::MethodInfo*);
    struct Hook_FGOEGLEDNCJ { static constexpr ::std::uintptr_t rva = 0xC3F4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOEGLEDNCJ"; using Fn = Fn_FGOEGLEDNCJ; };
    ::RPG::GameCore::IronTombProgressMode FGOEGLEDNCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_FGOEGLEDNCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IronTombProgressMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_FGOEGLEDNCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xC3F5180u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPJAHNBOHB_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPJAHNBOHB_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJPJAHNBOHB) == 0xA8, "KJPJAHNBOHB size mismatch");
static_assert(offsetof(KJPJAHNBOHB, ADENBFMPHMB) == 0x68, "KJPJAHNBOHB.ADENBFMPHMB offset mismatch");
static_assert(offsetof(KJPJAHNBOHB, CGJKPIEFBKB) == 0x70, "KJPJAHNBOHB.CGJKPIEFBKB offset mismatch");
static_assert(offsetof(KJPJAHNBOHB, IGHAHBNLIJA) == 0x78, "KJPJAHNBOHB.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KJPJAHNBOHB, HBHIMMJCGAA) == 0x80, "KJPJAHNBOHB.HBHIMMJCGAA offset mismatch");
static_assert(offsetof(KJPJAHNBOHB, IDPANBOMBCE) == 0x88, "KJPJAHNBOHB.IDPANBOMBCE offset mismatch");
static_assert(offsetof(KJPJAHNBOHB, CGNEEONCEBG) == 0x90, "KJPJAHNBOHB.CGNEEONCEBG offset mismatch");
static_assert(offsetof(KJPJAHNBOHB, m_Index_k_u_BackingField) == 0x98, "KJPJAHNBOHB.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(KJPJAHNBOHB, NCNHCOBEHPL) == 0x9C, "KJPJAHNBOHB.NCNHCOBEHPL offset mismatch");
UNITYSDK_DIAG_POP
