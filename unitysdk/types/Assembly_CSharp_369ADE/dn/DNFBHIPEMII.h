#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mm/MMNMMKNDPGN.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DNFBHIPEMII_CTOR_OFFSET UNITYSDK_OFFSET(0x137F0600)
#define DNFBHIPEMII_OABDJEBKACD_OFFSET UNITYSDK_OFFSET(0x137F0610)
#define DNFBHIPEMII_HAPFLBLBMGP_OFFSET UNITYSDK_OFFSET(0x137F0650)
#define DNFBHIPEMII_KFJJEJIFLEE_OFFSET UNITYSDK_OFFSET(0x137F0750)
#define DNFBHIPEMII_IHFOJLLJBPH_OFFSET UNITYSDK_OFFSET(0x137F0850)
#define DNFBHIPEMII_PAMGIMGPEFB_OFFSET UNITYSDK_OFFSET(0x137F0D30)
#define DNFBHIPEMII_ELEBFCEAMOC_OFFSET UNITYSDK_OFFSET(0x137F0D90)
#define DNFBHIPEMII_LCINCJMOOEH_OFFSET UNITYSDK_OFFSET(0x137F0DF0)
#define DNFBHIPEMII_JDMNFBHKBME_OFFSET UNITYSDK_OFFSET(0x137F16C0)
#define DNFBHIPEMII_NLKOHJCMKJH_OFFSET UNITYSDK_OFFSET(0x137F1870)
#define DNFBHIPEMII_JFMCHCMLABG_OFFSET UNITYSDK_OFFSET(0x137F1930)
#define DNFBHIPEMII_IOEKHDKEKLC_OFFSET UNITYSDK_OFFSET(0x137F1990)
#define DNFBHIPEMII_ABJJBLHEPMA_OFFSET UNITYSDK_OFFSET(0x137F0CE0)

