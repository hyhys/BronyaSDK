#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define IAINCJNENGI_CTOR_OFFSET UNITYSDK_OFFSET(0x178FCC70)
#define IAINCJNENGI_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0x178FC960)
#define IAINCJNENGI_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0x178FCC20)

namespace offsets {
struct IAINCJNENGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76025u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CENHBNBOCBG = 0x18u;
    static constexpr ::std::size_t kField_PFEMEDIOFBI = 0x20u;
    static constexpr ::std::size_t kField_MIAMIOELBPE = 0x28u;
    static constexpr ::std::size_t kField_GJINCGEJDAG = 0x30u;
    static constexpr ::std::size_t kField_CEEAKEPIOKL = 0x38u;
    static constexpr ::std::size_t kField_PPKIBOIKHLK = 0x40u;
    static constexpr ::std::size_t kField_LLMJAEJMJMC = 0x48u;
    static constexpr ::std::size_t kField_HGBFOFJKODN = 0x50u;
    static constexpr ::std::size_t kField_ODBHKKIJNEK = 0x58u;
    static constexpr ::std::size_t kField_BCPCCBKJNMH = 0x60u;
    static constexpr ::std::size_t kField_GDGCKHKFGKB = 0x68u;
    static constexpr ::std::size_t kField_LKMGLADGDHP = 0x70u;
    static constexpr ::std::size_t kField_GLKHFCPKIJC = 0x78u;
    static constexpr ::std::size_t kField_NJCHEPJPNHF = 0x80u;
    static constexpr ::std::size_t kField_FPNIIGOJKGG = 0x88u;
    static constexpr ::std::size_t kField_BEDANEIMMDL = 0x90u;
    static constexpr ::std::size_t kField_CADMEMOFOEM = 0x98u;
    static constexpr ::std::size_t kField_NABMKCEBNOL = 0xA0u;
    static constexpr ::std::size_t kField_CPJOAFMIGMD = 0xA8u;
    static constexpr ::std::size_t kField_JFMAOKDHGDP = 0xB0u;
    static constexpr ::std::size_t kField_LIEPKHCEILC = 0xB8u;
    static constexpr ::std::size_t kField_HDDAJHCLMGF = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178FCC70u;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0x178FC960u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0x178FCC20u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAINCJNENGI_TypeDefinitionIndex = 76025u;
#pragma pack(push, 1)
class IAINCJNENGI : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::Transform* CENHBNBOCBG; // 0x18
    ::RPG::Client::LocalizedText* PFEMEDIOFBI; // 0x20
    ::RPG::Client::CustomButton* MIAMIOELBPE; // 0x28
    ::RPG::Client::CustomButton* GJINCGEJDAG; // 0x30
    ::RPG::Client::LocalizedText* CEEAKEPIOKL; // 0x38
    ::UnityEngine::Transform* PPKIBOIKHLK; // 0x40
    ::UnityEngine::Transform* LLMJAEJMJMC; // 0x48
    ::UnityEngine::UI::HorizontalLayoutGroup* HGBFOFJKODN; // 0x50
    ::RPG::Client::CustomButton* ODBHKKIJNEK; // 0x58
    ::UnityEngine::Transform* BCPCCBKJNMH; // 0x60
    ::RPG::Client::LocalizedText* GDGCKHKFGKB; // 0x68
    ::RPG::Client::LocalizedText* LKMGLADGDHP; // 0x70
    ::RPG::Client::AnimatorButton* GLKHFCPKIJC; // 0x78
    ::RPG::Client::CustomButton* NJCHEPJPNHF; // 0x80
    ::RPG::Client::CustomButton* FPNIIGOJKGG; // 0x88
    ::UnityEngine::Transform* BEDANEIMMDL; // 0x90
    ::RPG::Client::LocalizedText* CADMEMOFOEM; // 0x98
    ::UnityEngine::Transform* NABMKCEBNOL; // 0xA0
    ::UnityEngine::Transform* CPJOAFMIGMD; // 0xA8
    ::RPG::Client::MonoInControlTip* JFMAOKDHGDP; // 0xB0
    ::RPG::Client::LocalizedText* LIEPKHCEILC; // 0xB8
    ::RPG::Client::LocalizedText* HDDAJHCLMGF; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178FCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAINCJNENGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAINCJNENGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0x178FC960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAINCJNENGI_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAINCJNENGI_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0x178FCC20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAINCJNENGI_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAINCJNENGI_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAINCJNENGI) == 0xC8, "IAINCJNENGI size mismatch");
