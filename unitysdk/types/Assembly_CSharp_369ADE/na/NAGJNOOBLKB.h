#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAGJNOOBLKB_CTOR_OFFSET UNITYSDK_OFFSET(0xCABEA70)
#define NAGJNOOBLKB_CGOEKINGCFI_OFFSET UNITYSDK_OFFSET(0xCABEED0)
#define NAGJNOOBLKB_KJOHOMBFBDE_OFFSET UNITYSDK_OFFSET(0xCABEF30)
#define NAGJNOOBLKB_OLIOHDILFHP_OFFSET UNITYSDK_OFFSET(0xCABF000)
#define NAGJNOOBLKB_IJJMIMJMNBN_OFFSET UNITYSDK_OFFSET(0xCABF150)
#define NAGJNOOBLKB_LJKGFKNGJDF_OFFSET UNITYSDK_OFFSET(0xCABF2C0)
#define NAGJNOOBLKB_BNKCLCHKKCD_OFFSET UNITYSDK_OFFSET(0xCABF310)
#define NAGJNOOBLKB_DPGGIFPHOCN_OFFSET UNITYSDK_OFFSET(0xCABF350)
#define NAGJNOOBLKB_AJCBPHDLENP_OFFSET UNITYSDK_OFFSET(0xCABEA90)

namespace offsets {
struct NAGJNOOBLKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69871u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDLOJLOPKMB = 0x10u;
    static constexpr ::std::size_t kField_LFIPGNPEDLK = 0x18u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCABEA70u;
    static constexpr ::std::uintptr_t kRva_CGOEKINGCFI = 0xCABEED0u;
    static constexpr ::std::uintptr_t kRva_KJOHOMBFBDE = 0xCABEF30u;
    static constexpr ::std::uintptr_t kRva_OLIOHDILFHP = 0xCABF000u;
    static constexpr ::std::uintptr_t kRva_IJJMIMJMNBN = 0xCABF150u;
    static constexpr ::std::uintptr_t kRva_LJKGFKNGJDF = 0xCABF2C0u;
    static constexpr ::std::uintptr_t kRva_BNKCLCHKKCD = 0xCABF310u;
    static constexpr ::std::uintptr_t kRva_DPGGIFPHOCN = 0xCABF350u;
    static constexpr ::std::uintptr_t kRva_AJCBPHDLENP = 0xCABEA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAGJNOOBLKB_TypeDefinitionIndex = 69871u;
#pragma pack(push, 1)
class NAGJNOOBLKB : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* CDLOJLOPKMB; // 0x10
    ::Il2CppList<::IFIILHCFHPC*>* LFIPGNPEDLK; // 0x18
    ::RPG::GameCore::PsActivityRow* IBPBJBOKKMF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PsActivityRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCABEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PsActivityRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGJNOOBLKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PsActivityRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGJNOOBLKB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGOEKINGCFI = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CGOEKINGCFI { static constexpr ::std::uintptr_t rva = 0xCABEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGOEKINGCFI"; using Fn = Fn_CGOEKINGCFI; };
    ::System::Boolean CGOEKINGCFI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGJNOOBLKB_CGOEKINGCFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGJNOOBLKB_CGOEKINGCFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJOHOMBFBDE = ::IFIILHCFHPC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KJOHOMBFBDE { static constexpr ::std::uintptr_t rva = 0xCABEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJOHOMBFBDE"; using Fn = Fn_KJOHOMBFBDE; };
    ::IFIILHCFHPC* KJOHOMBFBDE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGJNOOBLKB_KJOHOMBFBDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFIILHCFHPC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGJNOOBLKB_KJOHOMBFBDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLIOHDILFHP = ::IFIILHCFHPC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OLIOHDILFHP { static constexpr ::std::uintptr_t rva = 0xCABF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLIOHDILFHP"; using Fn = Fn_OLIOHDILFHP; };
    ::IFIILHCFHPC* OLIOHDILFHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGJNOOBLKB_OLIOHDILFHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFIILHCFHPC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGJNOOBLKB_OLIOHDILFHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJJMIMJMNBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IJJMIMJMNBN { static constexpr ::std::uintptr_t rva = 0xCABF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJJMIMJMNBN"; using Fn = Fn_IJJMIMJMNBN; };
    ::System::Boolean IJJMIMJMNBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGJNOOBLKB_IJJMIMJMNBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGJNOOBLKB_IJJMIMJMNBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJKGFKNGJDF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LJKGFKNGJDF { static constexpr ::std::uintptr_t rva = 0xCABF2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJKGFKNGJDF"; using Fn = Fn_LJKGFKNGJDF; };
    ::System::UInt32 LJKGFKNGJDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGJNOOBLKB_LJKGFKNGJDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGJNOOBLKB_LJKGFKNGJDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNKCLCHKKCD = ::Il2CppList<::IFIILHCFHPC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BNKCLCHKKCD { static constexpr ::std::uintptr_t rva = 0xCABF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNKCLCHKKCD"; using Fn = Fn_BNKCLCHKKCD; };
    ::Il2CppList<::IFIILHCFHPC*>* BNKCLCHKKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGJNOOBLKB_BNKCLCHKKCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IFIILHCFHPC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGJNOOBLKB_BNKCLCHKKCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPGGIFPHOCN = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_DPGGIFPHOCN { static constexpr ::std::uintptr_t rva = 0xCABF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGGIFPHOCN"; using Fn = Fn_DPGGIFPHOCN; };
    ::Il2CppList<::System::UInt32>* DPGGIFPHOCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGJNOOBLKB_DPGGIFPHOCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGJNOOBLKB_DPGGIFPHOCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJCBPHDLENP = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_AJCBPHDLENP { static constexpr ::std::uintptr_t rva = 0xCABEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJCBPHDLENP"; using Fn = Fn_AJCBPHDLENP; };
    ::System::Void AJCBPHDLENP(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAGJNOOBLKB_AJCBPHDLENP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAGJNOOBLKB_AJCBPHDLENP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAGJNOOBLKB) == 0x28, "NAGJNOOBLKB size mismatch");
static_assert(offsetof(NAGJNOOBLKB, CDLOJLOPKMB) == 0x10, "NAGJNOOBLKB.CDLOJLOPKMB offset mismatch");
static_assert(offsetof(NAGJNOOBLKB, LFIPGNPEDLK) == 0x18, "NAGJNOOBLKB.LFIPGNPEDLK offset mismatch");
static_assert(offsetof(NAGJNOOBLKB, IBPBJBOKKMF) == 0x20, "NAGJNOOBLKB.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
