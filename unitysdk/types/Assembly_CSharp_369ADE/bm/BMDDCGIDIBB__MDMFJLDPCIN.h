#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMDDCGIDIBB__FFPPNPOGDPO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BMDDCGIDIBB_MDMFJLDPCIN_CTOR_OFFSET UNITYSDK_OFFSET(0xCE05E20)
#define BMDDCGIDIBB_MDMFJLDPCIN_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCE04F30)
#define BMDDCGIDIBB_MDMFJLDPCIN_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCE055B0)
#define BMDDCGIDIBB_MDMFJLDPCIN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE056D0)
#define BMDDCGIDIBB_MDMFJLDPCIN_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCE05CC0)
#define BMDDCGIDIBB_MDMFJLDPCIN_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCE05B10)
#define BMDDCGIDIBB_MDMFJLDPCIN_DCBPABOCBHA_OFFSET UNITYSDK_OFFSET(0xCE05CD0)
#define BMDDCGIDIBB_MDMFJLDPCIN_HPLBPNGEFFB_OFFSET UNITYSDK_OFFSET(0xCE05D50)
#define BMDDCGIDIBB_MDMFJLDPCIN_HDANFPANCNF_OFFSET UNITYSDK_OFFSET(0xCE054F0)
#define BMDDCGIDIBB_MDMFJLDPCIN_EIJPOIHEOMC_OFFSET UNITYSDK_OFFSET(0xCE05650)

namespace offsets {
struct BMDDCGIDIBB__MDMFJLDPCIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72341u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOCJCHENMGP = 0x18u;
    static constexpr ::std::size_t kField_CKAKDPAIHMA = 0x19u;
    static constexpr ::std::size_t kField_AGBACLADKJH = 0x1Cu;
    static constexpr ::std::size_t kField_PLPMPGPCEGP = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE05E20u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xCE04F30u;
    static constexpr int kSlot_KIGBILLGNOH = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xCE055B0u;
    static constexpr int kSlot_CHAHBFGGIDL = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCE056D0u;
    static constexpr int kSlot_PAGKOAEOLKA = 8;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xCE05CC0u;
    static constexpr int kSlot_BGDKFHEBDFJ = 9;
    static constexpr ::std::uintptr_t kRva_IAKCEPJGNJC = 0xCE05B10u;
    static constexpr int kSlot_IAKCEPJGNJC = 10;
    static constexpr ::std::uintptr_t kRva_DCBPABOCBHA = 0xCE05CD0u;
    static constexpr int kSlot_DCBPABOCBHA = 11;
    static constexpr ::std::uintptr_t kRva_HPLBPNGEFFB = 0xCE05D50u;
    static constexpr ::std::uintptr_t kRva_HDANFPANCNF = 0xCE054F0u;
    static constexpr ::std::uintptr_t kRva_EIJPOIHEOMC = 0xCE05650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDDCGIDIBB__MDMFJLDPCIN_TypeDefinitionIndex = 72341u;
#pragma pack(push, 1)
class BMDDCGIDIBB__MDMFJLDPCIN : public ::BMDDCGIDIBB__FFPPNPOGDPO {
public:
    ::System::Boolean IOCJCHENMGP; // 0x18
    ::System::Boolean CKAKDPAIHMA; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::JOGBIBJLPJB AGBACLADKJH; // 0x1C
    ::UnityEngine::Vector3 PLPMPGPCEGP; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE05E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_MDMFJLDPCIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_MDMFJLDPCIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xCE04F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::BMDDCGIDIBB__FFPPNPOGDPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_MDMFJLDPCIN_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_MDMFJLDPCIN_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::BMDDCGIDIBB__FFPPNPOGDPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xCE055B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::BMDDCGIDIBB__FFPPNPOGDPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_MDMFJLDPCIN_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_MDMFJLDPCIN_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::BMDDCGIDIBB__FFPPNPOGDPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCE056D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_MDMFJLDPCIN_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_MDMFJLDPCIN_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xCE05CC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_MDMFJLDPCIN_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_MDMFJLDPCIN_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianV2MotionState CallVirtual_BGDKFHEBDFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianV2MotionState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IAKCEPJGNJC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IAKCEPJGNJC { static constexpr ::std::uintptr_t rva = 0xCE05B10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IAKCEPJGNJC"; using Fn = Fn_IAKCEPJGNJC; };
    ::UnityEngine::Vector3 IAKCEPJGNJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_MDMFJLDPCIN_IAKCEPJGNJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_MDMFJLDPCIN_IAKCEPJGNJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_IAKCEPJGNJC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DCBPABOCBHA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DCBPABOCBHA { static constexpr ::std::uintptr_t rva = 0xCE05CD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DCBPABOCBHA"; using Fn = Fn_DCBPABOCBHA; };
    ::Il2CppObject* DCBPABOCBHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_MDMFJLDPCIN_DCBPABOCBHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_MDMFJLDPCIN_DCBPABOCBHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DCBPABOCBHA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HPLBPNGEFFB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HPLBPNGEFFB { static constexpr ::std::uintptr_t rva = 0xCE05D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPLBPNGEFFB"; using Fn = Fn_HPLBPNGEFFB; };
    ::System::Void HPLBPNGEFFB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_MDMFJLDPCIN_HPLBPNGEFFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_MDMFJLDPCIN_HPLBPNGEFFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDANFPANCNF = ::FCFPLEDCJKF* (*)(void*, const ::MethodInfo*);
    struct Hook_HDANFPANCNF { static constexpr ::std::uintptr_t rva = 0xCE054F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDANFPANCNF"; using Fn = Fn_HDANFPANCNF; };
    ::FCFPLEDCJKF* HDANFPANCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_MDMFJLDPCIN_HDANFPANCNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCFPLEDCJKF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_MDMFJLDPCIN_HDANFPANCNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIJPOIHEOMC = ::System::Void (*)(void*, ::FCFPLEDCJKF*, const ::MethodInfo*);
    struct Hook_EIJPOIHEOMC { static constexpr ::std::uintptr_t rva = 0xCE05650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIJPOIHEOMC"; using Fn = Fn_EIJPOIHEOMC; };
    ::System::Void EIJPOIHEOMC(::FCFPLEDCJKF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_MDMFJLDPCIN_EIJPOIHEOMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCFPLEDCJKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_MDMFJLDPCIN_EIJPOIHEOMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDDCGIDIBB__MDMFJLDPCIN) == 0x30, "BMDDCGIDIBB__MDMFJLDPCIN size mismatch");
static_assert(offsetof(BMDDCGIDIBB__MDMFJLDPCIN, IOCJCHENMGP) == 0x18, "BMDDCGIDIBB__MDMFJLDPCIN.IOCJCHENMGP offset mismatch");
static_assert(offsetof(BMDDCGIDIBB__MDMFJLDPCIN, CKAKDPAIHMA) == 0x19, "BMDDCGIDIBB__MDMFJLDPCIN.CKAKDPAIHMA offset mismatch");
static_assert(offsetof(BMDDCGIDIBB__MDMFJLDPCIN, AGBACLADKJH) == 0x1C, "BMDDCGIDIBB__MDMFJLDPCIN.AGBACLADKJH offset mismatch");
static_assert(offsetof(BMDDCGIDIBB__MDMFJLDPCIN, PLPMPGPCEGP) == 0x24, "BMDDCGIDIBB__MDMFJLDPCIN.PLPMPGPCEGP offset mismatch");
UNITYSDK_DIAG_POP