static_assert(offsetof(IAINCJNENGI, CENHBNBOCBG) == 0x18, "IAINCJNENGI.CENHBNBOCBG offset mismatch");
static_assert(offsetof(IAINCJNENGI, PFEMEDIOFBI) == 0x20, "IAINCJNENGI.PFEMEDIOFBI offset mismatch");
static_assert(offsetof(IAINCJNENGI, MIAMIOELBPE) == 0x28, "IAINCJNENGI.MIAMIOELBPE offset mismatch");
static_assert(offsetof(IAINCJNENGI, GJINCGEJDAG) == 0x30, "IAINCJNENGI.GJINCGEJDAG offset mismatch");
static_assert(offsetof(IAINCJNENGI, CEEAKEPIOKL) == 0x38, "IAINCJNENGI.CEEAKEPIOKL offset mismatch");
static_assert(offsetof(IAINCJNENGI, PPKIBOIKHLK) == 0x40, "IAINCJNENGI.PPKIBOIKHLK offset mismatch");
static_assert(offsetof(IAINCJNENGI, LLMJAEJMJMC) == 0x48, "IAINCJNENGI.LLMJAEJMJMC offset mismatch");
static_assert(offsetof(IAINCJNENGI, HGBFOFJKODN) == 0x50, "IAINCJNENGI.HGBFOFJKODN offset mismatch");
static_assert(offsetof(IAINCJNENGI, ODBHKKIJNEK) == 0x58, "IAINCJNENGI.ODBHKKIJNEK offset mismatch");
static_assert(offsetof(IAINCJNENGI, BCPCCBKJNMH) == 0x60, "IAINCJNENGI.BCPCCBKJNMH offset mismatch");
static_assert(offsetof(IAINCJNENGI, GDGCKHKFGKB) == 0x68, "IAINCJNENGI.GDGCKHKFGKB offset mismatch");
static_assert(offsetof(IAINCJNENGI, LKMGLADGDHP) == 0x70, "IAINCJNENGI.LKMGLADGDHP offset mismatch");
static_assert(offsetof(IAINCJNENGI, GLKHFCPKIJC) == 0x78, "IAINCJNENGI.GLKHFCPKIJC offset mismatch");
static_assert(offsetof(IAINCJNENGI, NJCHEPJPNHF) == 0x80, "IAINCJNENGI.NJCHEPJPNHF offset mismatch");
static_assert(offsetof(IAINCJNENGI, FPNIIGOJKGG) == 0x88, "IAINCJNENGI.FPNIIGOJKGG offset mismatch");
static_assert(offsetof(IAINCJNENGI, BEDANEIMMDL) == 0x90, "IAINCJNENGI.BEDANEIMMDL offset mismatch");
static_assert(offsetof(IAINCJNENGI, CADMEMOFOEM) == 0x98, "IAINCJNENGI.CADMEMOFOEM offset mismatch");
static_assert(offsetof(IAINCJNENGI, NABMKCEBNOL) == 0xA0, "IAINCJNENGI.NABMKCEBNOL offset mismatch");
static_assert(offsetof(IAINCJNENGI, CPJOAFMIGMD) == 0xA8, "IAINCJNENGI.CPJOAFMIGMD offset mismatch");
static_assert(offsetof(IAINCJNENGI, JFMAOKDHGDP) == 0xB0, "IAINCJNENGI.JFMAOKDHGDP offset mismatch");
static_assert(offsetof(IAINCJNENGI, LIEPKHCEILC) == 0xB8, "IAINCJNENGI.LIEPKHCEILC offset mismatch");
static_assert(offsetof(IAINCJNENGI, HDDAJHCLMGF) == 0xC0, "IAINCJNENGI.HDDAJHCLMGF offset mismatch");
UNITYSDK_DIAG_POP
