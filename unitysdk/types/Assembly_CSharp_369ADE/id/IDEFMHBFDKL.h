#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ts/TSCRendererType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/na/NativeString.h"

#define IDEFMHBFDKL_CTOR_OFFSET UNITYSDK_OFFSET(0x179B4D90)
#define IDEFMHBFDKL_PJNMKHLHHGI_OFFSET UNITYSDK_OFFSET(0x179B4730)
#define IDEFMHBFDKL_MCJALPKNNMD_OFFSET UNITYSDK_OFFSET(0x179B4740)
#define IDEFMHBFDKL_EJHLHCOHBCE_OFFSET UNITYSDK_OFFSET(0x179B4750)
#define IDEFMHBFDKL_LIACMNMJNBF_OFFSET UNITYSDK_OFFSET(0x179B4760)
#define IDEFMHBFDKL_OBAGKFNPLKN_OFFSET UNITYSDK_OFFSET(0x179B47A0)
#define IDEFMHBFDKL_ABNMKAPKMGF_OFFSET UNITYSDK_OFFSET(0x179B4810)
#define IDEFMHBFDKL_ABNMKAPKMGF_OFFSET_2 UNITYSDK_OFFSET(0x179B4860)
#define IDEFMHBFDKL_GLDEEJLAFEK_OFFSET UNITYSDK_OFFSET(0x179B48B0)
#define IDEFMHBFDKL_PJLOJLFPFFC_OFFSET UNITYSDK_OFFSET(0x179B4B20)
#define IDEFMHBFDKL_MLNAPKIKHFO_OFFSET UNITYSDK_OFFSET(0x179B4B70)
#define IDEFMHBFDKL_OONEJNFHIBB_OFFSET UNITYSDK_OFFSET(0x179B4BC0)
#define IDEFMHBFDKL_LFFIEGIEENI_OFFSET UNITYSDK_OFFSET(0x179B4C00)
#define IDEFMHBFDKL_EFHDNNMCOPB_OFFSET UNITYSDK_OFFSET(0x179B4C40)
#define IDEFMHBFDKL_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x179B4C80)
#define IDEFMHBFDKL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x179B4CC0)
#define IDEFMHBFDKL_CLEAR_OFFSET UNITYSDK_OFFSET(0x179B4D10)

