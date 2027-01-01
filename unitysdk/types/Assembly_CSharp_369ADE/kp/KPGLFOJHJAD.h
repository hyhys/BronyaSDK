#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define KPGLFOJHJAD_CTOR_OFFSET UNITYSDK_OFFSET(0xC57C150)
#define KPGLFOJHJAD_ONBIND_OFFSET UNITYSDK_OFFSET(0xC57B3F0)
#define KPGLFOJHJAD_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xC57B740)
#define KPGLFOJHJAD_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xC57B750)
#define KPGLFOJHJAD_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xC57B760)
#define KPGLFOJHJAD_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC57B7C0)
#define KPGLFOJHJAD_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC57B930)
#define KPGLFOJHJAD_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xC57BA30)
#define KPGLFOJHJAD_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC57BB40)
#define KPGLFOJHJAD_EGDHNBDDLJJ_OFFSET UNITYSDK_OFFSET(0xC57BBD0)
#define KPGLFOJHJAD_NLIECACMJML_OFFSET UNITYSDK_OFFSET(0xC57B980)
#define KPGLFOJHJAD_PCEDKPEOMIM_OFFSET UNITYSDK_OFFSET(0xC57BCF0)
#define KPGLFOJHJAD_MKHFOBCLIHH_OFFSET UNITYSDK_OFFSET(0xC57BE70)
#define KPGLFOJHJAD_PIIIJNEACHE_OFFSET UNITYSDK_OFFSET(0xC57BF90)

namespace offsets {
struct KPGLFOJHJAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75069u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0x68u;
    static constexpr ::std::size_t kField_KJIOINOOIHP = 0x70u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x78u;
    static constexpr ::std::size_t kField_MOFHGHGKAFP = 0x80u;
    static constexpr ::std::size_t kField_GBFKFBCCLKK = 0x88u;
    static constexpr ::std::size_t kField_HLHEBKGANEM = 0x90u;
    static constexpr ::std::size_t kField_DMBFJAEAGPL = 0x94u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC57C150u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC57B3F0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xC57B740u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xC57B750u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xC57B760u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC57B7C0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC57B930u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xC57BA30u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC57BB40u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_EGDHNBDDLJJ = 0xC57BBD0u;
    static constexpr ::std::uintptr_t kRva_NLIECACMJML = 0xC57B980u;
    static constexpr ::std::uintptr_t kRva_PCEDKPEOMIM = 0xC57BCF0u;
    static constexpr ::std::uintptr_t kRva_MKHFOBCLIHH = 0xC57BE70u;
    static constexpr ::std::uintptr_t kRva_PIIIJNEACHE = 0xC57BF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPGLFOJHJAD_TypeDefinitionIndex = 75069u;
#pragma pack(push, 1)
class KPGLFOJHJAD : public ::FMPCODLIOLG {
public:
    using CNCAGIFAFBP = ::KPGLFOJHJAD__CNCAGIFAFBP;
    using u_u_c_u_DisplayClass15_0 = ::KPGLFOJHJAD__u_u_c_u_DisplayClass15_0;
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x68
    ::RPG::Client::AnimatorButton* KJIOINOOIHP; // 0x70
    ::UnityEngine::Animation* KCOAILOHDND; // 0x78
    ::KPGLFOJHJAD__CNCAGIFAFBP* MOFHGHGKAFP; // 0x80
    ::RPG::Client::LocalizedText* GBFKFBCCLKK; // 0x88
    ::System::UInt32 HLHEBKGANEM; // 0x90
    ::System::Boolean DMBFJAEAGPL; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Int32 m_Index_k_u_BackingField; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC57C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC57B3F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xC57B740u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xC57B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xC57B760u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC57B7C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC57B930u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xC57BA30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC57BB40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_EGDHNBDDLJJ = ::System::Void (*)(void*, ::LHHCPMMADKG*, const ::MethodInfo*);
    struct Hook_EGDHNBDDLJJ { static constexpr ::std::uintptr_t rva = 0xC57BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGDHNBDDLJJ"; using Fn = Fn_EGDHNBDDLJJ; };
    ::System::Void EGDHNBDDLJJ(::LHHCPMMADKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_EGDHNBDDLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHHCPMMADKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_EGDHNBDDLJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLIECACMJML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLIECACMJML { static constexpr ::std::uintptr_t rva = 0xC57B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLIECACMJML"; using Fn = Fn_NLIECACMJML; };
    ::System::Void NLIECACMJML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_NLIECACMJML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_NLIECACMJML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCEDKPEOMIM = ::System::Void (*)(void*, ::LHHCPMMADKG*, const ::MethodInfo*);
    struct Hook_PCEDKPEOMIM { static constexpr ::std::uintptr_t rva = 0xC57BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCEDKPEOMIM"; using Fn = Fn_PCEDKPEOMIM; };
    ::System::Void PCEDKPEOMIM(::LHHCPMMADKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_PCEDKPEOMIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHHCPMMADKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_PCEDKPEOMIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKHFOBCLIHH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MKHFOBCLIHH { static constexpr ::std::uintptr_t rva = 0xC57BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKHFOBCLIHH"; using Fn = Fn_MKHFOBCLIHH; };
    ::System::Void MKHFOBCLIHH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_MKHFOBCLIHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_MKHFOBCLIHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIIIJNEACHE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PIIIJNEACHE { static constexpr ::std::uintptr_t rva = 0xC57BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIIIJNEACHE"; using Fn = Fn_PIIIJNEACHE; };
    ::System::Void PIIIJNEACHE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_PIIIJNEACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_PIIIJNEACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPGLFOJHJAD) == 0xA0, "KPGLFOJHJAD size mismatch");
static_assert(offsetof(KPGLFOJHJAD, GEAHNEAGEBG) == 0x68, "KPGLFOJHJAD.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(KPGLFOJHJAD, KJIOINOOIHP) == 0x70, "KPGLFOJHJAD.KJIOINOOIHP offset mismatch");
static_assert(offsetof(KPGLFOJHJAD, KCOAILOHDND) == 0x78, "KPGLFOJHJAD.KCOAILOHDND offset mismatch");
static_assert(offsetof(KPGLFOJHJAD, MOFHGHGKAFP) == 0x80, "KPGLFOJHJAD.MOFHGHGKAFP offset mismatch");
static_assert(offsetof(KPGLFOJHJAD, GBFKFBCCLKK) == 0x88, "KPGLFOJHJAD.GBFKFBCCLKK offset mismatch");
static_assert(offsetof(KPGLFOJHJAD, HLHEBKGANEM) == 0x90, "KPGLFOJHJAD.HLHEBKGANEM offset mismatch");
static_assert(offsetof(KPGLFOJHJAD, DMBFJAEAGPL) == 0x94, "KPGLFOJHJAD.DMBFJAEAGPL offset mismatch");
static_assert(offsetof(KPGLFOJHJAD, m_Index_k_u_BackingField) == 0x98, "KPGLFOJHJAD.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
