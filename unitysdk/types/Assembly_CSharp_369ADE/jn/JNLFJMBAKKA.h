#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNLFJMBAKKA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A5C90)
#define JNLFJMBAKKA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC1A5CA0)
#define JNLFJMBAKKA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1A5E60)
#define JNLFJMBAKKA_AEGINLEIHGO_OFFSET UNITYSDK_OFFSET(0xC1A5EC0)
#define JNLFJMBAKKA_NGDKEIOBLMN_OFFSET UNITYSDK_OFFSET(0xC1A6660)
#define JNLFJMBAKKA_CELLHMGNABB_OFFSET UNITYSDK_OFFSET(0xC1A6950)
#define JNLFJMBAKKA_DBPKPBFDOEG_OFFSET UNITYSDK_OFFSET(0xC1A69F0)
#define JNLFJMBAKKA_NGJJAEEADPN_OFFSET UNITYSDK_OFFSET(0xC1A6CE0)

namespace offsets {
struct JNLFJMBAKKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84218u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEKDBCGGCKF = 0x10u;
    static constexpr ::std::size_t kField_CEEOCBMENFD = 0x18u;
    static constexpr ::std::size_t kField_JOKBAPFCJFM = 0x20u;
    static constexpr ::std::size_t kField_IFFHKDPBEFL = 0x28u;
    static constexpr ::std::size_t kField_LIHMDOCGKIM = 0x30u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A5C90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC1A5CA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1A5E60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AEGINLEIHGO = 0xC1A5EC0u;
    static constexpr ::std::uintptr_t kRva_NGDKEIOBLMN = 0xC1A6660u;
    static constexpr ::std::uintptr_t kRva_CELLHMGNABB = 0xC1A6950u;
    static constexpr ::std::uintptr_t kRva_DBPKPBFDOEG = 0xC1A69F0u;
    static constexpr ::std::uintptr_t kRva_NGJJAEEADPN = 0xC1A6CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNLFJMBAKKA_TypeDefinitionIndex = 84218u;
#pragma pack(push, 1)
class JNLFJMBAKKA : public ::Il2CppObject {
public:
    using FAHHGLIKJAL = ::JNLFJMBAKKA__FAHHGLIKJAL;
    using PEIKBEOBMPD = ::JNLFJMBAKKA__PEIKBEOBMPD;
    using OFJILAALDAM = ::JNLFJMBAKKA__OFJILAALDAM;
    using BLOHDGFKDFA = ::JNLFJMBAKKA__BLOHDGFKDFA;
    using u_u_c = ::JNLFJMBAKKA__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::JNLFJMBAKKA__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass16_0 = ::JNLFJMBAKKA__u_u_c_u_DisplayClass16_0;
    ::LJDKNPLNBOA* AEKDBCGGCKF; // 0x10
    ::FCLEMGPEMJJ* CEEOCBMENFD; // 0x18
    ::CCEIJBFAOAI* JOKBAPFCJFM; // 0x20
    ::CHDPAOEGGEI* IFFHKDPBEFL; // 0x28
    ::FLNGKAJHEEE* LIHMDOCGKIM; // 0x30
    ::BOJOBHMEEIH* GJALMBBNNOF; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BOJOBHMEEIH*, ::CHDPAOEGGEI*, ::CCEIJBFAOAI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BOJOBHMEEIH* a1, ::CHDPAOEGGEI* a2, ::CCEIJBFAOAI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOJOBHMEEIH*, ::CHDPAOEGGEI*, ::CCEIJBFAOAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::FCLEMGPEMJJ*, ::FLNGKAJHEEE*, ::LJDKNPLNBOA*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC1A5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::FCLEMGPEMJJ* a1, ::FLNGKAJHEEE* a2, ::LJDKNPLNBOA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCLEMGPEMJJ*, ::FLNGKAJHEEE*, ::LJDKNPLNBOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1A5E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AEGINLEIHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEGINLEIHGO { static constexpr ::std::uintptr_t rva = 0xC1A5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEGINLEIHGO"; using Fn = Fn_AEGINLEIHGO; };
    ::System::Void AEGINLEIHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_AEGINLEIHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_AEGINLEIHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGDKEIOBLMN = ::System::Void (*)(void*, ::Il2CppObject*, ::JNLFJMBAKKA__FAHHGLIKJAL*, const ::MethodInfo*);
    struct Hook_NGDKEIOBLMN { static constexpr ::std::uintptr_t rva = 0xC1A6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGDKEIOBLMN"; using Fn = Fn_NGDKEIOBLMN; };
    ::System::Void NGDKEIOBLMN(::Il2CppObject* a1, ::JNLFJMBAKKA__FAHHGLIKJAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_NGDKEIOBLMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::JNLFJMBAKKA__FAHHGLIKJAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_NGDKEIOBLMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CELLHMGNABB = ::System::Void (*)(void*, ::Il2CppObject*, ::JNLFJMBAKKA__PEIKBEOBMPD*, const ::MethodInfo*);
    struct Hook_CELLHMGNABB { static constexpr ::std::uintptr_t rva = 0xC1A6950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CELLHMGNABB"; using Fn = Fn_CELLHMGNABB; };
    ::System::Void CELLHMGNABB(::Il2CppObject* a1, ::JNLFJMBAKKA__PEIKBEOBMPD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_CELLHMGNABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::JNLFJMBAKKA__PEIKBEOBMPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_CELLHMGNABB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DBPKPBFDOEG = ::System::Void (*)(void*, ::Il2CppObject*, ::JNLFJMBAKKA__OFJILAALDAM*, const ::MethodInfo*);
    struct Hook_DBPKPBFDOEG { static constexpr ::std::uintptr_t rva = 0xC1A69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBPKPBFDOEG"; using Fn = Fn_DBPKPBFDOEG; };
    ::System::Void DBPKPBFDOEG(::Il2CppObject* a1, ::JNLFJMBAKKA__OFJILAALDAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_DBPKPBFDOEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::JNLFJMBAKKA__OFJILAALDAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_DBPKPBFDOEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGJJAEEADPN = ::System::Void (*)(void*, ::Il2CppObject*, ::JNLFJMBAKKA__BLOHDGFKDFA*, const ::MethodInfo*);
    struct Hook_NGJJAEEADPN { static constexpr ::std::uintptr_t rva = 0xC1A6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGJJAEEADPN"; using Fn = Fn_NGJJAEEADPN; };
    ::System::Void NGJJAEEADPN(::Il2CppObject* a1, ::JNLFJMBAKKA__BLOHDGFKDFA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLFJMBAKKA_NGJJAEEADPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::JNLFJMBAKKA__BLOHDGFKDFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLFJMBAKKA_NGJJAEEADPN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNLFJMBAKKA) == 0x40, "JNLFJMBAKKA size mismatch");
static_assert(offsetof(JNLFJMBAKKA, AEKDBCGGCKF) == 0x10, "JNLFJMBAKKA.AEKDBCGGCKF offset mismatch");
static_assert(offsetof(JNLFJMBAKKA, CEEOCBMENFD) == 0x18, "JNLFJMBAKKA.CEEOCBMENFD offset mismatch");
static_assert(offsetof(JNLFJMBAKKA, JOKBAPFCJFM) == 0x20, "JNLFJMBAKKA.JOKBAPFCJFM offset mismatch");
static_assert(offsetof(JNLFJMBAKKA, IFFHKDPBEFL) == 0x28, "JNLFJMBAKKA.IFFHKDPBEFL offset mismatch");
static_assert(offsetof(JNLFJMBAKKA, LIHMDOCGKIM) == 0x30, "JNLFJMBAKKA.LIHMDOCGKIM offset mismatch");
static_assert(offsetof(JNLFJMBAKKA, GJALMBBNNOF) == 0x38, "JNLFJMBAKKA.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
