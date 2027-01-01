#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPAIABBDHNF_CTOR_OFFSET UNITYSDK_OFFSET(0xD4D9800)
#define PPAIABBDHNF_LCHBPKDBAMN_OFFSET UNITYSDK_OFFSET(0xD4D9810)
#define PPAIABBDHNF_GIOOCNPIHPI_OFFSET UNITYSDK_OFFSET(0xD4D98D0)
#define PPAIABBDHNF_LBFGNICBNLF_OFFSET UNITYSDK_OFFSET(0xD4D9940)

namespace offsets {
struct PPAIABBDHNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69840u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNNHIDNJAPG = 0x10u;
    static constexpr ::std::size_t kField_EGMNFAENALF = 0x18u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4D9800u;
    static constexpr ::std::uintptr_t kRva_LCHBPKDBAMN = 0xD4D9810u;
    static constexpr ::std::uintptr_t kRva_GIOOCNPIHPI = 0xD4D98D0u;
    static constexpr ::std::uintptr_t kRva_LBFGNICBNLF = 0xD4D9940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPAIABBDHNF_TypeDefinitionIndex = 69840u;
#pragma pack(push, 1)
class PPAIABBDHNF : public ::Il2CppObject {
public:
    ::Il2CppObject* NNNHIDNJAPG; // 0x10
    ::NPGBMJMFAHH* EGMNFAENALF; // 0x18
    ::PAACPFIHNHD* LBNAGLIGKIO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAACPFIHNHD*, ::NPGBMJMFAHH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4D9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAACPFIHNHD* a1, ::NPGBMJMFAHH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAIABBDHNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAACPFIHNHD*, ::NPGBMJMFAHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAIABBDHNF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCHBPKDBAMN = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LCHBPKDBAMN { static constexpr ::std::uintptr_t rva = 0xD4D9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHBPKDBAMN"; using Fn = Fn_LCHBPKDBAMN; };
    ::System::Boolean LCHBPKDBAMN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAIABBDHNF_LCHBPKDBAMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAIABBDHNF_LCHBPKDBAMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIOOCNPIHPI = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GIOOCNPIHPI { static constexpr ::std::uintptr_t rva = 0xD4D98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIOOCNPIHPI"; using Fn = Fn_GIOOCNPIHPI; };
    ::System::Boolean GIOOCNPIHPI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAIABBDHNF_GIOOCNPIHPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAIABBDHNF_GIOOCNPIHPI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBFGNICBNLF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LBFGNICBNLF { static constexpr ::std::uintptr_t rva = 0xD4D9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBFGNICBNLF"; using Fn = Fn_LBFGNICBNLF; };
    ::Il2CppObject* LBFGNICBNLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAIABBDHNF_LBFGNICBNLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAIABBDHNF_LBFGNICBNLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPAIABBDHNF) == 0x28, "PPAIABBDHNF size mismatch");
static_assert(offsetof(PPAIABBDHNF, NNNHIDNJAPG) == 0x10, "PPAIABBDHNF.NNNHIDNJAPG offset mismatch");
static_assert(offsetof(PPAIABBDHNF, EGMNFAENALF) == 0x18, "PPAIABBDHNF.EGMNFAENALF offset mismatch");
static_assert(offsetof(PPAIABBDHNF, LBNAGLIGKIO) == 0x20, "PPAIABBDHNF.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
