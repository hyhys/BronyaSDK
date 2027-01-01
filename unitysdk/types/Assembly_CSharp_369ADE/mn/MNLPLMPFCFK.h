#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBNONEGEOMC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBNONEGEOMC__CHHDLHNONJG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBNONEGEOMC__MBBDEOEGBDE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MNLPLMPFCFK_CTOR_OFFSET UNITYSDK_OFFSET(0xCA6BD40)
#define MNLPLMPFCFK_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCA6BE10)
#define MNLPLMPFCFK_HNKILJFLKPN_OFFSET UNITYSDK_OFFSET(0xCA6BE60)
#define MNLPLMPFCFK_NEAFBDBDPMF_OFFSET UNITYSDK_OFFSET(0xCA6BF30)
#define MNLPLMPFCFK_AJPIKAENLFP_OFFSET UNITYSDK_OFFSET(0xCA6BFD0)
#define MNLPLMPFCFK_BIIIDFGLBOK_OFFSET UNITYSDK_OFFSET(0xCA6C0C0)
#define MNLPLMPFCFK_JMNDEMAKGMC_OFFSET UNITYSDK_OFFSET(0xCA6C2B0)
#define MNLPLMPFCFK_PFAKMDPNJCE_OFFSET UNITYSDK_OFFSET(0xCA6D1C0)
#define MNLPLMPFCFK_MDDONOFPIBL_OFFSET UNITYSDK_OFFSET(0xCA6CD60)
#define MNLPLMPFCFK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCA6D470)
#define MNLPLMPFCFK_IDPOMJCPDCO_OFFSET UNITYSDK_OFFSET(0xCA6D500)
#define MNLPLMPFCFK_LLHLOLOBEBC_OFFSET UNITYSDK_OFFSET(0xCA6D640)
#define MNLPLMPFCFK_JINFPHCABMO_OFFSET UNITYSDK_OFFSET(0xCA6D650)
#define MNLPLMPFCFK_IJCPIMIKPAJ_OFFSET UNITYSDK_OFFSET(0xCA6CF90)

