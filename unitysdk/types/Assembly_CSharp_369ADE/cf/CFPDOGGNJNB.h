#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define CFPDOGGNJNB_CTOR_OFFSET UNITYSDK_OFFSET(0xDFFA730)
#define CFPDOGGNJNB_ONBIND_OFFSET UNITYSDK_OFFSET(0xDFF9700)
#define CFPDOGGNJNB_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xDFF98D0)
#define CFPDOGGNJNB_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xDFF99E0)
#define CFPDOGGNJNB_ACAOANMOOJI_OFFSET UNITYSDK_OFFSET(0xDFF9BD0)
#define CFPDOGGNJNB_AONDKPMANHI_OFFSET UNITYSDK_OFFSET(0xDFF9DD0)
#define CFPDOGGNJNB_PLHLGOGMKKL_OFFSET UNITYSDK_OFFSET(0xDFF9E30)
#define CFPDOGGNJNB_IEBCOOJDOHF_OFFSET UNITYSDK_OFFSET(0xDFF9C20)
#define CFPDOGGNJNB_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xDFFA000)
#define CFPDOGGNJNB_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDFF9A40)
#define CFPDOGGNJNB_GHDMAILCBPG_OFFSET UNITYSDK_OFFSET(0xDFFA050)
#define CFPDOGGNJNB_GACBAPMHMLO_OFFSET UNITYSDK_OFFSET(0xDFF9F80)
#define CFPDOGGNJNB_OOGLCCMBDMN_OFFSET UNITYSDK_OFFSET(0xDFFA0F0)
#define CFPDOGGNJNB_BHNFKJBKNAH_OFFSET UNITYSDK_OFFSET(0xDFFA140)
#define CFPDOGGNJNB_EDCENDABLEJ_OFFSET UNITYSDK_OFFSET(0xDFFA200)
#define CFPDOGGNJNB_KCEOEDCPCGD_OFFSET UNITYSDK_OFFSET(0xDFFA2D0)
#define CFPDOGGNJNB_GELNAFHFJGA_OFFSET UNITYSDK_OFFSET(0xDFFA360)
#define CFPDOGGNJNB_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDFFA420)
#define CFPDOGGNJNB_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xDFFA5C0)

