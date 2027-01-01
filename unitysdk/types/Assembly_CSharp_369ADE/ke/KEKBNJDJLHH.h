#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lh/LHEIMENHMKI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KEKBNJDJLHH_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F3450)
#define KEKBNJDJLHH_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0xC2F3480)
#define KEKBNJDJLHH_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0xC2F37C0)
#define KEKBNJDJLHH_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0xC2F3810)
#define KEKBNJDJLHH_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0xC2F3850)
#define KEKBNJDJLHH_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0xC2F3940)
#define KEKBNJDJLHH_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0xC2F3980)
#define KEKBNJDJLHH_NAJOPNMPHPF_OFFSET UNITYSDK_OFFSET(0xC2F35B0)

namespace offsets {
struct KEKBNJDJLHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51729u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIMMGKNHKOA = 0x50u;
    static constexpr ::std::size_t kField_HBAIICJGPGC = 0x5Cu;
    static constexpr ::std::size_t kField_PBLGHIGPEIP = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F3450u;
    static constexpr ::std::uintptr_t kRva_DCPLHPFGNHB = 0xC2F3480u;
    static constexpr int kSlot_DCPLHPFGNHB = 10;
    static constexpr ::std::uintptr_t kRva_BOEEIOMJGKG = 0xC2F37C0u;
    static constexpr int kSlot_BOEEIOMJGKG = 11;
    static constexpr ::std::uintptr_t kRva_JFHPJFPBPMO = 0xC2F3810u;
    static constexpr int kSlot_JFHPJFPBPMO = 12;
    static constexpr ::std::uintptr_t kRva_ADNKBFCJMJC = 0xC2F3850u;
    static constexpr int kSlot_ADNKBFCJMJC = 20;
    static constexpr ::std::uintptr_t kRva_BLFHDCNOFGG = 0xC2F3940u;
    static constexpr int kSlot_BLFHDCNOFGG = 17;
    static constexpr ::std::uintptr_t kRva_FJMKAOHGMHH = 0xC2F3980u;
    static constexpr int kSlot_FJMKAOHGMHH = 18;
    static constexpr ::std::uintptr_t kRva_NAJOPNMPHPF = 0xC2F35B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEKBNJDJLHH_TypeDefinitionIndex = 51729u;
#pragma pack(push, 1)
class KEKBNJDJLHH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::UnityEngine::Vector3 OIMMGKNHKOA; // 0x50
    ::UnityEngine::Quaternion HBAIICJGPGC; // 0x5C
    ::System::Single PBLGHIGPEIP; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LHEIMENHMKI, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LHEIMENHMKI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEKBNJDJLHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHEIMENHMKI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEKBNJDJLHH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCPLHPFGNHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCPLHPFGNHB { static constexpr ::std::uintptr_t rva = 0xC2F3480u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DCPLHPFGNHB"; using Fn = Fn_DCPLHPFGNHB; };
    ::System::Void DCPLHPFGNHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEKBNJDJLHH_DCPLHPFGNHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEKBNJDJLHH_DCPLHPFGNHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCPLHPFGNHB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BOEEIOMJGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEEIOMJGKG { static constexpr ::std::uintptr_t rva = 0xC2F37C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOEEIOMJGKG"; using Fn = Fn_BOEEIOMJGKG; };
    ::System::Void BOEEIOMJGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEKBNJDJLHH_BOEEIOMJGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEKBNJDJLHH_BOEEIOMJGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEEIOMJGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JFHPJFPBPMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHPJFPBPMO { static constexpr ::std::uintptr_t rva = 0xC2F3810u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JFHPJFPBPMO"; using Fn = Fn_JFHPJFPBPMO; };
    ::System::Void JFHPJFPBPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEKBNJDJLHH_JFHPJFPBPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEKBNJDJLHH_JFHPJFPBPMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JFHPJFPBPMO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ADNKBFCJMJC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ADNKBFCJMJC { static constexpr ::std::uintptr_t rva = 0xC2F3850u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ADNKBFCJMJC"; using Fn = Fn_ADNKBFCJMJC; };
    ::System::Void ADNKBFCJMJC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEKBNJDJLHH_ADNKBFCJMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEKBNJDJLHH_ADNKBFCJMJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ADNKBFCJMJC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_BLFHDCNOFGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLFHDCNOFGG { static constexpr ::std::uintptr_t rva = 0xC2F3940u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BLFHDCNOFGG"; using Fn = Fn_BLFHDCNOFGG; };
    ::System::Void BLFHDCNOFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEKBNJDJLHH_BLFHDCNOFGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEKBNJDJLHH_BLFHDCNOFGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BLFHDCNOFGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FJMKAOHGMHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMKAOHGMHH { static constexpr ::std::uintptr_t rva = 0xC2F3980u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FJMKAOHGMHH"; using Fn = Fn_FJMKAOHGMHH; };
    ::System::Void FJMKAOHGMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEKBNJDJLHH_FJMKAOHGMHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEKBNJDJLHH_FJMKAOHGMHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FJMKAOHGMHH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_NAJOPNMPHPF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NAJOPNMPHPF { static constexpr ::std::uintptr_t rva = 0xC2F35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAJOPNMPHPF"; using Fn = Fn_NAJOPNMPHPF; };
    ::System::Void NAJOPNMPHPF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEKBNJDJLHH_NAJOPNMPHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEKBNJDJLHH_NAJOPNMPHPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEKBNJDJLHH) == 0x70, "KEKBNJDJLHH size mismatch");
static_assert(offsetof(KEKBNJDJLHH, OIMMGKNHKOA) == 0x50, "KEKBNJDJLHH.OIMMGKNHKOA offset mismatch");
static_assert(offsetof(KEKBNJDJLHH, HBAIICJGPGC) == 0x5C, "KEKBNJDJLHH.HBAIICJGPGC offset mismatch");
static_assert(offsetof(KEKBNJDJLHH, PBLGHIGPEIP) == 0x6C, "KEKBNJDJLHH.PBLGHIGPEIP offset mismatch");
UNITYSDK_DIAG_POP
