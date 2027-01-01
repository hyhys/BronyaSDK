#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJLPEOPGAMA_CTOR_OFFSET UNITYSDK_OFFSET(0xC3ED2F0)
#define KJLPEOPGAMA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC3ED100)
#define KJLPEOPGAMA_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xC3ED310)
#define KJLPEOPGAMA_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xC3ED3B0)
#define KJLPEOPGAMA_HAFHEJANLCC_OFFSET UNITYSDK_OFFSET(0xC3ED570)
#define KJLPEOPGAMA_KONHBGNLAOM_OFFSET UNITYSDK_OFFSET(0xC3ED640)
#define KJLPEOPGAMA_GADPDFIPAJG_OFFSET UNITYSDK_OFFSET(0xC3ED6D0)
#define KJLPEOPGAMA_FPOKOABIECP_OFFSET UNITYSDK_OFFSET(0xC3ED820)
#define KJLPEOPGAMA_JGDHANFBBIB_OFFSET UNITYSDK_OFFSET(0xC3EDA00)
#define KJLPEOPGAMA_CEABIFIKLNF_OFFSET UNITYSDK_OFFSET(0xC3EDAF0)
#define KJLPEOPGAMA_JNJHFLDABNP_OFFSET UNITYSDK_OFFSET(0xC3EDB60)
#define KJLPEOPGAMA_AIDNOFPCHLH_OFFSET UNITYSDK_OFFSET(0xC3EDD10)
#define KJLPEOPGAMA_JFEBBCLMCFD_OFFSET UNITYSDK_OFFSET(0xC3EDD90)
#define KJLPEOPGAMA_MEDOGMGMEME_OFFSET UNITYSDK_OFFSET(0xC3EDC40)
#define KJLPEOPGAMA_COFEBDFNLGB_OFFSET UNITYSDK_OFFSET(0xC3ED960)
#define KJLPEOPGAMA_FEHGIPOELBL_OFFSET UNITYSDK_OFFSET(0xC3EDE20)