namespace offsets {
struct CFPDOGGNJNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74849u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNDDCDAHEPO = 0x68u;
    static constexpr ::std::size_t kField_EEEDLPNBLND = 0x70u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x78u;
    static constexpr ::std::size_t kField_KJIOINOOIHP = 0x80u;
    static constexpr ::std::size_t kField_MFNOEKDOGHF = 0x88u;
    static constexpr ::std::size_t kField_FDBLJNPIBBA = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFFA730u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xDFF9700u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xDFF98D0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_JIABCJLODJI = 0xDFF99E0u;
    static constexpr int kSlot_JIABCJLODJI = 15;
    static constexpr ::std::uintptr_t kRva_ACAOANMOOJI = 0xDFF9BD0u;
    static constexpr ::std::uintptr_t kRva_AONDKPMANHI = 0xDFF9DD0u;
    static constexpr ::std::uintptr_t kRva_PLHLGOGMKKL = 0xDFF9E30u;
    static constexpr ::std::uintptr_t kRva_IEBCOOJDOHF = 0xDFF9C20u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xDFFA000u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDFF9A40u;
    static constexpr ::std::uintptr_t kRva_GHDMAILCBPG = 0xDFFA050u;
    static constexpr ::std::uintptr_t kRva_GACBAPMHMLO = 0xDFF9F80u;
    static constexpr ::std::uintptr_t kRva_OOGLCCMBDMN = 0xDFFA0F0u;
    static constexpr ::std::uintptr_t kRva_BHNFKJBKNAH = 0xDFFA140u;
    static constexpr ::std::uintptr_t kRva_EDCENDABLEJ = 0xDFFA200u;
    static constexpr ::std::uintptr_t kRva_KCEOEDCPCGD = 0xDFFA2D0u;
    static constexpr ::std::uintptr_t kRva_GELNAFHFJGA = 0xDFFA360u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xDFFA420u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xDFFA5C0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFPDOGGNJNB_TypeDefinitionIndex = 74849u;
#pragma pack(push, 1)
class CFPDOGGNJNB : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* KNDDCDAHEPO; // 0x68
    ::UnityEngine::Transform* EEEDLPNBLND; // 0x70
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x78
    ::UnityEngine::UI::Button* KJIOINOOIHP; // 0x80
    ::IOJPCGBBOKJ* MFNOEKDOGHF; // 0x88
    ::System::Boolean FDBLJNPIBBA; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFFA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xDFF9700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xDFF98D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JIABCJLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIABCJLODJI { static constexpr ::std::uintptr_t rva = 0xDFF99E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JIABCJLODJI"; using Fn = Fn_JIABCJLODJI; };
    ::System::Void JIABCJLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_JIABCJLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_JIABCJLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIABCJLODJI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_ACAOANMOOJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACAOANMOOJI { static constexpr ::std::uintptr_t rva = 0xDFF9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAOANMOOJI"; using Fn = Fn_ACAOANMOOJI; };
    ::System::Void ACAOANMOOJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_ACAOANMOOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_ACAOANMOOJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AONDKPMANHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AONDKPMANHI { static constexpr ::std::uintptr_t rva = 0xDFF9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONDKPMANHI"; using Fn = Fn_AONDKPMANHI; };
    ::System::Void AONDKPMANHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_AONDKPMANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_AONDKPMANHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLHLGOGMKKL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLHLGOGMKKL { static constexpr ::std::uintptr_t rva = 0xDFF9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLHLGOGMKKL"; using Fn = Fn_PLHLGOGMKKL; };
    ::System::Void PLHLGOGMKKL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_PLHLGOGMKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_PLHLGOGMKKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEBCOOJDOHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEBCOOJDOHF { static constexpr ::std::uintptr_t rva = 0xDFF9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEBCOOJDOHF"; using Fn = Fn_IEBCOOJDOHF; };
    ::System::Void IEBCOOJDOHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_IEBCOOJDOHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_IEBCOOJDOHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xDFFA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDFF9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDMAILCBPG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GHDMAILCBPG { static constexpr ::std::uintptr_t rva = 0xDFFA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDMAILCBPG"; using Fn = Fn_GHDMAILCBPG; };
    ::System::Void GHDMAILCBPG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_GHDMAILCBPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_GHDMAILCBPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GACBAPMHMLO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GACBAPMHMLO { static constexpr ::std::uintptr_t rva = 0xDFF9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GACBAPMHMLO"; using Fn = Fn_GACBAPMHMLO; };
    ::System::Void GACBAPMHMLO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_GACBAPMHMLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_GACBAPMHMLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOGLCCMBDMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOGLCCMBDMN { static constexpr ::std::uintptr_t rva = 0xDFFA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGLCCMBDMN"; using Fn = Fn_OOGLCCMBDMN; };
    ::System::Void OOGLCCMBDMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_OOGLCCMBDMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_OOGLCCMBDMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHNFKJBKNAH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHNFKJBKNAH { static constexpr ::std::uintptr_t rva = 0xDFFA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHNFKJBKNAH"; using Fn = Fn_BHNFKJBKNAH; };
    ::System::Void BHNFKJBKNAH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_BHNFKJBKNAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_BHNFKJBKNAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDCENDABLEJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDCENDABLEJ { static constexpr ::std::uintptr_t rva = 0xDFFA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDCENDABLEJ"; using Fn = Fn_EDCENDABLEJ; };
    ::System::Void EDCENDABLEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_EDCENDABLEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_EDCENDABLEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCEOEDCPCGD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KCEOEDCPCGD { static constexpr ::std::uintptr_t rva = 0xDFFA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEOEDCPCGD"; using Fn = Fn_KCEOEDCPCGD; };
    ::System::Void KCEOEDCPCGD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_KCEOEDCPCGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_KCEOEDCPCGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GELNAFHFJGA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GELNAFHFJGA { static constexpr ::std::uintptr_t rva = 0xDFFA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GELNAFHFJGA"; using Fn = Fn_GELNAFHFJGA; };
    ::System::Void GELNAFHFJGA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_GELNAFHFJGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_GELNAFHFJGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xDFFA420u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xDFFA5C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPDOGGNJNB_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPDOGGNJNB_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFPDOGGNJNB) == 0x98, "CFPDOGGNJNB size mismatch");
static_assert(offsetof(CFPDOGGNJNB, KNDDCDAHEPO) == 0x68, "CFPDOGGNJNB.KNDDCDAHEPO offset mismatch");
static_assert(offsetof(CFPDOGGNJNB, EEEDLPNBLND) == 0x70, "CFPDOGGNJNB.EEEDLPNBLND offset mismatch");
static_assert(offsetof(CFPDOGGNJNB, JPHOOFFIAAH) == 0x78, "CFPDOGGNJNB.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(CFPDOGGNJNB, KJIOINOOIHP) == 0x80, "CFPDOGGNJNB.KJIOINOOIHP offset mismatch");
static_assert(offsetof(CFPDOGGNJNB, MFNOEKDOGHF) == 0x88, "CFPDOGGNJNB.MFNOEKDOGHF offset mismatch");
static_assert(offsetof(CFPDOGGNJNB, FDBLJNPIBBA) == 0x90, "CFPDOGGNJNB.FDBLJNPIBBA offset mismatch");
UNITYSDK_DIAG_POP
