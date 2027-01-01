#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IJLOJGICLOM_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0BDD0)
#define IJLOJGICLOM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBE0BE30)
#define IJLOJGICLOM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE0C000)
#define IJLOJGICLOM_PAKJOMGBLNA_OFFSET UNITYSDK_OFFSET(0xBE0C0A0)
#define IJLOJGICLOM_DOBHNHGFMNA_OFFSET UNITYSDK_OFFSET(0xBE0C120)
#define IJLOJGICLOM_MBFECCIOMGB_OFFSET UNITYSDK_OFFSET(0xBE0C2D0)
#define IJLOJGICLOM_EPMOBIDHNFA_OFFSET UNITYSDK_OFFSET(0xBE0C390)
#define IJLOJGICLOM_MEFDNEKFGFH_OFFSET UNITYSDK_OFFSET(0xBE0C9B0)
#define IJLOJGICLOM_HEEDAEAPGGF_OFFSET UNITYSDK_OFFSET(0xBE0CBC0)
#define IJLOJGICLOM_EAGFBOOHGPL_OFFSET UNITYSDK_OFFSET(0xBE0CBD0)
#define IJLOJGICLOM_ICGFEFNKKDD_OFFSET UNITYSDK_OFFSET(0xBE0C730)
#define IJLOJGICLOM_CGFBHKOIDFG_OFFSET UNITYSDK_OFFSET(0xBE0C870)
#define IJLOJGICLOM_JMJOIOKGBJI_OFFSET UNITYSDK_OFFSET(0xBE0C100)
#define IJLOJGICLOM_PFHDNGHOACI_OFFSET UNITYSDK_OFFSET(0xBE0C110)
#define IJLOJGICLOM_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xBE0CBE0)

