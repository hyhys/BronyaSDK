#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JODEEEDPIIL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BBFB0)
#define JODEEEDPIIL_HEHBPEOPPJC_OFFSET UNITYSDK_OFFSET(0xC1BBDE0)
#define JODEEEDPIIL_LGHFFELLODH_OFFSET UNITYSDK_OFFSET(0xC1BBE70)
#define JODEEEDPIIL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC1BBEC0)
#define JODEEEDPIIL_EDDBCKGHBBH_OFFSET UNITYSDK_OFFSET(0xC1BC030)
#define JODEEEDPIIL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC1BC0D0)
#define JODEEEDPIIL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC1BC2F0)
#define JODEEEDPIIL_OLKAHGPNFDD_OFFSET UNITYSDK_OFFSET(0xC1BC120)
#define JODEEEDPIIL_FIKODHDDHMO_OFFSET UNITYSDK_OFFSET(0xC1BC4B0)
#define JODEEEDPIIL_CIJBDHCALKF_OFFSET UNITYSDK_OFFSET(0xC1BC1F0)

namespace offsets {
struct JODEEEDPIIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68974u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICKOFKCFGKI = 0x10u;
    static constexpr ::std::size_t kField_MLAEBDBIGLD = 0x18u;
    static constexpr ::std::size_t kField_MAIJGCMCGLO = 0x20u;
    static constexpr ::std::size_t kField_PBFPDOIJJAD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BBFB0u;
    static constexpr ::std::uintptr_t kRva_HEHBPEOPPJC = 0xC1BBDE0u;
    static constexpr ::std::uintptr_t kRva_LGHFFELLODH = 0xC1BBE70u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC1BBEC0u;
    static constexpr ::std::uintptr_t kRva_EDDBCKGHBBH = 0xC1BC030u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC1BC0D0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC1BC2F0u;
    static constexpr ::std::uintptr_t kRva_OLKAHGPNFDD = 0xC1BC120u;
    static constexpr ::std::uintptr_t kRva_FIKODHDDHMO = 0xC1BC4B0u;
    static constexpr ::std::uintptr_t kRva_CIJBDHCALKF = 0xC1BC1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JODEEEDPIIL_TypeDefinitionIndex = 68974u;
#pragma pack(push, 1)
class JODEEEDPIIL : public ::Il2CppObject {
public:
    ::Il2CppObject* ICKOFKCFGKI; // 0x10
    ::IFEABBJBIGK* MLAEBDBIGLD; // 0x18
    ::System::Boolean MAIJGCMCGLO; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single PBFPDOIJJAD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODEEEDPIIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODEEEDPIIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHBPEOPPJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HEHBPEOPPJC { static constexpr ::std::uintptr_t rva = 0xC1BBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHBPEOPPJC"; using Fn = Fn_HEHBPEOPPJC; };
    ::System::Boolean HEHBPEOPPJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODEEEDPIIL_HEHBPEOPPJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODEEEDPIIL_HEHBPEOPPJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGHFFELLODH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LGHFFELLODH { static constexpr ::std::uintptr_t rva = 0xC1BBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGHFFELLODH"; using Fn = Fn_LGHFFELLODH; };
    ::System::Int32 LGHFFELLODH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODEEEDPIIL_LGHFFELLODH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODEEEDPIIL_LGHFFELLODH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JODEEEDPIIL* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC1BBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JODEEEDPIIL* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODEEEDPIIL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JODEEEDPIIL* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODEEEDPIIL_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EDDBCKGHBBH = ::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_EDDBCKGHBBH { static constexpr ::std::uintptr_t rva = 0xC1BC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDDBCKGHBBH"; using Fn = Fn_EDDBCKGHBBH; };
    ::System::Void EDDBCKGHBBH(::IFEABBJBIGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODEEEDPIIL_EDDBCKGHBBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODEEEDPIIL_EDDBCKGHBBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC1BC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODEEEDPIIL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODEEEDPIIL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC1BC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODEEEDPIIL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODEEEDPIIL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLKAHGPNFDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLKAHGPNFDD { static constexpr ::std::uintptr_t rva = 0xC1BC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLKAHGPNFDD"; using Fn = Fn_OLKAHGPNFDD; };
    ::System::Void OLKAHGPNFDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODEEEDPIIL_OLKAHGPNFDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODEEEDPIIL_OLKAHGPNFDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIKODHDDHMO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FIKODHDDHMO { static constexpr ::std::uintptr_t rva = 0xC1BC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKODHDDHMO"; using Fn = Fn_FIKODHDDHMO; };
    ::System::Void FIKODHDDHMO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODEEEDPIIL_FIKODHDDHMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODEEEDPIIL_FIKODHDDHMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIJBDHCALKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIJBDHCALKF { static constexpr ::std::uintptr_t rva = 0xC1BC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJBDHCALKF"; using Fn = Fn_CIJBDHCALKF; };
    ::System::Void CIJBDHCALKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODEEEDPIIL_CIJBDHCALKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODEEEDPIIL_CIJBDHCALKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JODEEEDPIIL) == 0x28, "JODEEEDPIIL size mismatch");
static_assert(offsetof(JODEEEDPIIL, ICKOFKCFGKI) == 0x10, "JODEEEDPIIL.ICKOFKCFGKI offset mismatch");
static_assert(offsetof(JODEEEDPIIL, MLAEBDBIGLD) == 0x18, "JODEEEDPIIL.MLAEBDBIGLD offset mismatch");
static_assert(offsetof(JODEEEDPIIL, MAIJGCMCGLO) == 0x20, "JODEEEDPIIL.MAIJGCMCGLO offset mismatch");
static_assert(offsetof(JODEEEDPIIL, PBFPDOIJJAD) == 0x24, "JODEEEDPIIL.PBFPDOIJJAD offset mismatch");
UNITYSDK_DIAG_POP
