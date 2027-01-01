#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hj/HJIOMFDJLLA.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ODHMHHGKCJP_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB7760)
#define ODHMHHGKCJP_CCTOR_OFFSET UNITYSDK_OFFSET(0xCEB7770)
#define ODHMHHGKCJP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCEB6AD0)
#define ODHMHHGKCJP_CLEAR_OFFSET UNITYSDK_OFFSET(0xCEB6B30)
#define ODHMHHGKCJP_KLDPIEICGEA_OFFSET UNITYSDK_OFFSET(0xCEB6D80)
#define ODHMHHGKCJP_GFJNINACIEO_OFFSET UNITYSDK_OFFSET(0xCEB6F90)
#define ODHMHHGKCJP_FAKEKMHJIBI_OFFSET UNITYSDK_OFFSET(0xCEB70B0)
#define ODHMHHGKCJP_JKHJHIOCADO_OFFSET UNITYSDK_OFFSET(0xCEB7120)
#define ODHMHHGKCJP_LHJKDDLCIBF_OFFSET UNITYSDK_OFFSET(0xCEB7660)
#define ODHMHHGKCJP_KBFMDBNJIHP_OFFSET UNITYSDK_OFFSET(0xCEB7720)
#define ODHMHHGKCJP_CEFPFNBOAPL_OFFSET UNITYSDK_OFFSET(0xCEB7730)
#define ODHMHHGKCJP_PCKEJOJIOOM_OFFSET UNITYSDK_OFFSET(0xCEB7740)
#define ODHMHHGKCJP_MNLDMBGAJIF_OFFSET UNITYSDK_OFFSET(0xCEB7750)

