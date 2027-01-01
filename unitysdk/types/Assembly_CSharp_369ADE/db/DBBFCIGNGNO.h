#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define DBBFCIGNGNO_CTOR_OFFSET UNITYSDK_OFFSET(0xF5C46B0)
#define DBBFCIGNGNO_ONBIND_OFFSET UNITYSDK_OFFSET(0xF5C3CD0)
#define DBBFCIGNGNO_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xF5C3E10)
#define DBBFCIGNGNO_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xF5C3E60)
#define DBBFCIGNGNO_IGDBGDMKKEE_OFFSET UNITYSDK_OFFSET(0xF5C3F00)
#define DBBFCIGNGNO_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xF5C40B0)
#define DBBFCIGNGNO_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0xF5C4220)
#define DBBFCIGNGNO_AAJIIHIOEKN_OFFSET UNITYSDK_OFFSET(0xF5C4050)
#define DBBFCIGNGNO_LCIKDIBHIBJ_OFFSET UNITYSDK_OFFSET(0xF5C4370)
#define DBBFCIGNGNO_DGBGEJOLBEO_OFFSET UNITYSDK_OFFSET(0xF5C4460)
#define DBBFCIGNGNO_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF5C44F0)
#define DBBFCIGNGNO_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xF5C45E0)

namespace offsets {
struct DBBFCIGNGNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74993u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCIMCDPONMO = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_FGCIJADADDA = 0x78u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5C46B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xF5C3CD0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0xF5C3E10u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xF5C3E60u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_IGDBGDMKKEE = 0xF5C3F00u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xF5C40B0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_LCJLLGBJENF = 0xF5C4220u;
    static constexpr ::std::uintptr_t kRva_AAJIIHIOEKN = 0xF5C4050u;
    static constexpr ::std::uintptr_t kRva_LCIKDIBHIBJ = 0xF5C4370u;
    static constexpr ::std::uintptr_t kRva_DGBGEJOLBEO = 0xF5C4460u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xF5C44F0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xF5C45E0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBBFCIGNGNO_TypeDefinitionIndex = 74993u;
#pragma pack(push, 1)
class DBBFCIGNGNO : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* PCIMCDPONMO; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x78
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5C46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBFCIGNGNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBFCIGNGNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xF5C3CD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBFCIGNGNO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBFCIGNGNO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0xF5C3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBFCIGNGNO_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBFCIGNGNO_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xF5C3E60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBFCIGNGNO_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBFCIGNGNO_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_IGDBGDMKKEE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IGDBGDMKKEE { static constexpr ::std::uintptr_t rva = 0xF5C3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGDBGDMKKEE"; using Fn = Fn_IGDBGDMKKEE; };
    ::System::Void IGDBGDMKKEE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBFCIGNGNO_IGDBGDMKKEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBFCIGNGNO_IGDBGDMKKEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xF5C40B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBFCIGNGNO_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBFCIGNGNO_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LCJLLGBJENF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCJLLGBJENF { static constexpr ::std::uintptr_t rva = 0xF5C4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJLLGBJENF"; using Fn = Fn_LCJLLGBJENF; };
    ::System::Void LCJLLGBJENF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBFCIGNGNO_LCJLLGBJENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBFCIGNGNO_LCJLLGBJENF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAJIIHIOEKN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AAJIIHIOEKN { static constexpr ::std::uintptr_t rva = 0xF5C4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJIIHIOEKN"; using Fn = Fn_AAJIIHIOEKN; };
    ::System::Void AAJIIHIOEKN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBFCIGNGNO_AAJIIHIOEKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBFCIGNGNO_AAJIIHIOEKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCIKDIBHIBJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCIKDIBHIBJ { static constexpr ::std::uintptr_t rva = 0xF5C4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCIKDIBHIBJ"; using Fn = Fn_LCIKDIBHIBJ; };
    ::System::Void LCIKDIBHIBJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBFCIGNGNO_LCIKDIBHIBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBFCIGNGNO_LCIKDIBHIBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGBGEJOLBEO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGBGEJOLBEO { static constexpr ::std::uintptr_t rva = 0xF5C4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBGEJOLBEO"; using Fn = Fn_DGBGEJOLBEO; };
    ::System::Void DGBGEJOLBEO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBFCIGNGNO_DGBGEJOLBEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBFCIGNGNO_DGBGEJOLBEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xF5C44F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBFCIGNGNO_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBFCIGNGNO_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xF5C45E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBFCIGNGNO_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBFCIGNGNO_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBBFCIGNGNO) == 0x88, "DBBFCIGNGNO size mismatch");
static_assert(offsetof(DBBFCIGNGNO, PCIMCDPONMO) == 0x68, "DBBFCIGNGNO.PCIMCDPONMO offset mismatch");
static_assert(offsetof(DBBFCIGNGNO, KAKEIDJDNHJ) == 0x70, "DBBFCIGNGNO.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(DBBFCIGNGNO, FGCIJADADDA) == 0x78, "DBBFCIGNGNO.FGCIJADADDA offset mismatch");
static_assert(offsetof(DBBFCIGNGNO, APPGGMLEPLN) == 0x80, "DBBFCIGNGNO.APPGGMLEPLN offset mismatch");
UNITYSDK_DIAG_POP
