#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define LMOICHMLIFM_CTOR_OFFSET UNITYSDK_OFFSET(0xC79C870)
#define LMOICHMLIFM_ONBIND_OFFSET UNITYSDK_OFFSET(0xC79B790)
#define LMOICHMLIFM_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xC79B7D0)
#define LMOICHMLIFM_ONRETURN_OFFSET UNITYSDK_OFFSET(0xC79B960)
#define LMOICHMLIFM_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC79B9B0)
#define LMOICHMLIFM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC79B8F0)
#define LMOICHMLIFM_MNLFPHAOAGP_OFFSET UNITYSDK_OFFSET(0xC79BAA0)
#define LMOICHMLIFM_MNLFPHAOAGP_OFFSET_2 UNITYSDK_OFFSET(0xC79BEE0)
#define LMOICHMLIFM_LIDKFDENKAP_OFFSET UNITYSDK_OFFSET(0xC79B8A0)
#define LMOICHMLIFM_EMBKLKNNHFB_OFFSET UNITYSDK_OFFSET(0xC79BA50)
#define LMOICHMLIFM_AEMBJKCJNEE_OFFSET UNITYSDK_OFFSET(0xC79C140)
#define LMOICHMLIFM_DICPMEJINGC_OFFSET UNITYSDK_OFFSET(0xC79BCC0)
#define LMOICHMLIFM_IHJCDKFFJLF_OFFSET UNITYSDK_OFFSET(0xC79C490)
#define LMOICHMLIFM_JDKFKGGBLCF_OFFSET UNITYSDK_OFFSET(0xC79C550)
#define LMOICHMLIFM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC79C610)
#define LMOICHMLIFM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC79C750)

namespace offsets {
struct LMOICHMLIFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74584u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x68u;
    static constexpr ::std::size_t kField_INBHBEAJJDD = 0x70u;
    static constexpr ::std::size_t kField_DMIIPFEILFN = 0x78u;
    static constexpr ::std::size_t kField_NIMJOKGLPEK = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC79C870u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC79B790u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xC79B7D0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xC79B960u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC79B9B0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC79B8F0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_MNLFPHAOAGP = 0xC79BAA0u;
    static constexpr ::std::uintptr_t kRva_MNLFPHAOAGP_2 = 0xC79BEE0u;
    static constexpr ::std::uintptr_t kRva_LIDKFDENKAP = 0xC79B8A0u;
    static constexpr ::std::uintptr_t kRva_EMBKLKNNHFB = 0xC79BA50u;
    static constexpr ::std::uintptr_t kRva_AEMBJKCJNEE = 0xC79C140u;
    static constexpr ::std::uintptr_t kRva_DICPMEJINGC = 0xC79BCC0u;
    static constexpr ::std::uintptr_t kRva_IHJCDKFFJLF = 0xC79C490u;
    static constexpr ::std::uintptr_t kRva_JDKFKGGBLCF = 0xC79C550u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC79C610u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC79C750u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMOICHMLIFM_TypeDefinitionIndex = 74584u;
#pragma pack(push, 1)
class LMOICHMLIFM : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x68
    ::Il2CppList<::BFGHIAJEDIO*>* INBHBEAJJDD; // 0x70
    ::System::Int32 DMIIPFEILFN; // 0x78
    ::System::Int32 NIMJOKGLPEK; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC79C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC79B790u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xC79B7D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xC79B960u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC79B9B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC79B8F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MNLFPHAOAGP = ::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentSPChange*, const ::MethodInfo*);
    struct Hook_MNLFPHAOAGP { static constexpr ::std::uintptr_t rva = 0xC79BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLFPHAOAGP"; using Fn = Fn_MNLFPHAOAGP; };
    ::System::Void MNLFPHAOAGP(::RPG::GameCore::AbilityCurrentSPChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_MNLFPHAOAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentSPChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_MNLFPHAOAGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNLFPHAOAGP_2 = ::System::Void (*)(void*, ::RPG::GameCore::AbilityMaxSPChange*, const ::MethodInfo*);
    struct Hook_MNLFPHAOAGP_2 { static constexpr ::std::uintptr_t rva = 0xC79BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLFPHAOAGP"; using Fn = Fn_MNLFPHAOAGP_2; };
    ::System::Void MNLFPHAOAGP_2(::RPG::GameCore::AbilityMaxSPChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_MNLFPHAOAGP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityMaxSPChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_MNLFPHAOAGP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIDKFDENKAP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LIDKFDENKAP { static constexpr ::std::uintptr_t rva = 0xC79B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDKFDENKAP"; using Fn = Fn_LIDKFDENKAP; };
    ::System::Void LIDKFDENKAP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_LIDKFDENKAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_LIDKFDENKAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMBKLKNNHFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMBKLKNNHFB { static constexpr ::std::uintptr_t rva = 0xC79BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMBKLKNNHFB"; using Fn = Fn_EMBKLKNNHFB; };
    ::System::Void EMBKLKNNHFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_EMBKLKNNHFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_EMBKLKNNHFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEMBJKCJNEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEMBJKCJNEE { static constexpr ::std::uintptr_t rva = 0xC79C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEMBJKCJNEE"; using Fn = Fn_AEMBJKCJNEE; };
    ::System::Void AEMBJKCJNEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_AEMBJKCJNEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_AEMBJKCJNEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DICPMEJINGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DICPMEJINGC { static constexpr ::std::uintptr_t rva = 0xC79BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DICPMEJINGC"; using Fn = Fn_DICPMEJINGC; };
    ::System::Void DICPMEJINGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_DICPMEJINGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_DICPMEJINGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHJCDKFFJLF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IHJCDKFFJLF { static constexpr ::std::uintptr_t rva = 0xC79C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHJCDKFFJLF"; using Fn = Fn_IHJCDKFFJLF; };
    ::System::Void IHJCDKFFJLF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_IHJCDKFFJLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_IHJCDKFFJLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDKFKGGBLCF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JDKFKGGBLCF { static constexpr ::std::uintptr_t rva = 0xC79C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKFKGGBLCF"; using Fn = Fn_JDKFKGGBLCF; };
    ::System::Void JDKFKGGBLCF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_JDKFKGGBLCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_JDKFKGGBLCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC79C610u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC79C750u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOICHMLIFM_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOICHMLIFM_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMOICHMLIFM) == 0x80, "LMOICHMLIFM size mismatch");
static_assert(offsetof(LMOICHMLIFM, KAKEIDJDNHJ) == 0x68, "LMOICHMLIFM.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(LMOICHMLIFM, INBHBEAJJDD) == 0x70, "LMOICHMLIFM.INBHBEAJJDD offset mismatch");
static_assert(offsetof(LMOICHMLIFM, DMIIPFEILFN) == 0x78, "LMOICHMLIFM.DMIIPFEILFN offset mismatch");
static_assert(offsetof(LMOICHMLIFM, NIMJOKGLPEK) == 0x7C, "LMOICHMLIFM.NIMJOKGLPEK offset mismatch");
UNITYSDK_DIAG_POP