namespace offsets {
struct MNLPLMPFCFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54011u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELIEOBGINPI = 0x10u;
    static constexpr ::std::size_t kField_BLIFPHDGJNO = 0x18u;
    static constexpr ::std::size_t kField_ALPCEHOGGOG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA6BD40u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xCA6BE10u;
    static constexpr int kSlot_OINBDMGFFJL = 4;
    static constexpr ::std::uintptr_t kRva_HNKILJFLKPN = 0xCA6BE60u;
    static constexpr int kSlot_HNKILJFLKPN = 5;
    static constexpr ::std::uintptr_t kRva_NEAFBDBDPMF = 0xCA6BF30u;
    static constexpr int kSlot_NEAFBDBDPMF = 6;
    static constexpr ::std::uintptr_t kRva_AJPIKAENLFP = 0xCA6BFD0u;
    static constexpr int kSlot_AJPIKAENLFP = 7;
    static constexpr ::std::uintptr_t kRva_BIIIDFGLBOK = 0xCA6C0C0u;
    static constexpr int kSlot_BIIIDFGLBOK = 8;
    static constexpr ::std::uintptr_t kRva_JMNDEMAKGMC = 0xCA6C2B0u;
    static constexpr int kSlot_JMNDEMAKGMC = 9;
    static constexpr ::std::uintptr_t kRva_PFAKMDPNJCE = 0xCA6D1C0u;
    static constexpr int kSlot_PFAKMDPNJCE = 10;
    static constexpr ::std::uintptr_t kRva_MDDONOFPIBL = 0xCA6CD60u;
    static constexpr int kSlot_MDDONOFPIBL = 11;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCA6D470u;
    static constexpr int kSlot_PJPFIHFAHGO = 12;
    static constexpr ::std::uintptr_t kRva_IDPOMJCPDCO = 0xCA6D500u;
    static constexpr int kSlot_IDPOMJCPDCO = 13;
    static constexpr ::std::uintptr_t kRva_LLHLOLOBEBC = 0xCA6D640u;
    static constexpr int kSlot_LLHLOLOBEBC = 14;
    static constexpr ::std::uintptr_t kRva_JINFPHCABMO = 0xCA6D650u;
    static constexpr int kSlot_JINFPHCABMO = 15;
    static constexpr ::std::uintptr_t kRva_IJCPIMIKPAJ = 0xCA6CF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNLPLMPFCFK_TypeDefinitionIndex = 54011u;
#pragma pack(push, 1)
class MNLPLMPFCFK : public ::KBNONEGEOMC {
public:
    ::KBNONEGEOMC__CHHDLHNONJG ELIEOBGINPI; // 0x10
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Vector3>* BLIFPHDGJNO; // 0x18
    ::System::Boolean ALPCEHOGGOG; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA6BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::KBNONEGEOMC__CHHDLHNONJG, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xCA6BE10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::KBNONEGEOMC__CHHDLHNONJG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBNONEGEOMC__CHHDLHNONJG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OINBDMGFFJL(::KBNONEGEOMC__CHHDLHNONJG a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HNKILJFLKPN = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HNKILJFLKPN { static constexpr ::std::uintptr_t rva = 0xCA6BE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HNKILJFLKPN"; using Fn = Fn_HNKILJFLKPN; };
    ::System::Void HNKILJFLKPN(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_HNKILJFLKPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_HNKILJFLKPN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HNKILJFLKPN(::System::Int32 a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_NEAFBDBDPMF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NEAFBDBDPMF { static constexpr ::std::uintptr_t rva = 0xCA6BF30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NEAFBDBDPMF"; using Fn = Fn_NEAFBDBDPMF; };
    ::System::Void NEAFBDBDPMF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_NEAFBDBDPMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_NEAFBDBDPMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NEAFBDBDPMF(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AJPIKAENLFP = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AJPIKAENLFP { static constexpr ::std::uintptr_t rva = 0xCA6BFD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AJPIKAENLFP"; using Fn = Fn_AJPIKAENLFP; };
    ::System::Void AJPIKAENLFP(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_AJPIKAENLFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_AJPIKAENLFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AJPIKAENLFP(::System::Int32 a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_BIIIDFGLBOK = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_BIIIDFGLBOK { static constexpr ::std::uintptr_t rva = 0xCA6C0C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BIIIDFGLBOK"; using Fn = Fn_BIIIDFGLBOK; };
    ::System::Void BIIIDFGLBOK(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_BIIIDFGLBOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_BIIIDFGLBOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BIIIDFGLBOK(::Il2CppList<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JMNDEMAKGMC = ::KBNONEGEOMC__MBBDEOEGBDE (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JMNDEMAKGMC { static constexpr ::std::uintptr_t rva = 0xCA6C2B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JMNDEMAKGMC"; using Fn = Fn_JMNDEMAKGMC; };
    ::KBNONEGEOMC__MBBDEOEGBDE JMNDEMAKGMC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_JMNDEMAKGMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KBNONEGEOMC__MBBDEOEGBDE (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_JMNDEMAKGMC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::KBNONEGEOMC__MBBDEOEGBDE CallVirtual_JMNDEMAKGMC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::KBNONEGEOMC__MBBDEOEGBDE>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_PFAKMDPNJCE = ::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_PFAKMDPNJCE { static constexpr ::std::uintptr_t rva = 0xCA6D1C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PFAKMDPNJCE"; using Fn = Fn_PFAKMDPNJCE; };
    ::Il2CppObject* PFAKMDPNJCE(::UnityEngine::Vector3 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_PFAKMDPNJCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_PFAKMDPNJCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PFAKMDPNJCE(::UnityEngine::Vector3 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_MDDONOFPIBL = ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MDDONOFPIBL { static constexpr ::std::uintptr_t rva = 0xCA6CD60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MDDONOFPIBL"; using Fn = Fn_MDDONOFPIBL; };
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* MDDONOFPIBL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_MDDONOFPIBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_MDDONOFPIBL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* CallVirtual_MDDONOFPIBL(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::Int32, ::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCA6D470u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_IDPOMJCPDCO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IDPOMJCPDCO { static constexpr ::std::uintptr_t rva = 0xCA6D500u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IDPOMJCPDCO"; using Fn = Fn_IDPOMJCPDCO; };
    ::System::String* IDPOMJCPDCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_IDPOMJCPDCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_IDPOMJCPDCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IDPOMJCPDCO() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LLHLOLOBEBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLHLOLOBEBC { static constexpr ::std::uintptr_t rva = 0xCA6D640u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LLHLOLOBEBC"; using Fn = Fn_LLHLOLOBEBC; };
    ::System::Boolean LLHLOLOBEBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_LLHLOLOBEBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_LLHLOLOBEBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LLHLOLOBEBC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_JINFPHCABMO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JINFPHCABMO { static constexpr ::std::uintptr_t rva = 0xCA6D650u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JINFPHCABMO"; using Fn = Fn_JINFPHCABMO; };
    ::System::Int32 JINFPHCABMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_JINFPHCABMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_JINFPHCABMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_JINFPHCABMO() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IJCPIMIKPAJ = ::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IJCPIMIKPAJ { static constexpr ::std::uintptr_t rva = 0xCA6CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCPIMIKPAJ"; using Fn = Fn_IJCPIMIKPAJ; };
    ::System::Int32 IJCPIMIKPAJ(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLPLMPFCFK_IJCPIMIKPAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLPLMPFCFK_IJCPIMIKPAJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNLPLMPFCFK) == 0x28, "MNLPLMPFCFK size mismatch");
static_assert(offsetof(MNLPLMPFCFK, ELIEOBGINPI) == 0x10, "MNLPLMPFCFK.ELIEOBGINPI offset mismatch");
static_assert(offsetof(MNLPLMPFCFK, BLIFPHDGJNO) == 0x18, "MNLPLMPFCFK.BLIFPHDGJNO offset mismatch");
static_assert(offsetof(MNLPLMPFCFK, ALPCEHOGGOG) == 0x20, "MNLPLMPFCFK.ALPCEHOGGOG offset mismatch");
UNITYSDK_DIAG_POP
