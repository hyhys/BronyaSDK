#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNGPLDGOEAI.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJGIHNJKFKD__DIR.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MJGIHNJKFKD_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B24F0)
#define MJGIHNJKFKD_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC9B2500)
#define MJGIHNJKFKD_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC9B28A0)
#define MJGIHNJKFKD_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xC9B2AC0)
#define MJGIHNJKFKD_POAACIDJOKM_OFFSET UNITYSDK_OFFSET(0xC9B2B10)
#define MJGIHNJKFKD_AHCKEBJLFKD_OFFSET UNITYSDK_OFFSET(0xC9B2A70)
#define MJGIHNJKFKD_LLLMIHFAFFC_OFFSET UNITYSDK_OFFSET(0xC9B2730)

namespace offsets {
struct MJGIHNJKFKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76297u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJJNEMMKOMD = 0x18u;
    static constexpr ::std::size_t kField_ILPHCEPHENH = 0x24u;
    static constexpr ::std::size_t kField_HNDOHHLELDI = 0x28u;
    static constexpr ::std::size_t kField_DJIKPFCFAPO = 0x2Cu;
    static constexpr ::std::size_t kField_LEMHJKJEDMO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B24F0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC9B2500u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC9B28A0u;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xC9B2AC0u;
    static constexpr int kSlot_CHAHBFGGIDL = 6;
    static constexpr ::std::uintptr_t kRva_POAACIDJOKM = 0xC9B2B10u;
    static constexpr int kSlot_POAACIDJOKM = 9;
    static constexpr ::std::uintptr_t kRva_AHCKEBJLFKD = 0xC9B2A70u;
    static constexpr ::std::uintptr_t kRva_LLLMIHFAFFC = 0xC9B2730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJGIHNJKFKD_TypeDefinitionIndex = 76297u;
#pragma pack(push, 1)
class MJGIHNJKFKD : public ::GNGPLDGOEAI {
public:
    using HLLHPJMCOFP = ::MJGIHNJKFKD__HLLHPJMCOFP;
    using DIR = ::MJGIHNJKFKD__DIR;
    ::UnityEngine::Vector3 NJJNEMMKOMD; // 0x18
    ::MJGIHNJKFKD__DIR ILPHCEPHENH; // 0x24
    ::System::Single HNDOHHLELDI; // 0x28
    ::System::Single DJIKPFCFAPO; // 0x2C
    ::UnityEngine::Vector3 LEMHJKJEDMO; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoExUICamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGIHNJKFKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGIHNJKFKD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC9B2500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGIHNJKFKD_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGIHNJKFKD_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::GNGPLDGOEAI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC9B28A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::GNGPLDGOEAI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGIHNJKFKD_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNGPLDGOEAI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGIHNJKFKD_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::GNGPLDGOEAI* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::GNGPLDGOEAI*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xC9B2AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::GNGPLDGOEAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGIHNJKFKD_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNGPLDGOEAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGIHNJKFKD_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::GNGPLDGOEAI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_POAACIDJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POAACIDJOKM { static constexpr ::std::uintptr_t rva = 0xC9B2B10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "POAACIDJOKM"; using Fn = Fn_POAACIDJOKM; };
    ::System::Void POAACIDJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGIHNJKFKD_POAACIDJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGIHNJKFKD_POAACIDJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_POAACIDJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AHCKEBJLFKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHCKEBJLFKD { static constexpr ::std::uintptr_t rva = 0xC9B2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHCKEBJLFKD"; using Fn = Fn_AHCKEBJLFKD; };
    ::System::Void AHCKEBJLFKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGIHNJKFKD_AHCKEBJLFKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGIHNJKFKD_AHCKEBJLFKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLLMIHFAFFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLLMIHFAFFC { static constexpr ::std::uintptr_t rva = 0xC9B2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLMIHFAFFC"; using Fn = Fn_LLLMIHFAFFC; };
    ::System::Void LLLMIHFAFFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJGIHNJKFKD_LLLMIHFAFFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJGIHNJKFKD_LLLMIHFAFFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJGIHNJKFKD) == 0x40, "MJGIHNJKFKD size mismatch");
static_assert(offsetof(MJGIHNJKFKD, NJJNEMMKOMD) == 0x18, "MJGIHNJKFKD.NJJNEMMKOMD offset mismatch");
static_assert(offsetof(MJGIHNJKFKD, ILPHCEPHENH) == 0x24, "MJGIHNJKFKD.ILPHCEPHENH offset mismatch");
static_assert(offsetof(MJGIHNJKFKD, HNDOHHLELDI) == 0x28, "MJGIHNJKFKD.HNDOHHLELDI offset mismatch");
static_assert(offsetof(MJGIHNJKFKD, DJIKPFCFAPO) == 0x2C, "MJGIHNJKFKD.DJIKPFCFAPO offset mismatch");
static_assert(offsetof(MJGIHNJKFKD, LEMHJKJEDMO) == 0x30, "MJGIHNJKFKD.LEMHJKJEDMO offset mismatch");
UNITYSDK_DIAG_POP
