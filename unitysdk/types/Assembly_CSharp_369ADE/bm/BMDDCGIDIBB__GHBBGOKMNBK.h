#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMDDCGIDIBB__FFPPNPOGDPO.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BMDDCGIDIBB_GHBBGOKMNBK_CTOR_OFFSET UNITYSDK_OFFSET(0xCE028E0)
#define BMDDCGIDIBB_GHBBGOKMNBK_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCE01080)
#define BMDDCGIDIBB_GHBBGOKMNBK_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCE01700)
#define BMDDCGIDIBB_GHBBGOKMNBK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE01960)
#define BMDDCGIDIBB_GHBBGOKMNBK_ENLDJHHKGGG_OFFSET UNITYSDK_OFFSET(0xCE02270)
#define BMDDCGIDIBB_GHBBGOKMNBK_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCE02740)
#define BMDDCGIDIBB_GHBBGOKMNBK_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCE02750)
#define BMDDCGIDIBB_GHBBGOKMNBK_HDANFPANCNF_OFFSET UNITYSDK_OFFSET(0xCE01640)
#define BMDDCGIDIBB_GHBBGOKMNBK_EIJPOIHEOMC_OFFSET UNITYSDK_OFFSET(0xCE018E0)

namespace offsets {
struct BMDDCGIDIBB__GHBBGOKMNBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72338u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAHKANFGGDM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE028E0u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xCE01080u;
    static constexpr int kSlot_KIGBILLGNOH = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xCE01700u;
    static constexpr int kSlot_CHAHBFGGIDL = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCE01960u;
    static constexpr int kSlot_PAGKOAEOLKA = 8;
    static constexpr ::std::uintptr_t kRva_ENLDJHHKGGG = 0xCE02270u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xCE02740u;
    static constexpr int kSlot_BGDKFHEBDFJ = 9;
    static constexpr ::std::uintptr_t kRva_IAKCEPJGNJC = 0xCE02750u;
    static constexpr int kSlot_IAKCEPJGNJC = 10;
    static constexpr ::std::uintptr_t kRva_HDANFPANCNF = 0xCE01640u;
    static constexpr ::std::uintptr_t kRva_EIJPOIHEOMC = 0xCE018E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDDCGIDIBB__GHBBGOKMNBK_TypeDefinitionIndex = 72338u;
#pragma pack(push, 1)
class BMDDCGIDIBB__GHBBGOKMNBK : public ::BMDDCGIDIBB__FFPPNPOGDPO {
public:
    ::RPG::Client::MonoMovementPropHandle* IAHKANFGGDM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE028E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GHBBGOKMNBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GHBBGOKMNBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xCE01080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::BMDDCGIDIBB__FFPPNPOGDPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GHBBGOKMNBK_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GHBBGOKMNBK_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::BMDDCGIDIBB__FFPPNPOGDPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xCE01700u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::BMDDCGIDIBB__FFPPNPOGDPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GHBBGOKMNBK_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GHBBGOKMNBK_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::BMDDCGIDIBB__FFPPNPOGDPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCE01960u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GHBBGOKMNBK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GHBBGOKMNBK_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_ENLDJHHKGGG = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_ENLDJHHKGGG { static constexpr ::std::uintptr_t rva = 0xCE02270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENLDJHHKGGG"; using Fn = Fn_ENLDJHHKGGG; };
    ::System::Void ENLDJHHKGGG(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GHBBGOKMNBK_ENLDJHHKGGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GHBBGOKMNBK_ENLDJHHKGGG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xCE02740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GHBBGOKMNBK_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GHBBGOKMNBK_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianV2MotionState CallVirtual_BGDKFHEBDFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianV2MotionState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IAKCEPJGNJC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IAKCEPJGNJC { static constexpr ::std::uintptr_t rva = 0xCE02750u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IAKCEPJGNJC"; using Fn = Fn_IAKCEPJGNJC; };
    ::UnityEngine::Vector3 IAKCEPJGNJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GHBBGOKMNBK_IAKCEPJGNJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GHBBGOKMNBK_IAKCEPJGNJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_IAKCEPJGNJC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HDANFPANCNF = ::AKMKHFACFCE* (*)(void*, const ::MethodInfo*);
    struct Hook_HDANFPANCNF { static constexpr ::std::uintptr_t rva = 0xCE01640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDANFPANCNF"; using Fn = Fn_HDANFPANCNF; };
    ::AKMKHFACFCE* HDANFPANCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GHBBGOKMNBK_HDANFPANCNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKMKHFACFCE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GHBBGOKMNBK_HDANFPANCNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIJPOIHEOMC = ::System::Void (*)(void*, ::AKMKHFACFCE*, const ::MethodInfo*);
    struct Hook_EIJPOIHEOMC { static constexpr ::std::uintptr_t rva = 0xCE018E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIJPOIHEOMC"; using Fn = Fn_EIJPOIHEOMC; };
    ::System::Void EIJPOIHEOMC(::AKMKHFACFCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GHBBGOKMNBK_EIJPOIHEOMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKMKHFACFCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GHBBGOKMNBK_EIJPOIHEOMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDDCGIDIBB__GHBBGOKMNBK) == 0x20, "BMDDCGIDIBB__GHBBGOKMNBK size mismatch");
static_assert(offsetof(BMDDCGIDIBB__GHBBGOKMNBK, IAHKANFGGDM) == 0x18, "BMDDCGIDIBB__GHBBGOKMNBK.IAHKANFGGDM offset mismatch");
UNITYSDK_DIAG_POP
