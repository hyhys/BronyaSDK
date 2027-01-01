#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMDDCGIDIBB__FFPPNPOGDPO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMDDCGIDIBB__GAAGGELGHKI__OutboundStep.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BMDDCGIDIBB_GAAGGELGHKI_CTOR_OFFSET UNITYSDK_OFFSET(0xCE01070)
#define BMDDCGIDIBB_GAAGGELGHKI_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCDFF220)
#define BMDDCGIDIBB_GAAGGELGHKI_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xCDFF830)
#define BMDDCGIDIBB_GAAGGELGHKI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCDFF9E0)
#define BMDDCGIDIBB_GAAGGELGHKI_DGOGIHDDKDG_OFFSET UNITYSDK_OFFSET(0xCDFF7E0)
#define BMDDCGIDIBB_GAAGGELGHKI_EAIGEGEGAEF_OFFSET UNITYSDK_OFFSET(0xCE00D50)
#define BMDDCGIDIBB_GAAGGELGHKI_IBLIGDGCAKE_OFFSET UNITYSDK_OFFSET(0xCE009C0)
#define BMDDCGIDIBB_GAAGGELGHKI_ELBBOCMNKKK_OFFSET UNITYSDK_OFFSET(0xCE00B10)
#define BMDDCGIDIBB_GAAGGELGHKI_CHJCBPNBNIE_OFFSET UNITYSDK_OFFSET(0xCE00C60)
#define BMDDCGIDIBB_GAAGGELGHKI_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCE00ED0)
#define BMDDCGIDIBB_GAAGGELGHKI_IAKCEPJGNJC_OFFSET UNITYSDK_OFFSET(0xCE00EE0)
#define BMDDCGIDIBB_GAAGGELGHKI_HDANFPANCNF_OFFSET UNITYSDK_OFFSET(0xCDFF720)
#define BMDDCGIDIBB_GAAGGELGHKI_EIJPOIHEOMC_OFFSET UNITYSDK_OFFSET(0xCDFF960)

