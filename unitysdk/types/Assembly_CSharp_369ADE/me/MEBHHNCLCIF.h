#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define MEBHHNCLCIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC8ECC30)
#define MEBHHNCLCIF_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xC8ECA30)
#define MEBHHNCLCIF_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xC8ECAA0)

namespace offsets {
struct MEBHHNCLCIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76263u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILJAPGEMAEC = 0x18u;
    static constexpr ::std::size_t kField_LMHMPGIKBEB = 0x20u;
    static constexpr ::std::size_t kField_AFMOKBNCLKK = 0x28u;
    static constexpr ::std::size_t kField_OAOPDOFHOKO = 0x30u;
    static constexpr ::std::size_t kField_AJMIIBNLHNO = 0x38u;
    static constexpr ::std::size_t kField_JEOIHFIIPDJ = 0x40u;
    static constexpr ::std::size_t kField_GBODBEHAPCN = 0x48u;
    static constexpr ::std::size_t kField_LMFBMGNCAPI = 0x50u;
    static constexpr ::std::size_t kField_BBGGMKDMDNG = 0x58u;
    static constexpr ::std::size_t kField_DEIHEPPPHGA = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8ECC30u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xC8ECA30u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0xC8ECAA0u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEBHHNCLCIF_TypeDefinitionIndex = 76263u;
#pragma pack(push, 1)
class MEBHHNCLCIF : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::UI::Button* ILJAPGEMAEC; // 0x18
    ::UnityEngine::Transform* LMHMPGIKBEB; // 0x20
    ::UnityEngine::UI::AspectRatioFitter* AFMOKBNCLKK; // 0x28
    ::UnityEngine::UI::Text* OAOPDOFHOKO; // 0x30
    ::UnityEngine::UI::Image* AJMIIBNLHNO; // 0x38
    ::UnityEngine::UI::Button* JEOIHFIIPDJ; // 0x40
    ::UnityEngine::UI::RawImage* GBODBEHAPCN; // 0x48
    ::UnityEngine::Transform* LMFBMGNCAPI; // 0x50
    ::UnityEngine::UI::AspectRatioFitter* BBGGMKDMDNG; // 0x58
    ::UnityEngine::UI::Button* DEIHEPPPHGA; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8ECC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBHHNCLCIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBHHNCLCIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xC8ECA30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBHHNCLCIF_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBHHNCLCIF_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0xC8ECAA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBHHNCLCIF_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBHHNCLCIF_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEBHHNCLCIF) == 0x68, "MEBHHNCLCIF size mismatch");
static_assert(offsetof(MEBHHNCLCIF, ILJAPGEMAEC) == 0x18, "MEBHHNCLCIF.ILJAPGEMAEC offset mismatch");
static_assert(offsetof(MEBHHNCLCIF, LMHMPGIKBEB) == 0x20, "MEBHHNCLCIF.LMHMPGIKBEB offset mismatch");
static_assert(offsetof(MEBHHNCLCIF, AFMOKBNCLKK) == 0x28, "MEBHHNCLCIF.AFMOKBNCLKK offset mismatch");
static_assert(offsetof(MEBHHNCLCIF, OAOPDOFHOKO) == 0x30, "MEBHHNCLCIF.OAOPDOFHOKO offset mismatch");
static_assert(offsetof(MEBHHNCLCIF, AJMIIBNLHNO) == 0x38, "MEBHHNCLCIF.AJMIIBNLHNO offset mismatch");
static_assert(offsetof(MEBHHNCLCIF, JEOIHFIIPDJ) == 0x40, "MEBHHNCLCIF.JEOIHFIIPDJ offset mismatch");
static_assert(offsetof(MEBHHNCLCIF, GBODBEHAPCN) == 0x48, "MEBHHNCLCIF.GBODBEHAPCN offset mismatch");
static_assert(offsetof(MEBHHNCLCIF, LMFBMGNCAPI) == 0x50, "MEBHHNCLCIF.LMFBMGNCAPI offset mismatch");
static_assert(offsetof(MEBHHNCLCIF, BBGGMKDMDNG) == 0x58, "MEBHHNCLCIF.BBGGMKDMDNG offset mismatch");
static_assert(offsetof(MEBHHNCLCIF, DEIHEPPPHGA) == 0x60, "MEBHHNCLCIF.DEIHEPPPHGA offset mismatch");
UNITYSDK_DIAG_POP
