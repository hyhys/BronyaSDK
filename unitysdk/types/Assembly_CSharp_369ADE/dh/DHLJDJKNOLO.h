#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cn/CNCLNAFILDC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"

#define DHLJDJKNOLO_CTOR_OFFSET UNITYSDK_OFFSET(0x109CF880)
#define DHLJDJKNOLO_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0x109CF4D0)
#define DHLJDJKNOLO_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0x109CF700)
#define DHLJDJKNOLO_GNDEALGPILP_OFFSET UNITYSDK_OFFSET(0x109CF740)
#define DHLJDJKNOLO_MHDCDNHDBKB_OFFSET UNITYSDK_OFFSET(0x109CF7D0)
#define DHLJDJKNOLO_CMMHAKEAFAC_OFFSET UNITYSDK_OFFSET(0x109CF830)

namespace offsets {
struct DHLJDJKNOLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61270u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIFAJHFPECJ = 0x40u;
    static constexpr ::std::size_t kField_NNENGKADBBN = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109CF880u;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0x109CF4D0u;
    static constexpr int kSlot_LHJBPEBMKDN = 7;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0x109CF700u;
    static constexpr int kSlot_KOHOGMCJHBH = 8;
    static constexpr ::std::uintptr_t kRva_GNDEALGPILP = 0x109CF740u;
    static constexpr int kSlot_GNDEALGPILP = 9;
    static constexpr ::std::uintptr_t kRva_MHDCDNHDBKB = 0x109CF7D0u;
    static constexpr int kSlot_MHDCDNHDBKB = 10;
    static constexpr ::std::uintptr_t kRva_CMMHAKEAFAC = 0x109CF830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHLJDJKNOLO_TypeDefinitionIndex = 61270u;
#pragma pack(push, 1)
class DHLJDJKNOLO : public ::CNCLNAFILDC {
public:
    ::RPG::Client::NotifyHandler* EIFAJHFPECJ; // 0x40
    ::RPG::Client::NotifyType NNENGKADBBN; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109CF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLJDJKNOLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLJDJKNOLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0x109CF4D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLJDJKNOLO_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLJDJKNOLO_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0x109CF700u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLJDJKNOLO_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLJDJKNOLO_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GNDEALGPILP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNDEALGPILP { static constexpr ::std::uintptr_t rva = 0x109CF740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GNDEALGPILP"; using Fn = Fn_GNDEALGPILP; };
    ::System::Void GNDEALGPILP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLJDJKNOLO_GNDEALGPILP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLJDJKNOLO_GNDEALGPILP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNDEALGPILP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MHDCDNHDBKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHDCDNHDBKB { static constexpr ::std::uintptr_t rva = 0x109CF7D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MHDCDNHDBKB"; using Fn = Fn_MHDCDNHDBKB; };
    ::System::Void MHDCDNHDBKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLJDJKNOLO_MHDCDNHDBKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLJDJKNOLO_MHDCDNHDBKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHDCDNHDBKB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CMMHAKEAFAC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CMMHAKEAFAC { static constexpr ::std::uintptr_t rva = 0x109CF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMHAKEAFAC"; using Fn = Fn_CMMHAKEAFAC; };
    ::System::Void CMMHAKEAFAC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLJDJKNOLO_CMMHAKEAFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLJDJKNOLO_CMMHAKEAFAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHLJDJKNOLO) == 0x50, "DHLJDJKNOLO size mismatch");
static_assert(offsetof(DHLJDJKNOLO, EIFAJHFPECJ) == 0x40, "DHLJDJKNOLO.EIFAJHFPECJ offset mismatch");
static_assert(offsetof(DHLJDJKNOLO, NNENGKADBBN) == 0x48, "DHLJDJKNOLO.NNENGKADBBN offset mismatch");
UNITYSDK_DIAG_POP
