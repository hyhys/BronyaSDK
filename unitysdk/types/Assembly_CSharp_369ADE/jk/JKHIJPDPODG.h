#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define JKHIJPDPODG_CTOR_OFFSET UNITYSDK_OFFSET(0xC131C80)
#define JKHIJPDPODG_ONBIND_OFFSET UNITYSDK_OFFSET(0xC1311B0)
#define JKHIJPDPODG_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xC131360)
#define JKHIJPDPODG_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC1313C0)
#define JKHIJPDPODG_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC131460)
#define JKHIJPDPODG_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0xC1315D0)
#define JKHIJPDPODG_HPDGNMKIODD_OFFSET UNITYSDK_OFFSET(0xC1318A0)
#define JKHIJPDPODG_AAJIIHIOEKN_OFFSET UNITYSDK_OFFSET(0xC131740)
#define JKHIJPDPODG_LCIKDIBHIBJ_OFFSET UNITYSDK_OFFSET(0xC1317B0)
#define JKHIJPDPODG_DGBGEJOLBEO_OFFSET UNITYSDK_OFFSET(0xC131A30)
#define JKHIJPDPODG_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC131AC0)
#define JKHIJPDPODG_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC131BB0)

namespace offsets {
struct JKHIJPDPODG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74990u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DINDNKBMAEK = 0x68u;
    static constexpr ::std::size_t kField_FOAIJMNFJFP = 0x70u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x78u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x80u;
    static constexpr ::std::size_t kField_FGCIJADADDA = 0x88u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC131C80u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC1311B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0xC131360u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC1313C0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC131460u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_LCJLLGBJENF = 0xC1315D0u;
    static constexpr ::std::uintptr_t kRva_HPDGNMKIODD = 0xC1318A0u;
    static constexpr ::std::uintptr_t kRva_AAJIIHIOEKN = 0xC131740u;
    static constexpr ::std::uintptr_t kRva_LCIKDIBHIBJ = 0xC1317B0u;
    static constexpr ::std::uintptr_t kRva_DGBGEJOLBEO = 0xC131A30u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC131AC0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC131BB0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKHIJPDPODG_TypeDefinitionIndex = 74990u;
#pragma pack(push, 1)
class JKHIJPDPODG : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* DINDNKBMAEK; // 0x68
    ::UnityEngine::Transform* FOAIJMNFJFP; // 0x70
    ::System::String* BDACPPLKLGL; // 0x78
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x80
    ::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x88
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC131C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHIJPDPODG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHIJPDPODG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC1311B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHIJPDPODG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHIJPDPODG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0xC131360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHIJPDPODG_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHIJPDPODG_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC1313C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHIJPDPODG_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHIJPDPODG_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC131460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHIJPDPODG_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHIJPDPODG_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LCJLLGBJENF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCJLLGBJENF { static constexpr ::std::uintptr_t rva = 0xC1315D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJLLGBJENF"; using Fn = Fn_LCJLLGBJENF; };
    ::System::Void LCJLLGBJENF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHIJPDPODG_LCJLLGBJENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHIJPDPODG_LCJLLGBJENF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPDGNMKIODD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HPDGNMKIODD { static constexpr ::std::uintptr_t rva = 0xC1318A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDGNMKIODD"; using Fn = Fn_HPDGNMKIODD; };
    ::System::Void HPDGNMKIODD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHIJPDPODG_HPDGNMKIODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHIJPDPODG_HPDGNMKIODD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAJIIHIOEKN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AAJIIHIOEKN { static constexpr ::std::uintptr_t rva = 0xC131740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJIIHIOEKN"; using Fn = Fn_AAJIIHIOEKN; };
    ::System::Void AAJIIHIOEKN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHIJPDPODG_AAJIIHIOEKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHIJPDPODG_AAJIIHIOEKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCIKDIBHIBJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCIKDIBHIBJ { static constexpr ::std::uintptr_t rva = 0xC1317B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCIKDIBHIBJ"; using Fn = Fn_LCIKDIBHIBJ; };
    ::System::Void LCIKDIBHIBJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHIJPDPODG_LCIKDIBHIBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHIJPDPODG_LCIKDIBHIBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGBGEJOLBEO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGBGEJOLBEO { static constexpr ::std::uintptr_t rva = 0xC131A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBGEJOLBEO"; using Fn = Fn_DGBGEJOLBEO; };
    ::System::Void DGBGEJOLBEO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHIJPDPODG_DGBGEJOLBEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHIJPDPODG_DGBGEJOLBEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC131AC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHIJPDPODG_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHIJPDPODG_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC131BB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKHIJPDPODG_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKHIJPDPODG_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKHIJPDPODG) == 0x98, "JKHIJPDPODG size mismatch");
static_assert(offsetof(JKHIJPDPODG, DINDNKBMAEK) == 0x68, "JKHIJPDPODG.DINDNKBMAEK offset mismatch");
static_assert(offsetof(JKHIJPDPODG, FOAIJMNFJFP) == 0x70, "JKHIJPDPODG.FOAIJMNFJFP offset mismatch");
static_assert(offsetof(JKHIJPDPODG, BDACPPLKLGL) == 0x78, "JKHIJPDPODG.BDACPPLKLGL offset mismatch");
static_assert(offsetof(JKHIJPDPODG, APPGGMLEPLN) == 0x80, "JKHIJPDPODG.APPGGMLEPLN offset mismatch");
static_assert(offsetof(JKHIJPDPODG, FGCIJADADDA) == 0x88, "JKHIJPDPODG.FGCIJADADDA offset mismatch");
static_assert(offsetof(JKHIJPDPODG, KAKEIDJDNHJ) == 0x90, "JKHIJPDPODG.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
