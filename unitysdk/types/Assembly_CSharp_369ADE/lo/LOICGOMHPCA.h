#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gp/GPMFOHDCMFF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnergyBarState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LOICGOMHPCA_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D40D0)
#define LOICGOMHPCA_ONBIND_OFFSET UNITYSDK_OFFSET(0xC7D3070)
#define LOICGOMHPCA_ONRETURN_OFFSET UNITYSDK_OFFSET(0xC7D3450)
#define LOICGOMHPCA_GGAHGOJJBIP_OFFSET UNITYSDK_OFFSET(0xC7D34A0)
#define LOICGOMHPCA_HJCLBHDEPKG_OFFSET UNITYSDK_OFFSET(0xC7D3BE0)
#define LOICGOMHPCA_BAKIIABNOFG_OFFSET UNITYSDK_OFFSET(0xC7D38D0)
#define LOICGOMHPCA_AJLCJJOOOOE_OFFSET UNITYSDK_OFFSET(0xC7D3840)
#define LOICGOMHPCA_KCPMJOILBAA_OFFSET UNITYSDK_OFFSET(0xC7D3CC0)
#define LOICGOMHPCA_PDJEELONEOI_OFFSET UNITYSDK_OFFSET(0xC7D3D90)
#define LOICGOMHPCA_LOFEKLDHMHA_OFFSET UNITYSDK_OFFSET(0xC7D3E60)
#define LOICGOMHPCA_OFNNKAKNCFB_OFFSET UNITYSDK_OFFSET(0xC7D3B50)
#define LOICGOMHPCA_GMFCFCGIOEB_OFFSET UNITYSDK_OFFSET(0xC7D3ED0)

