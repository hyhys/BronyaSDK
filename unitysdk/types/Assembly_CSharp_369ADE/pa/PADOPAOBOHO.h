#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PADOPAOBOHO_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D4540)
#define PADOPAOBOHO_ONBIND_OFFSET UNITYSDK_OFFSET(0xD0D3240)
#define PADOPAOBOHO_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xD0D34B0)
#define PADOPAOBOHO_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xD0D34C0)
#define PADOPAOBOHO_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xD0D34D0)
#define PADOPAOBOHO_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xD0D3510)
#define PADOPAOBOHO_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xD0D36D0)
#define PADOPAOBOHO_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD0D38D0)
#define PADOPAOBOHO_HJCLBHDEPKG_OFFSET UNITYSDK_OFFSET(0xD0D4470)
#define PADOPAOBOHO_CHCNGLCLMCN_OFFSET UNITYSDK_OFFSET(0xD0D44D0)
#define PADOPAOBOHO_EHCKMPALNHI_OFFSET UNITYSDK_OFFSET(0xD0D3C00)
#define PADOPAOBOHO_JLIKLGDAKMH_OFFSET UNITYSDK_OFFSET(0xD0D4220)

namespace offsets {
struct PADOPAOBOHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74571u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKGHAOIFHMM = 0x68u;
    static constexpr ::std::size_t kField_KHPBNLJHDNN = 0x70u;
    static constexpr ::std::size_t kField_JOODINOFCLL = 0x78u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x80u;
    static constexpr ::std::size_t kField_OCCNLMANFFA = 0x88u;
    static constexpr ::std::size_t kField_FIMDEMPOELF = 0x90u;
    static constexpr ::std::size_t kField_ECLILPCCMLN = 0x98u;
    static constexpr ::std::size_t kField_EPDOILCCANP = 0xA0u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D4540u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD0D3240u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xD0D34B0u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xD0D34C0u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xD0D34D0u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xD0D3510u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xD0D36D0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD0D38D0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_HJCLBHDEPKG = 0xD0D4470u;
    static constexpr int kSlot_HJCLBHDEPKG = 16;
    static constexpr ::std::uintptr_t kRva_CHCNGLCLMCN = 0xD0D44D0u;
    static constexpr ::std::uintptr_t kRva_EHCKMPALNHI = 0xD0D3C00u;
    static constexpr ::std::uintptr_t kRva_JLIKLGDAKMH = 0xD0D4220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PADOPAOBOHO_TypeDefinitionIndex = 74571u;
#pragma pack(push, 1)
class PADOPAOBOHO : public ::FMPCODLIOLG {
public:
    ::Il2CppList<::UnityEngine::UI::Image*>* LKGHAOIFHMM; // 0x68
    ::RPG::Client::AnimatorButton* KHPBNLJHDNN; // 0x70
    ::RPG::Client::AnimatorButton* JOODINOFCLL; // 0x78
    ::MGFFCMONLJG* IGHAHBNLIJA; // 0x80
    ::Il2CppList<::UnityEngine::Transform*>* OCCNLMANFFA; // 0x88
    ::RPG::Client::LocalizedText* FIMDEMPOELF; // 0x90
    ::Il2CppList<::KAIHLAFFGMC*>* ECLILPCCMLN; // 0x98
    ::RPG::Client::PrefabLoadMeta* EPDOILCCANP; // 0xA0
    ::System::Int32 m_Index_k_u_BackingField; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADOPAOBOHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADOPAOBOHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD0D3240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADOPAOBOHO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADOPAOBOHO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xD0D34B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADOPAOBOHO_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADOPAOBOHO_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xD0D34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADOPAOBOHO_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADOPAOBOHO_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xD0D34D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADOPAOBOHO_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADOPAOBOHO_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xD0D3510u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADOPAOBOHO_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADOPAOBOHO_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xD0D36D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADOPAOBOHO_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADOPAOBOHO_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD0D38D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADOPAOBOHO_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADOPAOBOHO_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HJCLBHDEPKG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HJCLBHDEPKG { static constexpr ::std::uintptr_t rva = 0xD0D4470u; static constexpr int slot = 16; static constexpr ::std::string_view name = "HJCLBHDEPKG"; using Fn = Fn_HJCLBHDEPKG; };
    ::System::Void HJCLBHDEPKG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADOPAOBOHO_HJCLBHDEPKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADOPAOBOHO_HJCLBHDEPKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HJCLBHDEPKG(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_CHCNGLCLMCN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHCNGLCLMCN { static constexpr ::std::uintptr_t rva = 0xD0D44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCNGLCLMCN"; using Fn = Fn_CHCNGLCLMCN; };
    ::System::Void CHCNGLCLMCN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADOPAOBOHO_CHCNGLCLMCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADOPAOBOHO_CHCNGLCLMCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHCKMPALNHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHCKMPALNHI { static constexpr ::std::uintptr_t rva = 0xD0D3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHCKMPALNHI"; using Fn = Fn_EHCKMPALNHI; };
    ::System::Void EHCKMPALNHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADOPAOBOHO_EHCKMPALNHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADOPAOBOHO_EHCKMPALNHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLIKLGDAKMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLIKLGDAKMH { static constexpr ::std::uintptr_t rva = 0xD0D4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLIKLGDAKMH"; using Fn = Fn_JLIKLGDAKMH; };
    ::System::Void JLIKLGDAKMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PADOPAOBOHO_JLIKLGDAKMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PADOPAOBOHO_JLIKLGDAKMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PADOPAOBOHO) == 0xB0, "PADOPAOBOHO size mismatch");
static_assert(offsetof(PADOPAOBOHO, LKGHAOIFHMM) == 0x68, "PADOPAOBOHO.LKGHAOIFHMM offset mismatch");
static_assert(offsetof(PADOPAOBOHO, KHPBNLJHDNN) == 0x70, "PADOPAOBOHO.KHPBNLJHDNN offset mismatch");
static_assert(offsetof(PADOPAOBOHO, JOODINOFCLL) == 0x78, "PADOPAOBOHO.JOODINOFCLL offset mismatch");
static_assert(offsetof(PADOPAOBOHO, IGHAHBNLIJA) == 0x80, "PADOPAOBOHO.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(PADOPAOBOHO, OCCNLMANFFA) == 0x88, "PADOPAOBOHO.OCCNLMANFFA offset mismatch");
static_assert(offsetof(PADOPAOBOHO, FIMDEMPOELF) == 0x90, "PADOPAOBOHO.FIMDEMPOELF offset mismatch");
static_assert(offsetof(PADOPAOBOHO, ECLILPCCMLN) == 0x98, "PADOPAOBOHO.ECLILPCCMLN offset mismatch");
static_assert(offsetof(PADOPAOBOHO, EPDOILCCANP) == 0xA0, "PADOPAOBOHO.EPDOILCCANP offset mismatch");
static_assert(offsetof(PADOPAOBOHO, m_Index_k_u_BackingField) == 0xA8, "PADOPAOBOHO.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
