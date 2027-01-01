#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define DHLCCHNLPIC_CTOR_OFFSET UNITYSDK_OFFSET(0x109CF320)
#define DHLCCHNLPIC_ONBIND_OFFSET UNITYSDK_OFFSET(0x109CE570)
#define DHLCCHNLPIC_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x109CE610)
#define DHLCCHNLPIC_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x109CE790)
#define DHLCCHNLPIC_ONTICK_OFFSET UNITYSDK_OFFSET(0x109CE910)
#define DHLCCHNLPIC_OCHMKKJPIHO_OFFSET UNITYSDK_OFFSET(0x109CECE0)
#define DHLCCHNLPIC_LIJPAONBBIC_OFFSET UNITYSDK_OFFSET(0x109CE860)
#define DHLCCHNLPIC_EPNPACLPADL_OFFSET UNITYSDK_OFFSET(0x109CEDB0)
#define DHLCCHNLPIC_ILIAIPNLMML_OFFSET UNITYSDK_OFFSET(0x109CEE30)
#define DHLCCHNLPIC_FCFLOBEDEFG_OFFSET UNITYSDK_OFFSET(0x109CF0A0)
#define DHLCCHNLPIC_ODFDCFMCCEI_OFFSET UNITYSDK_OFFSET(0x109CEEA0)
#define DHLCCHNLPIC_LOGPNMPHCNC_OFFSET UNITYSDK_OFFSET(0x109CF180)
#define DHLCCHNLPIC_NNPEIBBGEFI_OFFSET UNITYSDK_OFFSET(0x109CE970)
#define DHLCCHNLPIC_CONHCMOGADH_OFFSET UNITYSDK_OFFSET(0x109CF290)
#define DHLCCHNLPIC_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0x109CF2E0)

