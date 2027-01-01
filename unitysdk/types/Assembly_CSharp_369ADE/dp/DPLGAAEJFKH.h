#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPLGAAEJFKH_CTOR_OFFSET UNITYSDK_OFFSET(0x144EB570)
#define DPLGAAEJFKH_MJFKHPEKPBP_OFFSET UNITYSDK_OFFSET(0x144EB670)
#define DPLGAAEJFKH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x144EBE60)
#define DPLGAAEJFKH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x144EBFA0)
#define DPLGAAEJFKH_PNFHCIJJDID_OFFSET UNITYSDK_OFFSET(0x144EBC80)
#define DPLGAAEJFKH_GKMNIBDJEDF_OFFSET UNITYSDK_OFFSET(0x144EBD20)

namespace offsets {
struct DPLGAAEJFKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82587u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CALBOKECFMG = 0x10u;
    static constexpr ::std::size_t kField_BGODJCCEJBB = 0x18u;
    static constexpr ::std::size_t kField_ELMCHLMEEFJ = 0x20u;
    static constexpr ::std::size_t kField_OMICBHFBOLD = 0x28u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144EB570u;
    static constexpr ::std::uintptr_t kRva_MJFKHPEKPBP = 0x144EB670u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x144EBE60u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x144EBFA0u;
    static constexpr ::std::uintptr_t kRva_PNFHCIJJDID = 0x144EBC80u;
    static constexpr ::std::uintptr_t kRva_GKMNIBDJEDF = 0x144EBD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPLGAAEJFKH_TypeDefinitionIndex = 82587u;
#pragma pack(push, 1)
class DPLGAAEJFKH : public ::Il2CppObject {
public:
    ::Il2CppObject* CALBOKECFMG; // 0x10
    ::GHCELHFHJPH* BGODJCCEJBB; // 0x18
    ::Il2CppObject* ELMCHLMEEFJ; // 0x20
    ::Il2CppObject* OMICBHFBOLD; // 0x28
    ::MJCJNOKLLHC* MIPPNCGOJNM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCJNOKLLHC*, ::GHCELHFHJPH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144EB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCJNOKLLHC* a1, ::GHCELHFHJPH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPLGAAEJFKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCJNOKLLHC*, ::GHCELHFHJPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPLGAAEJFKH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJFKHPEKPBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJFKHPEKPBP { static constexpr ::std::uintptr_t rva = 0x144EB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJFKHPEKPBP"; using Fn = Fn_MJFKHPEKPBP; };
    ::System::Void MJFKHPEKPBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPLGAAEJFKH_MJFKHPEKPBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPLGAAEJFKH_MJFKHPEKPBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x144EBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPLGAAEJFKH_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPLGAAEJFKH_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x144EBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPLGAAEJFKH_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPLGAAEJFKH_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNFHCIJJDID = ::System::Boolean (*)(void*, ::JCPHKLLKGFA*, const ::MethodInfo*);
    struct Hook_PNFHCIJJDID { static constexpr ::std::uintptr_t rva = 0x144EBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNFHCIJJDID"; using Fn = Fn_PNFHCIJJDID; };
    ::System::Boolean PNFHCIJJDID(::JCPHKLLKGFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPLGAAEJFKH_PNFHCIJJDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JCPHKLLKGFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPLGAAEJFKH_PNFHCIJJDID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKMNIBDJEDF = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*);
    struct Hook_GKMNIBDJEDF { static constexpr ::std::uintptr_t rva = 0x144EBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKMNIBDJEDF"; using Fn = Fn_GKMNIBDJEDF; };
    ::System::Void GKMNIBDJEDF(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingTag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPLGAAEJFKH_GKMNIBDJEDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPLGAAEJFKH_GKMNIBDJEDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPLGAAEJFKH) == 0x38, "DPLGAAEJFKH size mismatch");
static_assert(offsetof(DPLGAAEJFKH, CALBOKECFMG) == 0x10, "DPLGAAEJFKH.CALBOKECFMG offset mismatch");
static_assert(offsetof(DPLGAAEJFKH, BGODJCCEJBB) == 0x18, "DPLGAAEJFKH.BGODJCCEJBB offset mismatch");
static_assert(offsetof(DPLGAAEJFKH, ELMCHLMEEFJ) == 0x20, "DPLGAAEJFKH.ELMCHLMEEFJ offset mismatch");
static_assert(offsetof(DPLGAAEJFKH, OMICBHFBOLD) == 0x28, "DPLGAAEJFKH.OMICBHFBOLD offset mismatch");
static_assert(offsetof(DPLGAAEJFKH, MIPPNCGOJNM) == 0x30, "DPLGAAEJFKH.MIPPNCGOJNM offset mismatch");
UNITYSDK_DIAG_POP