namespace offsets {
struct ODHMHHGKCJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56300u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAHJMFDLJPL = 0x10u;
    static constexpr ::std::size_t kField_NHPINNPGLCF = 0x18u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x28u;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x30u;
    static constexpr ::std::uint32_t kStatic_DHDFOHGKFHB = 0x135D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEB7760u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCEB7770u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCEB6AD0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCEB6B30u;
    static constexpr int kSlot_Clear = 11;
    static constexpr ::std::uintptr_t kRva_KLDPIEICGEA = 0xCEB6D80u;
    static constexpr int kSlot_KLDPIEICGEA = 8;
    static constexpr ::std::uintptr_t kRva_GFJNINACIEO = 0xCEB6F90u;
    static constexpr int kSlot_GFJNINACIEO = 9;
    static constexpr ::std::uintptr_t kRva_FAKEKMHJIBI = 0xCEB70B0u;
    static constexpr ::std::uintptr_t kRva_JKHJHIOCADO = 0xCEB7120u;
    static constexpr ::std::uintptr_t kRva_LHJKDDLCIBF = 0xCEB7660u;
    static constexpr int kSlot_LHJKDDLCIBF = 7;
    static constexpr ::std::uintptr_t kRva_KBFMDBNJIHP = 0xCEB7720u;
    static constexpr ::std::uintptr_t kRva_CEFPFNBOAPL = 0xCEB7730u;
    static constexpr int kSlot_CEFPFNBOAPL = 6;
    static constexpr ::std::uintptr_t kRva_PCKEJOJIOOM = 0xCEB7740u;
    static constexpr int kSlot_PCKEJOJIOOM = 5;
    static constexpr ::std::uintptr_t kRva_MNLDMBGAJIF = 0xCEB7750u;
    static constexpr int kSlot_MNLDMBGAJIF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODHMHHGKCJP_TypeDefinitionIndex = 56300u;
#pragma pack(push, 1)
class ODHMHHGKCJP : public ::Il2CppObject {
public:
    ::JEBFGDPAHDO* LAHJMFDLJPL; // 0x10
    ::Il2CppList<::GFKHDOCGBJE*>* NHPINNPGLCF; // 0x18
    ::JHIGAEIELKO* CFKHNPGEAJA; // 0x20
    ::System::Int32 FFNBLDFFMCN; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::FixPoint AIKAPJELHNK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DHDFOHGKFHB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ODHMHHGKCJP_TypeDefinitionIndex, 0x135D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEB7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCEB7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::JHIGAEIELKO*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCEB6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::JHIGAEIELKO* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHIGAEIELKO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCEB6B30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KLDPIEICGEA = ::System::Void (*)(void*, ::GFKHDOCGBJE*, const ::MethodInfo*);
    struct Hook_KLDPIEICGEA { static constexpr ::std::uintptr_t rva = 0xCEB6D80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KLDPIEICGEA"; using Fn = Fn_KLDPIEICGEA; };
    ::System::Void KLDPIEICGEA(::GFKHDOCGBJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_KLDPIEICGEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFKHDOCGBJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_KLDPIEICGEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KLDPIEICGEA(::GFKHDOCGBJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GFJNINACIEO = ::System::Void (*)(void*, ::GFKHDOCGBJE*, const ::MethodInfo*);
    struct Hook_GFJNINACIEO { static constexpr ::std::uintptr_t rva = 0xCEB6F90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GFJNINACIEO"; using Fn = Fn_GFJNINACIEO; };
    ::System::Void GFJNINACIEO(::GFKHDOCGBJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_GFJNINACIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFKHDOCGBJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_GFJNINACIEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GFJNINACIEO(::GFKHDOCGBJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FAKEKMHJIBI = ::System::Void (*)(void*, ::HJIOMFDJLLA*, const ::MethodInfo*);
    struct Hook_FAKEKMHJIBI { static constexpr ::std::uintptr_t rva = 0xCEB70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAKEKMHJIBI"; using Fn = Fn_FAKEKMHJIBI; };
    ::System::Void FAKEKMHJIBI(::HJIOMFDJLLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_FAKEKMHJIBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJIOMFDJLLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_FAKEKMHJIBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKHJHIOCADO = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::HJIOMFDJLLA, const ::MethodInfo*);
    struct Hook_JKHJHIOCADO { static constexpr ::std::uintptr_t rva = 0xCEB7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHJHIOCADO"; using Fn = Fn_JKHJHIOCADO; };
    ::System::Void JKHJHIOCADO(::RPG::GameCore::FixPoint a1, ::HJIOMFDJLLA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_JKHJHIOCADO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::HJIOMFDJLLA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_JKHJHIOCADO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LHJKDDLCIBF = ::JEBFGDPAHDO* (*)(void*, const ::MethodInfo*);
    struct Hook_LHJKDDLCIBF { static constexpr ::std::uintptr_t rva = 0xCEB7660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LHJKDDLCIBF"; using Fn = Fn_LHJKDDLCIBF; };
    ::JEBFGDPAHDO* LHJKDDLCIBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_LHJKDDLCIBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEBFGDPAHDO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_LHJKDDLCIBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JEBFGDPAHDO* CallVirtual_LHJKDDLCIBF() {
        return ::unitysdk::invoke_virtual<::JEBFGDPAHDO*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KBFMDBNJIHP = ::Il2CppList<::GFKHDOCGBJE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_KBFMDBNJIHP { static constexpr ::std::uintptr_t rva = 0xCEB7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBFMDBNJIHP"; using Fn = Fn_KBFMDBNJIHP; };
    ::Il2CppList<::GFKHDOCGBJE*>* KBFMDBNJIHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_KBFMDBNJIHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GFKHDOCGBJE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_KBFMDBNJIHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEFPFNBOAPL = ::JHIGAEIELKO* (*)(void*, const ::MethodInfo*);
    struct Hook_CEFPFNBOAPL { static constexpr ::std::uintptr_t rva = 0xCEB7730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CEFPFNBOAPL"; using Fn = Fn_CEFPFNBOAPL; };
    ::JHIGAEIELKO* CEFPFNBOAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_CEFPFNBOAPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHIGAEIELKO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_CEFPFNBOAPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JHIGAEIELKO* CallVirtual_CEFPFNBOAPL() {
        return ::unitysdk::invoke_virtual<::JHIGAEIELKO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PCKEJOJIOOM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PCKEJOJIOOM { static constexpr ::std::uintptr_t rva = 0xCEB7740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PCKEJOJIOOM"; using Fn = Fn_PCKEJOJIOOM; };
    ::System::Int32 PCKEJOJIOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_PCKEJOJIOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_PCKEJOJIOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_PCKEJOJIOOM() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MNLDMBGAJIF = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MNLDMBGAJIF { static constexpr ::std::uintptr_t rva = 0xCEB7750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNLDMBGAJIF"; using Fn = Fn_MNLDMBGAJIF; };
    ::RPG::GameCore::FixPoint MNLDMBGAJIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODHMHHGKCJP_MNLDMBGAJIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODHMHHGKCJP_MNLDMBGAJIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MNLDMBGAJIF() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODHMHHGKCJP) == 0x38, "ODHMHHGKCJP size mismatch");
static_assert(offsetof(ODHMHHGKCJP, LAHJMFDLJPL) == 0x10, "ODHMHHGKCJP.LAHJMFDLJPL offset mismatch");
static_assert(offsetof(ODHMHHGKCJP, NHPINNPGLCF) == 0x18, "ODHMHHGKCJP.NHPINNPGLCF offset mismatch");
static_assert(offsetof(ODHMHHGKCJP, CFKHNPGEAJA) == 0x20, "ODHMHHGKCJP.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(ODHMHHGKCJP, FFNBLDFFMCN) == 0x28, "ODHMHHGKCJP.FFNBLDFFMCN offset mismatch");
static_assert(offsetof(ODHMHHGKCJP, AIKAPJELHNK) == 0x30, "ODHMHHGKCJP.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
