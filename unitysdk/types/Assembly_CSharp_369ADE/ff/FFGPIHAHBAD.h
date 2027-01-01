#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFGPIHAHBAD_CTOR_OFFSET UNITYSDK_OFFSET(0x171828D0)
#define FFGPIHAHBAD_DDCFCGPIDFL_OFFSET UNITYSDK_OFFSET(0x17182AC0)
#define FFGPIHAHBAD_FBNIPFMJHKD_OFFSET UNITYSDK_OFFSET(0x17182B10)
#define FFGPIHAHBAD_GCDCKFOMLIK_OFFSET UNITYSDK_OFFSET(0x17182C90)
#define FFGPIHAHBAD_DKCKCGPAEHK_OFFSET UNITYSDK_OFFSET(0x17182E70)
#define FFGPIHAHBAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17182EC0)
#define FFGPIHAHBAD_HHHJELHJNEA_OFFSET UNITYSDK_OFFSET(0x17182F60)
#define FFGPIHAHBAD_COGELOEIOOO_OFFSET UNITYSDK_OFFSET(0x171830B0)
#define FFGPIHAHBAD_LDKABPKGHDG_OFFSET UNITYSDK_OFFSET(0x17183160)
#define FFGPIHAHBAD_COAEMMEJAIM_OFFSET UNITYSDK_OFFSET(0x171831E0)

