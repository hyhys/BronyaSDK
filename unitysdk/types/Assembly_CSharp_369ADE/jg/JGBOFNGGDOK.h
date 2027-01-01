#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGBOFNGGDOK_CTOR_OFFSET UNITYSDK_OFFSET(0xC090CB0)
#define JGBOFNGGDOK_HEHBPEOPPJC_OFFSET UNITYSDK_OFFSET(0xC090AE0)
#define JGBOFNGGDOK_LGHFFELLODH_OFFSET UNITYSDK_OFFSET(0xC090B70)
#define JGBOFNGGDOK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC090BC0)
#define JGBOFNGGDOK_EDDBCKGHBBH_OFFSET UNITYSDK_OFFSET(0xC090D30)
#define JGBOFNGGDOK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC090DD0)
#define JGBOFNGGDOK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC090FF0)
#define JGBOFNGGDOK_OLKAHGPNFDD_OFFSET UNITYSDK_OFFSET(0xC090E20)
#define JGBOFNGGDOK_FIKODHDDHMO_OFFSET UNITYSDK_OFFSET(0xC0911B0)
#define JGBOFNGGDOK_CIJBDHCALKF_OFFSET UNITYSDK_OFFSET(0xC090EF0)

namespace offsets {
struct JGBOFNGGDOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82483u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLAEBDBIGLD = 0x10u;
    static constexpr ::std::size_t kField_ICKOFKCFGKI = 0x18u;
    static constexpr ::std::size_t kField_MAIJGCMCGLO = 0x20u;
    static constexpr ::std::size_t kField_PBFPDOIJJAD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC090CB0u;
    static constexpr ::std::uintptr_t kRva_HEHBPEOPPJC = 0xC090AE0u;
    static constexpr ::std::uintptr_t kRva_LGHFFELLODH = 0xC090B70u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC090BC0u;
    static constexpr ::std::uintptr_t kRva_EDDBCKGHBBH = 0xC090D30u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC090DD0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC090FF0u;
    static constexpr ::std::uintptr_t kRva_OLKAHGPNFDD = 0xC090E20u;
    static constexpr ::std::uintptr_t kRva_FIKODHDDHMO = 0xC0911B0u;
    static constexpr ::std::uintptr_t kRva_CIJBDHCALKF = 0xC090EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGBOFNGGDOK_TypeDefinitionIndex = 82483u;
#pragma pack(push, 1)
class JGBOFNGGDOK : public ::Il2CppObject {
public:
    ::IFEABBJBIGK* MLAEBDBIGLD; // 0x10
    ::Il2CppObject* ICKOFKCFGKI; // 0x18
    ::System::Boolean MAIJGCMCGLO; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single PBFPDOIJJAD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC090CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBOFNGGDOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBOFNGGDOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHBPEOPPJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HEHBPEOPPJC { static constexpr ::std::uintptr_t rva = 0xC090AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHBPEOPPJC"; using Fn = Fn_HEHBPEOPPJC; };
    ::System::Boolean HEHBPEOPPJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBOFNGGDOK_HEHBPEOPPJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBOFNGGDOK_HEHBPEOPPJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGHFFELLODH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LGHFFELLODH { static constexpr ::std::uintptr_t rva = 0xC090B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGHFFELLODH"; using Fn = Fn_LGHFFELLODH; };
    ::System::Int32 LGHFFELLODH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBOFNGGDOK_LGHFFELLODH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBOFNGGDOK_LGHFFELLODH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JGBOFNGGDOK* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC090BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JGBOFNGGDOK* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBOFNGGDOK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGBOFNGGDOK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBOFNGGDOK_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EDDBCKGHBBH = ::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_EDDBCKGHBBH { static constexpr ::std::uintptr_t rva = 0xC090D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDDBCKGHBBH"; using Fn = Fn_EDDBCKGHBBH; };
    ::System::Void EDDBCKGHBBH(::IFEABBJBIGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBOFNGGDOK_EDDBCKGHBBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBOFNGGDOK_EDDBCKGHBBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC090DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBOFNGGDOK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBOFNGGDOK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC090FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBOFNGGDOK_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBOFNGGDOK_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLKAHGPNFDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLKAHGPNFDD { static constexpr ::std::uintptr_t rva = 0xC090E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLKAHGPNFDD"; using Fn = Fn_OLKAHGPNFDD; };
    ::System::Void OLKAHGPNFDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBOFNGGDOK_OLKAHGPNFDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBOFNGGDOK_OLKAHGPNFDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIKODHDDHMO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FIKODHDDHMO { static constexpr ::std::uintptr_t rva = 0xC0911B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKODHDDHMO"; using Fn = Fn_FIKODHDDHMO; };
    ::System::Void FIKODHDDHMO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBOFNGGDOK_FIKODHDDHMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBOFNGGDOK_FIKODHDDHMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIJBDHCALKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIJBDHCALKF { static constexpr ::std::uintptr_t rva = 0xC090EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJBDHCALKF"; using Fn = Fn_CIJBDHCALKF; };
    ::System::Void CIJBDHCALKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBOFNGGDOK_CIJBDHCALKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBOFNGGDOK_CIJBDHCALKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGBOFNGGDOK) == 0x28, "JGBOFNGGDOK size mismatch");
static_assert(offsetof(JGBOFNGGDOK, MLAEBDBIGLD) == 0x10, "JGBOFNGGDOK.MLAEBDBIGLD offset mismatch");
static_assert(offsetof(JGBOFNGGDOK, ICKOFKCFGKI) == 0x18, "JGBOFNGGDOK.ICKOFKCFGKI offset mismatch");
static_assert(offsetof(JGBOFNGGDOK, MAIJGCMCGLO) == 0x20, "JGBOFNGGDOK.MAIJGCMCGLO offset mismatch");
static_assert(offsetof(JGBOFNGGDOK, PBFPDOIJJAD) == 0x24, "JGBOFNGGDOK.PBFPDOIJJAD offset mismatch");
UNITYSDK_DIAG_POP
