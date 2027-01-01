#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleScreenEffectType.h"

#define FGBIGOJDDEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1719C450)
#define FGBIGOJDDEE_ONBIND_OFFSET UNITYSDK_OFFSET(0x1719B480)
#define FGBIGOJDDEE_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1719B810)
#define FGBIGOJDDEE_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x1719B8A0)
#define FGBIGOJDDEE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1719B9C0)
#define FGBIGOJDDEE_ONTICK_OFFSET UNITYSDK_OFFSET(0x1719BD60)
#define FGBIGOJDDEE_IMAMIONKAGO_OFFSET UNITYSDK_OFFSET(0x1719BF90)
#define FGBIGOJDDEE_LLFMMFPFAKB_OFFSET UNITYSDK_OFFSET(0x1719BFF0)
#define FGBIGOJDDEE_BMKEIONMBBI_OFFSET UNITYSDK_OFFSET(0x1719C060)
#define FGBIGOJDDEE_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0x1719C0D0)
#define FGBIGOJDDEE_OPCDEPOJOAL_OFFSET UNITYSDK_OFFSET(0x1719BDC0)
#define FGBIGOJDDEE_HOGLGBBBFJM_OFFSET UNITYSDK_OFFSET(0x1719BC10)
#define FGBIGOJDDEE_EHINMNKAIKH_OFFSET UNITYSDK_OFFSET(0x1719C130)
#define FGBIGOJDDEE_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1719C250)
#define FGBIGOJDDEE_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1719C340)
#define FGBIGOJDDEE_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0x1719C410)