namespace offsets {
struct LOICGOMHPCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74969u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPHFOJAILDL = 0x70u;
    static constexpr ::std::size_t kField_HIPHDLIIPNJ = 0x78u;
    static constexpr ::std::size_t kField_KPJABAOCFLE = 0x80u;
    static constexpr ::std::size_t kField_CLGLAMAGHDB = 0x88u;
    static constexpr ::std::size_t kField_FMFPEOGMDLE = 0x90u;
    static constexpr ::std::size_t kField_CFNGLMDMENE = 0x98u;
    static constexpr ::std::size_t kField_BKNMOHNMHJP = 0xA0u;
    static constexpr ::std::size_t kField_FADFHGIJLCK = 0xA8u;
    static constexpr ::std::size_t kField_ANHLMBLPDBP = 0xB0u;
    static constexpr ::std::size_t kField_LLBADFLDEIA = 0xB4u;
    static constexpr ::std::size_t kField_DGPGFPKOHCA = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D40D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC7D3070u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xC7D3450u;
    static constexpr int kSlot_OnReturn = 26;
    static constexpr ::std::uintptr_t kRva_GGAHGOJJBIP = 0xC7D34A0u;
    static constexpr int kSlot_GGAHGOJJBIP = 27;
    static constexpr ::std::uintptr_t kRva_HJCLBHDEPKG = 0xC7D3BE0u;
    static constexpr int kSlot_HJCLBHDEPKG = 16;
    static constexpr ::std::uintptr_t kRva_BAKIIABNOFG = 0xC7D38D0u;
    static constexpr ::std::uintptr_t kRva_AJLCJJOOOOE = 0xC7D3840u;
    static constexpr ::std::uintptr_t kRva_KCPMJOILBAA = 0xC7D3CC0u;
    static constexpr ::std::uintptr_t kRva_PDJEELONEOI = 0xC7D3D90u;
    static constexpr ::std::uintptr_t kRva_LOFEKLDHMHA = 0xC7D3E60u;
    static constexpr ::std::uintptr_t kRva_OFNNKAKNCFB = 0xC7D3B50u;
    static constexpr ::std::uintptr_t kRva_GMFCFCGIOEB = 0xC7D3ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOICGOMHPCA_TypeDefinitionIndex = 74969u;
#pragma pack(push, 1)
class LOICGOMHPCA : public ::GPMFOHDCMFF {
public:
    ::UnityEngine::UI::Text* LPHFOJAILDL; // 0x70
    ::UnityEngine::UI::Text* HIPHDLIIPNJ; // 0x78
    ::UnityEngine::UI::Image* KPJABAOCFLE; // 0x80
    ::UnityEngine::UI::Image* CLGLAMAGHDB; // 0x88
    ::UnityEngine::UI::Text* FMFPEOGMDLE; // 0x90
    ::UnityEngine::Animator* CFNGLMDMENE; // 0x98
    ::UnityEngine::UI::Text* BKNMOHNMHJP; // 0xA0
    ::RPG::GameCore::FixPoint FADFHGIJLCK; // 0xA8
    ::System::Boolean ANHLMBLPDBP; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::RPG::GameCore::EnergyBarState LLBADFLDEIA; // 0xB4
    ::RPG::GameCore::FixPoint DGPGFPKOHCA; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOICGOMHPCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOICGOMHPCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC7D3070u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOICGOMHPCA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOICGOMHPCA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xC7D3450u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOICGOMHPCA_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOICGOMHPCA_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_GGAHGOJJBIP = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_GGAHGOJJBIP { static constexpr ::std::uintptr_t rva = 0xC7D34A0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GGAHGOJJBIP"; using Fn = Fn_GGAHGOJJBIP; };
    ::System::Void GGAHGOJJBIP(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOICGOMHPCA_GGAHGOJJBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOICGOMHPCA_GGAHGOJJBIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GGAHGOJJBIP(::KCMGAIFFBPL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_HJCLBHDEPKG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HJCLBHDEPKG { static constexpr ::std::uintptr_t rva = 0xC7D3BE0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "HJCLBHDEPKG"; using Fn = Fn_HJCLBHDEPKG; };
    ::System::Void HJCLBHDEPKG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOICGOMHPCA_HJCLBHDEPKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOICGOMHPCA_HJCLBHDEPKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HJCLBHDEPKG(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_BAKIIABNOFG = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_BAKIIABNOFG { static constexpr ::std::uintptr_t rva = 0xC7D38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKIIABNOFG"; using Fn = Fn_BAKIIABNOFG; };
    ::System::Void BAKIIABNOFG(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOICGOMHPCA_BAKIIABNOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOICGOMHPCA_BAKIIABNOFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJLCJJOOOOE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AJLCJJOOOOE { static constexpr ::std::uintptr_t rva = 0xC7D3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLCJJOOOOE"; using Fn = Fn_AJLCJJOOOOE; };
    ::System::Void AJLCJJOOOOE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOICGOMHPCA_AJLCJJOOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOICGOMHPCA_AJLCJJOOOOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCPMJOILBAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCPMJOILBAA { static constexpr ::std::uintptr_t rva = 0xC7D3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPMJOILBAA"; using Fn = Fn_KCPMJOILBAA; };
    ::System::Void KCPMJOILBAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOICGOMHPCA_KCPMJOILBAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOICGOMHPCA_KCPMJOILBAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDJEELONEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDJEELONEOI { static constexpr ::std::uintptr_t rva = 0xC7D3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDJEELONEOI"; using Fn = Fn_PDJEELONEOI; };
    ::System::Void PDJEELONEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOICGOMHPCA_PDJEELONEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOICGOMHPCA_PDJEELONEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOFEKLDHMHA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LOFEKLDHMHA { static constexpr ::std::uintptr_t rva = 0xC7D3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFEKLDHMHA"; using Fn = Fn_LOFEKLDHMHA; };
    ::System::String* LOFEKLDHMHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOICGOMHPCA_LOFEKLDHMHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOICGOMHPCA_LOFEKLDHMHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFNNKAKNCFB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OFNNKAKNCFB { static constexpr ::std::uintptr_t rva = 0xC7D3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFNNKAKNCFB"; using Fn = Fn_OFNNKAKNCFB; };
    ::System::Void OFNNKAKNCFB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOICGOMHPCA_OFNNKAKNCFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOICGOMHPCA_OFNNKAKNCFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMFCFCGIOEB = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::String*, const ::MethodInfo*);
    struct Hook_GMFCFCGIOEB { static constexpr ::std::uintptr_t rva = 0xC7D3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFCFCGIOEB"; using Fn = Fn_GMFCFCGIOEB; };
    ::System::Void GMFCFCGIOEB(::UnityEngine::Animator* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOICGOMHPCA_GMFCFCGIOEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOICGOMHPCA_GMFCFCGIOEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOICGOMHPCA) == 0xC0, "LOICGOMHPCA size mismatch");
static_assert(offsetof(LOICGOMHPCA, LPHFOJAILDL) == 0x70, "LOICGOMHPCA.LPHFOJAILDL offset mismatch");
static_assert(offsetof(LOICGOMHPCA, HIPHDLIIPNJ) == 0x78, "LOICGOMHPCA.HIPHDLIIPNJ offset mismatch");
static_assert(offsetof(LOICGOMHPCA, KPJABAOCFLE) == 0x80, "LOICGOMHPCA.KPJABAOCFLE offset mismatch");
static_assert(offsetof(LOICGOMHPCA, CLGLAMAGHDB) == 0x88, "LOICGOMHPCA.CLGLAMAGHDB offset mismatch");
static_assert(offsetof(LOICGOMHPCA, FMFPEOGMDLE) == 0x90, "LOICGOMHPCA.FMFPEOGMDLE offset mismatch");
static_assert(offsetof(LOICGOMHPCA, CFNGLMDMENE) == 0x98, "LOICGOMHPCA.CFNGLMDMENE offset mismatch");
static_assert(offsetof(LOICGOMHPCA, BKNMOHNMHJP) == 0xA0, "LOICGOMHPCA.BKNMOHNMHJP offset mismatch");
static_assert(offsetof(LOICGOMHPCA, FADFHGIJLCK) == 0xA8, "LOICGOMHPCA.FADFHGIJLCK offset mismatch");
static_assert(offsetof(LOICGOMHPCA, ANHLMBLPDBP) == 0xB0, "LOICGOMHPCA.ANHLMBLPDBP offset mismatch");
static_assert(offsetof(LOICGOMHPCA, LLBADFLDEIA) == 0xB4, "LOICGOMHPCA.LLBADFLDEIA offset mismatch");
static_assert(offsetof(LOICGOMHPCA, DGPGFPKOHCA) == 0xB8, "LOICGOMHPCA.DGPGFPKOHCA offset mismatch");
UNITYSDK_DIAG_POP
