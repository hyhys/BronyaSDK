#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cn/CNCLNAFILDC.h"

#define MAFJIBGGFNB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8648C0)
#define MAFJIBGGFNB_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0xC8646F0)
#define MAFJIBGGFNB_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xC864780)
#define MAFJIBGGFNB_GNDEALGPILP_OFFSET UNITYSDK_OFFSET(0xC8647C0)
#define MAFJIBGGFNB_MHDCDNHDBKB_OFFSET UNITYSDK_OFFSET(0xC864800)
#define MAFJIBGGFNB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC864840)
#define MAFJIBGGFNB_NCBGDCINJEB_OFFSET UNITYSDK_OFFSET(0xC8648B0)

namespace offsets {
struct MAFJIBGGFNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61267u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8648C0u;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0xC8646F0u;
    static constexpr int kSlot_LHJBPEBMKDN = 7;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xC864780u;
    static constexpr int kSlot_KOHOGMCJHBH = 8;
    static constexpr ::std::uintptr_t kRva_GNDEALGPILP = 0xC8647C0u;
    static constexpr int kSlot_GNDEALGPILP = 9;
    static constexpr ::std::uintptr_t kRva_MHDCDNHDBKB = 0xC864800u;
    static constexpr int kSlot_MHDCDNHDBKB = 10;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC864840u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_NCBGDCINJEB = 0xC8648B0u;
    static constexpr int kSlot_NCBGDCINJEB = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAFJIBGGFNB_TypeDefinitionIndex = 61267u;
#pragma pack(push, 1)
class MAFJIBGGFNB : public ::CNCLNAFILDC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8648C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFJIBGGFNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFJIBGGFNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0xC8646F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFJIBGGFNB_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFJIBGGFNB_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xC864780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFJIBGGFNB_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFJIBGGFNB_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GNDEALGPILP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNDEALGPILP { static constexpr ::std::uintptr_t rva = 0xC8647C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GNDEALGPILP"; using Fn = Fn_GNDEALGPILP; };
    ::System::Void GNDEALGPILP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFJIBGGFNB_GNDEALGPILP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFJIBGGFNB_GNDEALGPILP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNDEALGPILP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MHDCDNHDBKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHDCDNHDBKB { static constexpr ::std::uintptr_t rva = 0xC864800u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MHDCDNHDBKB"; using Fn = Fn_MHDCDNHDBKB; };
    ::System::Void MHDCDNHDBKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFJIBGGFNB_MHDCDNHDBKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFJIBGGFNB_MHDCDNHDBKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHDCDNHDBKB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC864840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFJIBGGFNB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFJIBGGFNB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NCBGDCINJEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NCBGDCINJEB { static constexpr ::std::uintptr_t rva = 0xC8648B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NCBGDCINJEB"; using Fn = Fn_NCBGDCINJEB; };
    ::System::Boolean NCBGDCINJEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAFJIBGGFNB_NCBGDCINJEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAFJIBGGFNB_NCBGDCINJEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCBGDCINJEB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAFJIBGGFNB) == 0x40, "MAFJIBGGFNB size mismatch");
UNITYSDK_DIAG_POP
