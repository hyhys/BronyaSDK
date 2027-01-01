#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FKLOAACMIGL_CTOR_OFFSET UNITYSDK_OFFSET(0x17269F20)
#define FKLOAACMIGL_ONBIND_OFFSET UNITYSDK_OFFSET(0x172675E0)
#define FKLOAACMIGL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x17267D30)
#define FKLOAACMIGL_MGCEOFBCKBF_OFFSET UNITYSDK_OFFSET(0x17267D90)
#define FKLOAACMIGL_PFJDLLGFCOD_OFFSET UNITYSDK_OFFSET(0x172680E0)
#define FKLOAACMIGL_OENELAEFLGI_OFFSET UNITYSDK_OFFSET(0x17268B90)
#define FKLOAACMIGL_EFBCGJGEHKB_OFFSET UNITYSDK_OFFSET(0x17268F30)
#define FKLOAACMIGL_MDGDIMGDLMF_OFFSET UNITYSDK_OFFSET(0x17268490)
#define FKLOAACMIGL_LHAABMEBBAH_OFFSET UNITYSDK_OFFSET(0x17269130)
#define FKLOAACMIGL_MBNFFDMFCAM_OFFSET UNITYSDK_OFFSET(0x172692C0)
#define FKLOAACMIGL_OPKIOCEDFMB_OFFSET UNITYSDK_OFFSET(0x17269530)
#define FKLOAACMIGL_KFLIFLAJHOI_OFFSET UNITYSDK_OFFSET(0x17268FD0)
#define FKLOAACMIGL_ELPICIFGJMK_OFFSET UNITYSDK_OFFSET(0x172699D0)
#define FKLOAACMIGL_DNDBCCNNAPP_OFFSET UNITYSDK_OFFSET(0x17269A60)
#define FKLOAACMIGL_CNIIKDGIMEP_OFFSET UNITYSDK_OFFSET(0x17269B50)
#define FKLOAACMIGL_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x17269C40)
#define FKLOAACMIGL_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x17269DC0)

