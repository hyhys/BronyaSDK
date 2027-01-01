#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define AIHIOLBHIDK_CTOR_OFFSET UNITYSDK_OFFSET(0x12A2C060)
#define AIHIOLBHIDK_ONBIND_OFFSET UNITYSDK_OFFSET(0x12A2B950)
#define AIHIOLBHIDK_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x12A2BA40)
#define AIHIOLBHIDK_GET_TRANS_OFFSET UNITYSDK_OFFSET(0x12A2BA90)
#define AIHIOLBHIDK_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x12A2BAD0)
#define AIHIOLBHIDK_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x12A2BB60)
#define AIHIOLBHIDK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x12A2BE70)
#define AIHIOLBHIDK_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x12A2BBB0)
#define AIHIOLBHIDK_ICEINBONBPK_OFFSET UNITYSDK_OFFSET(0x12A2BF10)

namespace offsets {
struct AIHIOLBHIDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74374u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGJJJANDJMP = 0x68u;
    static constexpr ::std::size_t kField_OCHMHGBBCJI = 0x70u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x78u;
    static constexpr ::std::size_t kField_PFIIGLEFKFF = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A2C060u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x12A2B950u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0x12A2BA40u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0x12A2BA90u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x12A2BAD0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x12A2BB60u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x12A2BE70u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x12A2BBB0u;
    static constexpr ::std::uintptr_t kRva_ICEINBONBPK = 0x12A2BF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIHIOLBHIDK_TypeDefinitionIndex = 74374u;
#pragma pack(push, 1)
class AIHIOLBHIDK : public ::FMPCODLIOLG {
public:
    ::RPG::Client::PrefabLoadMeta* OGJJJANDJMP; // 0x68
    ::RPG::Client::BattleTeamBlockDetailPresenter* OCHMHGBBCJI; // 0x70
    ::NEADDHNBPHB* APPIHABBCGK; // 0x78
    ::System::Int32 PFIIGLEFKFF; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A2C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHIOLBHIDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHIOLBHIDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x12A2B950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHIOLBHIDK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHIOLBHIDK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0x12A2BA40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHIOLBHIDK_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHIOLBHIDK_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0x12A2BA90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHIOLBHIDK_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHIOLBHIDK_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x12A2BAD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHIOLBHIDK_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHIOLBHIDK_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x12A2BB60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHIOLBHIDK_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHIOLBHIDK_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::NEADDHNBPHB*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x12A2BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::NEADDHNBPHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHIOLBHIDK_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEADDHNBPHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHIOLBHIDK_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x12A2BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHIOLBHIDK_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHIOLBHIDK_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICEINBONBPK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ICEINBONBPK { static constexpr ::std::uintptr_t rva = 0x12A2BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICEINBONBPK"; using Fn = Fn_ICEINBONBPK; };
    ::System::Void ICEINBONBPK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIHIOLBHIDK_ICEINBONBPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIHIOLBHIDK_ICEINBONBPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIHIOLBHIDK) == 0x88, "AIHIOLBHIDK size mismatch");
static_assert(offsetof(AIHIOLBHIDK, OGJJJANDJMP) == 0x68, "AIHIOLBHIDK.OGJJJANDJMP offset mismatch");
static_assert(offsetof(AIHIOLBHIDK, OCHMHGBBCJI) == 0x70, "AIHIOLBHIDK.OCHMHGBBCJI offset mismatch");
static_assert(offsetof(AIHIOLBHIDK, APPIHABBCGK) == 0x78, "AIHIOLBHIDK.APPIHABBCGK offset mismatch");
static_assert(offsetof(AIHIOLBHIDK, PFIIGLEFKFF) == 0x80, "AIHIOLBHIDK.PFIIGLEFKFF offset mismatch");
UNITYSDK_DIAG_POP
