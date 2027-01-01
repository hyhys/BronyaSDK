#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPBCNIIEOB__Mode.h"

#define BNJCIKPAHIH_CTOR_OFFSET UNITYSDK_OFFSET(0xCE4CAE0)
#define BNJCIKPAHIH_ONBIND_OFFSET UNITYSDK_OFFSET(0xCE4BE90)
#define BNJCIKPAHIH_MPPMDJIMBBH_OFFSET UNITYSDK_OFFSET(0xCE4C150)
#define BNJCIKPAHIH_LOGNIMAKMCO_OFFSET UNITYSDK_OFFSET(0xCE4C280)
#define BNJCIKPAHIH_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xCE4C380)
#define BNJCIKPAHIH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCE4C4A0)
#define BNJCIKPAHIH_DCPBJLDPPOK_OFFSET UNITYSDK_OFFSET(0xCE4C570)
#define BNJCIKPAHIH_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xCE4C770)
#define BNJCIKPAHIH_GGEDGBNHGAC_OFFSET UNITYSDK_OFFSET(0xCE4C620)
#define BNJCIKPAHIH_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xCE4C880)
#define BNJCIKPAHIH_CJMLBCIJEBJ_OFFSET UNITYSDK_OFFSET(0xCE4C7E0)
#define BNJCIKPAHIH_BJLPAKMDKHE_OFFSET UNITYSDK_OFFSET(0xCE4C8E0)
#define BNJCIKPAHIH_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCE4C970)
#define BNJCIKPAHIH_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCE4CA40)

