#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cn/CNCLNAFILDC.h"

#define ALGPJHBFKOA_CTOR_OFFSET UNITYSDK_OFFSET(0x16D4DD90)
#define ALGPJHBFKOA_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0x16D4D660)
#define ALGPJHBFKOA_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0x16D4D740)
#define ALGPJHBFKOA_GNDEALGPILP_OFFSET UNITYSDK_OFFSET(0x16D4D810)
#define ALGPJHBFKOA_MHDCDNHDBKB_OFFSET UNITYSDK_OFFSET(0x16D4DA30)
#define ALGPJHBFKOA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16D4DAB0)
#define ALGPJHBFKOA_NCBGDCINJEB_OFFSET UNITYSDK_OFFSET(0x16D4DD80)

namespace offsets {
struct ALGPJHBFKOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61271u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCLKHGPAMAF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D4DD90u;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0x16D4D660u;
    static constexpr int kSlot_LHJBPEBMKDN = 7;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0x16D4D740u;
    static constexpr int kSlot_KOHOGMCJHBH = 8;
    static constexpr ::std::uintptr_t kRva_GNDEALGPILP = 0x16D4D810u;
    static constexpr int kSlot_GNDEALGPILP = 9;
    static constexpr ::std::uintptr_t kRva_MHDCDNHDBKB = 0x16D4DA30u;
    static constexpr int kSlot_MHDCDNHDBKB = 10;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16D4DAB0u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_NCBGDCINJEB = 0x16D4DD80u;
    static constexpr int kSlot_NCBGDCINJEB = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALGPJHBFKOA_TypeDefinitionIndex = 61271u;
#pragma pack(push, 1)
class ALGPJHBFKOA : public ::CNCLNAFILDC {
public:
    ::KFELGAIGHAP* JCLKHGPAMAF; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D4DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGPJHBFKOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGPJHBFKOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0x16D4D660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGPJHBFKOA_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGPJHBFKOA_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0x16D4D740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGPJHBFKOA_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGPJHBFKOA_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GNDEALGPILP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNDEALGPILP { static constexpr ::std::uintptr_t rva = 0x16D4D810u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GNDEALGPILP"; using Fn = Fn_GNDEALGPILP; };
    ::System::Void GNDEALGPILP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGPJHBFKOA_GNDEALGPILP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGPJHBFKOA_GNDEALGPILP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNDEALGPILP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MHDCDNHDBKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHDCDNHDBKB { static constexpr ::std::uintptr_t rva = 0x16D4DA30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MHDCDNHDBKB"; using Fn = Fn_MHDCDNHDBKB; };
    ::System::Void MHDCDNHDBKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGPJHBFKOA_MHDCDNHDBKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGPJHBFKOA_MHDCDNHDBKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHDCDNHDBKB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16D4DAB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGPJHBFKOA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGPJHBFKOA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NCBGDCINJEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NCBGDCINJEB { static constexpr ::std::uintptr_t rva = 0x16D4DD80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NCBGDCINJEB"; using Fn = Fn_NCBGDCINJEB; };
    ::System::Boolean NCBGDCINJEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGPJHBFKOA_NCBGDCINJEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGPJHBFKOA_NCBGDCINJEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCBGDCINJEB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALGPJHBFKOA) == 0x48, "ALGPJHBFKOA size mismatch");
static_assert(offsetof(ALGPJHBFKOA, JCLKHGPAMAF) == 0x40, "ALGPJHBFKOA.JCLKHGPAMAF offset mismatch");
UNITYSDK_DIAG_POP
