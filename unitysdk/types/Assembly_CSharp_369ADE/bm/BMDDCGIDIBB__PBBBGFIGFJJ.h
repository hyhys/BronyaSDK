#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMDDCGIDIBB__FFPPNPOGDPO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMDDCGIDIBB__PBBBGFIGFJJ__InboundStep.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BMDDCGIDIBB_PBBBGFIGFJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE07B50)
#define BMDDCGIDIBB_PBBBGFIGFJJ_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCE05E30)
#define BMDDCGIDIBB_PBBBGFIGFJJ_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCE06570)
#define BMDDCGIDIBB_PBBBGFIGFJJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE06690)
#define BMDDCGIDIBB_PBBBGFIGFJJ_DGOGIHDDKDG_OFFSET UNITYSDK_OFFSET(0xCE06520)
#define BMDDCGIDIBB_PBBBGFIGFJJ_EAIGEGEGAEF_OFFSET UNITYSDK_OFFSET(0xCE075F0)
#define BMDDCGIDIBB_PBBBGFIGFJJ_EONDOCCAHGP_OFFSET UNITYSDK_OFFSET(0xCE07770)
#define BMDDCGIDIBB_PBBBGFIGFJJ_CHJCBPNBNIE_OFFSET UNITYSDK_OFFSET(0xCE078C0)
#define BMDDCGIDIBB_PBBBGFIGFJJ_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCE079B0)
#define BMDDCGIDIBB_PBBBGFIGFJJ_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCE079C0)
#define BMDDCGIDIBB_PBBBGFIGFJJ_HDANFPANCNF_OFFSET UNITYSDK_OFFSET(0xCE06460)
#define BMDDCGIDIBB_PBBBGFIGFJJ_EIJPOIHEOMC_OFFSET UNITYSDK_OFFSET(0xCE06610)