namespace offsets {
struct BMDDCGIDIBB__GAAGGELGHKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72331u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJJDAKAEJJP = 0x18u;
    static constexpr ::std::size_t kField_MKNDHDNMECO = 0x1Cu;
    static constexpr ::std::size_t kField_EOMLMNOEKDJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE01070u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xCDFF220u;
    static constexpr int kSlot_KIGBILLGNOH = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xCDFF830u;
    static constexpr int kSlot_CHAHBFGGIDL = 7;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCDFF9E0u;
    static constexpr int kSlot_PAGKOAEOLKA = 8;
    static constexpr ::std::uintptr_t kRva_DGOGIHDDKDG = 0xCDFF7E0u;
    static constexpr ::std::uintptr_t kRva_EAIGEGEGAEF = 0xCE00D50u;
    static constexpr ::std::uintptr_t kRva_IBLIGDGCAKE = 0xCE009C0u;
    static constexpr ::std::uintptr_t kRva_ELBBOCMNKKK = 0xCE00B10u;
    static constexpr ::std::uintptr_t kRva_CHJCBPNBNIE = 0xCE00C60u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xCE00ED0u;
    static constexpr int kSlot_BGDKFHEBDFJ = 9;
    static constexpr ::std::uintptr_t kRva_IAKCEPJGNJC = 0xCE00EE0u;
    static constexpr int kSlot_IAKCEPJGNJC = 10;
    static constexpr ::std::uintptr_t kRva_HDANFPANCNF = 0xCDFF720u;
    static constexpr ::std::uintptr_t kRva_EIJPOIHEOMC = 0xCDFF960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDDCGIDIBB__GAAGGELGHKI_TypeDefinitionIndex = 72331u;
#pragma pack(push, 1)
class BMDDCGIDIBB__GAAGGELGHKI : public ::BMDDCGIDIBB__FFPPNPOGDPO {
public:
    using OutboundStep = ::BMDDCGIDIBB__GAAGGELGHKI__OutboundStep;
    ::System::Single FJJDAKAEJJP; // 0x18
    ::System::Single MKNDHDNMECO; // 0x1C
    ::BMDDCGIDIBB__GAAGGELGHKI__OutboundStep EOMLMNOEKDJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE01070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xCDFF220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::BMDDCGIDIBB__FFPPNPOGDPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::BMDDCGIDIBB__FFPPNPOGDPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xCDFF830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::BMDDCGIDIBB__FFPPNPOGDPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__FFPPNPOGDPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::BMDDCGIDIBB__FFPPNPOGDPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCDFF9E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_DGOGIHDDKDG = ::System::Void (*)(void*, ::BMDDCGIDIBB__GAAGGELGHKI__OutboundStep, const ::MethodInfo*);
    struct Hook_DGOGIHDDKDG { static constexpr ::std::uintptr_t rva = 0xCDFF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGOGIHDDKDG"; using Fn = Fn_DGOGIHDDKDG; };
    ::System::Void DGOGIHDDKDG(::BMDDCGIDIBB__GAAGGELGHKI__OutboundStep a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_DGOGIHDDKDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMDDCGIDIBB__GAAGGELGHKI__OutboundStep, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_DGOGIHDDKDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAIGEGEGAEF = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EAIGEGEGAEF { static constexpr ::std::uintptr_t rva = 0xCE00D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAIGEGEGAEF"; using Fn = Fn_EAIGEGEGAEF; };
    ::System::Boolean EAIGEGEGAEF(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_EAIGEGEGAEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_EAIGEGEGAEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBLIGDGCAKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBLIGDGCAKE { static constexpr ::std::uintptr_t rva = 0xCE009C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBLIGDGCAKE"; using Fn = Fn_IBLIGDGCAKE; };
    ::System::Void IBLIGDGCAKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_IBLIGDGCAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_IBLIGDGCAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELBBOCMNKKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELBBOCMNKKK { static constexpr ::std::uintptr_t rva = 0xCE00B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELBBOCMNKKK"; using Fn = Fn_ELBBOCMNKKK; };
    ::System::Void ELBBOCMNKKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_ELBBOCMNKKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_ELBBOCMNKKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHJCBPNBNIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CHJCBPNBNIE { static constexpr ::std::uintptr_t rva = 0xCE00C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJCBPNBNIE"; using Fn = Fn_CHJCBPNBNIE; };
    ::System::Boolean CHJCBPNBNIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_CHJCBPNBNIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_CHJCBPNBNIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xCE00ED0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::EPedestrianV2MotionState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianV2MotionState CallVirtual_BGDKFHEBDFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianV2MotionState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IAKCEPJGNJC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IAKCEPJGNJC { static constexpr ::std::uintptr_t rva = 0xCE00EE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IAKCEPJGNJC"; using Fn = Fn_IAKCEPJGNJC; };
    ::UnityEngine::Vector3 IAKCEPJGNJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_IAKCEPJGNJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_IAKCEPJGNJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_IAKCEPJGNJC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HDANFPANCNF = ::PDIMNMMGAMA* (*)(void*, const ::MethodInfo*);
    struct Hook_HDANFPANCNF { static constexpr ::std::uintptr_t rva = 0xCDFF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDANFPANCNF"; using Fn = Fn_HDANFPANCNF; };
    ::PDIMNMMGAMA* HDANFPANCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_HDANFPANCNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDIMNMMGAMA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_HDANFPANCNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIJPOIHEOMC = ::System::Void (*)(void*, ::PDIMNMMGAMA*, const ::MethodInfo*);
    struct Hook_EIJPOIHEOMC { static constexpr ::std::uintptr_t rva = 0xCDFF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIJPOIHEOMC"; using Fn = Fn_EIJPOIHEOMC; };
    ::System::Void EIJPOIHEOMC(::PDIMNMMGAMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDDCGIDIBB_GAAGGELGHKI_EIJPOIHEOMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDIMNMMGAMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDDCGIDIBB_GAAGGELGHKI_EIJPOIHEOMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDDCGIDIBB__GAAGGELGHKI) == 0x28, "BMDDCGIDIBB__GAAGGELGHKI size mismatch");
static_assert(offsetof(BMDDCGIDIBB__GAAGGELGHKI, FJJDAKAEJJP) == 0x18, "BMDDCGIDIBB__GAAGGELGHKI.FJJDAKAEJJP offset mismatch");
static_assert(offsetof(BMDDCGIDIBB__GAAGGELGHKI, MKNDHDNMECO) == 0x1C, "BMDDCGIDIBB__GAAGGELGHKI.MKNDHDNMECO offset mismatch");
static_assert(offsetof(BMDDCGIDIBB__GAAGGELGHKI, EOMLMNOEKDJ) == 0x20, "BMDDCGIDIBB__GAAGGELGHKI.EOMLMNOEKDJ offset mismatch");
UNITYSDK_DIAG_POP
