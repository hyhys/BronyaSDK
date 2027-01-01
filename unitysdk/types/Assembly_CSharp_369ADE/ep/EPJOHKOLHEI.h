#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jl/JLCNECHMMNG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EPJOHKOLHEI_CTOR_OFFSET UNITYSDK_OFFSET(0x16FC0460)
#define EPJOHKOLHEI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16FBFE40)
#define EPJOHKOLHEI_KPJGDHLENIP_OFFSET_2 UNITYSDK_OFFSET(0x16FBFF30)
#define EPJOHKOLHEI_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x16FC0080)
#define EPJOHKOLHEI_GMLBJJLBPMF_OFFSET UNITYSDK_OFFSET(0x16FC00F0)
#define EPJOHKOLHEI_HDOFEPFEOEB_OFFSET UNITYSDK_OFFSET(0x16FC0230)
#define EPJOHKOLHEI_BGMJAHBOLOE_OFFSET UNITYSDK_OFFSET(0x16FC0280)
#define EPJOHKOLHEI_CDEPMOEEDEE_OFFSET UNITYSDK_OFFSET(0x16FC02E0)
#define EPJOHKOLHEI_JFHKHOMEKIM_OFFSET UNITYSDK_OFFSET(0x16FC0360)
#define EPJOHKOLHEI_FKILJIAADJM_OFFSET UNITYSDK_OFFSET(0x16FC03B0)
#define EPJOHKOLHEI_MGJLINFADJK_OFFSET UNITYSDK_OFFSET(0x16FC0400)

