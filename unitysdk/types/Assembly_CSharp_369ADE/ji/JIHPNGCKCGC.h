#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define JIHPNGCKCGC_CTOR_OFFSET UNITYSDK_OFFSET(0xC105080)
#define JIHPNGCKCGC_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xC104E20)
#define JIHPNGCKCGC_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xC105010)

namespace offsets {
struct JIHPNGCKCGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76030u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDDEKDDEGAP = 0x18u;
    static constexpr ::std::size_t kField_EDJNKKDHJBO = 0x20u;
    static constexpr ::std::size_t kField_LFEAAPCBADA = 0x28u;
    static constexpr ::std::size_t kField_HJNFHLOBOCM = 0x30u;
    static constexpr ::std::size_t kField_PGFAFAHOBEF = 0x38u;
    static constexpr ::std::size_t kField_CADMEMOFOEM = 0x40u;
    static constexpr ::std::size_t kField_OKJEFKPNIKB = 0x48u;
    static constexpr ::std::size_t kField_FPNIIGOJKGG = 0x50u;
    static constexpr ::std::size_t kField_NNLKPJKDJBP = 0x58u;
    static constexpr ::std::size_t kField_LIEPKHCEILC = 0x60u;
    static constexpr ::std::size_t kField_NABMKCEBNOL = 0x68u;
    static constexpr ::std::size_t kField_AEJFLBOIKNK = 0x70u;
    static constexpr ::std::size_t kField_LAHOOFIEBKF = 0x78u;
    static constexpr ::std::size_t kField_HDDAJHCLMGF = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC105080u;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0xC104E20u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xC105010u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIHPNGCKCGC_TypeDefinitionIndex = 76030u;
#pragma pack(push, 1)
class JIHPNGCKCGC : public ::LBAMBIMMJKB {
public:
    ::RPG::Client::LocalizedText* NDDEKDDEGAP; // 0x18
    ::UnityEngine::Transform* EDJNKKDHJBO; // 0x20
    ::RPG::Client::CustomButton* LFEAAPCBADA; // 0x28
    ::UnityEngine::Transform* HJNFHLOBOCM; // 0x30
    ::UnityEngine::Transform* PGFAFAHOBEF; // 0x38
    ::RPG::Client::LocalizedText* CADMEMOFOEM; // 0x40
    ::RPG::Client::CustomButton* OKJEFKPNIKB; // 0x48
    ::RPG::Client::CustomButton* FPNIIGOJKGG; // 0x50
    ::RPG::Client::CustomButton* NNLKPJKDJBP; // 0x58
    ::RPG::Client::LocalizedText* LIEPKHCEILC; // 0x60
    ::UnityEngine::Transform* NABMKCEBNOL; // 0x68
    ::RPG::Client::CustomButton* AEJFLBOIKNK; // 0x70
    ::RPG::Client::CustomButton* LAHOOFIEBKF; // 0x78
    ::RPG::Client::LocalizedText* HDDAJHCLMGF; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC105080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIHPNGCKCGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIHPNGCKCGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0xC104E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIHPNGCKCGC_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIHPNGCKCGC_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xC105010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIHPNGCKCGC_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIHPNGCKCGC_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIHPNGCKCGC) == 0x88, "JIHPNGCKCGC size mismatch");
static_assert(offsetof(JIHPNGCKCGC, NDDEKDDEGAP) == 0x18, "JIHPNGCKCGC.NDDEKDDEGAP offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, EDJNKKDHJBO) == 0x20, "JIHPNGCKCGC.EDJNKKDHJBO offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, LFEAAPCBADA) == 0x28, "JIHPNGCKCGC.LFEAAPCBADA offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, HJNFHLOBOCM) == 0x30, "JIHPNGCKCGC.HJNFHLOBOCM offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, PGFAFAHOBEF) == 0x38, "JIHPNGCKCGC.PGFAFAHOBEF offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, CADMEMOFOEM) == 0x40, "JIHPNGCKCGC.CADMEMOFOEM offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, OKJEFKPNIKB) == 0x48, "JIHPNGCKCGC.OKJEFKPNIKB offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, FPNIIGOJKGG) == 0x50, "JIHPNGCKCGC.FPNIIGOJKGG offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, NNLKPJKDJBP) == 0x58, "JIHPNGCKCGC.NNLKPJKDJBP offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, LIEPKHCEILC) == 0x60, "JIHPNGCKCGC.LIEPKHCEILC offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, NABMKCEBNOL) == 0x68, "JIHPNGCKCGC.NABMKCEBNOL offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, AEJFLBOIKNK) == 0x70, "JIHPNGCKCGC.AEJFLBOIKNK offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, LAHOOFIEBKF) == 0x78, "JIHPNGCKCGC.LAHOOFIEBKF offset mismatch");
static_assert(offsetof(JIHPNGCKCGC, HDDAJHCLMGF) == 0x80, "JIHPNGCKCGC.HDDAJHCLMGF offset mismatch");
UNITYSDK_DIAG_POP