namespace offsets {
struct BMDDCGIDIBB__PBBBGFIGFJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72333u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOMLMNOEKDJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE07B50u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xCE05E30u;
    static constexpr int kSlot_KIGBILLGNOH = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xCE06570u;
    static constexpr int kSlot_CHAHBFGGIDL = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCE06690u;
    static constexpr int kSlot_PAGKOAEOLKA = 8;
    static constexpr ::std::uintptr_t kRva_DGOGIHDDKDG = 0xCE06520u;
    static constexpr ::std::uintptr_t kRva_EAIGEGEGAEF = 0xCE075F0u;
    static constexpr ::std::uintptr_t kRva_EONDOCCAHGP = 0xCE07770u;
    static constexpr ::std::uintptr_t kRva_CHJCBPNBNIE = 0xCE078C0u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xCE079B0u;
    static constexpr int kSlot_BGDKFHEBDFJ = 9;
    static constexpr ::std::uintptr_t kRva_IAKCEPJGNJC = 0xCE079C0u;
    static constexpr int kSlot_IAKCEPJGNJC = 10;
    static constexpr ::std::uintptr_t kRva_HDANFPANCNF = 0xCE06460u;
    static constexpr ::std::uintptr_t kRva_EIJPOIHEOMC = 0xCE06610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDDCGIDIBB__PBBBGFIGFJJ_TypeDefinitionIndex = 72333u;
#pragma pack(push, 1)
class BMDDCGIDIBB__PBBBGFIGFJJ : public ::BMDDCGIDIBB__FFPPNPOGDPO {
public:
    using InboundStep = ::BMDDCGIDIBB__PBBBGFIGFJJ__InboundStep;
    ::BMDDCGIDIBB__PBBBGFIGFJJ__InboundStep EOMLMNOEKDJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE07B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_PBBBGFIGFJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_PBBBGFIGFJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xCE05E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::BMDDCGIDIBB__FFPPNPOGDPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_PBBBGFIGFJJ_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_PBBBGFIGFJJ_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::BMDDCGIDIBB__FFPPNPOGDPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xCE06570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::BMDDCGIDIBB__FFPPNPOGDPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_PBBBGFIGFJJ_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_PBBBGFIGFJJ_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::BMDDCGIDIBB__FFPPNPOGDPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCE06690u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_PBBBGFIGFJJ_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_PBBBGFIGFJJ_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_DGOGIHDDKDG = ::System::Void (*)(void*, ::BMDDCGIDIBB__PBBBGFIGFJJ__InboundStep, const ::MethodInfo*);
    struct Hook_DGOGIHDDKDG { static constexpr ::std::uintptr_t rva = 0xCE06520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGOGIHDDKDG"; using Fn = Fn_DGOGIHDDKDG; };
    ::System::Void DGOGIHDDKDG(::BMDDCGIDIBB__PBBBGFIGFJJ__InboundStep a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_PBBBGFIGFJJ_DGOGIHDDKDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__PBBBGFIGFJJ__InboundStep, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_PBBBGFIGFJJ_DGOGIHDDKDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAIGEGEGAEF = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EAIGEGEGAEF { static constexpr ::std::uintptr_t rva = 0xCE075F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAIGEGEGAEF"; using Fn = Fn_EAIGEGEGAEF; };
    ::System::Boolean EAIGEGEGAEF(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_PBBBGFIGFJJ_EAIGEGEGAEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_PBBBGFIGFJJ_EAIGEGEGAEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EONDOCCAHGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EONDOCCAHGP { static constexpr ::std::uintptr_t rva = 0xCE07770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EONDOCCAHGP"; using Fn = Fn_EONDOCCAHGP; };
    ::System::Void EONDOCCAHGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_PBBBGFIGFJJ_EONDOCCAHGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_PBBBGFIGFJJ_EONDOCCAHGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHJCBPNBNIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CHJCBPNBNIE { static constexpr ::std::uintptr_t rva = 0xCE078C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJCBPNBNIE"; using Fn = Fn_CHJCBPNBNIE; };
    ::System::Boolean CHJCBPNBNIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_PBBBGFIGFJJ_CHJCBPNBNIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_PBBBGFIGFJJ_CHJCBPNBNIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xCE079B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_PBBBGFIGFJJ_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_PBBBGFIGFJJ_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianV2MotionState CallVirtual_BGDKFHEBDFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianV2MotionState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IAKCEPJGNJC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IAKCEPJGNJC { static constexpr ::std::uintptr_t rva = 0xCE079C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IAKCEPJGNJC"; using Fn = Fn_IAKCEPJGNJC; };
    ::UnityEngine::Vector3 IAKCEPJGNJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_PBBBGFIGFJJ_IAKCEPJGNJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_PBBBGFIGFJJ_IAKCEPJGNJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_IAKCEPJGNJC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HDANFPANCNF = ::PDIMNMMGAMA* (*)(void*, const ::MethodInfo*);
    struct Hook_HDANFPANCNF { static constexpr ::std::uintptr_t rva = 0xCE06460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDANFPANCNF"; using Fn = Fn_HDANFPANCNF; };
    ::PDIMNMMGAMA* HDANFPANCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_PBBBGFIGFJJ_HDANFPANCNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDIMNMMGAMA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_PBBBGFIGFJJ_HDANFPANCNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIJPOIHEOMC = ::System::Void (*)(void*, ::PDIMNMMGAMA*, const ::MethodInfo*);
    struct Hook_EIJPOIHEOMC { static constexpr ::std::uintptr_t rva = 0xCE06610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIJPOIHEOMC"; using Fn = Fn_EIJPOIHEOMC; };
    ::System::Void EIJPOIHEOMC(::PDIMNMMGAMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_PBBBGFIGFJJ_EIJPOIHEOMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDIMNMMGAMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_PBBBGFIGFJJ_EIJPOIHEOMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDDCGIDIBB__PBBBGFIGFJJ) == 0x20, "BMDDCGIDIBB__PBBBGFIGFJJ size mismatch");
static_assert(offsetof(BMDDCGIDIBB__PBBBGFIGFJJ, EOMLMNOEKDJ) == 0x18, "BMDDCGIDIBB__PBBBGFIGFJJ.EOMLMNOEKDJ offset mismatch");
UNITYSDK_DIAG_POP
