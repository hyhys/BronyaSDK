#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLOFHFCGJHA_CTOR_OFFSET UNITYSDK_OFFSET(0xCAEE970)
#define BLOFHFCGJHA_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0xCAEE5E0)
#define BLOFHFCGJHA_NNCBMAJEMOD_OFFSET UNITYSDK_OFFSET(0xCAEE630)
#define BLOFHFCGJHA_BELOKNHKPFD_OFFSET UNITYSDK_OFFSET(0xCAEE6F0)
#define BLOFHFCGJHA_CMIFLIMCPBO_OFFSET UNITYSDK_OFFSET(0xCAEE7B0)
#define BLOFHFCGJHA_MHNKIKBCHBJ_OFFSET UNITYSDK_OFFSET(0xCAEE8F0)
#define BLOFHFCGJHA_GELGBAMKKOG_OFFSET UNITYSDK_OFFSET(0xCAEE930)

namespace offsets {
struct BLOFHFCGJHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75705u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_EPKIGJMDIED = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAEE970u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0xCAEE5E0u;
    static constexpr ::std::uintptr_t kRva_NNCBMAJEMOD = 0xCAEE630u;
    static constexpr int kSlot_NNCBMAJEMOD = 4;
    static constexpr ::std::uintptr_t kRva_BELOKNHKPFD = 0xCAEE6F0u;
    static constexpr int kSlot_BELOKNHKPFD = 5;
    static constexpr ::std::uintptr_t kRva_CMIFLIMCPBO = 0xCAEE7B0u;
    static constexpr int kSlot_CMIFLIMCPBO = 6;
    static constexpr ::std::uintptr_t kRva_MHNKIKBCHBJ = 0xCAEE8F0u;
    static constexpr int kSlot_MHNKIKBCHBJ = 7;
    static constexpr ::std::uintptr_t kRva_GELGBAMKKOG = 0xCAEE930u;
    static constexpr int kSlot_GELGBAMKKOG = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLOFHFCGJHA_TypeDefinitionIndex = 75705u;
#pragma pack(push, 1)
class BLOFHFCGJHA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0_1 = ::BLOFHFCGJHA__u_u_c_u_DisplayClass7_0_1;
    ::RPG::Client::IBookletView* CFKHNPGEAJA; // 0x10
    ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>* EPKIGJMDIED; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAEE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOFHFCGJHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOFHFCGJHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::RPG::Client::Booklet* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0xCAEE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::RPG::Client::Booklet* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOFHFCGJHA_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Booklet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOFHFCGJHA_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNCBMAJEMOD = ::System::Void (*)(void*, ::RPG::Client::IBookletView*, const ::MethodInfo*);
    struct Hook_NNCBMAJEMOD { static constexpr ::std::uintptr_t rva = 0xCAEE630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NNCBMAJEMOD"; using Fn = Fn_NNCBMAJEMOD; };
    ::System::Void NNCBMAJEMOD(::RPG::Client::IBookletView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOFHFCGJHA_NNCBMAJEMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IBookletView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOFHFCGJHA_NNCBMAJEMOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NNCBMAJEMOD(::RPG::Client::IBookletView* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BELOKNHKPFD = ::System::Void (*)(void*, ::RPG::Client::IBookletView*, const ::MethodInfo*);
    struct Hook_BELOKNHKPFD { static constexpr ::std::uintptr_t rva = 0xCAEE6F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BELOKNHKPFD"; using Fn = Fn_BELOKNHKPFD; };
    ::System::Void BELOKNHKPFD(::RPG::Client::IBookletView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOFHFCGJHA_BELOKNHKPFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IBookletView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOFHFCGJHA_BELOKNHKPFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BELOKNHKPFD(::RPG::Client::IBookletView* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CMIFLIMCPBO = ::System::Void (*)(void*, ::GFNICBDGGFI*, const ::MethodInfo*);
    struct Hook_CMIFLIMCPBO { static constexpr ::std::uintptr_t rva = 0xCAEE7B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CMIFLIMCPBO"; using Fn = Fn_CMIFLIMCPBO; };
    ::System::Void CMIFLIMCPBO(::GFNICBDGGFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOFHFCGJHA_CMIFLIMCPBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFNICBDGGFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOFHFCGJHA_CMIFLIMCPBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CMIFLIMCPBO(::GFNICBDGGFI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MHNKIKBCHBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHNKIKBCHBJ { static constexpr ::std::uintptr_t rva = 0xCAEE8F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MHNKIKBCHBJ"; using Fn = Fn_MHNKIKBCHBJ; };
    ::System::Void MHNKIKBCHBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOFHFCGJHA_MHNKIKBCHBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOFHFCGJHA_MHNKIKBCHBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHNKIKBCHBJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GELGBAMKKOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GELGBAMKKOG { static constexpr ::std::uintptr_t rva = 0xCAEE930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GELGBAMKKOG"; using Fn = Fn_GELGBAMKKOG; };
    ::System::Void GELGBAMKKOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOFHFCGJHA_GELGBAMKKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOFHFCGJHA_GELGBAMKKOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GELGBAMKKOG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLOFHFCGJHA) == 0x20, "BLOFHFCGJHA size mismatch");
static_assert(offsetof(BLOFHFCGJHA, CFKHNPGEAJA) == 0x10, "BLOFHFCGJHA.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(BLOFHFCGJHA, EPKIGJMDIED) == 0x18, "BLOFHFCGJHA.EPKIGJMDIED offset mismatch");
UNITYSDK_DIAG_POP