namespace offsets {
struct EPJOHKOLHEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83437u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJLJAHMLKIO = 0x20u;
    static constexpr ::std::size_t kField_NAMGGEJCDMP = 0x28u;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x34u;
    static constexpr ::std::size_t kField_GOFIDNKAPDJ = 0x38u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x3Cu;
    static constexpr ::std::size_t kField_PDJBFBPEHFE = 0x40u;
    static constexpr ::std::size_t kField_GHABAAOGBNO = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FC0460u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16FBFE40u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_2 = 0x16FBFF30u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x16FC0080u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_GMLBJJLBPMF = 0x16FC00F0u;
    static constexpr int kSlot_GMLBJJLBPMF = 8;
    static constexpr ::std::uintptr_t kRva_HDOFEPFEOEB = 0x16FC0230u;
    static constexpr int kSlot_HDOFEPFEOEB = 10;
    static constexpr ::std::uintptr_t kRva_BGMJAHBOLOE = 0x16FC0280u;
    static constexpr ::std::uintptr_t kRva_CDEPMOEEDEE = 0x16FC02E0u;
    static constexpr ::std::uintptr_t kRva_JFHKHOMEKIM = 0x16FC0360u;
    static constexpr int kSlot_JFHKHOMEKIM = 11;
    static constexpr ::std::uintptr_t kRva_FKILJIAADJM = 0x16FC03B0u;
    static constexpr int kSlot_FKILJIAADJM = 12;
    static constexpr ::std::uintptr_t kRva_MGJLINFADJK = 0x16FC0400u;
    static constexpr int kSlot_MGJLINFADJK = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPJOHKOLHEI_TypeDefinitionIndex = 83437u;
#pragma pack(push, 1)
class EPJOHKOLHEI : public ::JLCNECHMMNG {
public:
    ::HPINHKGIDHJ* BJLJAHMLKIO; // 0x20
    ::UnityEngine::Vector3 NAMGGEJCDMP; // 0x28
    ::System::Int32 FFNBLDFFMCN; // 0x34
    ::System::Single GOFIDNKAPDJ; // 0x38
    ::System::Single HBDJCFFDGDD; // 0x3C
    ::UnityEngine::Vector3 PDJBFBPEHFE; // 0x40
    ::System::Single GHABAAOGBNO; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FC0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJOHKOLHEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJOHKOLHEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HPINHKGIDHJ*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16FBFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HPINHKGIDHJ* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJOHKOLHEI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPINHKGIDHJ*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJOHKOLHEI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_2 = ::System::Void (*)(void*, ::HPINHKGIDHJ*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_2 { static constexpr ::std::uintptr_t rva = 0x16FBFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_2; };
    ::System::Void KPJGDHLENIP_2(::HPINHKGIDHJ* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJOHKOLHEI_KPJGDHLENIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPINHKGIDHJ*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJOHKOLHEI_KPJGDHLENIP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x16FC0080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJOHKOLHEI_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJOHKOLHEI_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GMLBJJLBPMF = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GMLBJJLBPMF { static constexpr ::std::uintptr_t rva = 0x16FC00F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GMLBJJLBPMF"; using Fn = Fn_GMLBJJLBPMF; };
    ::System::Boolean GMLBJJLBPMF(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJOHKOLHEI_GMLBJJLBPMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJOHKOLHEI_GMLBJJLBPMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GMLBJJLBPMF(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_HDOFEPFEOEB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HDOFEPFEOEB { static constexpr ::std::uintptr_t rva = 0x16FC0230u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HDOFEPFEOEB"; using Fn = Fn_HDOFEPFEOEB; };
    ::System::Single HDOFEPFEOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJOHKOLHEI_HDOFEPFEOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJOHKOLHEI_HDOFEPFEOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HDOFEPFEOEB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BGMJAHBOLOE = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_BGMJAHBOLOE { static constexpr ::std::uintptr_t rva = 0x16FC0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGMJAHBOLOE"; using Fn = Fn_BGMJAHBOLOE; };
    ::UnityEngine::Vector3 BGMJAHBOLOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJOHKOLHEI_BGMJAHBOLOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJOHKOLHEI_BGMJAHBOLOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDEPMOEEDEE = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_CDEPMOEEDEE { static constexpr ::std::uintptr_t rva = 0x16FC02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEPMOEEDEE"; using Fn = Fn_CDEPMOEEDEE; };
    ::UnityEngine::Vector3 CDEPMOEEDEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJOHKOLHEI_CDEPMOEEDEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJOHKOLHEI_CDEPMOEEDEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFHKHOMEKIM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JFHKHOMEKIM { static constexpr ::std::uintptr_t rva = 0x16FC0360u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JFHKHOMEKIM"; using Fn = Fn_JFHKHOMEKIM; };
    ::System::Single JFHKHOMEKIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJOHKOLHEI_JFHKHOMEKIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJOHKOLHEI_JFHKHOMEKIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_JFHKHOMEKIM() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FKILJIAADJM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FKILJIAADJM { static constexpr ::std::uintptr_t rva = 0x16FC03B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FKILJIAADJM"; using Fn = Fn_FKILJIAADJM; };
    ::System::Single FKILJIAADJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJOHKOLHEI_FKILJIAADJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJOHKOLHEI_FKILJIAADJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_FKILJIAADJM() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MGJLINFADJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGJLINFADJK { static constexpr ::std::uintptr_t rva = 0x16FC0400u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGJLINFADJK"; using Fn = Fn_MGJLINFADJK; };
    ::System::Void MGJLINFADJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJOHKOLHEI_MGJLINFADJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJOHKOLHEI_MGJLINFADJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGJLINFADJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPJOHKOLHEI) == 0x50, "EPJOHKOLHEI size mismatch");
static_assert(offsetof(EPJOHKOLHEI, BJLJAHMLKIO) == 0x20, "EPJOHKOLHEI.BJLJAHMLKIO offset mismatch");
static_assert(offsetof(EPJOHKOLHEI, NAMGGEJCDMP) == 0x28, "EPJOHKOLHEI.NAMGGEJCDMP offset mismatch");
static_assert(offsetof(EPJOHKOLHEI, FFNBLDFFMCN) == 0x34, "EPJOHKOLHEI.FFNBLDFFMCN offset mismatch");
static_assert(offsetof(EPJOHKOLHEI, GOFIDNKAPDJ) == 0x38, "EPJOHKOLHEI.GOFIDNKAPDJ offset mismatch");
static_assert(offsetof(EPJOHKOLHEI, HBDJCFFDGDD) == 0x3C, "EPJOHKOLHEI.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(EPJOHKOLHEI, PDJBFBPEHFE) == 0x40, "EPJOHKOLHEI.PDJBFBPEHFE offset mismatch");
static_assert(offsetof(EPJOHKOLHEI, GHABAAOGBNO) == 0x4C, "EPJOHKOLHEI.GHABAAOGBNO offset mismatch");
UNITYSDK_DIAG_POP