namespace offsets {
struct DHLCCHNLPIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74438u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKIGHMIMJLF = 0x68u;
    static constexpr ::std::size_t kField_DDMJJAKCOID = 0x70u;
    static constexpr ::std::size_t kField_OMKIIKOOEOL = 0x78u;
    static constexpr ::std::size_t kField_CPKEFMBLLNC = 0x80u;
    static constexpr ::std::size_t kField_NLHFHHOHJLI = 0x88u;
    static constexpr ::std::size_t kField_LPGOJCCOGMI = 0x8Cu;
    static constexpr ::std::size_t kField_LFJHKGPGMKN = 0x90u;
    static constexpr ::std::size_t kField_EIJLLGCIKPD = 0x91u;
    static constexpr ::std::size_t kField_CEFEENEAIOO = 0x94u;
    static constexpr ::std::size_t kField_BMPFIOIBAOP = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109CF320u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x109CE570u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x109CE610u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x109CE790u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0x109CE910u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_OCHMKKJPIHO = 0x109CECE0u;
    static constexpr ::std::uintptr_t kRva_LIJPAONBBIC = 0x109CE860u;
    static constexpr ::std::uintptr_t kRva_EPNPACLPADL = 0x109CEDB0u;
    static constexpr ::std::uintptr_t kRva_ILIAIPNLMML = 0x109CEE30u;
    static constexpr ::std::uintptr_t kRva_FCFLOBEDEFG = 0x109CF0A0u;
    static constexpr ::std::uintptr_t kRva_ODFDCFMCCEI = 0x109CEEA0u;
    static constexpr ::std::uintptr_t kRva_LOGPNMPHCNC = 0x109CF180u;
    static constexpr ::std::uintptr_t kRva_NNPEIBBGEFI = 0x109CE970u;
    static constexpr ::std::uintptr_t kRva_CONHCMOGADH = 0x109CF290u;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0x109CF2E0u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHLCCHNLPIC_TypeDefinitionIndex = 74438u;
#pragma pack(push, 1)
class DHLCCHNLPIC : public ::FMPCODLIOLG {
public:
    ::MADHNHEMBOJ* PKIGHMIMJLF; // 0x68
    ::UnityEngine::RectTransform* DDMJJAKCOID; // 0x70
    ::Il2CppObject* OMKIIKOOEOL; // 0x78
    ::UnityEngine::Vector2 CPKEFMBLLNC; // 0x80
    ::System::Single NLHFHHOHJLI; // 0x88
    ::System::Single LPGOJCCOGMI; // 0x8C
    ::System::Boolean LFJHKGPGMKN; // 0x90
    ::System::Boolean EIJLLGCIKPD; // 0x91
    ::std::uint8_t _pad_0x92[0x2];
    ::UnityEngine::Vector2 CEFEENEAIOO; // 0x94
    ::UnityEngine::Vector2 BMPFIOIBAOP; // 0x9C
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109CF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x109CE570u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x109CE610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x109CE790u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0x109CE910u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OCHMKKJPIHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCHMKKJPIHO { static constexpr ::std::uintptr_t rva = 0x109CECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCHMKKJPIHO"; using Fn = Fn_OCHMKKJPIHO; };
    ::System::Void OCHMKKJPIHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_OCHMKKJPIHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_OCHMKKJPIHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIJPAONBBIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIJPAONBBIC { static constexpr ::std::uintptr_t rva = 0x109CE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIJPAONBBIC"; using Fn = Fn_LIJPAONBBIC; };
    ::System::Void LIJPAONBBIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_LIJPAONBBIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_LIJPAONBBIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPNPACLPADL = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_EPNPACLPADL { static constexpr ::std::uintptr_t rva = 0x109CEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPNPACLPADL"; using Fn = Fn_EPNPACLPADL; };
    ::System::Void EPNPACLPADL(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_EPNPACLPADL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_EPNPACLPADL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILIAIPNLMML = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_ILIAIPNLMML { static constexpr ::std::uintptr_t rva = 0x109CEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILIAIPNLMML"; using Fn = Fn_ILIAIPNLMML; };
    ::System::Void ILIAIPNLMML(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_ILIAIPNLMML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_ILIAIPNLMML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCFLOBEDEFG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FCFLOBEDEFG { static constexpr ::std::uintptr_t rva = 0x109CF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCFLOBEDEFG"; using Fn = Fn_FCFLOBEDEFG; };
    ::System::Boolean FCFLOBEDEFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_FCFLOBEDEFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_FCFLOBEDEFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODFDCFMCCEI = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_ODFDCFMCCEI { static constexpr ::std::uintptr_t rva = 0x109CEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODFDCFMCCEI"; using Fn = Fn_ODFDCFMCCEI; };
    ::System::Void ODFDCFMCCEI(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_ODFDCFMCCEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_ODFDCFMCCEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LOGPNMPHCNC = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_LOGPNMPHCNC { static constexpr ::std::uintptr_t rva = 0x109CF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGPNMPHCNC"; using Fn = Fn_LOGPNMPHCNC; };
    ::System::Void LOGPNMPHCNC(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_LOGPNMPHCNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_LOGPNMPHCNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNPEIBBGEFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNPEIBBGEFI { static constexpr ::std::uintptr_t rva = 0x109CE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNPEIBBGEFI"; using Fn = Fn_NNPEIBBGEFI; };
    ::System::Void NNPEIBBGEFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_NNPEIBBGEFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_NNPEIBBGEFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CONHCMOGADH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CONHCMOGADH { static constexpr ::std::uintptr_t rva = 0x109CF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONHCMOGADH"; using Fn = Fn_CONHCMOGADH; };
    ::System::Boolean CONHCMOGADH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_CONHCMOGADH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_CONHCMOGADH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0x109CF2E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCCHNLPIC_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCCHNLPIC_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHLCCHNLPIC) == 0xA8, "DHLCCHNLPIC size mismatch");
static_assert(offsetof(DHLCCHNLPIC, PKIGHMIMJLF) == 0x68, "DHLCCHNLPIC.PKIGHMIMJLF offset mismatch");
static_assert(offsetof(DHLCCHNLPIC, DDMJJAKCOID) == 0x70, "DHLCCHNLPIC.DDMJJAKCOID offset mismatch");
static_assert(offsetof(DHLCCHNLPIC, OMKIIKOOEOL) == 0x78, "DHLCCHNLPIC.OMKIIKOOEOL offset mismatch");
static_assert(offsetof(DHLCCHNLPIC, CPKEFMBLLNC) == 0x80, "DHLCCHNLPIC.CPKEFMBLLNC offset mismatch");
static_assert(offsetof(DHLCCHNLPIC, NLHFHHOHJLI) == 0x88, "DHLCCHNLPIC.NLHFHHOHJLI offset mismatch");
static_assert(offsetof(DHLCCHNLPIC, LPGOJCCOGMI) == 0x8C, "DHLCCHNLPIC.LPGOJCCOGMI offset mismatch");
static_assert(offsetof(DHLCCHNLPIC, LFJHKGPGMKN) == 0x90, "DHLCCHNLPIC.LFJHKGPGMKN offset mismatch");
static_assert(offsetof(DHLCCHNLPIC, EIJLLGCIKPD) == 0x91, "DHLCCHNLPIC.EIJLLGCIKPD offset mismatch");
static_assert(offsetof(DHLCCHNLPIC, CEFEENEAIOO) == 0x94, "DHLCCHNLPIC.CEFEENEAIOO offset mismatch");
static_assert(offsetof(DHLCCHNLPIC, BMPFIOIBAOP) == 0x9C, "DHLCCHNLPIC.BMPFIOIBAOP offset mismatch");
UNITYSDK_DIAG_POP
