#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMDDCGIDIBB__FFPPNPOGDPO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BMDDCGIDIBB_COAGJGJNOOC_CTOR_OFFSET UNITYSDK_OFFSET(0xCAFCE00)
#define BMDDCGIDIBB_COAGJGJNOOC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB02BA0)
#define BMDDCGIDIBB_COAGJGJNOOC_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCB02DE0)
#define BMDDCGIDIBB_COAGJGJNOOC_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCB042B0)
#define BMDDCGIDIBB_COAGJGJNOOC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCB04460)
#define BMDDCGIDIBB_COAGJGJNOOC_EELJBENEJJE_OFFSET UNITYSDK_OFFSET(0xCB04FC0)
#define BMDDCGIDIBB_COAGJGJNOOC_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCB05060)
#define BMDDCGIDIBB_COAGJGJNOOC_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCB049E0)
#define BMDDCGIDIBB_COAGJGJNOOC_DCBPABOCBHA_OFFSET UNITYSDK_OFFSET(0xCB050D0)
#define BMDDCGIDIBB_COAGJGJNOOC_HDANFPANCNF_OFFSET UNITYSDK_OFFSET(0xCB02C80)
#define BMDDCGIDIBB_COAGJGJNOOC_EIJPOIHEOMC_OFFSET UNITYSDK_OFFSET(0xCB043E0)