namespace offsets {
struct BNJCIKPAHIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74423u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCAPCILLLON = 0x68u;
    static constexpr ::std::size_t kField_AGHEGOCDDCK = 0x70u;
    static constexpr ::std::size_t kField_PKIGHMIMJLF = 0x78u;
    static constexpr ::std::size_t kField_FMDKIOCDOIE = 0x80u;
    static constexpr ::std::size_t kField_DNAIDBLIPNH = 0x88u;
    static constexpr ::std::size_t kField_EMCOKOIENJI = 0x90u;
    static constexpr ::std::size_t kField_MNDABEGBCKM = 0x98u;
    static constexpr ::std::size_t kField_MGDDJCDGKOJ = 0xA0u;
    static constexpr ::std::size_t kField_KPFKDKLCFKG = 0xA8u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0xB0u;
    static constexpr ::std::size_t kField_FCPIBPBPLMH = 0xB8u;
    static constexpr ::std::size_t kField_EEGFGAEOMCO = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE4CAE0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCE4BE90u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_MPPMDJIMBBH = 0xCE4C150u;
    static constexpr ::std::uintptr_t kRva_LOGNIMAKMCO = 0xCE4C280u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xCE4C380u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCE4C4A0u;
    static constexpr ::std::uintptr_t kRva_DCPBJLDPPOK = 0xCE4C570u;
    static constexpr ::std::uintptr_t kRva_PEGNJCBFPFB = 0xCE4C770u;
    static constexpr ::std::uintptr_t kRva_GGEDGBNHGAC = 0xCE4C620u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xCE4C880u;
    static constexpr ::std::uintptr_t kRva_CJMLBCIJEBJ = 0xCE4C7E0u;
    static constexpr ::std::uintptr_t kRva_BJLPAKMDKHE = 0xCE4C8E0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCE4C970u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCE4CA40u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNJCIKPAHIH_TypeDefinitionIndex = 74423u;
#pragma pack(push, 1)
class BNJCIKPAHIH : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* FCAPCILLLON; // 0x68
    ::UnityEngine::Transform* AGHEGOCDDCK; // 0x70
    ::MADHNHEMBOJ* PKIGHMIMJLF; // 0x78
    ::KPCOIAAEGAK* FMDKIOCDOIE; // 0x80
    ::OJGHGPNOOFL* DNAIDBLIPNH; // 0x88
    ::UnityEngine::Transform* EMCOKOIENJI; // 0x90
    ::UnityEngine::Transform* MNDABEGBCKM; // 0x98
    ::UnityEngine::Transform* MGDDJCDGKOJ; // 0xA0
    ::GEDMHFPPBHN* KPFKDKLCFKG; // 0xA8
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0xB0
    ::UnityEngine::Transform* FCPIBPBPLMH; // 0xB8
    ::GJPBCNIIEOB__Mode EEGFGAEOMCO; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE4CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCE4BE90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MPPMDJIMBBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPPMDJIMBBH { static constexpr ::std::uintptr_t rva = 0xCE4C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPPMDJIMBBH"; using Fn = Fn_MPPMDJIMBBH; };
    ::System::Void MPPMDJIMBBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_MPPMDJIMBBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_MPPMDJIMBBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOGNIMAKMCO = ::DFHFOEODPLF* (*)(void*, const ::MethodInfo*);
    struct Hook_LOGNIMAKMCO { static constexpr ::std::uintptr_t rva = 0xCE4C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGNIMAKMCO"; using Fn = Fn_LOGNIMAKMCO; };
    ::DFHFOEODPLF* LOGNIMAKMCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_LOGNIMAKMCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFHFOEODPLF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_LOGNIMAKMCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xCE4C380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, ::GJPBCNIIEOB__Mode, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCE4C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::CAOEEDDAPIK__EKKMCPGLFAL* a1, ::GJPBCNIIEOB__Mode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, ::GJPBCNIIEOB__Mode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DCPBJLDPPOK = ::System::Void (*)(void*, ::GJPBCNIIEOB__Mode, const ::MethodInfo*);
    struct Hook_DCPBJLDPPOK { static constexpr ::std::uintptr_t rva = 0xCE4C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCPBJLDPPOK"; using Fn = Fn_DCPBJLDPPOK; };
    ::System::Void DCPBJLDPPOK(::GJPBCNIIEOB__Mode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_DCPBJLDPPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJPBCNIIEOB__Mode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_DCPBJLDPPOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEGNJCBFPFB = ::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_PEGNJCBFPFB { static constexpr ::std::uintptr_t rva = 0xCE4C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGNJCBFPFB"; using Fn = Fn_PEGNJCBFPFB; };
    ::System::Void PEGNJCBFPFB(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_PEGNJCBFPFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_PEGNJCBFPFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGEDGBNHGAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGEDGBNHGAC { static constexpr ::std::uintptr_t rva = 0xCE4C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEDGBNHGAC"; using Fn = Fn_GGEDGBNHGAC; };
    ::System::Void GGEDGBNHGAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_GGEDGBNHGAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_GGEDGBNHGAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xCE4C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJMLBCIJEBJ = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_CJMLBCIJEBJ { static constexpr ::std::uintptr_t rva = 0xCE4C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJMLBCIJEBJ"; using Fn = Fn_CJMLBCIJEBJ; };
    ::UnityEngine::Transform* CJMLBCIJEBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_CJMLBCIJEBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_CJMLBCIJEBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJLPAKMDKHE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BJLPAKMDKHE { static constexpr ::std::uintptr_t rva = 0xCE4C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLPAKMDKHE"; using Fn = Fn_BJLPAKMDKHE; };
    ::System::Void BJLPAKMDKHE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_BJLPAKMDKHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_BJLPAKMDKHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCE4C970u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCE4CA40u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJCIKPAHIH_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJCIKPAHIH_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNJCIKPAHIH) == 0xC8, "BNJCIKPAHIH size mismatch");
static_assert(offsetof(BNJCIKPAHIH, FCAPCILLLON) == 0x68, "BNJCIKPAHIH.FCAPCILLLON offset mismatch");
static_assert(offsetof(BNJCIKPAHIH, AGHEGOCDDCK) == 0x70, "BNJCIKPAHIH.AGHEGOCDDCK offset mismatch");
static_assert(offsetof(BNJCIKPAHIH, PKIGHMIMJLF) == 0x78, "BNJCIKPAHIH.PKIGHMIMJLF offset mismatch");
static_assert(offsetof(BNJCIKPAHIH, FMDKIOCDOIE) == 0x80, "BNJCIKPAHIH.FMDKIOCDOIE offset mismatch");
static_assert(offsetof(BNJCIKPAHIH, DNAIDBLIPNH) == 0x88, "BNJCIKPAHIH.DNAIDBLIPNH offset mismatch");
static_assert(offsetof(BNJCIKPAHIH, EMCOKOIENJI) == 0x90, "BNJCIKPAHIH.EMCOKOIENJI offset mismatch");
static_assert(offsetof(BNJCIKPAHIH, MNDABEGBCKM) == 0x98, "BNJCIKPAHIH.MNDABEGBCKM offset mismatch");
static_assert(offsetof(BNJCIKPAHIH, MGDDJCDGKOJ) == 0xA0, "BNJCIKPAHIH.MGDDJCDGKOJ offset mismatch");
static_assert(offsetof(BNJCIKPAHIH, KPFKDKLCFKG) == 0xA8, "BNJCIKPAHIH.KPFKDKLCFKG offset mismatch");
static_assert(offsetof(BNJCIKPAHIH, IFKCCHIFMOC) == 0xB0, "BNJCIKPAHIH.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(BNJCIKPAHIH, FCPIBPBPLMH) == 0xB8, "BNJCIKPAHIH.FCPIBPBPLMH offset mismatch");
static_assert(offsetof(BNJCIKPAHIH, EEGFGAEOMCO) == 0xC0, "BNJCIKPAHIH.EEGFGAEOMCO offset mismatch");
UNITYSDK_DIAG_POP