namespace offsets {
struct DNFBHIPEMII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80509u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137F0600u;
    static constexpr ::std::uintptr_t kRva_OABDJEBKACD = 0x137F0610u;
    static constexpr int kSlot_OABDJEBKACD = 11;
    static constexpr ::std::uintptr_t kRva_HAPFLBLBMGP = 0x137F0650u;
    static constexpr int kSlot_HAPFLBLBMGP = 14;
    static constexpr ::std::uintptr_t kRva_KFJJEJIFLEE = 0x137F0750u;
    static constexpr int kSlot_KFJJEJIFLEE = 16;
    static constexpr ::std::uintptr_t kRva_IHFOJLLJBPH = 0x137F0850u;
    static constexpr int kSlot_IHFOJLLJBPH = 25;
    static constexpr ::std::uintptr_t kRva_PAMGIMGPEFB = 0x137F0D30u;
    static constexpr int kSlot_PAMGIMGPEFB = 26;
    static constexpr ::std::uintptr_t kRva_ELEBFCEAMOC = 0x137F0D90u;
    static constexpr int kSlot_ELEBFCEAMOC = 27;
    static constexpr ::std::uintptr_t kRva_LCINCJMOOEH = 0x137F0DF0u;
    static constexpr int kSlot_LCINCJMOOEH = 29;
    static constexpr ::std::uintptr_t kRva_JDMNFBHKBME = 0x137F16C0u;
    static constexpr ::std::uintptr_t kRva_NLKOHJCMKJH = 0x137F1870u;
    static constexpr int kSlot_NLKOHJCMKJH = 31;
    static constexpr ::std::uintptr_t kRva_JFMCHCMLABG = 0x137F1930u;
    static constexpr int kSlot_JFMCHCMLABG = 33;
    static constexpr ::std::uintptr_t kRva_IOEKHDKEKLC = 0x137F1990u;
    static constexpr int kSlot_IOEKHDKEKLC = 32;
    static constexpr ::std::uintptr_t kRva_ABJJBLHEPMA = 0x137F0CE0u;
    static constexpr int kSlot_ABJJBLHEPMA = 34;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNFBHIPEMII_TypeDefinitionIndex = 80509u;
#pragma pack(push, 1)
class DNFBHIPEMII : public ::MMNMMKNDPGN {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137F0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OABDJEBKACD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OABDJEBKACD { static constexpr ::std::uintptr_t rva = 0x137F0610u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OABDJEBKACD"; using Fn = Fn_OABDJEBKACD; };
    ::System::Void OABDJEBKACD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_OABDJEBKACD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_OABDJEBKACD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OABDJEBKACD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HAPFLBLBMGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAPFLBLBMGP { static constexpr ::std::uintptr_t rva = 0x137F0650u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HAPFLBLBMGP"; using Fn = Fn_HAPFLBLBMGP; };
    ::System::Void HAPFLBLBMGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_HAPFLBLBMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_HAPFLBLBMGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HAPFLBLBMGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_KFJJEJIFLEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFJJEJIFLEE { static constexpr ::std::uintptr_t rva = 0x137F0750u; static constexpr int slot = 16; static constexpr ::std::string_view name = "KFJJEJIFLEE"; using Fn = Fn_KFJJEJIFLEE; };
    ::System::Void KFJJEJIFLEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_KFJJEJIFLEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_KFJJEJIFLEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFJJEJIFLEE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IHFOJLLJBPH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHFOJLLJBPH { static constexpr ::std::uintptr_t rva = 0x137F0850u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IHFOJLLJBPH"; using Fn = Fn_IHFOJLLJBPH; };
    ::System::Void IHFOJLLJBPH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_IHFOJLLJBPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_IHFOJLLJBPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IHFOJLLJBPH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_PAMGIMGPEFB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAMGIMGPEFB { static constexpr ::std::uintptr_t rva = 0x137F0D30u; static constexpr int slot = 26; static constexpr ::std::string_view name = "PAMGIMGPEFB"; using Fn = Fn_PAMGIMGPEFB; };
    ::System::Void PAMGIMGPEFB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_PAMGIMGPEFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_PAMGIMGPEFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAMGIMGPEFB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_ELEBFCEAMOC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ELEBFCEAMOC { static constexpr ::std::uintptr_t rva = 0x137F0D90u; static constexpr int slot = 27; static constexpr ::std::string_view name = "ELEBFCEAMOC"; using Fn = Fn_ELEBFCEAMOC; };
    ::System::Void ELEBFCEAMOC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_ELEBFCEAMOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_ELEBFCEAMOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ELEBFCEAMOC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_LCINCJMOOEH = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LCINCJMOOEH { static constexpr ::std::uintptr_t rva = 0x137F0DF0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LCINCJMOOEH"; using Fn = Fn_LCINCJMOOEH; };
    ::System::Boolean LCINCJMOOEH(::System::Int32 a1, ::System::Single* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_LCINCJMOOEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_LCINCJMOOEH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LCINCJMOOEH(::System::Int32 a1, ::System::Single* a2, ::System::Single a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4);
    }
    using Fn_JDMNFBHKBME = ::HIOEAKHGILF* (*)(void*, ::System::Int32, ::RPG::GameCore::MiniGameHundredFloorBlockConfig*, ::HIOEAKHGILF*, ::System::Single*, const ::MethodInfo*);
    struct Hook_JDMNFBHKBME { static constexpr ::std::uintptr_t rva = 0x137F16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDMNFBHKBME"; using Fn = Fn_JDMNFBHKBME; };
    ::HIOEAKHGILF* JDMNFBHKBME(::System::Int32 a1, ::RPG::GameCore::MiniGameHundredFloorBlockConfig* a2, ::HIOEAKHGILF* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_JDMNFBHKBME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::System::Int32, ::RPG::GameCore::MiniGameHundredFloorBlockConfig*, ::HIOEAKHGILF*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_JDMNFBHKBME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NLKOHJCMKJH = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_NLKOHJCMKJH { static constexpr ::std::uintptr_t rva = 0x137F1870u; static constexpr int slot = 31; static constexpr ::std::string_view name = "NLKOHJCMKJH"; using Fn = Fn_NLKOHJCMKJH; };
    ::UnityEngine::Vector2 NLKOHJCMKJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_NLKOHJCMKJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_NLKOHJCMKJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_NLKOHJCMKJH() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_JFMCHCMLABG = ::UnityEngine::Vector2 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JFMCHCMLABG { static constexpr ::std::uintptr_t rva = 0x137F1930u; static constexpr int slot = 33; static constexpr ::std::string_view name = "JFMCHCMLABG"; using Fn = Fn_JFMCHCMLABG; };
    ::UnityEngine::Vector2 JFMCHCMLABG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_JFMCHCMLABG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_JFMCHCMLABG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_JFMCHCMLABG(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_IOEKHDKEKLC = ::UnityEngine::Vector3 (*)(void*, ::AFLELOJKGHN*, const ::MethodInfo*);
    struct Hook_IOEKHDKEKLC { static constexpr ::std::uintptr_t rva = 0x137F1990u; static constexpr int slot = 32; static constexpr ::std::string_view name = "IOEKHDKEKLC"; using Fn = Fn_IOEKHDKEKLC; };
    ::UnityEngine::Vector3 IOEKHDKEKLC(::AFLELOJKGHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_IOEKHDKEKLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::AFLELOJKGHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_IOEKHDKEKLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_IOEKHDKEKLC(::AFLELOJKGHN* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_ABJJBLHEPMA = ::System::Single (*)(void*, ::AFLELOJKGHN*, const ::MethodInfo*);
    struct Hook_ABJJBLHEPMA { static constexpr ::std::uintptr_t rva = 0x137F0CE0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "ABJJBLHEPMA"; using Fn = Fn_ABJJBLHEPMA; };
    ::System::Single ABJJBLHEPMA(::AFLELOJKGHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFBHIPEMII_ABJJBLHEPMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::AFLELOJKGHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFBHIPEMII_ABJJBLHEPMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_ABJJBLHEPMA(::AFLELOJKGHN* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNFBHIPEMII) == 0x38, "DNFBHIPEMII size mismatch");
UNITYSDK_DIAG_POP
