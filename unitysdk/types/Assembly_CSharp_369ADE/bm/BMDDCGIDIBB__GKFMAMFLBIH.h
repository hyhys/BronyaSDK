#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMDDCGIDIBB__FFPPNPOGDPO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BMDDCGIDIBB_GKFMAMFLBIH_CTOR_OFFSET UNITYSDK_OFFSET(0xCE03A90)
#define BMDDCGIDIBB_GKFMAMFLBIH_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCE028F0)
#define BMDDCGIDIBB_GKFMAMFLBIH_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCE03110)
#define BMDDCGIDIBB_GKFMAMFLBIH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE032E0)
#define BMDDCGIDIBB_GKFMAMFLBIH_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCE039D0)
#define BMDDCGIDIBB_GKFMAMFLBIH_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCE037F0)
#define BMDDCGIDIBB_GKFMAMFLBIH_DCBPABOCBHA_OFFSET UNITYSDK_OFFSET(0xCE039E0)
#define BMDDCGIDIBB_GKFMAMFLBIH_HDANFPANCNF_OFFSET UNITYSDK_OFFSET(0xCE03050)
#define BMDDCGIDIBB_GKFMAMFLBIH_EIJPOIHEOMC_OFFSET UNITYSDK_OFFSET(0xCE03260)

namespace offsets {
struct BMDDCGIDIBB__GKFMAMFLBIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72339u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGBACLADKJH = 0x18u;
    static constexpr ::std::size_t kField_PIOAJDKBAML = 0x20u;
    static constexpr ::std::size_t kField_MLKDAICGNDO = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE03A90u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xCE028F0u;
    static constexpr int kSlot_KIGBILLGNOH = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xCE03110u;
    static constexpr int kSlot_CHAHBFGGIDL = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCE032E0u;
    static constexpr int kSlot_PAGKOAEOLKA = 8;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xCE039D0u;
    static constexpr int kSlot_BGDKFHEBDFJ = 9;
    static constexpr ::std::uintptr_t kRva_IAKCEPJGNJC = 0xCE037F0u;
    static constexpr int kSlot_IAKCEPJGNJC = 10;
    static constexpr ::std::uintptr_t kRva_DCBPABOCBHA = 0xCE039E0u;
    static constexpr int kSlot_DCBPABOCBHA = 11;
    static constexpr ::std::uintptr_t kRva_HDANFPANCNF = 0xCE03050u;
    static constexpr ::std::uintptr_t kRva_EIJPOIHEOMC = 0xCE03260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDDCGIDIBB__GKFMAMFLBIH_TypeDefinitionIndex = 72339u;
#pragma pack(push, 1)
class BMDDCGIDIBB__GKFMAMFLBIH : public ::BMDDCGIDIBB__FFPPNPOGDPO {
public:
    ::JOGBIBJLPJB AGBACLADKJH; // 0x18
    ::System::Boolean PIOAJDKBAML; // 0x20
    ::System::Boolean MLKDAICGNDO; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE03A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GKFMAMFLBIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GKFMAMFLBIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xCE028F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::BMDDCGIDIBB__FFPPNPOGDPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GKFMAMFLBIH_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GKFMAMFLBIH_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::BMDDCGIDIBB__FFPPNPOGDPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xCE03110u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::BMDDCGIDIBB__FFPPNPOGDPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GKFMAMFLBIH_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GKFMAMFLBIH_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::BMDDCGIDIBB__FFPPNPOGDPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCE032E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GKFMAMFLBIH_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GKFMAMFLBIH_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xCE039D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GKFMAMFLBIH_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GKFMAMFLBIH_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianV2MotionState CallVirtual_BGDKFHEBDFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianV2MotionState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IAKCEPJGNJC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IAKCEPJGNJC { static constexpr ::std::uintptr_t rva = 0xCE037F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IAKCEPJGNJC"; using Fn = Fn_IAKCEPJGNJC; };
    ::UnityEngine::Vector3 IAKCEPJGNJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GKFMAMFLBIH_IAKCEPJGNJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GKFMAMFLBIH_IAKCEPJGNJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_IAKCEPJGNJC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DCBPABOCBHA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DCBPABOCBHA { static constexpr ::std::uintptr_t rva = 0xCE039E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DCBPABOCBHA"; using Fn = Fn_DCBPABOCBHA; };
    ::Il2CppObject* DCBPABOCBHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GKFMAMFLBIH_DCBPABOCBHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GKFMAMFLBIH_DCBPABOCBHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DCBPABOCBHA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HDANFPANCNF = ::BBNNDJLGGLC* (*)(void*, const ::MethodInfo*);
    struct Hook_HDANFPANCNF { static constexpr ::std::uintptr_t rva = 0xCE03050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDANFPANCNF"; using Fn = Fn_HDANFPANCNF; };
    ::BBNNDJLGGLC* HDANFPANCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GKFMAMFLBIH_HDANFPANCNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBNNDJLGGLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GKFMAMFLBIH_HDANFPANCNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIJPOIHEOMC = ::System::Void (*)(void*, ::BBNNDJLGGLC*, const ::MethodInfo*);
    struct Hook_EIJPOIHEOMC { static constexpr ::std::uintptr_t rva = 0xCE03260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIJPOIHEOMC"; using Fn = Fn_EIJPOIHEOMC; };
    ::System::Void EIJPOIHEOMC(::BBNNDJLGGLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GKFMAMFLBIH_EIJPOIHEOMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBNNDJLGGLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GKFMAMFLBIH_EIJPOIHEOMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDDCGIDIBB__GKFMAMFLBIH) == 0x28, "BMDDCGIDIBB__GKFMAMFLBIH size mismatch");
static_assert(offsetof(BMDDCGIDIBB__GKFMAMFLBIH, AGBACLADKJH) == 0x18, "BMDDCGIDIBB__GKFMAMFLBIH.AGBACLADKJH offset mismatch");
static_assert(offsetof(BMDDCGIDIBB__GKFMAMFLBIH, PIOAJDKBAML) == 0x20, "BMDDCGIDIBB__GKFMAMFLBIH.PIOAJDKBAML offset mismatch");
static_assert(offsetof(BMDDCGIDIBB__GKFMAMFLBIH, MLKDAICGNDO) == 0x21, "BMDDCGIDIBB__GKFMAMFLBIH.MLKDAICGNDO offset mismatch");
UNITYSDK_DIAG_POP
