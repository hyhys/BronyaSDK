#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDEHEINMEJB_CTOR_OFFSET UNITYSDK_OFFSET(0xBB25780)
#define BDEHEINMEJB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBB25530)
#define BDEHEINMEJB_IKHPNGCFIIH_OFFSET UNITYSDK_OFFSET(0xBB25580)
#define BDEHEINMEJB_ELKLDIAHCAC_OFFSET UNITYSDK_OFFSET(0xBB255D0)
#define BDEHEINMEJB_KHDJCAKIMBC_OFFSET UNITYSDK_OFFSET(0xBB25620)
#define BDEHEINMEJB_PHABMGMBNMP_OFFSET UNITYSDK_OFFSET(0xBB25670)
#define BDEHEINMEJB_NAGOBEJGFIN_OFFSET UNITYSDK_OFFSET(0xBB256C0)
#define BDEHEINMEJB_NKOMKJECAFJ_OFFSET UNITYSDK_OFFSET(0xBB25720)

namespace offsets {
struct BDEHEINMEJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67627u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPNFAKKOIGE = 0x10u;
    static constexpr ::std::size_t kField_KICANALEPGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB25780u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBB25530u;
    static constexpr ::std::uintptr_t kRva_IKHPNGCFIIH = 0xBB25580u;
    static constexpr ::std::uintptr_t kRva_ELKLDIAHCAC = 0xBB255D0u;
    static constexpr ::std::uintptr_t kRva_KHDJCAKIMBC = 0xBB25620u;
    static constexpr ::std::uintptr_t kRva_PHABMGMBNMP = 0xBB25670u;
    static constexpr ::std::uintptr_t kRva_NAGOBEJGFIN = 0xBB256C0u;
    static constexpr ::std::uintptr_t kRva_NKOMKJECAFJ = 0xBB25720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDEHEINMEJB_TypeDefinitionIndex = 67627u;
#pragma pack(push, 1)
class BDEHEINMEJB : public ::Il2CppObject {
public:
    ::ABPLALCHNFA* OPNFAKKOIGE; // 0x10
    ::ABPLALCHNFA* KICANALEPGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB25780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDEHEINMEJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDEHEINMEJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBB25530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDEHEINMEJB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDEHEINMEJB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKHPNGCFIIH = ::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*);
    struct Hook_IKHPNGCFIIH { static constexpr ::std::uintptr_t rva = 0xBB25580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHPNGCFIIH"; using Fn = Fn_IKHPNGCFIIH; };
    ::System::Void IKHPNGCFIIH(::ABPLALCHNFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDEHEINMEJB_IKHPNGCFIIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDEHEINMEJB_IKHPNGCFIIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELKLDIAHCAC = ::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*);
    struct Hook_ELKLDIAHCAC { static constexpr ::std::uintptr_t rva = 0xBB255D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELKLDIAHCAC"; using Fn = Fn_ELKLDIAHCAC; };
    ::System::Void ELKLDIAHCAC(::ABPLALCHNFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDEHEINMEJB_ELKLDIAHCAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABPLALCHNFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDEHEINMEJB_ELKLDIAHCAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHDJCAKIMBC = ::JJDFGMMMCMI (*)(void*, const ::MethodInfo*);
    struct Hook_KHDJCAKIMBC { static constexpr ::std::uintptr_t rva = 0xBB25620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHDJCAKIMBC"; using Fn = Fn_KHDJCAKIMBC; };
    ::JJDFGMMMCMI KHDJCAKIMBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDEHEINMEJB_KHDJCAKIMBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JJDFGMMMCMI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDEHEINMEJB_KHDJCAKIMBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHABMGMBNMP = ::JJDFGMMMCMI (*)(void*, const ::MethodInfo*);
    struct Hook_PHABMGMBNMP { static constexpr ::std::uintptr_t rva = 0xBB25670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHABMGMBNMP"; using Fn = Fn_PHABMGMBNMP; };
    ::JJDFGMMMCMI PHABMGMBNMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDEHEINMEJB_PHABMGMBNMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JJDFGMMMCMI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDEHEINMEJB_PHABMGMBNMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAGOBEJGFIN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NAGOBEJGFIN { static constexpr ::std::uintptr_t rva = 0xBB256C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAGOBEJGFIN"; using Fn = Fn_NAGOBEJGFIN; };
    ::Il2CppObject* NAGOBEJGFIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDEHEINMEJB_NAGOBEJGFIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDEHEINMEJB_NAGOBEJGFIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKOMKJECAFJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NKOMKJECAFJ { static constexpr ::std::uintptr_t rva = 0xBB25720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKOMKJECAFJ"; using Fn = Fn_NKOMKJECAFJ; };
    ::Il2CppObject* NKOMKJECAFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDEHEINMEJB_NKOMKJECAFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDEHEINMEJB_NKOMKJECAFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDEHEINMEJB) == 0x20, "BDEHEINMEJB size mismatch");
static_assert(offsetof(BDEHEINMEJB, OPNFAKKOIGE) == 0x10, "BDEHEINMEJB.OPNFAKKOIGE offset mismatch");
static_assert(offsetof(BDEHEINMEJB, KICANALEPGN) == 0x18, "BDEHEINMEJB.KICANALEPGN offset mismatch");
UNITYSDK_DIAG_POP
