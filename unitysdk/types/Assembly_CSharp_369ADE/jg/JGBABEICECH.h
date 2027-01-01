#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define JGBABEICECH_CTOR_OFFSET UNITYSDK_OFFSET(0xC08CE70)
#define JGBABEICECH_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xC08CD00)
#define JGBABEICECH_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xC08CE20)

namespace offsets {
struct JGBABEICECH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76125u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEPGGFOJNCC = 0x18u;
    static constexpr ::std::size_t kField_ODBHKKIJNEK = 0x20u;
    static constexpr ::std::size_t kField_APBADKAOJPH = 0x28u;
    static constexpr ::std::size_t kField_EFDOLJLHGNG = 0x30u;
    static constexpr ::std::size_t kField_MIKHNILLLCK = 0x38u;
    static constexpr ::std::size_t kField_FPNIIGOJKGG = 0x40u;
    static constexpr ::std::size_t kField_GJINCGEJDAG = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC08CE70u;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0xC08CD00u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xC08CE20u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGBABEICECH_TypeDefinitionIndex = 76125u;
#pragma pack(push, 1)
class JGBABEICECH : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::UI::Text* CEPGGFOJNCC; // 0x18
    ::UnityEngine::UI::Button* ODBHKKIJNEK; // 0x20
    ::UnityEngine::UI::Text* APBADKAOJPH; // 0x28
    ::UnityEngine::UI::Text* EFDOLJLHGNG; // 0x30
    ::UnityEngine::UI::Text* MIKHNILLLCK; // 0x38
    ::UnityEngine::UI::Button* FPNIIGOJKGG; // 0x40
    ::UnityEngine::UI::Button* GJINCGEJDAG; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC08CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBABEICECH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBABEICECH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0xC08CD00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBABEICECH_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBABEICECH_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xC08CE20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBABEICECH_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBABEICECH_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGBABEICECH) == 0x50, "JGBABEICECH size mismatch");
static_assert(offsetof(JGBABEICECH, CEPGGFOJNCC) == 0x18, "JGBABEICECH.CEPGGFOJNCC offset mismatch");
static_assert(offsetof(JGBABEICECH, ODBHKKIJNEK) == 0x20, "JGBABEICECH.ODBHKKIJNEK offset mismatch");
static_assert(offsetof(JGBABEICECH, APBADKAOJPH) == 0x28, "JGBABEICECH.APBADKAOJPH offset mismatch");
static_assert(offsetof(JGBABEICECH, EFDOLJLHGNG) == 0x30, "JGBABEICECH.EFDOLJLHGNG offset mismatch");
static_assert(offsetof(JGBABEICECH, MIKHNILLLCK) == 0x38, "JGBABEICECH.MIKHNILLLCK offset mismatch");
static_assert(offsetof(JGBABEICECH, FPNIIGOJKGG) == 0x40, "JGBABEICECH.FPNIIGOJKGG offset mismatch");
static_assert(offsetof(JGBABEICECH, GJINCGEJDAG) == 0x48, "JGBABEICECH.GJINCGEJDAG offset mismatch");
UNITYSDK_DIAG_POP
