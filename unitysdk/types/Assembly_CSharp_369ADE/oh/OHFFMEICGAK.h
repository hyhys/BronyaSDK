#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OHFFMEICGAK_GKCDFJNNMNK_OFFSET UNITYSDK_OFFSET(0xCF4AC90)
#define OHFFMEICGAK_BCBOMEKKPNC_OFFSET UNITYSDK_OFFSET(0xCF4AE40)
#define OHFFMEICGAK_KOBLLLENLLD_OFFSET UNITYSDK_OFFSET(0xCF4AFD0)
#define OHFFMEICGAK_GKCDFJNNMNK_OFFSET_2 UNITYSDK_OFFSET(0xCF4B490)
#define OHFFMEICGAK_BCBOMEKKPNC_OFFSET_2 UNITYSDK_OFFSET(0xCF4B780)
#define OHFFMEICGAK_KOBLLLENLLD_OFFSET_2 UNITYSDK_OFFSET(0xCF4BA30)
#define OHFFMEICGAK_HAIHHFOPBLN_OFFSET UNITYSDK_OFFSET(0xCF4C080)
#define OHFFMEICGAK_MEOIODMFOBK_OFFSET UNITYSDK_OFFSET(0xCF4C170)
#define OHFFMEICGAK_DPLGHOCCJDO_OFFSET UNITYSDK_OFFSET(0xCF4C260)
#define OHFFMEICGAK_KFMBAENKAAP_OFFSET UNITYSDK_OFFSET(0xCF4C340)
#define OHFFMEICGAK_JNJOIPKILGP_OFFSET UNITYSDK_OFFSET(0xCF4C420)
#define OHFFMEICGAK_OAEDEIOMIIE_OFFSET UNITYSDK_OFFSET(0xCF4C600)
#define OHFFMEICGAK_MFIKKGLCFII_OFFSET UNITYSDK_OFFSET(0xCF4C780)
#define OHFFMEICGAK_JNOBFOBKDBM_OFFSET UNITYSDK_OFFSET(0xCF4C900)
#define OHFFMEICGAK_IGKIIAJHELE_OFFSET UNITYSDK_OFFSET(0xCF4CA90)
#define OHFFMEICGAK_ACOOCANFNOG_OFFSET UNITYSDK_OFFSET(0xCF4CD10)
#define OHFFMEICGAK_DIIDLAKHDIH_OFFSET UNITYSDK_OFFSET(0xCF4CF00)
#define OHFFMEICGAK_GGJKBBOGMJH_OFFSET UNITYSDK_OFFSET(0xCF4D280)
#define OHFFMEICGAK_GGJKBBOGMJH_OFFSET_2 UNITYSDK_OFFSET(0xCF4D4C0)
#define OHFFMEICGAK_IPNAFJDEEJE_OFFSET UNITYSDK_OFFSET(0xCF4D550)
#define OHFFMEICGAK_IPNAFJDEEJE_OFFSET_2 UNITYSDK_OFFSET(0xCF4D920)

