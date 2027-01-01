#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define NJECIAHFLEG_CTOR_OFFSET UNITYSDK_OFFSET(0xCC9C3F0)
#define NJECIAHFLEG_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xCC9BF60)
#define NJECIAHFLEG_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xCC9BFB0)

namespace offsets {
struct NJECIAHFLEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76260u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGAFJKMJFMC = 0x18u;
    static constexpr ::std::size_t kField_CNCABJHFCLM = 0x20u;
    static constexpr ::std::size_t kField_AFMOKBNCLKK = 0x28u;
    static constexpr ::std::size_t kField_DIBBFLDNFKF = 0x30u;
    static constexpr ::std::size_t kField_AJMIIBNLHNO = 0x38u;
    static constexpr ::std::size_t kField_JEOIHFIIPDJ = 0x40u;
    static constexpr ::std::size_t kField_BBGGMKDMDNG = 0x48u;
    static constexpr ::std::size_t kField_ILJAPGEMAEC = 0x50u;
    static constexpr ::std::size_t kField_JOAJLEHAHDI = 0x58u;
    static constexpr ::std::size_t kField_DEIHEPPPHGA = 0x60u;
    static constexpr ::std::size_t kField_LMHMPGIKBEB = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC9C3F0u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xCC9BF60u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0xCC9BFB0u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJECIAHFLEG_TypeDefinitionIndex = 76260u;
#pragma pack(push, 1)
class NJECIAHFLEG : public ::LBAMBIMMJKB {
public:
    using JMKADEAHCPE = ::NJECIAHFLEG__JMKADEAHCPE;
    ::UnityEngine::GameObject* DGAFJKMJFMC; // 0x18
    ::Il2CppArray<::NJECIAHFLEG__JMKADEAHCPE*>* CNCABJHFCLM; // 0x20
    ::UnityEngine::UI::AspectRatioFitter* AFMOKBNCLKK; // 0x28
    ::UnityEngine::UI::Button* DIBBFLDNFKF; // 0x30
    ::UnityEngine::UI::Image* AJMIIBNLHNO; // 0x38
    ::UnityEngine::UI::Button* JEOIHFIIPDJ; // 0x40
    ::UnityEngine::UI::AspectRatioFitter* BBGGMKDMDNG; // 0x48
    ::UnityEngine::UI::Button* ILJAPGEMAEC; // 0x50
    ::UnityEngine::UI::RawImage* JOAJLEHAHDI; // 0x58
    ::UnityEngine::UI::Button* DEIHEPPPHGA; // 0x60
    ::UnityEngine::Transform* LMHMPGIKBEB; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC9C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJECIAHFLEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJECIAHFLEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xCC9BF60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJECIAHFLEG_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJECIAHFLEG_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0xCC9BFB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJECIAHFLEG_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJECIAHFLEG_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJECIAHFLEG) == 0x70, "NJECIAHFLEG size mismatch");
static_assert(offsetof(NJECIAHFLEG, DGAFJKMJFMC) == 0x18, "NJECIAHFLEG.DGAFJKMJFMC offset mismatch");
static_assert(offsetof(NJECIAHFLEG, CNCABJHFCLM) == 0x20, "NJECIAHFLEG.CNCABJHFCLM offset mismatch");
static_assert(offsetof(NJECIAHFLEG, AFMOKBNCLKK) == 0x28, "NJECIAHFLEG.AFMOKBNCLKK offset mismatch");
static_assert(offsetof(NJECIAHFLEG, DIBBFLDNFKF) == 0x30, "NJECIAHFLEG.DIBBFLDNFKF offset mismatch");
static_assert(offsetof(NJECIAHFLEG, AJMIIBNLHNO) == 0x38, "NJECIAHFLEG.AJMIIBNLHNO offset mismatch");
static_assert(offsetof(NJECIAHFLEG, JEOIHFIIPDJ) == 0x40, "NJECIAHFLEG.JEOIHFIIPDJ offset mismatch");
static_assert(offsetof(NJECIAHFLEG, BBGGMKDMDNG) == 0x48, "NJECIAHFLEG.BBGGMKDMDNG offset mismatch");
static_assert(offsetof(NJECIAHFLEG, ILJAPGEMAEC) == 0x50, "NJECIAHFLEG.ILJAPGEMAEC offset mismatch");
static_assert(offsetof(NJECIAHFLEG, JOAJLEHAHDI) == 0x58, "NJECIAHFLEG.JOAJLEHAHDI offset mismatch");
static_assert(offsetof(NJECIAHFLEG, DEIHEPPPHGA) == 0x60, "NJECIAHFLEG.DEIHEPPPHGA offset mismatch");
static_assert(offsetof(NJECIAHFLEG, LMHMPGIKBEB) == 0x68, "NJECIAHFLEG.LMHMPGIKBEB offset mismatch");
UNITYSDK_DIAG_POP