namespace offsets {
struct KJLPEOPGAMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74666u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDECIAHJGCM = 0x10u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x18u;
    static constexpr ::std::size_t kField_GAFBGDNAEDO = 0x20u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3ED2F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC3ED100u;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0xC3ED310u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xC3ED3B0u;
    static constexpr ::std::uintptr_t kRva_HAFHEJANLCC = 0xC3ED570u;
    static constexpr ::std::uintptr_t kRva_KONHBGNLAOM = 0xC3ED640u;
    static constexpr ::std::uintptr_t kRva_GADPDFIPAJG = 0xC3ED6D0u;
    static constexpr ::std::uintptr_t kRva_FPOKOABIECP = 0xC3ED820u;
    static constexpr ::std::uintptr_t kRva_JGDHANFBBIB = 0xC3EDA00u;
    static constexpr ::std::uintptr_t kRva_CEABIFIKLNF = 0xC3EDAF0u;
    static constexpr ::std::uintptr_t kRva_JNJHFLDABNP = 0xC3EDB60u;
    static constexpr ::std::uintptr_t kRva_AIDNOFPCHLH = 0xC3EDD10u;
    static constexpr ::std::uintptr_t kRva_JFEBBCLMCFD = 0xC3EDD90u;
    static constexpr ::std::uintptr_t kRva_MEDOGMGMEME = 0xC3EDC40u;
    static constexpr ::std::uintptr_t kRva_COFEBDFNLGB = 0xC3ED960u;
    static constexpr ::std::uintptr_t kRva_FEHGIPOELBL = 0xC3EDE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJLPEOPGAMA_TypeDefinitionIndex = 74666u;
#pragma pack(push, 1)
class KJLPEOPGAMA : public ::Il2CppObject {
public:
    ::MCNEHNAAICP* PDECIAHJGCM; // 0x10
    ::DJOCDDCPEPF* APPIHABBCGK; // 0x18
    ::KKHNFGNFJFD* GAFBGDNAEDO; // 0x20
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3ED2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KJLPEOPGAMA* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC3ED100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KJLPEOPGAMA* BPLPBPMEODA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJLPEOPGAMA* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0xC3ED310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xC3ED3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAFHEJANLCC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HAFHEJANLCC { static constexpr ::std::uintptr_t rva = 0xC3ED570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAFHEJANLCC"; using Fn = Fn_HAFHEJANLCC; };
    ::System::Boolean HAFHEJANLCC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_HAFHEJANLCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_HAFHEJANLCC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KONHBGNLAOM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KONHBGNLAOM { static constexpr ::std::uintptr_t rva = 0xC3ED640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KONHBGNLAOM"; using Fn = Fn_KONHBGNLAOM; };
    ::System::Int32 KONHBGNLAOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_KONHBGNLAOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_KONHBGNLAOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GADPDFIPAJG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GADPDFIPAJG { static constexpr ::std::uintptr_t rva = 0xC3ED6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GADPDFIPAJG"; using Fn = Fn_GADPDFIPAJG; };
    ::System::String* GADPDFIPAJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_GADPDFIPAJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_GADPDFIPAJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPOKOABIECP = ::System::Boolean (*)(void*, ::RPG::GameCore::AbilityElationEchoPointChange*, const ::MethodInfo*);
    struct Hook_FPOKOABIECP { static constexpr ::std::uintptr_t rva = 0xC3ED820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPOKOABIECP"; using Fn = Fn_FPOKOABIECP; };
    ::System::Boolean FPOKOABIECP(::RPG::GameCore::AbilityElationEchoPointChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_FPOKOABIECP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AbilityElationEchoPointChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_FPOKOABIECP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGDHANFBBIB = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JGDHANFBBIB { static constexpr ::std::uintptr_t rva = 0xC3EDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGDHANFBBIB"; using Fn = Fn_JGDHANFBBIB; };
    ::System::Boolean JGDHANFBBIB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_JGDHANFBBIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_JGDHANFBBIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEABIFIKLNF = ::GEDMHFPPBHN* (*)(void*, const ::MethodInfo*);
    struct Hook_CEABIFIKLNF { static constexpr ::std::uintptr_t rva = 0xC3EDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEABIFIKLNF"; using Fn = Fn_CEABIFIKLNF; };
    ::GEDMHFPPBHN* CEABIFIKLNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_CEABIFIKLNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEDMHFPPBHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_CEABIFIKLNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNJHFLDABNP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JNJHFLDABNP { static constexpr ::std::uintptr_t rva = 0xC3EDB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJHFLDABNP"; using Fn = Fn_JNJHFLDABNP; };
    ::System::Boolean JNJHFLDABNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_JNJHFLDABNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_JNJHFLDABNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIDNOFPCHLH = ::RPG::GameCore::ElationEchoPointUIType (*)(void*, const ::MethodInfo*);
    struct Hook_AIDNOFPCHLH { static constexpr ::std::uintptr_t rva = 0xC3EDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIDNOFPCHLH"; using Fn = Fn_AIDNOFPCHLH; };
    ::RPG::GameCore::ElationEchoPointUIType AIDNOFPCHLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_AIDNOFPCHLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationEchoPointUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_AIDNOFPCHLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFEBBCLMCFD = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JFEBBCLMCFD { static constexpr ::std::uintptr_t rva = 0xC3EDD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFEBBCLMCFD"; using Fn = Fn_JFEBBCLMCFD; };
    ::System::String* JFEBBCLMCFD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_JFEBBCLMCFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_JFEBBCLMCFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEDOGMGMEME = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MEDOGMGMEME { static constexpr ::std::uintptr_t rva = 0xC3EDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEDOGMGMEME"; using Fn = Fn_MEDOGMGMEME; };
    ::System::Boolean MEDOGMGMEME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_MEDOGMGMEME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_MEDOGMGMEME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COFEBDFNLGB = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_COFEBDFNLGB { static constexpr ::std::uintptr_t rva = 0xC3ED960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFEBDFNLGB"; using Fn = Fn_COFEBDFNLGB; };
    ::System::Boolean COFEBDFNLGB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_COFEBDFNLGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_COFEBDFNLGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEHGIPOELBL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FEHGIPOELBL { static constexpr ::std::uintptr_t rva = 0xC3EDE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEHGIPOELBL"; using Fn = Fn_FEHGIPOELBL; };
    ::System::Boolean FEHGIPOELBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLPEOPGAMA_FEHGIPOELBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLPEOPGAMA_FEHGIPOELBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJLPEOPGAMA) == 0x30, "KJLPEOPGAMA size mismatch");
static_assert(offsetof(KJLPEOPGAMA, PDECIAHJGCM) == 0x10, "KJLPEOPGAMA.PDECIAHJGCM offset mismatch");
static_assert(offsetof(KJLPEOPGAMA, APPIHABBCGK) == 0x18, "KJLPEOPGAMA.APPIHABBCGK offset mismatch");
static_assert(offsetof(KJLPEOPGAMA, GAFBGDNAEDO) == 0x20, "KJLPEOPGAMA.GAFBGDNAEDO offset mismatch");
static_assert(offsetof(KJLPEOPGAMA, KAKEIDJDNHJ) == 0x28, "KJLPEOPGAMA.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
