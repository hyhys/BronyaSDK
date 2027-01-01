#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDDJHEABHBG_PCIKKNJFNMC_CTOR_OFFSET UNITYSDK_OFFSET(0xD1261F0)
#define PDDJHEABHBG_PCIKKNJFNMC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD126260)
#define PDDJHEABHBG_PCIKKNJFNMC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD126190)
#define PDDJHEABHBG_PCIKKNJFNMC_NBFHOJLICAO_OFFSET UNITYSDK_OFFSET(0xD1262D0)

namespace offsets {
struct PDDJHEABHBG__PCIKKNJFNMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63480u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCDHBNLJIOI = 0x10u;
    static constexpr ::std::size_t kField_BMHMMIMOAIJ = 0x18u;
    static constexpr ::std::size_t kField_NHALNBENJAM = 0x20u;
    static constexpr ::std::size_t kField_HDHPNOOMAGE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1261F0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD126260u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD126190u;
    static constexpr ::std::uintptr_t kRva_NBFHOJLICAO = 0xD1262D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDDJHEABHBG__PCIKKNJFNMC_TypeDefinitionIndex = 63480u;
#pragma pack(push, 1)
class PDDJHEABHBG__PCIKKNJFNMC : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* NCDHBNLJIOI; // 0x10
    ::Il2CppList<::System::Int32>* BMHMMIMOAIJ; // 0x18
    ::System::Single NHALNBENJAM; // 0x20
    ::System::Int32 HDHPNOOMAGE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1261F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_PCIKKNJFNMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_PCIKKNJFNMC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD126260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_PCIKKNJFNMC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_PCIKKNJFNMC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD126190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_PCIKKNJFNMC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_PCIKKNJFNMC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBFHOJLICAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBFHOJLICAO { static constexpr ::std::uintptr_t rva = 0xD1262D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBFHOJLICAO"; using Fn = Fn_NBFHOJLICAO; };
    ::System::Void NBFHOJLICAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_PCIKKNJFNMC_NBFHOJLICAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_PCIKKNJFNMC_NBFHOJLICAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDDJHEABHBG__PCIKKNJFNMC) == 0x28, "PDDJHEABHBG__PCIKKNJFNMC size mismatch");
static_assert(offsetof(PDDJHEABHBG__PCIKKNJFNMC, NCDHBNLJIOI) == 0x10, "PDDJHEABHBG__PCIKKNJFNMC.NCDHBNLJIOI offset mismatch");
static_assert(offsetof(PDDJHEABHBG__PCIKKNJFNMC, BMHMMIMOAIJ) == 0x18, "PDDJHEABHBG__PCIKKNJFNMC.BMHMMIMOAIJ offset mismatch");
static_assert(offsetof(PDDJHEABHBG__PCIKKNJFNMC, NHALNBENJAM) == 0x20, "PDDJHEABHBG__PCIKKNJFNMC.NHALNBENJAM offset mismatch");
static_assert(offsetof(PDDJHEABHBG__PCIKKNJFNMC, HDHPNOOMAGE) == 0x24, "PDDJHEABHBG__PCIKKNJFNMC.HDHPNOOMAGE offset mismatch");
UNITYSDK_DIAG_POP
