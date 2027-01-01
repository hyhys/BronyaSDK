#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lb/LBAMBIMMJKB.h"

#define JDFPIPINHPH_EKIAGOKIEFP_CTOR_OFFSET UNITYSDK_OFFSET(0xBFEC0F0)
#define JDFPIPINHPH_EKIAGOKIEFP_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xBFEC460)
#define JDFPIPINHPH_EKIAGOKIEFP_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xBFEC4B0)

namespace offsets {
struct JDFPIPINHPH__EKIAGOKIEFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76106u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHFEMKIHPLH = 0x18u;
    static constexpr ::std::size_t kField_IEOMBELGGFD = 0x20u;
    static constexpr ::std::size_t kField_JCEEJLHEGIG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFEC0F0u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xBFEC460u;
    static constexpr int kSlot_IAMCNOAAALI = 4;
    static constexpr ::std::uintptr_t kRva_JCKGONAAIPB = 0xBFEC4B0u;
    static constexpr int kSlot_JCKGONAAIPB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDFPIPINHPH__EKIAGOKIEFP_TypeDefinitionIndex = 76106u;
#pragma pack(push, 1)
class JDFPIPINHPH__EKIAGOKIEFP : public ::LBAMBIMMJKB {
public:
    ::UnityEngine::CanvasGroup* LHFEMKIHPLH; // 0x18
    ::RPG::Client::LocalizedText* IEOMBELGGFD; // 0x20
    ::UnityEngine::Transform* JCEEJLHEGIG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFEC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_EKIAGOKIEFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_EKIAGOKIEFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xBFEC460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_EKIAGOKIEFP_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_EKIAGOKIEFP_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IAMCNOAAALI() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JCKGONAAIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCKGONAAIPB { static constexpr ::std::uintptr_t rva = 0xBFEC4B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCKGONAAIPB"; using Fn = Fn_JCKGONAAIPB; };
    ::System::Void JCKGONAAIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFPIPINHPH_EKIAGOKIEFP_JCKGONAAIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFPIPINHPH_EKIAGOKIEFP_JCKGONAAIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JCKGONAAIPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDFPIPINHPH__EKIAGOKIEFP) == 0x30, "JDFPIPINHPH__EKIAGOKIEFP size mismatch");
static_assert(offsetof(JDFPIPINHPH__EKIAGOKIEFP, LHFEMKIHPLH) == 0x18, "JDFPIPINHPH__EKIAGOKIEFP.LHFEMKIHPLH offset mismatch");
static_assert(offsetof(JDFPIPINHPH__EKIAGOKIEFP, IEOMBELGGFD) == 0x20, "JDFPIPINHPH__EKIAGOKIEFP.IEOMBELGGFD offset mismatch");
static_assert(offsetof(JDFPIPINHPH__EKIAGOKIEFP, JCEEJLHEGIG) == 0x28, "JDFPIPINHPH__EKIAGOKIEFP.JCEEJLHEGIG offset mismatch");
UNITYSDK_DIAG_POP