namespace offsets {
struct FKLOAACMIGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75571u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBDNKFONCNJ = 0x68u;
    static constexpr ::std::size_t kField_DLECDDCAKAJ = 0x70u;
    static constexpr ::std::size_t kField_IDHNAHIPNIM = 0x78u;
    static constexpr ::std::size_t kField_JPKHJJDEMFH = 0x80u;
    static constexpr ::std::size_t kField_KLLFDGDIICC = 0x88u;
    static constexpr ::std::size_t kField_MALLLGJMCAD = 0x90u;
    static constexpr ::std::size_t kField_OMFKMHEBHKD = 0x98u;
    static constexpr ::std::size_t kField_KPICPMEANJJ = 0xA0u;
    static constexpr ::std::size_t kField_LGBBDPNNCJK = 0xA8u;
    static constexpr ::std::size_t kField_NACCDGKNFHN = 0xB0u;
    static constexpr ::std::size_t kField_OEKNHAKDJPN = 0xB8u;
    static constexpr ::std::size_t kField_GBAKOENKKBH = 0xC0u;
    static constexpr ::std::size_t kField_FOFFDAGOGJH = 0xC8u;
    static constexpr ::std::size_t kField_GCMJKKGGMDH = 0xD0u;
    static constexpr ::std::size_t kField_KJECMEECIOG = 0xD8u;
    static constexpr ::std::size_t kField_LLDCAPMMCFM = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17269F20u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x172675E0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x17267D30u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_MGCEOFBCKBF = 0x17267D90u;
    static constexpr ::std::uintptr_t kRva_PFJDLLGFCOD = 0x172680E0u;
    static constexpr ::std::uintptr_t kRva_OENELAEFLGI = 0x17268B90u;
    static constexpr ::std::uintptr_t kRva_EFBCGJGEHKB = 0x17268F30u;
    static constexpr ::std::uintptr_t kRva_MDGDIMGDLMF = 0x17268490u;
    static constexpr ::std::uintptr_t kRva_LHAABMEBBAH = 0x17269130u;
    static constexpr ::std::uintptr_t kRva_MBNFFDMFCAM = 0x172692C0u;
    static constexpr ::std::uintptr_t kRva_OPKIOCEDFMB = 0x17269530u;
    static constexpr ::std::uintptr_t kRva_KFLIFLAJHOI = 0x17268FD0u;
    static constexpr ::std::uintptr_t kRva_ELPICIFGJMK = 0x172699D0u;
    static constexpr ::std::uintptr_t kRva_DNDBCCNNAPP = 0x17269A60u;
    static constexpr ::std::uintptr_t kRva_CNIIKDGIMEP = 0x17269B50u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x17269C40u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x17269DC0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKLOAACMIGL_TypeDefinitionIndex = 75571u;
#pragma pack(push, 1)
class FKLOAACMIGL : public ::FMPCODLIOLG {
public:
    using u_u_c = ::FKLOAACMIGL__u_u_c;
    using u_u_c_u_DisplayClass22_0 = ::FKLOAACMIGL__u_u_c_u_DisplayClass22_0;
    ::FFKJOPOBDPD* GBDNKFONCNJ; // 0x68
    ::Il2CppDictionary<::RPG::GameCore::GridFightOrbType, ::System::UInt32>* DLECDDCAKAJ; // 0x70
    ::Il2CppDictionary<::RPG::GameCore::GridFightOrbType, ::System::UInt32>* IDHNAHIPNIM; // 0x78
    ::UnityEngine::UI::Image* JPKHJJDEMFH; // 0x80
    ::ENPCHFJGOMK* KLLFDGDIICC; // 0x88
    ::UnityEngine::UI::Image* MALLLGJMCAD; // 0x90
    ::Il2CppList<::NLOOHFMLFMM*>* OMFKMHEBHKD; // 0x98
    ::UnityEngine::UI::Text* KPICPMEANJJ; // 0xA0
    ::UnityEngine::UI::Image* LGBBDPNNCJK; // 0xA8
    ::UnityEngine::UI::Image* NACCDGKNFHN; // 0xB0
    ::UnityEngine::UI::Text* OEKNHAKDJPN; // 0xB8
    ::IOABBMGCIOM* GBAKOENKKBH; // 0xC0
    ::UnityEngine::RectTransform* FOFFDAGOGJH; // 0xC8
    ::UnityEngine::Transform* GCMJKKGGMDH; // 0xD0
    ::RPG::Client::PrefabLoadMeta* KJECMEECIOG; // 0xD8
    ::System::Int32 LLDCAPMMCFM; // 0xE0
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17269F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x172675E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x17267D30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MGCEOFBCKBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGCEOFBCKBF { static constexpr ::std::uintptr_t rva = 0x17267D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGCEOFBCKBF"; using Fn = Fn_MGCEOFBCKBF; };
    ::System::Void MGCEOFBCKBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_MGCEOFBCKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_MGCEOFBCKBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFJDLLGFCOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFJDLLGFCOD { static constexpr ::std::uintptr_t rva = 0x172680E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJDLLGFCOD"; using Fn = Fn_PFJDLLGFCOD; };
    ::System::Void PFJDLLGFCOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_PFJDLLGFCOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_PFJDLLGFCOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OENELAEFLGI = ::System::Void (*)(void*, ::MBEPBMJMBNI*, const ::MethodInfo*);
    struct Hook_OENELAEFLGI { static constexpr ::std::uintptr_t rva = 0x17268B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OENELAEFLGI"; using Fn = Fn_OENELAEFLGI; };
    ::System::Void OENELAEFLGI(::MBEPBMJMBNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_OENELAEFLGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBEPBMJMBNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_OENELAEFLGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFBCGJGEHKB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EFBCGJGEHKB { static constexpr ::std::uintptr_t rva = 0x17268F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBCGJGEHKB"; using Fn = Fn_EFBCGJGEHKB; };
    ::System::Single EFBCGJGEHKB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_EFBCGJGEHKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_EFBCGJGEHKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDGDIMGDLMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDGDIMGDLMF { static constexpr ::std::uintptr_t rva = 0x17268490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGDIMGDLMF"; using Fn = Fn_MDGDIMGDLMF; };
    ::System::Void MDGDIMGDLMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_MDGDIMGDLMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_MDGDIMGDLMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHAABMEBBAH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LHAABMEBBAH { static constexpr ::std::uintptr_t rva = 0x17269130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHAABMEBBAH"; using Fn = Fn_LHAABMEBBAH; };
    ::System::Void LHAABMEBBAH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_LHAABMEBBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_LHAABMEBBAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBNFFDMFCAM = ::System::Void (*)(void*, ::Il2CppList<::NJIJCDNNBNI>*, const ::MethodInfo*);
    struct Hook_MBNFFDMFCAM { static constexpr ::std::uintptr_t rva = 0x172692C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNFFDMFCAM"; using Fn = Fn_MBNFFDMFCAM; };
    ::System::Void MBNFFDMFCAM(::Il2CppList<::NJIJCDNNBNI>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_MBNFFDMFCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NJIJCDNNBNI>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_MBNFFDMFCAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPKIOCEDFMB = ::System::Boolean (*)(void*, ::Il2CppList<::NJIJCDNNBNI>*, const ::MethodInfo*);
    struct Hook_OPKIOCEDFMB { static constexpr ::std::uintptr_t rva = 0x17269530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPKIOCEDFMB"; using Fn = Fn_OPKIOCEDFMB; };
    ::System::Boolean OPKIOCEDFMB(::Il2CppList<::NJIJCDNNBNI>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_OPKIOCEDFMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::NJIJCDNNBNI>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_OPKIOCEDFMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFLIFLAJHOI = ::NLOOHFMLFMM* (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*);
    struct Hook_KFLIFLAJHOI { static constexpr ::std::uintptr_t rva = 0x17268FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFLIFLAJHOI"; using Fn = Fn_KFLIFLAJHOI; };
    ::NLOOHFMLFMM* KFLIFLAJHOI(::RPG::GameCore::GridFightOrbType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_KFLIFLAJHOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLOOHFMLFMM* (*)(void*, ::RPG::GameCore::GridFightOrbType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_KFLIFLAJHOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELPICIFGJMK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ELPICIFGJMK { static constexpr ::std::uintptr_t rva = 0x172699D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELPICIFGJMK"; using Fn = Fn_ELPICIFGJMK; };
    ::System::Void ELPICIFGJMK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_ELPICIFGJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_ELPICIFGJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNDBCCNNAPP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DNDBCCNNAPP { static constexpr ::std::uintptr_t rva = 0x17269A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNDBCCNNAPP"; using Fn = Fn_DNDBCCNNAPP; };
    ::System::Void DNDBCCNNAPP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_DNDBCCNNAPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_DNDBCCNNAPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNIIKDGIMEP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CNIIKDGIMEP { static constexpr ::std::uintptr_t rva = 0x17269B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNIIKDGIMEP"; using Fn = Fn_CNIIKDGIMEP; };
    ::System::Void CNIIKDGIMEP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_CNIIKDGIMEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_CNIIKDGIMEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x17269C40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x17269DC0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKLOAACMIGL) == 0xE8, "FKLOAACMIGL size mismatch");
static_assert(offsetof(FKLOAACMIGL, GBDNKFONCNJ) == 0x68, "FKLOAACMIGL.GBDNKFONCNJ offset mismatch");
static_assert(offsetof(FKLOAACMIGL, DLECDDCAKAJ) == 0x70, "FKLOAACMIGL.DLECDDCAKAJ offset mismatch");
static_assert(offsetof(FKLOAACMIGL, IDHNAHIPNIM) == 0x78, "FKLOAACMIGL.IDHNAHIPNIM offset mismatch");
static_assert(offsetof(FKLOAACMIGL, JPKHJJDEMFH) == 0x80, "FKLOAACMIGL.JPKHJJDEMFH offset mismatch");
static_assert(offsetof(FKLOAACMIGL, KLLFDGDIICC) == 0x88, "FKLOAACMIGL.KLLFDGDIICC offset mismatch");
static_assert(offsetof(FKLOAACMIGL, MALLLGJMCAD) == 0x90, "FKLOAACMIGL.MALLLGJMCAD offset mismatch");
static_assert(offsetof(FKLOAACMIGL, OMFKMHEBHKD) == 0x98, "FKLOAACMIGL.OMFKMHEBHKD offset mismatch");
static_assert(offsetof(FKLOAACMIGL, KPICPMEANJJ) == 0xA0, "FKLOAACMIGL.KPICPMEANJJ offset mismatch");
static_assert(offsetof(FKLOAACMIGL, LGBBDPNNCJK) == 0xA8, "FKLOAACMIGL.LGBBDPNNCJK offset mismatch");
static_assert(offsetof(FKLOAACMIGL, NACCDGKNFHN) == 0xB0, "FKLOAACMIGL.NACCDGKNFHN offset mismatch");
static_assert(offsetof(FKLOAACMIGL, OEKNHAKDJPN) == 0xB8, "FKLOAACMIGL.OEKNHAKDJPN offset mismatch");
static_assert(offsetof(FKLOAACMIGL, GBAKOENKKBH) == 0xC0, "FKLOAACMIGL.GBAKOENKKBH offset mismatch");
static_assert(offsetof(FKLOAACMIGL, FOFFDAGOGJH) == 0xC8, "FKLOAACMIGL.FOFFDAGOGJH offset mismatch");
static_assert(offsetof(FKLOAACMIGL, GCMJKKGGMDH) == 0xD0, "FKLOAACMIGL.GCMJKKGGMDH offset mismatch");
static_assert(offsetof(FKLOAACMIGL, KJECMEECIOG) == 0xD8, "FKLOAACMIGL.KJECMEECIOG offset mismatch");
static_assert(offsetof(FKLOAACMIGL, LLDCAPMMCFM) == 0xE0, "FKLOAACMIGL.LLDCAPMMCFM offset mismatch");
UNITYSDK_DIAG_POP
