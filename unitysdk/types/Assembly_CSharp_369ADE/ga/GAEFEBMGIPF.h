#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define GAEFEBMGIPF_CTOR_OFFSET UNITYSDK_OFFSET(0x1736C980)
#define GAEFEBMGIPF_ONBIND_OFFSET UNITYSDK_OFFSET(0x1736C5A0)
#define GAEFEBMGIPF_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1736C650)
#define GAEFEBMGIPF_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x1736C6D0)
#define GAEFEBMGIPF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x1736C7D0)
#define GAEFEBMGIPF_EMCJMNCKELO_OFFSET UNITYSDK_OFFSET(0x1736C760)

namespace offsets {
struct GAEFEBMGIPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75308u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PACHDCGDDLF = 0x68u;
    static constexpr ::std::size_t kField_NHJNLPKCEIE = 0x70u;
    static constexpr ::std::size_t kField_OGJJJANDJMP = 0x78u;
    static constexpr ::std::size_t kField_EHNOGCBHACN = 0x80u;
    static constexpr ::std::size_t kField_PICMKGJOBLH = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736C980u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1736C5A0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x1736C650u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x1736C6D0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x1736C7D0u;
    static constexpr ::std::uintptr_t kRva_EMCJMNCKELO = 0x1736C760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAEFEBMGIPF_TypeDefinitionIndex = 75308u;
#pragma pack(push, 1)
class GAEFEBMGIPF : public ::FMPCODLIOLG {
public:
    using MBDDDOFGGBG = ::GAEFEBMGIPF__MBDDDOFGGBG;
    ::UnityEngine::GameObject* PACHDCGDDLF; // 0x68
    ::System::String* NHJNLPKCEIE; // 0x70
    ::RPG::Client::PrefabLoadMeta* OGJJJANDJMP; // 0x78
    ::RPG::Client::BattleAvatarNihiluxCustomUIData* EHNOGCBHACN; // 0x80
    ::IKBAMHGDEJC* PICMKGJOBLH; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFEBMGIPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFEBMGIPF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1736C5A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFEBMGIPF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFEBMGIPF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x1736C650u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFEBMGIPF_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFEBMGIPF_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x1736C6D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFEBMGIPF_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFEBMGIPF_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x1736C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFEBMGIPF_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFEBMGIPF_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMCJMNCKELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMCJMNCKELO { static constexpr ::std::uintptr_t rva = 0x1736C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCJMNCKELO"; using Fn = Fn_EMCJMNCKELO; };
    ::System::Void EMCJMNCKELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFEBMGIPF_EMCJMNCKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFEBMGIPF_EMCJMNCKELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAEFEBMGIPF) == 0x90, "GAEFEBMGIPF size mismatch");
static_assert(offsetof(GAEFEBMGIPF, PACHDCGDDLF) == 0x68, "GAEFEBMGIPF.PACHDCGDDLF offset mismatch");
static_assert(offsetof(GAEFEBMGIPF, NHJNLPKCEIE) == 0x70, "GAEFEBMGIPF.NHJNLPKCEIE offset mismatch");
static_assert(offsetof(GAEFEBMGIPF, OGJJJANDJMP) == 0x78, "GAEFEBMGIPF.OGJJJANDJMP offset mismatch");
static_assert(offsetof(GAEFEBMGIPF, EHNOGCBHACN) == 0x80, "GAEFEBMGIPF.EHNOGCBHACN offset mismatch");
static_assert(offsetof(GAEFEBMGIPF, PICMKGJOBLH) == 0x88, "GAEFEBMGIPF.PICMKGJOBLH offset mismatch");
UNITYSDK_DIAG_POP
