#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGKAIOPIMII_CTOR_OFFSET UNITYSDK_OFFSET(0xBD71270)
#define IGKAIOPIMII_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xBD71280)
#define IGKAIOPIMII_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBD714B0)
#define IGKAIOPIMII_LNBBIGFDAEH_OFFSET UNITYSDK_OFFSET(0xBD71570)
#define IGKAIOPIMII_FHILIJNOGAJ_OFFSET UNITYSDK_OFFSET(0xBD71490)

namespace offsets {
struct IGKAIOPIMII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60128u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJEPDDDKCEN = 0x10u;
    static constexpr ::std::size_t kField_DDKJFDOFGLC = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_APLHOPPLHBJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD71270u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xBD71280u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBD714B0u;
    static constexpr ::std::uintptr_t kRva_LNBBIGFDAEH = 0xBD71570u;
    static constexpr ::std::uintptr_t kRva_FHILIJNOGAJ = 0xBD71490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGKAIOPIMII_TypeDefinitionIndex = 60128u;
#pragma pack(push, 1)
class IGKAIOPIMII : public ::Il2CppObject {
public:
    ::Il2CppList<::EJFAHBINDIN*>* MJEPDDDKCEN; // 0x10
    ::RPG::GameCore::AIDecisionGroup* DDKJFDOFGLC; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* APLHOPPLHBJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AIDecisionGroup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD71270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AIDecisionGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGKAIOPIMII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AIDecisionGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGKAIOPIMII_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xBD71280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGKAIOPIMII_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGKAIOPIMII_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBD714B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGKAIOPIMII_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGKAIOPIMII_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNBBIGFDAEH = ::EJFAHBINDIN* (*)(void*, const ::MethodInfo*);
    struct Hook_LNBBIGFDAEH { static constexpr ::std::uintptr_t rva = 0xBD71570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNBBIGFDAEH"; using Fn = Fn_LNBBIGFDAEH; };
    ::EJFAHBINDIN* LNBBIGFDAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGKAIOPIMII_LNBBIGFDAEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJFAHBINDIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGKAIOPIMII_LNBBIGFDAEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHILIJNOGAJ = ::Il2CppArray<::RPG::GameCore::AIDecisionUnitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FHILIJNOGAJ { static constexpr ::std::uintptr_t rva = 0xBD71490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHILIJNOGAJ"; using Fn = Fn_FHILIJNOGAJ; };
    ::Il2CppArray<::RPG::GameCore::AIDecisionUnitConfig*>* FHILIJNOGAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGKAIOPIMII_FHILIJNOGAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AIDecisionUnitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGKAIOPIMII_FHILIJNOGAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGKAIOPIMII) == 0x30, "IGKAIOPIMII size mismatch");
static_assert(offsetof(IGKAIOPIMII, MJEPDDDKCEN) == 0x10, "IGKAIOPIMII.MJEPDDDKCEN offset mismatch");
static_assert(offsetof(IGKAIOPIMII, DDKJFDOFGLC) == 0x18, "IGKAIOPIMII.DDKJFDOFGLC offset mismatch");
static_assert(offsetof(IGKAIOPIMII, DDDNLILNMKA) == 0x20, "IGKAIOPIMII.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IGKAIOPIMII, APLHOPPLHBJ) == 0x28, "IGKAIOPIMII.APLHOPPLHBJ offset mismatch");
UNITYSDK_DIAG_POP
