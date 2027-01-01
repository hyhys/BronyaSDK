#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DesignDataShortNameHash.h"

#define AGKEILLNKIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3F2590)
#define AGKEILLNKIC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E3F25A0)
#define AGKEILLNKIC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E3F2710)
#define AGKEILLNKIC_GKJANNLBOOH_OFFSET UNITYSDK_OFFSET(0x1E3F2750)
#define AGKEILLNKIC_PIHIHEGGAHC_OFFSET UNITYSDK_OFFSET(0x1E3F2990)
#define AGKEILLNKIC_PIHIHEGGAHC_OFFSET_2 UNITYSDK_OFFSET(0x1E3F2C00)

namespace offsets {
struct AGKEILLNKIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43031u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAAIABAMEAM = 0x10u;
    static constexpr ::std::size_t kField_AFBEFGELJLI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3F2590u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E3F25A0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E3F2710u;
    static constexpr ::std::uintptr_t kRva_GKJANNLBOOH = 0x1E3F2750u;
    static constexpr ::std::uintptr_t kRva_PIHIHEGGAHC = 0x1E3F2990u;
    static constexpr ::std::uintptr_t kRva_PIHIHEGGAHC_2 = 0x1E3F2C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGKEILLNKIC_TypeDefinitionIndex = 43031u;
#pragma pack(push, 1)
class AGKEILLNKIC : public ::Il2CppObject {
public:
    ::RPG::Client::DesignDataMgr* FAAIABAMEAM; // 0x10
    ::FDEFKDGAIBG* AFBEFGELJLI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3F2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGKEILLNKIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGKEILLNKIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E3F25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGKEILLNKIC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGKEILLNKIC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E3F2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGKEILLNKIC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGKEILLNKIC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKJANNLBOOH = ::IOCHHFCPICD* (*)(void*, const ::MethodInfo*);
    struct Hook_GKJANNLBOOH { static constexpr ::std::uintptr_t rva = 0x1E3F2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKJANNLBOOH"; using Fn = Fn_GKJANNLBOOH; };
    ::IOCHHFCPICD* GKJANNLBOOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGKEILLNKIC_GKJANNLBOOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOCHHFCPICD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGKEILLNKIC_GKJANNLBOOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIHIHEGGAHC = ::DIBNHEICGAF* (*)(void*, ::System::String*, ::DIBNHEICGAF*, const ::MethodInfo*);
    struct Hook_PIHIHEGGAHC { static constexpr ::std::uintptr_t rva = 0x1E3F2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHIHEGGAHC"; using Fn = Fn_PIHIHEGGAHC; };
    ::DIBNHEICGAF* PIHIHEGGAHC(::System::String* a1, ::DIBNHEICGAF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGKEILLNKIC_PIHIHEGGAHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBNHEICGAF* (*)(void*, ::System::String*, ::DIBNHEICGAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGKEILLNKIC_PIHIHEGGAHC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PIHIHEGGAHC_2 = ::IOCHHFCPICD* (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::DIBNHEICGAF*, const ::MethodInfo*);
    struct Hook_PIHIHEGGAHC_2 { static constexpr ::std::uintptr_t rva = 0x1E3F2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHIHEGGAHC"; using Fn = Fn_PIHIHEGGAHC_2; };
    ::IOCHHFCPICD* PIHIHEGGAHC_2(::RPG::Client::DesignDataShortNameHash a1, ::DIBNHEICGAF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGKEILLNKIC_PIHIHEGGAHC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOCHHFCPICD* (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::DIBNHEICGAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGKEILLNKIC_PIHIHEGGAHC_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGKEILLNKIC) == 0x20, "AGKEILLNKIC size mismatch");
static_assert(offsetof(AGKEILLNKIC, FAAIABAMEAM) == 0x10, "AGKEILLNKIC.FAAIABAMEAM offset mismatch");
static_assert(offsetof(AGKEILLNKIC, AFBEFGELJLI) == 0x18, "AGKEILLNKIC.AFBEFGELJLI offset mismatch");
UNITYSDK_DIAG_POP