namespace offsets {
struct FGBIGOJDDEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75479u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJKNBBIGPNL = 0x68u;
    static constexpr ::std::size_t kField_EAHOJOHDFEF = 0x70u;
    static constexpr ::std::size_t kField_MCFJNFDKCBO = 0x78u;
    static constexpr ::std::size_t kField_HIFIEOGNGLG = 0x80u;
    static constexpr ::std::size_t kField_FPBNLODJEHI = 0x88u;
    static constexpr ::std::size_t kField_OAEEBCCHOMM = 0x90u;
    static constexpr ::std::size_t kField_IJJHGHGDILF = 0x98u;
    static constexpr ::std::size_t kField_FHFPJAMHMPE = 0xA0u;
    static constexpr ::std::size_t kField_APDHFBFEPOI = 0xA8u;
    static constexpr ::std::size_t kField_BFKCADADNCA = 0xB0u;
    static constexpr ::std::size_t kField_FAFIAGJFGEF = 0xB4u;
    static constexpr ::std::size_t kField_HNALEMBOBFE = 0xB8u;
    static constexpr ::std::size_t kField_HAFCOEMEHNH = 0xB9u;
    static constexpr ::std::size_t kField_MGFNJPADMPO = 0xBCu;
    static constexpr ::std::size_t kField_CLEBBBABPEI = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1719C450u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1719B480u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x1719B810u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x1719B8A0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x1719B9C0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0x1719BD60u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_IMAMIONKAGO = 0x1719BF90u;
    static constexpr ::std::uintptr_t kRva_LLFMMFPFAKB = 0x1719BFF0u;
    static constexpr ::std::uintptr_t kRva_BMKEIONMBBI = 0x1719C060u;
    static constexpr ::std::uintptr_t kRva_JJBGNJFCHPL = 0x1719C0D0u;
    static constexpr int kSlot_JJBGNJFCHPL = 23;
    static constexpr ::std::uintptr_t kRva_OPCDEPOJOAL = 0x1719BDC0u;
    static constexpr ::std::uintptr_t kRva_HOGLGBBBFJM = 0x1719BC10u;
    static constexpr ::std::uintptr_t kRva_EHINMNKAIKH = 0x1719C130u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x1719C250u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x1719C340u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0x1719C410u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGBIGOJDDEE_TypeDefinitionIndex = 75479u;
#pragma pack(push, 1)
class FGBIGOJDDEE : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* LJKNBBIGPNL; // 0x68
    ::UnityEngine::UI::Slider* EAHOJOHDFEF; // 0x70
    ::UnityEngine::Transform* MCFJNFDKCBO; // 0x78
    ::UnityEngine::UI::Slider* HIFIEOGNGLG; // 0x80
    ::UnityEngine::Transform* FPBNLODJEHI; // 0x88
    ::UnityEngine::Animation* OAEEBCCHOMM; // 0x90
    ::UnityEngine::UI::Slider* IJJHGHGDILF; // 0x98
    ::UnityEngine::Transform* FHFPJAMHMPE; // 0xA0
    ::UnityEngine::Animation* APDHFBFEPOI; // 0xA8
    ::System::Single BFKCADADNCA; // 0xB0
    ::System::Single FAFIAGJFGEF; // 0xB4
    ::System::Boolean HNALEMBOBFE; // 0xB8
    ::System::Boolean HAFCOEMEHNH; // 0xB9
    ::std::uint8_t _pad_0xBA[0x2];
    ::RPG::GameCore::BattleScreenEffectType MGFNJPADMPO; // 0xBC
    ::System::Single CLEBBBABPEI; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1719C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1719B480u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x1719B810u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x1719B8A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x1719B9C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0x1719BD60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_IMAMIONKAGO = ::System::Void (*)(void*, ::KHEOBHMINFI*, const ::MethodInfo*);
    struct Hook_IMAMIONKAGO { static constexpr ::std::uintptr_t rva = 0x1719BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMAMIONKAGO"; using Fn = Fn_IMAMIONKAGO; };
    ::System::Void IMAMIONKAGO(::KHEOBHMINFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_IMAMIONKAGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHEOBHMINFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_IMAMIONKAGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLFMMFPFAKB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LLFMMFPFAKB { static constexpr ::std::uintptr_t rva = 0x1719BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFMMFPFAKB"; using Fn = Fn_LLFMMFPFAKB; };
    ::System::Void LLFMMFPFAKB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_LLFMMFPFAKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_LLFMMFPFAKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMKEIONMBBI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BMKEIONMBBI { static constexpr ::std::uintptr_t rva = 0x1719C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKEIONMBBI"; using Fn = Fn_BMKEIONMBBI; };
    ::System::Void BMKEIONMBBI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_BMKEIONMBBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_BMKEIONMBBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJBGNJFCHPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJBGNJFCHPL { static constexpr ::std::uintptr_t rva = 0x1719C0D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "JJBGNJFCHPL"; using Fn = Fn_JJBGNJFCHPL; };
    ::System::Void JJBGNJFCHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_JJBGNJFCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_JJBGNJFCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JJBGNJFCHPL(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_OPCDEPOJOAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPCDEPOJOAL { static constexpr ::std::uintptr_t rva = 0x1719BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPCDEPOJOAL"; using Fn = Fn_OPCDEPOJOAL; };
    ::System::Void OPCDEPOJOAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_OPCDEPOJOAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_OPCDEPOJOAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOGLGBBBFJM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HOGLGBBBFJM { static constexpr ::std::uintptr_t rva = 0x1719BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGLGBBBFJM"; using Fn = Fn_HOGLGBBBFJM; };
    ::System::Void HOGLGBBBFJM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_HOGLGBBBFJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_HOGLGBBBFJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHINMNKAIKH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EHINMNKAIKH { static constexpr ::std::uintptr_t rva = 0x1719C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHINMNKAIKH"; using Fn = Fn_EHINMNKAIKH; };
    ::System::Void EHINMNKAIKH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_EHINMNKAIKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_EHINMNKAIKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x1719C250u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x1719C340u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0x1719C410u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGBIGOJDDEE_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGBIGOJDDEE_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGBIGOJDDEE) == 0xC8, "FGBIGOJDDEE size mismatch");
static_assert(offsetof(FGBIGOJDDEE, LJKNBBIGPNL) == 0x68, "FGBIGOJDDEE.LJKNBBIGPNL offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, EAHOJOHDFEF) == 0x70, "FGBIGOJDDEE.EAHOJOHDFEF offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, MCFJNFDKCBO) == 0x78, "FGBIGOJDDEE.MCFJNFDKCBO offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, HIFIEOGNGLG) == 0x80, "FGBIGOJDDEE.HIFIEOGNGLG offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, FPBNLODJEHI) == 0x88, "FGBIGOJDDEE.FPBNLODJEHI offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, OAEEBCCHOMM) == 0x90, "FGBIGOJDDEE.OAEEBCCHOMM offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, IJJHGHGDILF) == 0x98, "FGBIGOJDDEE.IJJHGHGDILF offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, FHFPJAMHMPE) == 0xA0, "FGBIGOJDDEE.FHFPJAMHMPE offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, APDHFBFEPOI) == 0xA8, "FGBIGOJDDEE.APDHFBFEPOI offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, BFKCADADNCA) == 0xB0, "FGBIGOJDDEE.BFKCADADNCA offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, FAFIAGJFGEF) == 0xB4, "FGBIGOJDDEE.FAFIAGJFGEF offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, HNALEMBOBFE) == 0xB8, "FGBIGOJDDEE.HNALEMBOBFE offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, HAFCOEMEHNH) == 0xB9, "FGBIGOJDDEE.HAFCOEMEHNH offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, MGFNJPADMPO) == 0xBC, "FGBIGOJDDEE.MGFNJPADMPO offset mismatch");
static_assert(offsetof(FGBIGOJDDEE, CLEBBBABPEI) == 0xC0, "FGBIGOJDDEE.CLEBBBABPEI offset mismatch");
UNITYSDK_DIAG_POP
