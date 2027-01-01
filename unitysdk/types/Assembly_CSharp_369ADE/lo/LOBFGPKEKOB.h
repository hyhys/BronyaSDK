#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gp/GPMFOHDCMFF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnergyBarState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LOBFGPKEKOB_CTOR_OFFSET UNITYSDK_OFFSET(0xC7C0130)
#define LOBFGPKEKOB_ONBIND_OFFSET UNITYSDK_OFFSET(0xC7BF690)
#define LOBFGPKEKOB_ONRETURN_OFFSET UNITYSDK_OFFSET(0xC7BF800)
#define LOBFGPKEKOB_GGAHGOJJBIP_OFFSET UNITYSDK_OFFSET(0xC7BF850)
#define LOBFGPKEKOB_HJCLBHDEPKG_OFFSET UNITYSDK_OFFSET(0xC7BFC50)
#define LOBFGPKEKOB_BAKIIABNOFG_OFFSET UNITYSDK_OFFSET(0xC7BFA70)
#define LOBFGPKEKOB_AJLCJJOOOOE_OFFSET UNITYSDK_OFFSET(0xC7BF9E0)
#define LOBFGPKEKOB_KCPMJOILBAA_OFFSET UNITYSDK_OFFSET(0xC7BFD30)
#define LOBFGPKEKOB_PDJEELONEOI_OFFSET UNITYSDK_OFFSET(0xC7BFE00)
#define LOBFGPKEKOB_LOFEKLDHMHA_OFFSET UNITYSDK_OFFSET(0xC7BFEC0)
#define LOBFGPKEKOB_OFNNKAKNCFB_OFFSET UNITYSDK_OFFSET(0xC7BFBC0)
#define LOBFGPKEKOB_GMFCFCGIOEB_OFFSET UNITYSDK_OFFSET(0xC7BFF30)