namespace offsets {
struct BMDDCGIDIBB__COAGJGJNOOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72340u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGJGFEBFIBG = 0x18u;
    static constexpr ::std::size_t kField_AGBACLADKJH = 0x1Cu;
    static constexpr ::std::size_t kField_MLKDAICGNDO = 0x24u;
    static constexpr ::std::size_t kField_PIOAJDKBAML = 0x25u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x26u;
    static constexpr ::std::size_t kField_KNOBKBCODLO = 0x27u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAFCE00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB02BA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xCB02DE0u;
    static constexpr int kSlot_KIGBILLGNOH = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xCB042B0u;
    static constexpr int kSlot_CHAHBFGGIDL = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCB04460u;
    static constexpr int kSlot_PAGKOAEOLKA = 8;
    static constexpr ::std::uintptr_t kRva_EELJBENEJJE = 0xCB04FC0u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xCB05060u;
    static constexpr int kSlot_BGDKFHEBDFJ = 9;
    static constexpr ::std::uintptr_t kRva_IAKCEPJGNJC = 0xCB049E0u;
    static constexpr int kSlot_IAKCEPJGNJC = 10;
    static constexpr ::std::uintptr_t kRva_DCBPABOCBHA = 0xCB050D0u;
    static constexpr int kSlot_DCBPABOCBHA = 11;
    static constexpr ::std::uintptr_t kRva_HDANFPANCNF = 0xCB02C80u;
    static constexpr ::std::uintptr_t kRva_EIJPOIHEOMC = 0xCB043E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDDCGIDIBB__COAGJGJNOOC_TypeDefinitionIndex = 72340u;
#pragma pack(push, 1)
class BMDDCGIDIBB__COAGJGJNOOC : public ::BMDDCGIDIBB__FFPPNPOGDPO {
public:
    ::System::Single EGJGFEBFIBG; // 0x18
    ::JOGBIBJLPJB AGBACLADKJH; // 0x1C
    ::System::Boolean MLKDAICGNDO; // 0x24
    ::System::Boolean PIOAJDKBAML; // 0x25
    ::System::Boolean INJJGMIGFFD; // 0x26
    ::System::Boolean KNOBKBCODLO; // 0x27
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAFCE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_COAGJGJNOOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_COAGJGJNOOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB02BA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_COAGJGJNOOC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_COAGJGJNOOC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xCB02DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::BMDDCGIDIBB__FFPPNPOGDPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_COAGJGJNOOC_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_COAGJGJNOOC_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::BMDDCGIDIBB__FFPPNPOGDPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xCB042B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::BMDDCGIDIBB__FFPPNPOGDPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_COAGJGJNOOC_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_COAGJGJNOOC_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::BMDDCGIDIBB__FFPPNPOGDPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCB04460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_COAGJGJNOOC_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_COAGJGJNOOC_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_EELJBENEJJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EELJBENEJJE { static constexpr ::std::uintptr_t rva = 0xCB04FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EELJBENEJJE"; using Fn = Fn_EELJBENEJJE; };
    ::System::Void EELJBENEJJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_COAGJGJNOOC_EELJBENEJJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_COAGJGJNOOC_EELJBENEJJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xCB05060u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_COAGJGJNOOC_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_COAGJGJNOOC_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianV2MotionState CallVirtual_BGDKFHEBDFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianV2MotionState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IAKCEPJGNJC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IAKCEPJGNJC { static constexpr ::std::uintptr_t rva = 0xCB049E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IAKCEPJGNJC"; using Fn = Fn_IAKCEPJGNJC; };
    ::UnityEngine::Vector3 IAKCEPJGNJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_COAGJGJNOOC_IAKCEPJGNJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_COAGJGJNOOC_IAKCEPJGNJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_IAKCEPJGNJC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DCBPABOCBHA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DCBPABOCBHA { static constexpr ::std::uintptr_t rva = 0xCB050D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DCBPABOCBHA"; using Fn = Fn_DCBPABOCBHA; };
    ::Il2CppObject* DCBPABOCBHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_COAGJGJNOOC_DCBPABOCBHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_COAGJGJNOOC_DCBPABOCBHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DCBPABOCBHA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HDANFPANCNF = ::EFKFAPMPJDI* (*)(void*, const ::MethodInfo*);
    struct Hook_HDANFPANCNF { static constexpr ::std::uintptr_t rva = 0xCB02C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDANFPANCNF"; using Fn = Fn_HDANFPANCNF; };
    ::EFKFAPMPJDI* HDANFPANCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_COAGJGJNOOC_HDANFPANCNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFKFAPMPJDI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_COAGJGJNOOC_HDANFPANCNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIJPOIHEOMC = ::System::Void (*)(void*, ::EFKFAPMPJDI*, const ::MethodInfo*);
    struct Hook_EIJPOIHEOMC { static constexpr ::std::uintptr_t rva = 0xCB043E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIJPOIHEOMC"; using Fn = Fn_EIJPOIHEOMC; };
    ::System::Void EIJPOIHEOMC(::EFKFAPMPJDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_COAGJGJNOOC_EIJPOIHEOMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFKFAPMPJDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_COAGJGJNOOC_EIJPOIHEOMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDDCGIDIBB__COAGJGJNOOC) == 0x28, "BMDDCGIDIBB__COAGJGJNOOC size mismatch");
static_assert(offsetof(BMDDCGIDIBB__COAGJGJNOOC, EGJGFEBFIBG) == 0x18, "BMDDCGIDIBB__COAGJGJNOOC.EGJGFEBFIBG offset mismatch");
static_assert(offsetof(BMDDCGIDIBB__COAGJGJNOOC, AGBACLADKJH) == 0x1C, "BMDDCGIDIBB__COAGJGJNOOC.AGBACLADKJH offset mismatch");
static_assert(offsetof(BMDDCGIDIBB__COAGJGJNOOC, MLKDAICGNDO) == 0x24, "BMDDCGIDIBB__COAGJGJNOOC.MLKDAICGNDO offset mismatch");
static_assert(offsetof(BMDDCGIDIBB__COAGJGJNOOC, PIOAJDKBAML) == 0x25, "BMDDCGIDIBB__COAGJGJNOOC.PIOAJDKBAML offset mismatch");
static_assert(offsetof(BMDDCGIDIBB__COAGJGJNOOC, INJJGMIGFFD) == 0x26, "BMDDCGIDIBB__COAGJGJNOOC.INJJGMIGFFD offset mismatch");
static_assert(offsetof(BMDDCGIDIBB__COAGJGJNOOC, KNOBKBCODLO) == 0x27, "BMDDCGIDIBB__COAGJGJNOOC.KNOBKBCODLO offset mismatch");
UNITYSDK_DIAG_POP