namespace offsets {
struct IJLOJGICLOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50801u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAPNHOKFPNN = 0x10u;
    static constexpr ::std::size_t kField_LKBJJPBLCLM = 0x20u;
    static constexpr ::std::size_t kField_LEGMIOCPBOM = 0x30u;
    static constexpr ::std::size_t kField_m_Weight_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_ELGIKNAHKEE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE0BDD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBE0BE30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE0C000u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PAKJOMGBLNA = 0xBE0C0A0u;
    static constexpr ::std::uintptr_t kRva_DOBHNHGFMNA = 0xBE0C120u;
    static constexpr ::std::uintptr_t kRva_MBFECCIOMGB = 0xBE0C2D0u;
    static constexpr ::std::uintptr_t kRva_EPMOBIDHNFA = 0xBE0C390u;
    static constexpr ::std::uintptr_t kRva_MEFDNEKFGFH = 0xBE0C9B0u;
    static constexpr ::std::uintptr_t kRva_HEEDAEAPGGF = 0xBE0CBC0u;
    static constexpr ::std::uintptr_t kRva_EAGFBOOHGPL = 0xBE0CBD0u;
    static constexpr ::std::uintptr_t kRva_ICGFEFNKKDD = 0xBE0C730u;
    static constexpr ::std::uintptr_t kRva_CGFBHKOIDFG = 0xBE0C870u;
    static constexpr ::std::uintptr_t kRva_JMJOIOKGBJI = 0xBE0C100u;
    static constexpr ::std::uintptr_t kRva_PFHDNGHOACI = 0xBE0C110u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xBE0CBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJLOJGICLOM_TypeDefinitionIndex = 50801u;
#pragma pack(push, 1)
class IJLOJGICLOM : public ::Il2CppObject {
public:
    ::FKDIDBGBGMF LAPNHOKFPNN; // 0x10
    ::FKDIDBGBGMF LKBJJPBLCLM; // 0x20
    ::UnityEngine::Vector3 LEGMIOCPBOM; // 0x30
    ::System::Single m_Weight_k_u_BackingField; // 0x3C
    ::UnityEngine::Vector3 ELGIKNAHKEE; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE0BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NGLFOJKOKBH*, ::NGLFOJKOKBH*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBE0BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NGLFOJKOKBH* a1, ::NGLFOJKOKBH* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGLFOJKOKBH*, ::NGLFOJKOKBH*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE0C000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAKJOMGBLNA = ::System::Boolean (*)(void*, ::NGLFOJKOKBH*, const ::MethodInfo*);
    struct Hook_PAKJOMGBLNA { static constexpr ::std::uintptr_t rva = 0xBE0C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKJOMGBLNA"; using Fn = Fn_PAKJOMGBLNA; };
    ::System::Boolean PAKJOMGBLNA(::NGLFOJKOKBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_PAKJOMGBLNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGLFOJKOKBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_PAKJOMGBLNA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOBHNHGFMNA = ::System::Boolean (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_DOBHNHGFMNA { static constexpr ::std::uintptr_t rva = 0xBE0C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOBHNHGFMNA"; using Fn = Fn_DOBHNHGFMNA; };
    ::System::Boolean DOBHNHGFMNA(::FKDIDBGBGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_DOBHNHGFMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_DOBHNHGFMNA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBFECCIOMGB = ::FKDIDBGBGMF (*)(void*, ::NGLFOJKOKBH*, const ::MethodInfo*);
    struct Hook_MBFECCIOMGB { static constexpr ::std::uintptr_t rva = 0xBE0C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBFECCIOMGB"; using Fn = Fn_MBFECCIOMGB; };
    ::FKDIDBGBGMF MBFECCIOMGB(::NGLFOJKOKBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_MBFECCIOMGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKDIDBGBGMF (*)(void*, ::NGLFOJKOKBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_MBFECCIOMGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPMOBIDHNFA = ::UnityEngine::Vector3 (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_EPMOBIDHNFA { static constexpr ::std::uintptr_t rva = 0xBE0C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPMOBIDHNFA"; using Fn = Fn_EPMOBIDHNFA; };
    ::UnityEngine::Vector3 EPMOBIDHNFA(::FKDIDBGBGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_EPMOBIDHNFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_EPMOBIDHNFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEFDNEKFGFH = ::FKDIDBGBGMF (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_MEFDNEKFGFH { static constexpr ::std::uintptr_t rva = 0xBE0C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEFDNEKFGFH"; using Fn = Fn_MEFDNEKFGFH; };
    ::FKDIDBGBGMF MEFDNEKFGFH(::FKDIDBGBGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_MEFDNEKFGFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKDIDBGBGMF (*)(void*, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_MEFDNEKFGFH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEEDAEAPGGF = ::FKDIDBGBGMF (*)(void*, const ::MethodInfo*);
    struct Hook_HEEDAEAPGGF { static constexpr ::std::uintptr_t rva = 0xBE0CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEEDAEAPGGF"; using Fn = Fn_HEEDAEAPGGF; };
    ::FKDIDBGBGMF HEEDAEAPGGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_HEEDAEAPGGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKDIDBGBGMF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_HEEDAEAPGGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EAGFBOOHGPL = ::FKDIDBGBGMF (*)(void*, const ::MethodInfo*);
    struct Hook_EAGFBOOHGPL { static constexpr ::std::uintptr_t rva = 0xBE0CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAGFBOOHGPL"; using Fn = Fn_EAGFBOOHGPL; };
    ::FKDIDBGBGMF EAGFBOOHGPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_EAGFBOOHGPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKDIDBGBGMF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_EAGFBOOHGPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICGFEFNKKDD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_ICGFEFNKKDD { static constexpr ::std::uintptr_t rva = 0xBE0C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGFEFNKKDD"; using Fn = Fn_ICGFEFNKKDD; };
    ::UnityEngine::Vector3 ICGFEFNKKDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_ICGFEFNKKDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_ICGFEFNKKDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGFBHKOIDFG = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_CGFBHKOIDFG { static constexpr ::std::uintptr_t rva = 0xBE0C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGFBHKOIDFG"; using Fn = Fn_CGFBHKOIDFG; };
    ::UnityEngine::Vector3 CGFBHKOIDFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_CGFBHKOIDFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_CGFBHKOIDFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMJOIOKGBJI = ::NGLFOJKOKBH* (*)(void*, const ::MethodInfo*);
    struct Hook_JMJOIOKGBJI { static constexpr ::std::uintptr_t rva = 0xBE0C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJOIOKGBJI"; using Fn = Fn_JMJOIOKGBJI; };
    ::NGLFOJKOKBH* JMJOIOKGBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_JMJOIOKGBJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGLFOJKOKBH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_JMJOIOKGBJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFHDNGHOACI = ::NGLFOJKOKBH* (*)(void*, const ::MethodInfo*);
    struct Hook_PFHDNGHOACI { static constexpr ::std::uintptr_t rva = 0xBE0C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFHDNGHOACI"; using Fn = Fn_PFHDNGHOACI; };
    ::NGLFOJKOKBH* PFHDNGHOACI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_PFHDNGHOACI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGLFOJKOKBH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_PFHDNGHOACI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xBE0CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::Single get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOJGICLOM_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOJGICLOM_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJLOJGICLOM) == 0x50, "IJLOJGICLOM size mismatch");
static_assert(offsetof(IJLOJGICLOM, LAPNHOKFPNN) == 0x10, "IJLOJGICLOM.LAPNHOKFPNN offset mismatch");
static_assert(offsetof(IJLOJGICLOM, LKBJJPBLCLM) == 0x20, "IJLOJGICLOM.LKBJJPBLCLM offset mismatch");
static_assert(offsetof(IJLOJGICLOM, LEGMIOCPBOM) == 0x30, "IJLOJGICLOM.LEGMIOCPBOM offset mismatch");
static_assert(offsetof(IJLOJGICLOM, m_Weight_k_u_BackingField) == 0x3C, "IJLOJGICLOM.m_Weight_k_u_BackingField offset mismatch");
static_assert(offsetof(IJLOJGICLOM, ELGIKNAHKEE) == 0x40, "IJLOJGICLOM.ELGIKNAHKEE offset mismatch");
UNITYSDK_DIAG_POP