namespace offsets {
struct FFGPIHAHBAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83586u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAIMBGHPIIJ = 0x10u;
    static constexpr ::std::size_t kField_PCGKMHCKMDL = 0x18u;
    static constexpr ::std::size_t kField_COAMCKILKPH = 0x20u;
    static constexpr ::std::size_t kField_GFKOKFOHJBI = 0x28u;
    static constexpr ::std::size_t kField_BJIIHGMHHBE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171828D0u;
    static constexpr ::std::uintptr_t kRva_DDCFCGPIDFL = 0x17182AC0u;
    static constexpr ::std::uintptr_t kRva_FBNIPFMJHKD = 0x17182B10u;
    static constexpr ::std::uintptr_t kRva_GCDCKFOMLIK = 0x17182C90u;
    static constexpr ::std::uintptr_t kRva_DKCKCGPAEHK = 0x17182E70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17182EC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HHHJELHJNEA = 0x17182F60u;
    static constexpr ::std::uintptr_t kRva_COGELOEIOOO = 0x171830B0u;
    static constexpr ::std::uintptr_t kRva_LDKABPKGHDG = 0x17183160u;
    static constexpr ::std::uintptr_t kRva_COAEMMEJAIM = 0x171831E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFGPIHAHBAD_TypeDefinitionIndex = 83586u;
#pragma pack(push, 1)
class FFGPIHAHBAD : public ::Il2CppObject {
public:
    using HLPNIALBFHG = ::FFGPIHAHBAD__HLPNIALBFHG;
    ::Il2CppDictionary<::System::Int32, ::FFGPIHAHBAD__HLPNIALBFHG*>* MAIMBGHPIIJ; // 0x10
    ::DHAEANMEFLE* PCGKMHCKMDL; // 0x18
    ::RPG::Client::Prop::TimeRewindParterrePuzzleBoard* COAMCKILKPH; // 0x20
    ::RPG::Client::TimeRewindContainerAndSeedTarget* GFKOKFOHJBI; // 0x28
    ::RPG::GameCore::GameEntity* BJIIHGMHHBE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, ::RPG::Client::Prop::TimeRewindParterrePuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171828D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EntityTimeRewindComponent* a1, ::RPG::Client::Prop::TimeRewindParterrePuzzleBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGPIHAHBAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityTimeRewindComponent*, ::RPG::Client::Prop::TimeRewindParterrePuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGPIHAHBAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DDCFCGPIDFL = ::DHAEANMEFLE* (*)(void*, const ::MethodInfo*);
    struct Hook_DDCFCGPIDFL { static constexpr ::std::uintptr_t rva = 0x17182AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCFCGPIDFL"; using Fn = Fn_DDCFCGPIDFL; };
    ::DHAEANMEFLE* DDCFCGPIDFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGPIHAHBAD_DDCFCGPIDFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHAEANMEFLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGPIHAHBAD_DDCFCGPIDFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBNIPFMJHKD = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FBNIPFMJHKD { static constexpr ::std::uintptr_t rva = 0x17182B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBNIPFMJHKD"; using Fn = Fn_FBNIPFMJHKD; };
    ::System::Void FBNIPFMJHKD(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGPIHAHBAD_FBNIPFMJHKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGPIHAHBAD_FBNIPFMJHKD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GCDCKFOMLIK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GCDCKFOMLIK { static constexpr ::std::uintptr_t rva = 0x17182C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCDCKFOMLIK"; using Fn = Fn_GCDCKFOMLIK; };
    ::System::Void GCDCKFOMLIK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGPIHAHBAD_GCDCKFOMLIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGPIHAHBAD_GCDCKFOMLIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKCKCGPAEHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKCKCGPAEHK { static constexpr ::std::uintptr_t rva = 0x17182E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKCKCGPAEHK"; using Fn = Fn_DKCKCGPAEHK; };
    ::System::Void DKCKCGPAEHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGPIHAHBAD_DKCKCGPAEHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGPIHAHBAD_DKCKCGPAEHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17182EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGPIHAHBAD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGPIHAHBAD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HHHJELHJNEA = ::RPG::GameCore::EntityTimeRewindComponent* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HHHJELHJNEA { static constexpr ::std::uintptr_t rva = 0x17182F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHHJELHJNEA"; using Fn = Fn_HHHJELHJNEA; };
    ::RPG::GameCore::EntityTimeRewindComponent* HHHJELHJNEA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGPIHAHBAD_HHHJELHJNEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityTimeRewindComponent* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGPIHAHBAD_HHHJELHJNEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COGELOEIOOO = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_COGELOEIOOO { static constexpr ::std::uintptr_t rva = 0x171830B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COGELOEIOOO"; using Fn = Fn_COGELOEIOOO; };
    ::System::Boolean COGELOEIOOO(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGPIHAHBAD_COGELOEIOOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGPIHAHBAD_COGELOEIOOO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDKABPKGHDG = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LDKABPKGHDG { static constexpr ::std::uintptr_t rva = 0x17183160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKABPKGHDG"; using Fn = Fn_LDKABPKGHDG; };
    ::System::Boolean LDKABPKGHDG(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGPIHAHBAD_LDKABPKGHDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGPIHAHBAD_LDKABPKGHDG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COAEMMEJAIM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_COAEMMEJAIM { static constexpr ::std::uintptr_t rva = 0x171831E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COAEMMEJAIM"; using Fn = Fn_COAEMMEJAIM; };
    ::System::Void COAEMMEJAIM(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFGPIHAHBAD_COAEMMEJAIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFGPIHAHBAD_COAEMMEJAIM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFGPIHAHBAD) == 0x38, "FFGPIHAHBAD size mismatch");
static_assert(offsetof(FFGPIHAHBAD, MAIMBGHPIIJ) == 0x10, "FFGPIHAHBAD.MAIMBGHPIIJ offset mismatch");
static_assert(offsetof(FFGPIHAHBAD, PCGKMHCKMDL) == 0x18, "FFGPIHAHBAD.PCGKMHCKMDL offset mismatch");
static_assert(offsetof(FFGPIHAHBAD, COAMCKILKPH) == 0x20, "FFGPIHAHBAD.COAMCKILKPH offset mismatch");
static_assert(offsetof(FFGPIHAHBAD, GFKOKFOHJBI) == 0x28, "FFGPIHAHBAD.GFKOKFOHJBI offset mismatch");
static_assert(offsetof(FFGPIHAHBAD, BJIIHGMHHBE) == 0x30, "FFGPIHAHBAD.BJIIHGMHHBE offset mismatch");
UNITYSDK_DIAG_POP