namespace offsets {
struct OHFFMEICGAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77667u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GKCDFJNNMNK = 0xCF4AC90u;
    static constexpr ::std::uintptr_t kRva_BCBOMEKKPNC = 0xCF4AE40u;
    static constexpr ::std::uintptr_t kRva_KOBLLLENLLD = 0xCF4AFD0u;
    static constexpr ::std::uintptr_t kRva_GKCDFJNNMNK_2 = 0xCF4B490u;
    static constexpr ::std::uintptr_t kRva_BCBOMEKKPNC_2 = 0xCF4B780u;
    static constexpr ::std::uintptr_t kRva_KOBLLLENLLD_2 = 0xCF4BA30u;
    static constexpr ::std::uintptr_t kRva_HAIHHFOPBLN = 0xCF4C080u;
    static constexpr ::std::uintptr_t kRva_MEOIODMFOBK = 0xCF4C170u;
    static constexpr ::std::uintptr_t kRva_DPLGHOCCJDO = 0xCF4C260u;
    static constexpr ::std::uintptr_t kRva_KFMBAENKAAP = 0xCF4C340u;
    static constexpr ::std::uintptr_t kRva_JNJOIPKILGP = 0xCF4C420u;
    static constexpr ::std::uintptr_t kRva_OAEDEIOMIIE = 0xCF4C600u;
    static constexpr ::std::uintptr_t kRva_MFIKKGLCFII = 0xCF4C780u;
    static constexpr ::std::uintptr_t kRva_JNOBFOBKDBM = 0xCF4C900u;
    static constexpr ::std::uintptr_t kRva_IGKIIAJHELE = 0xCF4CA90u;
    static constexpr ::std::uintptr_t kRva_ACOOCANFNOG = 0xCF4CD10u;
    static constexpr ::std::uintptr_t kRva_DIIDLAKHDIH = 0xCF4CF00u;
    static constexpr ::std::uintptr_t kRva_GGJKBBOGMJH = 0xCF4D280u;
    static constexpr ::std::uintptr_t kRva_GGJKBBOGMJH_2 = 0xCF4D4C0u;
    static constexpr ::std::uintptr_t kRva_IPNAFJDEEJE = 0xCF4D550u;
    static constexpr ::std::uintptr_t kRva_IPNAFJDEEJE_2 = 0xCF4D920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHFFMEICGAK_TypeDefinitionIndex = 77667u;
#pragma pack(push, 1)
class OHFFMEICGAK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GKCDFJNNMNK = ::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GKCDFJNNMNK { static constexpr ::std::uintptr_t rva = 0xCF4AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKCDFJNNMNK"; using Fn = Fn_GKCDFJNNMNK; };
    static ::System::Single GKCDFJNNMNK(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_GKCDFJNNMNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_GKCDFJNNMNK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BCBOMEKKPNC = ::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BCBOMEKKPNC { static constexpr ::std::uintptr_t rva = 0xCF4AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBOMEKKPNC"; using Fn = Fn_BCBOMEKKPNC; };
    static ::System::Single BCBOMEKKPNC(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_BCBOMEKKPNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_BCBOMEKKPNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KOBLLLENLLD = ::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KOBLLLENLLD { static constexpr ::std::uintptr_t rva = 0xCF4AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOBLLLENLLD"; using Fn = Fn_KOBLLLENLLD; };
    static ::System::Single KOBLLLENLLD(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_KOBLLLENLLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_KOBLLLENLLD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GKCDFJNNMNK_2 = ::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_GKCDFJNNMNK_2 { static constexpr ::std::uintptr_t rva = 0xCF4B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKCDFJNNMNK"; using Fn = Fn_GKCDFJNNMNK_2; };
    static ::System::Single GKCDFJNNMNK_2(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_GKCDFJNNMNK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_GKCDFJNNMNK_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BCBOMEKKPNC_2 = ::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_BCBOMEKKPNC_2 { static constexpr ::std::uintptr_t rva = 0xCF4B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBOMEKKPNC"; using Fn = Fn_BCBOMEKKPNC_2; };
    static ::System::Single BCBOMEKKPNC_2(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_BCBOMEKKPNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_BCBOMEKKPNC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KOBLLLENLLD_2 = ::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_KOBLLLENLLD_2 { static constexpr ::std::uintptr_t rva = 0xCF4BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOBLLLENLLD"; using Fn = Fn_KOBLLLENLLD_2; };
    static ::System::Single KOBLLLENLLD_2(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_KOBLLLENLLD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_KOBLLLENLLD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HAIHHFOPBLN = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_HAIHHFOPBLN { static constexpr ::std::uintptr_t rva = 0xCF4C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIHHFOPBLN"; using Fn = Fn_HAIHHFOPBLN; };
    static ::UnityEngine::Quaternion HAIHHFOPBLN(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_HAIHHFOPBLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_HAIHHFOPBLN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MEOIODMFOBK = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_MEOIODMFOBK { static constexpr ::std::uintptr_t rva = 0xCF4C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEOIODMFOBK"; using Fn = Fn_MEOIODMFOBK; };
    static ::UnityEngine::Quaternion MEOIODMFOBK(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_MEOIODMFOBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_MEOIODMFOBK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DPLGHOCCJDO = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_DPLGHOCCJDO { static constexpr ::std::uintptr_t rva = 0xCF4C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPLGHOCCJDO"; using Fn = Fn_DPLGHOCCJDO; };
    static ::UnityEngine::Quaternion DPLGHOCCJDO(::UnityEngine::Quaternion a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_DPLGHOCCJDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_DPLGHOCCJDO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KFMBAENKAAP = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_KFMBAENKAAP { static constexpr ::std::uintptr_t rva = 0xCF4C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFMBAENKAAP"; using Fn = Fn_KFMBAENKAAP; };
    static ::UnityEngine::Quaternion KFMBAENKAAP(::UnityEngine::Quaternion a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_KFMBAENKAAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_KFMBAENKAAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JNJOIPKILGP = ::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JNJOIPKILGP { static constexpr ::std::uintptr_t rva = 0xCF4C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJOIPKILGP"; using Fn = Fn_JNJOIPKILGP; };
    static ::UnityEngine::Quaternion JNJOIPKILGP(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_JNJOIPKILGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_JNJOIPKILGP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OAEDEIOMIIE = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_OAEDEIOMIIE { static constexpr ::std::uintptr_t rva = 0xCF4C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAEDEIOMIIE"; using Fn = Fn_OAEDEIOMIIE; };
    static ::UnityEngine::Quaternion OAEDEIOMIIE(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_OAEDEIOMIIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_OAEDEIOMIIE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MFIKKGLCFII = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_MFIKKGLCFII { static constexpr ::std::uintptr_t rva = 0xCF4C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFIKKGLCFII"; using Fn = Fn_MFIKKGLCFII; };
    static ::UnityEngine::Quaternion MFIKKGLCFII(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_MFIKKGLCFII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_MFIKKGLCFII_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JNOBFOBKDBM = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JNOBFOBKDBM { static constexpr ::std::uintptr_t rva = 0xCF4C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOBFOBKDBM"; using Fn = Fn_JNOBFOBKDBM; };
    static ::UnityEngine::Vector3 JNOBFOBKDBM(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_JNOBFOBKDBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_JNOBFOBKDBM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IGKIIAJHELE = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_IGKIIAJHELE { static constexpr ::std::uintptr_t rva = 0xCF4CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGKIIAJHELE"; using Fn = Fn_IGKIIAJHELE; };
    static ::UnityEngine::Quaternion IGKIIAJHELE(::UnityEngine::Quaternion a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_IGKIIAJHELE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_IGKIIAJHELE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ACOOCANFNOG = ::System::Single (*)(::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_ACOOCANFNOG { static constexpr ::std::uintptr_t rva = 0xCF4CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACOOCANFNOG"; using Fn = Fn_ACOOCANFNOG; };
    static ::System::Single ACOOCANFNOG(::System::Single a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_ACOOCANFNOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_ACOOCANFNOG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DIIDLAKHDIH = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DIIDLAKHDIH { static constexpr ::std::uintptr_t rva = 0xCF4CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIIDLAKHDIH"; using Fn = Fn_DIIDLAKHDIH; };
    static ::UnityEngine::Quaternion DIIDLAKHDIH(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_DIIDLAKHDIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_DIIDLAKHDIH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GGJKBBOGMJH = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GGJKBBOGMJH { static constexpr ::std::uintptr_t rva = 0xCF4D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJKBBOGMJH"; using Fn = Fn_GGJKBBOGMJH; };
    static ::UnityEngine::Vector3 GGJKBBOGMJH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_GGJKBBOGMJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_GGJKBBOGMJH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GGJKBBOGMJH_2 = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_GGJKBBOGMJH_2 { static constexpr ::std::uintptr_t rva = 0xCF4D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJKBBOGMJH"; using Fn = Fn_GGJKBBOGMJH_2; };
    static ::System::Single GGJKBBOGMJH_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_GGJKBBOGMJH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_GGJKBBOGMJH_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IPNAFJDEEJE = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_IPNAFJDEEJE { static constexpr ::std::uintptr_t rva = 0xCF4D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNAFJDEEJE"; using Fn = Fn_IPNAFJDEEJE; };
    static ::UnityEngine::Quaternion IPNAFJDEEJE(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_IPNAFJDEEJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_IPNAFJDEEJE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IPNAFJDEEJE_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_IPNAFJDEEJE_2 { static constexpr ::std::uintptr_t rva = 0xCF4D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNAFJDEEJE"; using Fn = Fn_IPNAFJDEEJE_2; };
    static ::UnityEngine::Quaternion IPNAFJDEEJE_2(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHFFMEICGAK_IPNAFJDEEJE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHFFMEICGAK_IPNAFJDEEJE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHFFMEICGAK) == 0x10, "OHFFMEICGAK size mismatch");
UNITYSDK_DIAG_POP
