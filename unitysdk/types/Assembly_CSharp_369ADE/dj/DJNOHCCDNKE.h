#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJNOHCCDNKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1103DCA0)
#define DJNOHCCDNKE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1103D4C0)
#define DJNOHCCDNKE_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0x1103D510)
#define DJNOHCCDNKE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1103D560)
#define DJNOHCCDNKE_OPDPNKBIOAE_OFFSET UNITYSDK_OFFSET(0x1103D5B0)
#define DJNOHCCDNKE_JNDDGGIMAMJ_OFFSET UNITYSDK_OFFSET(0x1103D870)
#define DJNOHCCDNKE_MIALNMOOHED_OFFSET UNITYSDK_OFFSET(0x1103DA50)
#define DJNOHCCDNKE_CMIIAALHEDC_OFFSET UNITYSDK_OFFSET(0x1103DB90)

namespace offsets {
struct DJNOHCCDNKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63432u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHKNCNEJGKI = 0x10u;
    static constexpr ::std::size_t kField_DEIEJIOELMO = 0x18u;
    static constexpr ::std::size_t kField_PHAFAEMLDJC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1103DCA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1103D4C0u;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0x1103D510u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1103D560u;
    static constexpr ::std::uintptr_t kRva_OPDPNKBIOAE = 0x1103D5B0u;
    static constexpr ::std::uintptr_t kRva_JNDDGGIMAMJ = 0x1103D870u;
    static constexpr ::std::uintptr_t kRva_MIALNMOOHED = 0x1103DA50u;
    static constexpr ::std::uintptr_t kRva_CMIIAALHEDC = 0x1103DB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJNOHCCDNKE_TypeDefinitionIndex = 63432u;
#pragma pack(push, 1)
class DJNOHCCDNKE : public ::Il2CppObject {
public:
    ::Il2CppList<::OPNALPCMJCD*>* MHKNCNEJGKI; // 0x10
    ::RPG::Client::AdventurePhase* DEIEJIOELMO; // 0x18
    ::Il2CppList<::OPNALPCMJCD*>* PHAFAEMLDJC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1103DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJNOHCCDNKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJNOHCCDNKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1103D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJNOHCCDNKE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJNOHCCDNKE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0x1103D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJNOHCCDNKE_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJNOHCCDNKE_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1103D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJNOHCCDNKE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJNOHCCDNKE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPDPNKBIOAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPDPNKBIOAE { static constexpr ::std::uintptr_t rva = 0x1103D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDPNKBIOAE"; using Fn = Fn_OPDPNKBIOAE; };
    ::System::Void OPDPNKBIOAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJNOHCCDNKE_OPDPNKBIOAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJNOHCCDNKE_OPDPNKBIOAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNDDGGIMAMJ = ::System::Void (*)(void*, ::OPNALPCMJCD*, const ::MethodInfo*);
    struct Hook_JNDDGGIMAMJ { static constexpr ::std::uintptr_t rva = 0x1103D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNDDGGIMAMJ"; using Fn = Fn_JNDDGGIMAMJ; };
    ::System::Void JNDDGGIMAMJ(::OPNALPCMJCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJNOHCCDNKE_JNDDGGIMAMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPNALPCMJCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJNOHCCDNKE_JNDDGGIMAMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIALNMOOHED = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MIALNMOOHED { static constexpr ::std::uintptr_t rva = 0x1103DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIALNMOOHED"; using Fn = Fn_MIALNMOOHED; };
    ::System::Void MIALNMOOHED(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJNOHCCDNKE_MIALNMOOHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJNOHCCDNKE_MIALNMOOHED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMIIAALHEDC = ::OPNALPCMJCD* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CMIIAALHEDC { static constexpr ::std::uintptr_t rva = 0x1103DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIIAALHEDC"; using Fn = Fn_CMIIAALHEDC; };
    ::OPNALPCMJCD* CMIIAALHEDC(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJNOHCCDNKE_CMIIAALHEDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPNALPCMJCD* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJNOHCCDNKE_CMIIAALHEDC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJNOHCCDNKE) == 0x28, "DJNOHCCDNKE size mismatch");
static_assert(offsetof(DJNOHCCDNKE, MHKNCNEJGKI) == 0x10, "DJNOHCCDNKE.MHKNCNEJGKI offset mismatch");
static_assert(offsetof(DJNOHCCDNKE, DEIEJIOELMO) == 0x18, "DJNOHCCDNKE.DEIEJIOELMO offset mismatch");
static_assert(offsetof(DJNOHCCDNKE, PHAFAEMLDJC) == 0x20, "DJNOHCCDNKE.PHAFAEMLDJC offset mismatch");
UNITYSDK_DIAG_POP
