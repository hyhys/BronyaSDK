#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MLCKPDLFALB_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F3B70)
#define MLCKPDLFALB_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC9F2CD0)
#define MLCKPDLFALB_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xC9F2D70)
#define MLCKPDLFALB_ONRETURN_OFFSET UNITYSDK_OFFSET(0xC9F2DC0)
#define MLCKPDLFALB_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xC9F2ED0)
#define MLCKPDLFALB_DJKLGADAKLB_OFFSET UNITYSDK_OFFSET(0xC9F2F60)
#define MLCKPDLFALB_AGIJFEPDKMM_OFFSET UNITYSDK_OFFSET(0xC9F32F0)
#define MLCKPDLFALB_CLLJFELLOBF_OFFSET UNITYSDK_OFFSET(0xC9F34B0)
#define MLCKPDLFALB_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC9F31B0)
#define MLCKPDLFALB_KLPIMNBCKLG_OFFSET UNITYSDK_OFFSET(0xC9F30B0)
#define MLCKPDLFALB_ODMFECKLNKC_OFFSET UNITYSDK_OFFSET(0xC9F2E60)
#define MLCKPDLFALB_JNGHLNKBEBL_OFFSET UNITYSDK_OFFSET(0xC9F3670)
#define MLCKPDLFALB_KCJPBICKMIA_OFFSET UNITYSDK_OFFSET(0xC9F3760)
#define MLCKPDLFALB_FHEBAMAAGPD_OFFSET UNITYSDK_OFFSET(0xC9F3820)
#define MLCKPDLFALB_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC9F38E0)
#define MLCKPDLFALB_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC9F3A40)

namespace offsets {
struct MLCKPDLFALB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74790u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPGKFCHILBE = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_JGOJFHEEAOG = 0x78u;
    static constexpr ::std::size_t kField_BMFOCMPIPGD = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F3B70u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC9F2CD0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xC9F2D70u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xC9F2DC0u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xC9F2ED0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_DJKLGADAKLB = 0xC9F2F60u;
    static constexpr ::std::uintptr_t kRva_AGIJFEPDKMM = 0xC9F32F0u;
    static constexpr ::std::uintptr_t kRva_CLLJFELLOBF = 0xC9F34B0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xC9F31B0u;
    static constexpr ::std::uintptr_t kRva_KLPIMNBCKLG = 0xC9F30B0u;
    static constexpr ::std::uintptr_t kRva_ODMFECKLNKC = 0xC9F2E60u;
    static constexpr ::std::uintptr_t kRva_JNGHLNKBEBL = 0xC9F3670u;
    static constexpr ::std::uintptr_t kRva_KCJPBICKMIA = 0xC9F3760u;
    static constexpr ::std::uintptr_t kRva_FHEBAMAAGPD = 0xC9F3820u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC9F38E0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC9F3A40u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLCKPDLFALB_TypeDefinitionIndex = 74790u;
#pragma pack(push, 1)
class MLCKPDLFALB : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* PPGKFCHILBE; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::UnityEngine::UI::Slider* JGOJFHEEAOG; // 0x78
    ::RPG::GameCore::FixPoint BMFOCMPIPGD; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC9F2CD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xC9F2D70u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xC9F2DC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xC9F2ED0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DJKLGADAKLB = ::System::Void (*)(void*, ::EFJCLCMOLGO*, const ::MethodInfo*);
    struct Hook_DJKLGADAKLB { static constexpr ::std::uintptr_t rva = 0xC9F2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJKLGADAKLB"; using Fn = Fn_DJKLGADAKLB; };
    ::System::Void DJKLGADAKLB(::EFJCLCMOLGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_DJKLGADAKLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFJCLCMOLGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_DJKLGADAKLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGIJFEPDKMM = ::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentHPChange*, const ::MethodInfo*);
    struct Hook_AGIJFEPDKMM { static constexpr ::std::uintptr_t rva = 0xC9F32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGIJFEPDKMM"; using Fn = Fn_AGIJFEPDKMM; };
    ::System::Void AGIJFEPDKMM(::RPG::GameCore::AbilityCurrentHPChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_AGIJFEPDKMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentHPChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_AGIJFEPDKMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLLJFELLOBF = ::System::Void (*)(void*, ::RPG::GameCore::AbilityMaxHPChange*, const ::MethodInfo*);
    struct Hook_CLLJFELLOBF { static constexpr ::std::uintptr_t rva = 0xC9F34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLJFELLOBF"; using Fn = Fn_CLLJFELLOBF; };
    ::System::Void CLLJFELLOBF(::RPG::GameCore::AbilityMaxHPChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_CLLJFELLOBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityMaxHPChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_CLLJFELLOBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xC9F31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLPIMNBCKLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLPIMNBCKLG { static constexpr ::std::uintptr_t rva = 0xC9F30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLPIMNBCKLG"; using Fn = Fn_KLPIMNBCKLG; };
    ::System::Void KLPIMNBCKLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_KLPIMNBCKLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_KLPIMNBCKLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODMFECKLNKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODMFECKLNKC { static constexpr ::std::uintptr_t rva = 0xC9F2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODMFECKLNKC"; using Fn = Fn_ODMFECKLNKC; };
    ::System::Void ODMFECKLNKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_ODMFECKLNKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_ODMFECKLNKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNGHLNKBEBL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JNGHLNKBEBL { static constexpr ::std::uintptr_t rva = 0xC9F3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGHLNKBEBL"; using Fn = Fn_JNGHLNKBEBL; };
    ::System::Void JNGHLNKBEBL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_JNGHLNKBEBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_JNGHLNKBEBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCJPBICKMIA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KCJPBICKMIA { static constexpr ::std::uintptr_t rva = 0xC9F3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCJPBICKMIA"; using Fn = Fn_KCJPBICKMIA; };
    ::System::Void KCJPBICKMIA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_KCJPBICKMIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_KCJPBICKMIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHEBAMAAGPD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHEBAMAAGPD { static constexpr ::std::uintptr_t rva = 0xC9F3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHEBAMAAGPD"; using Fn = Fn_FHEBAMAAGPD; };
    ::System::Void FHEBAMAAGPD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_FHEBAMAAGPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_FHEBAMAAGPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC9F38E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC9F3A40u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCKPDLFALB_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCKPDLFALB_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLCKPDLFALB) == 0x88, "MLCKPDLFALB size mismatch");
static_assert(offsetof(MLCKPDLFALB, PPGKFCHILBE) == 0x68, "MLCKPDLFALB.PPGKFCHILBE offset mismatch");
static_assert(offsetof(MLCKPDLFALB, KAKEIDJDNHJ) == 0x70, "MLCKPDLFALB.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(MLCKPDLFALB, JGOJFHEEAOG) == 0x78, "MLCKPDLFALB.JGOJFHEEAOG offset mismatch");
static_assert(offsetof(MLCKPDLFALB, BMFOCMPIPGD) == 0x80, "MLCKPDLFALB.BMFOCMPIPGD offset mismatch");
UNITYSDK_DIAG_POP