namespace offsets {
struct LOBFGPKEKOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74963u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFNGLMDMENE = 0x70u;
    static constexpr ::std::size_t kField_BFPHJEFDDNB = 0x78u;
    static constexpr ::std::size_t kField_FADFHGIJLCK = 0x80u;
    static constexpr ::std::size_t kField_DGPGFPKOHCA = 0x88u;
    static constexpr ::std::size_t kField_LLBADFLDEIA = 0x90u;
    static constexpr ::std::size_t kField_ANHLMBLPDBP = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7C0130u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC7BF690u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xC7BF800u;
    static constexpr int kSlot_OnReturn = 26;
    static constexpr ::std::uintptr_t kRva_GGAHGOJJBIP = 0xC7BF850u;
    static constexpr int kSlot_GGAHGOJJBIP = 27;
    static constexpr ::std::uintptr_t kRva_HJCLBHDEPKG = 0xC7BFC50u;
    static constexpr int kSlot_HJCLBHDEPKG = 16;
    static constexpr ::std::uintptr_t kRva_BAKIIABNOFG = 0xC7BFA70u;
    static constexpr ::std::uintptr_t kRva_AJLCJJOOOOE = 0xC7BF9E0u;
    static constexpr ::std::uintptr_t kRva_KCPMJOILBAA = 0xC7BFD30u;
    static constexpr ::std::uintptr_t kRva_PDJEELONEOI = 0xC7BFE00u;
    static constexpr ::std::uintptr_t kRva_LOFEKLDHMHA = 0xC7BFEC0u;
    static constexpr ::std::uintptr_t kRva_OFNNKAKNCFB = 0xC7BFBC0u;
    static constexpr ::std::uintptr_t kRva_GMFCFCGIOEB = 0xC7BFF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOBFGPKEKOB_TypeDefinitionIndex = 74963u;
#pragma pack(push, 1)
class LOBFGPKEKOB : public ::GPMFOHDCMFF {
public:
    ::UnityEngine::Animator* CFNGLMDMENE; // 0x70
    ::UnityEngine::UI::Text* BFPHJEFDDNB; // 0x78
    ::RPG::GameCore::FixPoint FADFHGIJLCK; // 0x80
    ::RPG::GameCore::FixPoint DGPGFPKOHCA; // 0x88
    ::RPG::GameCore::EnergyBarState LLBADFLDEIA; // 0x90
    ::System::Boolean ANHLMBLPDBP; // 0x94
    ::std::uint8_t _tail_pad_0x95[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7C0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFGPKEKOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFGPKEKOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC7BF690u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFGPKEKOB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFGPKEKOB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xC7BF800u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFGPKEKOB_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFGPKEKOB_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_GGAHGOJJBIP = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_GGAHGOJJBIP { static constexpr ::std::uintptr_t rva = 0xC7BF850u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GGAHGOJJBIP"; using Fn = Fn_GGAHGOJJBIP; };
    ::System::Void GGAHGOJJBIP(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFGPKEKOB_GGAHGOJJBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFGPKEKOB_GGAHGOJJBIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GGAHGOJJBIP(::KCMGAIFFBPL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_HJCLBHDEPKG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HJCLBHDEPKG { static constexpr ::std::uintptr_t rva = 0xC7BFC50u; static constexpr int slot = 16; static constexpr ::std::string_view name = "HJCLBHDEPKG"; using Fn = Fn_HJCLBHDEPKG; };
    ::System::Void HJCLBHDEPKG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFGPKEKOB_HJCLBHDEPKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFGPKEKOB_HJCLBHDEPKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HJCLBHDEPKG(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_BAKIIABNOFG = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_BAKIIABNOFG { static constexpr ::std::uintptr_t rva = 0xC7BFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKIIABNOFG"; using Fn = Fn_BAKIIABNOFG; };
    ::System::Void BAKIIABNOFG(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFGPKEKOB_BAKIIABNOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFGPKEKOB_BAKIIABNOFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJLCJJOOOOE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AJLCJJOOOOE { static constexpr ::std::uintptr_t rva = 0xC7BF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLCJJOOOOE"; using Fn = Fn_AJLCJJOOOOE; };
    ::System::Void AJLCJJOOOOE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFGPKEKOB_AJLCJJOOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFGPKEKOB_AJLCJJOOOOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCPMJOILBAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCPMJOILBAA { static constexpr ::std::uintptr_t rva = 0xC7BFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPMJOILBAA"; using Fn = Fn_KCPMJOILBAA; };
    ::System::Void KCPMJOILBAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFGPKEKOB_KCPMJOILBAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFGPKEKOB_KCPMJOILBAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDJEELONEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDJEELONEOI { static constexpr ::std::uintptr_t rva = 0xC7BFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDJEELONEOI"; using Fn = Fn_PDJEELONEOI; };
    ::System::Void PDJEELONEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFGPKEKOB_PDJEELONEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFGPKEKOB_PDJEELONEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOFEKLDHMHA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LOFEKLDHMHA { static constexpr ::std::uintptr_t rva = 0xC7BFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFEKLDHMHA"; using Fn = Fn_LOFEKLDHMHA; };
    ::System::String* LOFEKLDHMHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFGPKEKOB_LOFEKLDHMHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFGPKEKOB_LOFEKLDHMHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFNNKAKNCFB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OFNNKAKNCFB { static constexpr ::std::uintptr_t rva = 0xC7BFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFNNKAKNCFB"; using Fn = Fn_OFNNKAKNCFB; };
    ::System::Void OFNNKAKNCFB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFGPKEKOB_OFNNKAKNCFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFGPKEKOB_OFNNKAKNCFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMFCFCGIOEB = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::String*, const ::MethodInfo*);
    struct Hook_GMFCFCGIOEB { static constexpr ::std::uintptr_t rva = 0xC7BFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFCFCGIOEB"; using Fn = Fn_GMFCFCGIOEB; };
    ::System::Void GMFCFCGIOEB(::UnityEngine::Animator* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBFGPKEKOB_GMFCFCGIOEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBFGPKEKOB_GMFCFCGIOEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOBFGPKEKOB) == 0x98, "LOBFGPKEKOB size mismatch");
static_assert(offsetof(LOBFGPKEKOB, CFNGLMDMENE) == 0x70, "LOBFGPKEKOB.CFNGLMDMENE offset mismatch");
static_assert(offsetof(LOBFGPKEKOB, BFPHJEFDDNB) == 0x78, "LOBFGPKEKOB.BFPHJEFDDNB offset mismatch");
static_assert(offsetof(LOBFGPKEKOB, FADFHGIJLCK) == 0x80, "LOBFGPKEKOB.FADFHGIJLCK offset mismatch");
static_assert(offsetof(LOBFGPKEKOB, DGPGFPKOHCA) == 0x88, "LOBFGPKEKOB.DGPGFPKOHCA offset mismatch");
static_assert(offsetof(LOBFGPKEKOB, LLBADFLDEIA) == 0x90, "LOBFGPKEKOB.LLBADFLDEIA offset mismatch");
static_assert(offsetof(LOBFGPKEKOB, ANHLMBLPDBP) == 0x94, "LOBFGPKEKOB.ANHLMBLPDBP offset mismatch");
UNITYSDK_DIAG_POP
