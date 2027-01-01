#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define NNGFEKMBBHE_CTOR_OFFSET UNITYSDK_OFFSET(0xCD49280)
#define NNGFEKMBBHE_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xCD48ED0)
#define NNGFEKMBBHE_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xCD48F40)

namespace offsets {
struct NNGFEKMBBHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76120u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELHPJOPBCPH = 0x18u;
    static constexpr ::std::size_t kField_GAGIEAOKJGB = 0x20u;
    static constexpr ::std::size_t kField_GJDHBMHIDMN = 0x28u;
    static constexpr ::std::size_t kField_CMOGBOJKHGM = 0x30u;
    static constexpr ::std::size_t kField_LDGAPBHNDAA = 0x38u;
    static constexpr ::std::size_t kField_LIOKMONBOFJ = 0x40u;
    static constexpr ::std::size_t kField_HBFGLBPANNP = 0x48u;
    static constexpr ::std::size_t kField_BLFODJCFJMA = 0x50u;
    static constexpr ::std::size_t kField_LIMPNIEBJPO = 0x58u;
    static constexpr ::std::size_t kField_NIHDNHHGHLB = 0x60u;
    static constexpr ::std::size_t kField_MKIJAAIAIOB = 0x68u;
    static constexpr ::std::size_t kField_MLAGDLIDNEG = 0x70u;
    static constexpr ::std::size_t kField_HDCMBLCCDEH = 0x78u;
    static constexpr ::std::size_t kField_BNLNGDEBDBH = 0x80u;
    static constexpr ::std::size_t kField_PNLKMAGDGDA = 0x88u;
    static constexpr ::std::size_t kField_NGOJDMABCOL = 0x90u;
    static constexpr ::std::size_t kField_KCIDKBFKMGD = 0x98u;
    static constexpr ::std::size_t kField_ALDFPPEEGFN = 0xA0u;
    static constexpr ::std::size_t kField_DEEPHEDACBE = 0xA8u;
    static constexpr ::std::size_t kField_LHIMDPBNIBG = 0xB0u;
    static constexpr ::std::size_t kField_GJHFOGHNELO = 0xB8u;
    static constexpr ::std::size_t kField_KGNBGFLCEDB = 0xC0u;
    static constexpr ::std::size_t kField_KBPPAEMBDFN = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD49280u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xCD48ED0u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0xCD48F40u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNGFEKMBBHE_TypeDefinitionIndex = 76120u;
#pragma pack(push, 1)
class NNGFEKMBBHE : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::UI::Button* ELHPJOPBCPH; // 0x18
    ::UnityEngine::UI::Button* GAGIEAOKJGB; // 0x20
    ::UnityEngine::UI::Dropdown* GJDHBMHIDMN; // 0x28
    ::UnityEngine::UI::Dropdown* CMOGBOJKHGM; // 0x30
    ::UnityEngine::UI::Button* LDGAPBHNDAA; // 0x38
    ::UnityEngine::UI::Dropdown* LIOKMONBOFJ; // 0x40
    ::UnityEngine::Transform* HBFGLBPANNP; // 0x48
    ::UnityEngine::UI::Dropdown* BLFODJCFJMA; // 0x50
    ::UnityEngine::UI::Dropdown* LIMPNIEBJPO; // 0x58
    ::UnityEngine::UI::Button* NIHDNHHGHLB; // 0x60
    ::UnityEngine::UI::Button* MKIJAAIAIOB; // 0x68
    ::UnityEngine::UI::Button* MLAGDLIDNEG; // 0x70
    ::UnityEngine::UI::Dropdown* HDCMBLCCDEH; // 0x78
    ::UnityEngine::UI::Dropdown* BNLNGDEBDBH; // 0x80
    ::UnityEngine::UI::Button* PNLKMAGDGDA; // 0x88
    ::UnityEngine::UI::Button* NGOJDMABCOL; // 0x90
    ::UnityEngine::UI::Button* KCIDKBFKMGD; // 0x98
    ::UnityEngine::UI::Dropdown* ALDFPPEEGFN; // 0xA0
    ::UnityEngine::UI::Button* DEEPHEDACBE; // 0xA8
    ::UnityEngine::UI::Button* LHIMDPBNIBG; // 0xB0
    ::UnityEngine::UI::Button* GJHFOGHNELO; // 0xB8
    ::UnityEngine::UI::Button* KGNBGFLCEDB; // 0xC0
    ::UnityEngine::UI::Button* KBPPAEMBDFN; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD49280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGFEKMBBHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGFEKMBBHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xCD48ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGFEKMBBHE_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGFEKMBBHE_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0xCD48F40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGFEKMBBHE_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGFEKMBBHE_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNGFEKMBBHE) == 0xD0, "NNGFEKMBBHE size mismatch");
static_assert(offsetof(NNGFEKMBBHE, ELHPJOPBCPH) == 0x18, "NNGFEKMBBHE.ELHPJOPBCPH offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, GAGIEAOKJGB) == 0x20, "NNGFEKMBBHE.GAGIEAOKJGB offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, GJDHBMHIDMN) == 0x28, "NNGFEKMBBHE.GJDHBMHIDMN offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, CMOGBOJKHGM) == 0x30, "NNGFEKMBBHE.CMOGBOJKHGM offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, LDGAPBHNDAA) == 0x38, "NNGFEKMBBHE.LDGAPBHNDAA offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, LIOKMONBOFJ) == 0x40, "NNGFEKMBBHE.LIOKMONBOFJ offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, HBFGLBPANNP) == 0x48, "NNGFEKMBBHE.HBFGLBPANNP offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, BLFODJCFJMA) == 0x50, "NNGFEKMBBHE.BLFODJCFJMA offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, LIMPNIEBJPO) == 0x58, "NNGFEKMBBHE.LIMPNIEBJPO offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, NIHDNHHGHLB) == 0x60, "NNGFEKMBBHE.NIHDNHHGHLB offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, MKIJAAIAIOB) == 0x68, "NNGFEKMBBHE.MKIJAAIAIOB offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, MLAGDLIDNEG) == 0x70, "NNGFEKMBBHE.MLAGDLIDNEG offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, HDCMBLCCDEH) == 0x78, "NNGFEKMBBHE.HDCMBLCCDEH offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, BNLNGDEBDBH) == 0x80, "NNGFEKMBBHE.BNLNGDEBDBH offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, PNLKMAGDGDA) == 0x88, "NNGFEKMBBHE.PNLKMAGDGDA offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, NGOJDMABCOL) == 0x90, "NNGFEKMBBHE.NGOJDMABCOL offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, KCIDKBFKMGD) == 0x98, "NNGFEKMBBHE.KCIDKBFKMGD offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, ALDFPPEEGFN) == 0xA0, "NNGFEKMBBHE.ALDFPPEEGFN offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, DEEPHEDACBE) == 0xA8, "NNGFEKMBBHE.DEEPHEDACBE offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, LHIMDPBNIBG) == 0xB0, "NNGFEKMBBHE.LHIMDPBNIBG offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, GJHFOGHNELO) == 0xB8, "NNGFEKMBBHE.GJHFOGHNELO offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, KGNBGFLCEDB) == 0xC0, "NNGFEKMBBHE.KGNBGFLCEDB offset mismatch");
static_assert(offsetof(NNGFEKMBBHE, KBPPAEMBDFN) == 0xC8, "NNGFEKMBBHE.KBPPAEMBDFN offset mismatch");
UNITYSDK_DIAG_POP
