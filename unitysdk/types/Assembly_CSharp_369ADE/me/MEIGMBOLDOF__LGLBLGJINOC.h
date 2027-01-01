#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEIGMBOLDOF_LGLBLGJINOC_CTOR_OFFSET UNITYSDK_OFFSET(0xC90AFD0)
#define MEIGMBOLDOF_LGLBLGJINOC_JFDELPBIIEF_OFFSET UNITYSDK_OFFSET(0xC906E40)
#define MEIGMBOLDOF_LGLBLGJINOC_DHMANPJPOOO_OFFSET UNITYSDK_OFFSET(0xC908FE0)
#define MEIGMBOLDOF_LGLBLGJINOC_AOLGCHFEAKC_OFFSET UNITYSDK_OFFSET(0xC907870)
#define MEIGMBOLDOF_LGLBLGJINOC_DKADFEEJBFG_OFFSET UNITYSDK_OFFSET(0xC909060)
#define MEIGMBOLDOF_LGLBLGJINOC_OMHEMKDCIFI_OFFSET UNITYSDK_OFFSET(0xC9078E0)
#define MEIGMBOLDOF_LGLBLGJINOC_MIBNABIMPNE_OFFSET UNITYSDK_OFFSET(0xC904C00)
#define MEIGMBOLDOF_LGLBLGJINOC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC90C880)
#define MEIGMBOLDOF_LGLBLGJINOC_NIGPCELLBCK_OFFSET UNITYSDK_OFFSET(0xC904E00)

namespace offsets {
struct MEIGMBOLDOF__LGLBLGJINOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51047u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFFBGODHLKO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC90AFD0u;
    static constexpr ::std::uintptr_t kRva_JFDELPBIIEF = 0xC906E40u;
    static constexpr ::std::uintptr_t kRva_DHMANPJPOOO = 0xC908FE0u;
    static constexpr ::std::uintptr_t kRva_AOLGCHFEAKC = 0xC907870u;
    static constexpr ::std::uintptr_t kRva_DKADFEEJBFG = 0xC909060u;
    static constexpr ::std::uintptr_t kRva_OMHEMKDCIFI = 0xC9078E0u;
    static constexpr ::std::uintptr_t kRva_MIBNABIMPNE = 0xC904C00u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC90C880u;
    static constexpr ::std::uintptr_t kRva_NIGPCELLBCK = 0xC904E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEIGMBOLDOF__LGLBLGJINOC_TypeDefinitionIndex = 51047u;
#pragma pack(push, 1)
class MEIGMBOLDOF__LGLBLGJINOC : public ::Il2CppObject {
public:
    using BLOHKMKGAOM = ::MEIGMBOLDOF__LGLBLGJINOC__BLOHKMKGAOM;
    ::Il2CppObject* EFFBGODHLKO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC90AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_LGLBLGJINOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_LGLBLGJINOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFDELPBIIEF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JFDELPBIIEF { static constexpr ::std::uintptr_t rva = 0xC906E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFDELPBIIEF"; using Fn = Fn_JFDELPBIIEF; };
    ::System::Int32 JFDELPBIIEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_LGLBLGJINOC_JFDELPBIIEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_LGLBLGJINOC_JFDELPBIIEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHMANPJPOOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHMANPJPOOO { static constexpr ::std::uintptr_t rva = 0xC908FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHMANPJPOOO"; using Fn = Fn_DHMANPJPOOO; };
    ::System::Void DHMANPJPOOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_LGLBLGJINOC_DHMANPJPOOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_LGLBLGJINOC_DHMANPJPOOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOLGCHFEAKC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AOLGCHFEAKC { static constexpr ::std::uintptr_t rva = 0xC907870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLGCHFEAKC"; using Fn = Fn_AOLGCHFEAKC; };
    ::System::Int32 AOLGCHFEAKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_LGLBLGJINOC_AOLGCHFEAKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_LGLBLGJINOC_AOLGCHFEAKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKADFEEJBFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKADFEEJBFG { static constexpr ::std::uintptr_t rva = 0xC909060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKADFEEJBFG"; using Fn = Fn_DKADFEEJBFG; };
    ::System::Void DKADFEEJBFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_LGLBLGJINOC_DKADFEEJBFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_LGLBLGJINOC_DKADFEEJBFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMHEMKDCIFI = ::System::Boolean (*)(void*, ::System::Int32, ::DHBOGGBEMFF__HBHPFFAICOL*, const ::MethodInfo*);
    struct Hook_OMHEMKDCIFI { static constexpr ::std::uintptr_t rva = 0xC9078E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMHEMKDCIFI"; using Fn = Fn_OMHEMKDCIFI; };
    ::System::Boolean OMHEMKDCIFI(::System::Int32 a1, ::DHBOGGBEMFF__HBHPFFAICOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_LGLBLGJINOC_OMHEMKDCIFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::DHBOGGBEMFF__HBHPFFAICOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_LGLBLGJINOC_OMHEMKDCIFI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIBNABIMPNE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MIBNABIMPNE { static constexpr ::std::uintptr_t rva = 0xC904C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBNABIMPNE"; using Fn = Fn_MIBNABIMPNE; };
    ::System::Void MIBNABIMPNE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_LGLBLGJINOC_MIBNABIMPNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_LGLBLGJINOC_MIBNABIMPNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC90C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_LGLBLGJINOC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_LGLBLGJINOC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIGPCELLBCK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NIGPCELLBCK { static constexpr ::std::uintptr_t rva = 0xC904E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIGPCELLBCK"; using Fn = Fn_NIGPCELLBCK; };
    ::System::String* NIGPCELLBCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIGMBOLDOF_LGLBLGJINOC_NIGPCELLBCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIGMBOLDOF_LGLBLGJINOC_NIGPCELLBCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEIGMBOLDOF__LGLBLGJINOC) == 0x18, "MEIGMBOLDOF__LGLBLGJINOC size mismatch");
static_assert(offsetof(MEIGMBOLDOF__LGLBLGJINOC, EFFBGODHLKO) == 0x10, "MEIGMBOLDOF__LGLBLGJINOC.EFFBGODHLKO offset mismatch");
UNITYSDK_DIAG_POP
