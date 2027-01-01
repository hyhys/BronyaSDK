#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define PKMJADCNABI_CTOR_OFFSET UNITYSDK_OFFSET(0xD43B660)
#define PKMJADCNABI_ONBIND_OFFSET UNITYSDK_OFFSET(0xD43AB90)
#define PKMJADCNABI_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xD43AE00)
#define PKMJADCNABI_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD43AE50)
#define PKMJADCNABI_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xD43AEF0)
#define PKMJADCNABI_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0xD43B060)
#define PKMJADCNABI_HPDGNMKIODD_OFFSET UNITYSDK_OFFSET(0xD43B1E0)
#define PKMJADCNABI_KDICAAOKPAL_OFFSET UNITYSDK_OFFSET(0xD43B300)
#define PKMJADCNABI_AAJIIHIOEKN_OFFSET UNITYSDK_OFFSET(0xD43B160)
#define PKMJADCNABI_DGBGEJOLBEO_OFFSET UNITYSDK_OFFSET(0xD43B410)
#define PKMJADCNABI_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD43B4A0)
#define PKMJADCNABI_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD43B590)

namespace offsets {
struct PKMJADCNABI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74992u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x68u;
    static constexpr ::std::size_t kField_CJHEBBGHJBO = 0x70u;
    static constexpr ::std::size_t kField_GDLFHILNLIE = 0x78u;
    static constexpr ::std::size_t kField_FGCIJADADDA = 0x80u;
    static constexpr ::std::size_t kField_HPJBGKDNKEL = 0x88u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x90u;
    static constexpr ::std::size_t kField_DINDNKBMAEK = 0x98u;
    static constexpr ::std::size_t kField_FOAIJMNFJFP = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD43B660u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD43AB90u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0xD43AE00u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD43AE50u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xD43AEF0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_LCJLLGBJENF = 0xD43B060u;
    static constexpr ::std::uintptr_t kRva_HPDGNMKIODD = 0xD43B1E0u;
    static constexpr ::std::uintptr_t kRva_KDICAAOKPAL = 0xD43B300u;
    static constexpr ::std::uintptr_t kRva_AAJIIHIOEKN = 0xD43B160u;
    static constexpr ::std::uintptr_t kRva_DGBGEJOLBEO = 0xD43B410u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xD43B4A0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xD43B590u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKMJADCNABI_TypeDefinitionIndex = 74992u;
#pragma pack(push, 1)
class PKMJADCNABI : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x68
    ::UnityEngine::Transform* CJHEBBGHJBO; // 0x70
    ::UnityEngine::UI::Image* GDLFHILNLIE; // 0x78
    ::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x80
    ::UnityEngine::UI::Image* HPJBGKDNKEL; // 0x88
    ::System::String* BDACPPLKLGL; // 0x90
    ::UnityEngine::Transform* DINDNKBMAEK; // 0x98
    ::UnityEngine::Transform* FOAIJMNFJFP; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD43B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKMJADCNABI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKMJADCNABI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD43AB90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKMJADCNABI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKMJADCNABI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0xD43AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKMJADCNABI_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKMJADCNABI_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD43AE50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKMJADCNABI_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKMJADCNABI_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xD43AEF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKMJADCNABI_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKMJADCNABI_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LCJLLGBJENF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCJLLGBJENF { static constexpr ::std::uintptr_t rva = 0xD43B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJLLGBJENF"; using Fn = Fn_LCJLLGBJENF; };
    ::System::Void LCJLLGBJENF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKMJADCNABI_LCJLLGBJENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKMJADCNABI_LCJLLGBJENF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPDGNMKIODD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HPDGNMKIODD { static constexpr ::std::uintptr_t rva = 0xD43B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDGNMKIODD"; using Fn = Fn_HPDGNMKIODD; };
    ::System::Void HPDGNMKIODD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKMJADCNABI_HPDGNMKIODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKMJADCNABI_HPDGNMKIODD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDICAAOKPAL = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_KDICAAOKPAL { static constexpr ::std::uintptr_t rva = 0xD43B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDICAAOKPAL"; using Fn = Fn_KDICAAOKPAL; };
    ::System::Void KDICAAOKPAL(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKMJADCNABI_KDICAAOKPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKMJADCNABI_KDICAAOKPAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AAJIIHIOEKN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AAJIIHIOEKN { static constexpr ::std::uintptr_t rva = 0xD43B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJIIHIOEKN"; using Fn = Fn_AAJIIHIOEKN; };
    ::System::Void AAJIIHIOEKN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKMJADCNABI_AAJIIHIOEKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKMJADCNABI_AAJIIHIOEKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGBGEJOLBEO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGBGEJOLBEO { static constexpr ::std::uintptr_t rva = 0xD43B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBGEJOLBEO"; using Fn = Fn_DGBGEJOLBEO; };
    ::System::Void DGBGEJOLBEO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKMJADCNABI_DGBGEJOLBEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKMJADCNABI_DGBGEJOLBEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xD43B4A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKMJADCNABI_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKMJADCNABI_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xD43B590u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKMJADCNABI_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKMJADCNABI_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKMJADCNABI) == 0xA8, "PKMJADCNABI size mismatch");
static_assert(offsetof(PKMJADCNABI, KAKEIDJDNHJ) == 0x68, "PKMJADCNABI.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(PKMJADCNABI, CJHEBBGHJBO) == 0x70, "PKMJADCNABI.CJHEBBGHJBO offset mismatch");
static_assert(offsetof(PKMJADCNABI, GDLFHILNLIE) == 0x78, "PKMJADCNABI.GDLFHILNLIE offset mismatch");
static_assert(offsetof(PKMJADCNABI, FGCIJADADDA) == 0x80, "PKMJADCNABI.FGCIJADADDA offset mismatch");
static_assert(offsetof(PKMJADCNABI, HPJBGKDNKEL) == 0x88, "PKMJADCNABI.HPJBGKDNKEL offset mismatch");
static_assert(offsetof(PKMJADCNABI, BDACPPLKLGL) == 0x90, "PKMJADCNABI.BDACPPLKLGL offset mismatch");
static_assert(offsetof(PKMJADCNABI, DINDNKBMAEK) == 0x98, "PKMJADCNABI.DINDNKBMAEK offset mismatch");
static_assert(offsetof(PKMJADCNABI, FOAIJMNFJFP) == 0xA0, "PKMJADCNABI.FOAIJMNFJFP offset mismatch");
UNITYSDK_DIAG_POP
