#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gc/GCIBMBJGPKI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GAKDDLJDFCI_CTOR_OFFSET UNITYSDK_OFFSET(0x173718D0)
#define GAKDDLJDFCI_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x17371A20)
#define GAKDDLJDFCI_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0x17371AC0)
#define GAKDDLJDFCI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17371B00)
#define GAKDDLJDFCI_BCOMMPELGLG_OFFSET UNITYSDK_OFFSET(0x17372710)
#define GAKDDLJDFCI_HKLPMHOPGIF_OFFSET UNITYSDK_OFFSET(0x17371E10)
#define GAKDDLJDFCI_INJDEDOLCKP_OFFSET UNITYSDK_OFFSET(0x17371F10)
#define GAKDDLJDFCI_JCJCJEHEBJE_OFFSET UNITYSDK_OFFSET(0x17372600)
#define GAKDDLJDFCI_MCICNEMDMPA_OFFSET UNITYSDK_OFFSET(0x173729E0)
#define GAKDDLJDFCI_KGIJDOALBBO_OFFSET UNITYSDK_OFFSET(0x17372010)
#define GAKDDLJDFCI_GNCFOBHNGKG_OFFSET UNITYSDK_OFFSET(0x17372390)
#define GAKDDLJDFCI_BHKBPHNENMK_OFFSET UNITYSDK_OFFSET(0x17372B20)
#define GAKDDLJDFCI_PLAOFMBPDHC_OFFSET UNITYSDK_OFFSET(0x17372C90)
#define GAKDDLJDFCI_JNFKAENAKEA_OFFSET UNITYSDK_OFFSET(0x17372F50)
#define GAKDDLJDFCI_NIHEHDDOMCB_OFFSET UNITYSDK_OFFSET(0x173745F0)

