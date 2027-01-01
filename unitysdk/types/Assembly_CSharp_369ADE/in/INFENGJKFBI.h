#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INFENGJKFBI_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA3680)
#define INFENGJKFBI_BOBIMMBILPB_OFFSET UNITYSDK_OFFSET(0xBEA3AC0)
#define INFENGJKFBI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBEA3B50)
#define INFENGJKFBI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBEA4010)
#define INFENGJKFBI_NPDIHAOHCPI_OFFSET UNITYSDK_OFFSET(0xBEA47F0)
#define INFENGJKFBI_CJHGGEOOAMM_OFFSET UNITYSDK_OFFSET(0xBEA4A80)
#define INFENGJKFBI_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xBEA4E10)
#define INFENGJKFBI_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xBEA4F00)
#define INFENGJKFBI_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0xBEA5090)

namespace offsets {
struct INFENGJKFBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74130u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLAJENPLCNM = 0x10u;
    static constexpr ::std::size_t kField_BHJBFKOHLII = 0x18u;
    static constexpr ::std::size_t kField_OBPFHANLBIG = 0x20u;
    static constexpr ::std::size_t kField_EFJIMACIJAP = 0x28u;
    static constexpr ::std::size_t kField_FPDLMIIEGEB = 0x30u;
    static constexpr ::std::size_t kField_IEELGIPAPFK = 0x34u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x40u;
    static constexpr ::std::size_t kField_FLNOBMJMDNG = 0x4Cu;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x58u;
    static constexpr ::std::size_t kField_LGIMCMOPFFN = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA3680u;
    static constexpr ::std::uintptr_t kRva_BOBIMMBILPB = 0xBEA3AC0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBEA3B50u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBEA4010u;
    static constexpr ::std::uintptr_t kRva_NPDIHAOHCPI = 0xBEA47F0u;
    static constexpr ::std::uintptr_t kRva_CJHGGEOOAMM = 0xBEA4A80u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xBEA4E10u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xBEA4F00u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0xBEA5090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INFENGJKFBI_TypeDefinitionIndex = 74130u;
#pragma pack(push, 1)
class INFENGJKFBI : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* PLAJENPLCNM; // 0x10
    ::Il2CppList<::IDGOINOHFEE*>* BHJBFKOHLII; // 0x18
    ::RPG::Client::FallingObjectTemplate* OBPFHANLBIG; // 0x20
    ::RPG::Client::StageLiteInstanceItemRendererMonoPlugin* EFJIMACIJAP; // 0x28
    ::System::Single FPDLMIIEGEB; // 0x30
    ::UnityEngine::Vector3 IEELGIPAPFK; // 0x34
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x40
    ::UnityEngine::Vector3 FLNOBMJMDNG; // 0x4C
    ::UnityEngine::Vector3 GCJMFBKLGHI; // 0x58
    ::UnityEngine::Vector3 LGIMCMOPFFN; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FallingObjectTemplate*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FallingObjectTemplate* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFENGJKFBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FallingObjectTemplate*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFENGJKFBI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BOBIMMBILPB = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BOBIMMBILPB { static constexpr ::std::uintptr_t rva = 0xBEA3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOBIMMBILPB"; using Fn = Fn_BOBIMMBILPB; };
    ::System::Void BOBIMMBILPB(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFENGJKFBI_BOBIMMBILPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFENGJKFBI_BOBIMMBILPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBEA3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFENGJKFBI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFENGJKFBI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBEA4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Boolean JLANKNHFKCN(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFENGJKFBI_JLANKNHFKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFENGJKFBI_JLANKNHFKCN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPDIHAOHCPI = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NPDIHAOHCPI { static constexpr ::std::uintptr_t rva = 0xBEA47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPDIHAOHCPI"; using Fn = Fn_NPDIHAOHCPI; };
    ::System::Boolean NPDIHAOHCPI(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFENGJKFBI_NPDIHAOHCPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFENGJKFBI_NPDIHAOHCPI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CJHGGEOOAMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJHGGEOOAMM { static constexpr ::std::uintptr_t rva = 0xBEA4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHGGEOOAMM"; using Fn = Fn_CJHGGEOOAMM; };
    ::System::Void CJHGGEOOAMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFENGJKFBI_CJHGGEOOAMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFENGJKFBI_CJHGGEOOAMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xBEA4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFENGJKFBI_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFENGJKFBI_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xBEA4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFENGJKFBI_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFENGJKFBI_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINDHOGICJD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0xBEA5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::UnityEngine::Vector3 NINDHOGICJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFENGJKFBI_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFENGJKFBI_NINDHOGICJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INFENGJKFBI) == 0x70, "INFENGJKFBI size mismatch");
static_assert(offsetof(INFENGJKFBI, PLAJENPLCNM) == 0x10, "INFENGJKFBI.PLAJENPLCNM offset mismatch");
static_assert(offsetof(INFENGJKFBI, BHJBFKOHLII) == 0x18, "INFENGJKFBI.BHJBFKOHLII offset mismatch");
static_assert(offsetof(INFENGJKFBI, OBPFHANLBIG) == 0x20, "INFENGJKFBI.OBPFHANLBIG offset mismatch");
static_assert(offsetof(INFENGJKFBI, EFJIMACIJAP) == 0x28, "INFENGJKFBI.EFJIMACIJAP offset mismatch");
static_assert(offsetof(INFENGJKFBI, FPDLMIIEGEB) == 0x30, "INFENGJKFBI.FPDLMIIEGEB offset mismatch");
static_assert(offsetof(INFENGJKFBI, IEELGIPAPFK) == 0x34, "INFENGJKFBI.IEELGIPAPFK offset mismatch");
static_assert(offsetof(INFENGJKFBI, BBFOLEOPPPL) == 0x40, "INFENGJKFBI.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(INFENGJKFBI, FLNOBMJMDNG) == 0x4C, "INFENGJKFBI.FLNOBMJMDNG offset mismatch");
static_assert(offsetof(INFENGJKFBI, GCJMFBKLGHI) == 0x58, "INFENGJKFBI.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(INFENGJKFBI, LGIMCMOPFFN) == 0x64, "INFENGJKFBI.LGIMCMOPFFN offset mismatch");
UNITYSDK_DIAG_POP