namespace offsets {
struct IDEFMHBFDKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73394u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCCIALFFDPM = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x11u;
    static constexpr ::std::size_t kField_ICJPJLLAOMC = 0x12u;
    static constexpr ::std::size_t kField_ELLLBPMKMCE = 0x13u;
    static constexpr ::std::size_t kField_AOOBPOIBCOF = 0x14u;
    static constexpr ::std::size_t kField_EEEPHMILFKM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179B4D90u;
    static constexpr ::std::uintptr_t kRva_PJNMKHLHHGI = 0x179B4730u;
    static constexpr int kSlot_PJNMKHLHHGI = 5;
    static constexpr ::std::uintptr_t kRva_MCJALPKNNMD = 0x179B4740u;
    static constexpr int kSlot_MCJALPKNNMD = 6;
    static constexpr ::std::uintptr_t kRva_EJHLHCOHBCE = 0x179B4750u;
    static constexpr int kSlot_EJHLHCOHBCE = 7;
    static constexpr ::std::uintptr_t kRva_LIACMNMJNBF = 0x179B4760u;
    static constexpr int kSlot_LIACMNMJNBF = 8;
    static constexpr ::std::uintptr_t kRva_OBAGKFNPLKN = 0x179B47A0u;
    static constexpr ::std::uintptr_t kRva_ABNMKAPKMGF = 0x179B4810u;
    static constexpr int kSlot_ABNMKAPKMGF = 9;
    static constexpr ::std::uintptr_t kRva_ABNMKAPKMGF_2 = 0x179B4860u;
    static constexpr int kSlot_ABNMKAPKMGF_2 = 10;
    static constexpr ::std::uintptr_t kRva_GLDEEJLAFEK = 0x179B48B0u;
    static constexpr ::std::uintptr_t kRva_PJLOJLFPFFC = 0x179B4B20u;
    static constexpr int kSlot_PJLOJLFPFFC = 11;
    static constexpr ::std::uintptr_t kRva_MLNAPKIKHFO = 0x179B4B70u;
    static constexpr int kSlot_MLNAPKIKHFO = 12;
    static constexpr ::std::uintptr_t kRva_OONEJNFHIBB = 0x179B4BC0u;
    static constexpr int kSlot_OONEJNFHIBB = 13;
    static constexpr ::std::uintptr_t kRva_LFFIEGIEENI = 0x179B4C00u;
    static constexpr int kSlot_LFFIEGIEENI = 14;
    static constexpr ::std::uintptr_t kRva_EFHDNNMCOPB = 0x179B4C40u;
    static constexpr int kSlot_EFHDNNMCOPB = 15;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x179B4C80u;
    static constexpr int kSlot_ABKBOGIGAEH = 16;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x179B4CC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x179B4D10u;
    static constexpr int kSlot_Clear = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDEFMHBFDKL_TypeDefinitionIndex = 73394u;
#pragma pack(push, 1)
class IDEFMHBFDKL : public ::Il2CppObject {
public:
    ::System::Byte DCCIALFFDPM; // 0x10
    ::RPG::Client::TSCRendererType GMPGDEINODK; // 0x11
    ::System::Byte ICJPJLLAOMC; // 0x12
    ::System::Boolean ELLLBPMKMCE; // 0x13
    ::System::Byte AOOBPOIBCOF; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Bounds EEEPHMILFKM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179B4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJNMKHLHHGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PJNMKHLHHGI { static constexpr ::std::uintptr_t rva = 0x179B4730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PJNMKHLHHGI"; using Fn = Fn_PJNMKHLHHGI; };
    ::System::Boolean PJNMKHLHHGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_PJNMKHLHHGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_PJNMKHLHHGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PJNMKHLHHGI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MCJALPKNNMD = ::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*);
    struct Hook_MCJALPKNNMD { static constexpr ::std::uintptr_t rva = 0x179B4740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MCJALPKNNMD"; using Fn = Fn_MCJALPKNNMD; };
    ::UnityEngine::Renderer* MCJALPKNNMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_MCJALPKNNMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_MCJALPKNNMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Renderer* CallVirtual_MCJALPKNNMD() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Renderer*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EJHLHCOHBCE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJHLHCOHBCE { static constexpr ::std::uintptr_t rva = 0x179B4750u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EJHLHCOHBCE"; using Fn = Fn_EJHLHCOHBCE; };
    ::System::Boolean EJHLHCOHBCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_EJHLHCOHBCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_EJHLHCOHBCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EJHLHCOHBCE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LIACMNMJNBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIACMNMJNBF { static constexpr ::std::uintptr_t rva = 0x179B4760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LIACMNMJNBF"; using Fn = Fn_LIACMNMJNBF; };
    ::System::Void LIACMNMJNBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_LIACMNMJNBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_LIACMNMJNBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LIACMNMJNBF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OBAGKFNPLKN = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_OBAGKFNPLKN { static constexpr ::std::uintptr_t rva = 0x179B47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBAGKFNPLKN"; using Fn = Fn_OBAGKFNPLKN; };
    ::UnityEngine::Bounds OBAGKFNPLKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_OBAGKFNPLKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_OBAGKFNPLKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABNMKAPKMGF = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_ABNMKAPKMGF { static constexpr ::std::uintptr_t rva = 0x179B4810u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ABNMKAPKMGF"; using Fn = Fn_ABNMKAPKMGF; };
    ::System::Boolean ABNMKAPKMGF(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_ABNMKAPKMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_ABNMKAPKMGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ABNMKAPKMGF(::UnityEngine::Renderer* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ABNMKAPKMGF_2 = ::System::Boolean (*)(void*, ::JPHKBAHBDGB*, const ::MethodInfo*);
    struct Hook_ABNMKAPKMGF_2 { static constexpr ::std::uintptr_t rva = 0x179B4860u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ABNMKAPKMGF"; using Fn = Fn_ABNMKAPKMGF_2; };
    ::System::Boolean ABNMKAPKMGF_2(::JPHKBAHBDGB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_ABNMKAPKMGF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPHKBAHBDGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_ABNMKAPKMGF_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ABNMKAPKMGF_2(::JPHKBAHBDGB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GLDEEJLAFEK = ::System::Boolean (*)(void*, ::UnityEngine::NativeString, const ::MethodInfo*);
    struct Hook_GLDEEJLAFEK { static constexpr ::std::uintptr_t rva = 0x179B48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLDEEJLAFEK"; using Fn = Fn_GLDEEJLAFEK; };
    ::System::Boolean GLDEEJLAFEK(::UnityEngine::NativeString a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_GLDEEJLAFEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::NativeString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_GLDEEJLAFEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJLOJLFPFFC = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PJLOJLFPFFC { static constexpr ::std::uintptr_t rva = 0x179B4B20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PJLOJLFPFFC"; using Fn = Fn_PJLOJLFPFFC; };
    ::System::Void PJLOJLFPFFC(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_PJLOJLFPFFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_PJLOJLFPFFC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PJLOJLFPFFC(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_MLNAPKIKHFO = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MLNAPKIKHFO { static constexpr ::std::uintptr_t rva = 0x179B4B70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MLNAPKIKHFO"; using Fn = Fn_MLNAPKIKHFO; };
    ::System::Boolean MLNAPKIKHFO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_MLNAPKIKHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_MLNAPKIKHFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MLNAPKIKHFO(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OONEJNFHIBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OONEJNFHIBB { static constexpr ::std::uintptr_t rva = 0x179B4BC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OONEJNFHIBB"; using Fn = Fn_OONEJNFHIBB; };
    ::System::Void OONEJNFHIBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_OONEJNFHIBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_OONEJNFHIBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OONEJNFHIBB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LFFIEGIEENI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFFIEGIEENI { static constexpr ::std::uintptr_t rva = 0x179B4C00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LFFIEGIEENI"; using Fn = Fn_LFFIEGIEENI; };
    ::System::Void LFFIEGIEENI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_LFFIEGIEENI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_LFFIEGIEENI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LFFIEGIEENI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_EFHDNNMCOPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFHDNNMCOPB { static constexpr ::std::uintptr_t rva = 0x179B4C40u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EFHDNNMCOPB"; using Fn = Fn_EFHDNNMCOPB; };
    ::System::Void EFHDNNMCOPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_EFHDNNMCOPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_EFHDNNMCOPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFHDNNMCOPB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x179B4C80u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x179B4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x179B4D10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFMHBFDKL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFMHBFDKL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDEFMHBFDKL) == 0x30, "IDEFMHBFDKL size mismatch");
static_assert(offsetof(IDEFMHBFDKL, DCCIALFFDPM) == 0x10, "IDEFMHBFDKL.DCCIALFFDPM offset mismatch");
static_assert(offsetof(IDEFMHBFDKL, GMPGDEINODK) == 0x11, "IDEFMHBFDKL.GMPGDEINODK offset mismatch");
static_assert(offsetof(IDEFMHBFDKL, ICJPJLLAOMC) == 0x12, "IDEFMHBFDKL.ICJPJLLAOMC offset mismatch");
static_assert(offsetof(IDEFMHBFDKL, ELLLBPMKMCE) == 0x13, "IDEFMHBFDKL.ELLLBPMKMCE offset mismatch");
static_assert(offsetof(IDEFMHBFDKL, AOOBPOIBCOF) == 0x14, "IDEFMHBFDKL.AOOBPOIBCOF offset mismatch");
static_assert(offsetof(IDEFMHBFDKL, EEEPHMILFKM) == 0x18, "IDEFMHBFDKL.EEEPHMILFKM offset mismatch");
UNITYSDK_DIAG_POP