namespace offsets {
struct GAKDDLJDFCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82245u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173718D0u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0x17371A20u;
    static constexpr int kSlot_CLJEBKODGHK = 7;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0x17371AC0u;
    static constexpr int kSlot_AHEEAFKFALM = 9;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17371B00u;
    static constexpr int kSlot_JLANKNHFKCN = 8;
    static constexpr ::std::uintptr_t kRva_BCOMMPELGLG = 0x17372710u;
    static constexpr ::std::uintptr_t kRva_HKLPMHOPGIF = 0x17371E10u;
    static constexpr ::std::uintptr_t kRva_INJDEDOLCKP = 0x17371F10u;
    static constexpr ::std::uintptr_t kRva_JCJCJEHEBJE = 0x17372600u;
    static constexpr ::std::uintptr_t kRva_MCICNEMDMPA = 0x173729E0u;
    static constexpr ::std::uintptr_t kRva_KGIJDOALBBO = 0x17372010u;
    static constexpr ::std::uintptr_t kRva_GNCFOBHNGKG = 0x17372390u;
    static constexpr ::std::uintptr_t kRva_BHKBPHNENMK = 0x17372B20u;
    static constexpr int kSlot_BHKBPHNENMK = 11;
    static constexpr ::std::uintptr_t kRva_PLAOFMBPDHC = 0x17372C90u;
    static constexpr ::std::uintptr_t kRva_JNFKAENAKEA = 0x17372F50u;
    static constexpr ::std::uintptr_t kRva_NIHEHDDOMCB = 0x173745F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAKDDLJDFCI_TypeDefinitionIndex = 82245u;
#pragma pack(push, 1)
class GAKDDLJDFCI : public ::GCIBMBJGPKI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, ::ALMFLCJCHKP*, ::KBDKJPLJKHE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173718D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, ::ALMFLCJCHKP* a3, ::KBDKJPLJKHE* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, ::ALMFLCJCHKP*, ::KBDKJPLJKHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0x17371A20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0x17371AC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17371B00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BCOMMPELGLG = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::OMNJCDDMLHI*, const ::MethodInfo*);
    struct Hook_BCOMMPELGLG { static constexpr ::std::uintptr_t rva = 0x17372710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCOMMPELGLG"; using Fn = Fn_BCOMMPELGLG; };
    ::System::Void BCOMMPELGLG(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::OMNJCDDMLHI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_BCOMMPELGLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::OMNJCDDMLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_BCOMMPELGLG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HKLPMHOPGIF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HKLPMHOPGIF { static constexpr ::std::uintptr_t rva = 0x17371E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKLPMHOPGIF"; using Fn = Fn_HKLPMHOPGIF; };
    ::System::Boolean HKLPMHOPGIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_HKLPMHOPGIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_HKLPMHOPGIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INJDEDOLCKP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_INJDEDOLCKP { static constexpr ::std::uintptr_t rva = 0x17371F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJDEDOLCKP"; using Fn = Fn_INJDEDOLCKP; };
    ::System::Boolean INJDEDOLCKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_INJDEDOLCKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_INJDEDOLCKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCJCJEHEBJE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCJCJEHEBJE { static constexpr ::std::uintptr_t rva = 0x17372600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCJCJEHEBJE"; using Fn = Fn_JCJCJEHEBJE; };
    ::System::Boolean JCJCJEHEBJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_JCJCJEHEBJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_JCJCJEHEBJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCICNEMDMPA = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_MCICNEMDMPA { static constexpr ::std::uintptr_t rva = 0x173729E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCICNEMDMPA"; using Fn = Fn_MCICNEMDMPA; };
    ::System::Void MCICNEMDMPA(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_MCICNEMDMPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_MCICNEMDMPA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGIJDOALBBO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KGIJDOALBBO { static constexpr ::std::uintptr_t rva = 0x17372010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGIJDOALBBO"; using Fn = Fn_KGIJDOALBBO; };
    ::System::Boolean KGIJDOALBBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_KGIJDOALBBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_KGIJDOALBBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNCFOBHNGKG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GNCFOBHNGKG { static constexpr ::std::uintptr_t rva = 0x17372390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCFOBHNGKG"; using Fn = Fn_GNCFOBHNGKG; };
    ::System::Void GNCFOBHNGKG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_GNCFOBHNGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_GNCFOBHNGKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHKBPHNENMK = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_BHKBPHNENMK { static constexpr ::std::uintptr_t rva = 0x17372B20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BHKBPHNENMK"; using Fn = Fn_BHKBPHNENMK; };
    ::UnityEngine::Quaternion BHKBPHNENMK(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_BHKBPHNENMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_BHKBPHNENMK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Quaternion CallVirtual_BHKBPHNENMK(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Quaternion>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_PLAOFMBPDHC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PLAOFMBPDHC { static constexpr ::std::uintptr_t rva = 0x17372C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLAOFMBPDHC"; using Fn = Fn_PLAOFMBPDHC; };
    ::System::Void PLAOFMBPDHC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_PLAOFMBPDHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_PLAOFMBPDHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNFKAENAKEA = ::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::Il2CppList<::System::Int32>*>*, const ::MethodInfo*);
    struct Hook_JNFKAENAKEA { static constexpr ::std::uintptr_t rva = 0x17372F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNFKAENAKEA"; using Fn = Fn_JNFKAENAKEA; };
    ::UnityEngine::Vector3 JNFKAENAKEA(::ALMFLCJCHKP* a1, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::Il2CppList<::System::Int32>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_JNFKAENAKEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::ALMFLCJCHKP*, ::Il2CppDictionary<::UnityEngine::Vector2Int, ::Il2CppList<::System::Int32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_JNFKAENAKEA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIHEHDDOMCB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NIHEHDDOMCB { static constexpr ::std::uintptr_t rva = 0x173745F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIHEHDDOMCB"; using Fn = Fn_NIHEHDDOMCB; };
    ::System::Single NIHEHDDOMCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKDDLJDFCI_NIHEHDDOMCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKDDLJDFCI_NIHEHDDOMCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAKDDLJDFCI) == 0x58, "GAKDDLJDFCI size mismatch");
UNITYSDK_DIAG_POP
