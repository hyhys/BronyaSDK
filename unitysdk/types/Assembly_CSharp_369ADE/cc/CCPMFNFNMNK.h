#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCPMFNFNMNK_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE0940)
#define CCPMFNFNMNK_JLEHJHFBCPC_OFFSET UNITYSDK_OFFSET(0xDAE0520)
#define CCPMFNFNMNK_EAIDICLNDLH_OFFSET UNITYSDK_OFFSET(0xDAE0680)
#define CCPMFNFNMNK_BIBNNGLPJKA_OFFSET UNITYSDK_OFFSET(0xDAE0740)
#define CCPMFNFNMNK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDAE08D0)
#define CCPMFNFNMNK_MCGBNEFMODI_OFFSET UNITYSDK_OFFSET(0xDAE0950)
#define CCPMFNFNMNK_MGLJMPGCDDD_OFFSET UNITYSDK_OFFSET(0xDAE0A50)
#define CCPMFNFNMNK_APHAPGNCBMN_OFFSET UNITYSDK_OFFSET(0xDAE0C50)
#define CCPMFNFNMNK_OJAJPDAEOBB_OFFSET UNITYSDK_OFFSET(0xDAE0AC0)
#define CCPMFNFNMNK_CHGALACKNHJ_OFFSET UNITYSDK_OFFSET(0xDAE1260)
#define CCPMFNFNMNK_OAMLGEEMPOK_OFFSET UNITYSDK_OFFSET(0xDAE13D0)
#define CCPMFNFNMNK_JBIJKBMHCLD_OFFSET UNITYSDK_OFFSET(0xDAE06F0)

namespace offsets {
struct CCPMFNFNMNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77801u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GANLOCFFMEF = 0x10u;
    static constexpr ::std::size_t kField_BHLPAKHDBPE = 0x18u;
    static constexpr ::std::size_t kField_FDKKMKCHMEE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE0940u;
    static constexpr ::std::uintptr_t kRva_JLEHJHFBCPC = 0xDAE0520u;
    static constexpr ::std::uintptr_t kRva_EAIDICLNDLH = 0xDAE0680u;
    static constexpr ::std::uintptr_t kRva_BIBNNGLPJKA = 0xDAE0740u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDAE08D0u;
    static constexpr ::std::uintptr_t kRva_MCGBNEFMODI = 0xDAE0950u;
    static constexpr ::std::uintptr_t kRva_MGLJMPGCDDD = 0xDAE0A50u;
    static constexpr ::std::uintptr_t kRva_APHAPGNCBMN = 0xDAE0C50u;
    static constexpr ::std::uintptr_t kRva_OJAJPDAEOBB = 0xDAE0AC0u;
    static constexpr ::std::uintptr_t kRva_CHGALACKNHJ = 0xDAE1260u;
    static constexpr ::std::uintptr_t kRva_OAMLGEEMPOK = 0xDAE13D0u;
    static constexpr ::std::uintptr_t kRva_JBIJKBMHCLD = 0xDAE06F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCPMFNFNMNK_TypeDefinitionIndex = 77801u;
#pragma pack(push, 1)
class CCPMFNFNMNK : public ::Il2CppObject {
public:
    ::CENEJCKEFHJ* GANLOCFFMEF; // 0x10
    ::RPG::Client::RelicSmartSuit::PinDataKey* BHLPAKHDBPE; // 0x18
    ::System::UInt32 FDKKMKCHMEE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CENEJCKEFHJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CENEJCKEFHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMFNFNMNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEJCKEFHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMFNFNMNK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLEHJHFBCPC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JLEHJHFBCPC { static constexpr ::std::uintptr_t rva = 0xDAE0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLEHJHFBCPC"; using Fn = Fn_JLEHJHFBCPC; };
    ::System::UInt32 JLEHJHFBCPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMFNFNMNK_JLEHJHFBCPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMFNFNMNK_JLEHJHFBCPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EAIDICLNDLH = ::RPG::Client::RelicSmartSuit::PinDataKey* (*)(void*, const ::MethodInfo*);
    struct Hook_EAIDICLNDLH { static constexpr ::std::uintptr_t rva = 0xDAE0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAIDICLNDLH"; using Fn = Fn_EAIDICLNDLH; };
    ::RPG::Client::RelicSmartSuit::PinDataKey* EAIDICLNDLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMFNFNMNK_EAIDICLNDLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinDataKey* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMFNFNMNK_EAIDICLNDLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIBNNGLPJKA = ::RPG::Client::RelicSmartSuit::PinData* (*)(void*, const ::MethodInfo*);
    struct Hook_BIBNNGLPJKA { static constexpr ::std::uintptr_t rva = 0xDAE0740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIBNNGLPJKA"; using Fn = Fn_BIBNNGLPJKA; };
    ::RPG::Client::RelicSmartSuit::PinData* BIBNNGLPJKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMFNFNMNK_BIBNNGLPJKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMFNFNMNK_BIBNNGLPJKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CCPMFNFNMNK* (*)(::CENEJCKEFHJ*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDAE08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CCPMFNFNMNK* BPLPBPMEODA(::CENEJCKEFHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMFNFNMNK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCPMFNFNMNK* (*)(::CENEJCKEFHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMFNFNMNK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MCGBNEFMODI = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_MCGBNEFMODI { static constexpr ::std::uintptr_t rva = 0xDAE0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCGBNEFMODI"; using Fn = Fn_MCGBNEFMODI; };
    ::System::Boolean MCGBNEFMODI(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMFNFNMNK_MCGBNEFMODI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMFNFNMNK_MCGBNEFMODI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGLJMPGCDDD = ::System::UInt32 (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_MGLJMPGCDDD { static constexpr ::std::uintptr_t rva = 0xDAE0A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGLJMPGCDDD"; using Fn = Fn_MGLJMPGCDDD; };
    ::System::UInt32 MGLJMPGCDDD(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMFNFNMNK_MGLJMPGCDDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMFNFNMNK_MGLJMPGCDDD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APHAPGNCBMN = ::Il2CppDictionary<::RPG::GameCore::RelicType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_APHAPGNCBMN { static constexpr ::std::uintptr_t rva = 0xDAE0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APHAPGNCBMN"; using Fn = Fn_APHAPGNCBMN; };
    ::Il2CppDictionary<::RPG::GameCore::RelicType, ::System::UInt32>* APHAPGNCBMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMFNFNMNK_APHAPGNCBMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::RelicType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMFNFNMNK_APHAPGNCBMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJAJPDAEOBB = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OJAJPDAEOBB { static constexpr ::std::uintptr_t rva = 0xDAE0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJAJPDAEOBB"; using Fn = Fn_OJAJPDAEOBB; };
    ::System::Boolean OJAJPDAEOBB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMFNFNMNK_OJAJPDAEOBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMFNFNMNK_OJAJPDAEOBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHGALACKNHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHGALACKNHJ { static constexpr ::std::uintptr_t rva = 0xDAE1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHGALACKNHJ"; using Fn = Fn_CHGALACKNHJ; };
    ::System::Void CHGALACKNHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMFNFNMNK_CHGALACKNHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMFNFNMNK_CHGALACKNHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAMLGEEMPOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OAMLGEEMPOK { static constexpr ::std::uintptr_t rva = 0xDAE13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMLGEEMPOK"; using Fn = Fn_OAMLGEEMPOK; };
    ::System::Void OAMLGEEMPOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMFNFNMNK_OAMLGEEMPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMFNFNMNK_OAMLGEEMPOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIJKBMHCLD = ::RPG::Client::RelicSmartSuit::PinDataKey* (*)(void*, const ::MethodInfo*);
    struct Hook_JBIJKBMHCLD { static constexpr ::std::uintptr_t rva = 0xDAE06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIJKBMHCLD"; using Fn = Fn_JBIJKBMHCLD; };
    ::RPG::Client::RelicSmartSuit::PinDataKey* JBIJKBMHCLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMFNFNMNK_JBIJKBMHCLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinDataKey* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMFNFNMNK_JBIJKBMHCLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCPMFNFNMNK) == 0x28, "CCPMFNFNMNK size mismatch");
static_assert(offsetof(CCPMFNFNMNK, GANLOCFFMEF) == 0x10, "CCPMFNFNMNK.GANLOCFFMEF offset mismatch");
static_assert(offsetof(CCPMFNFNMNK, BHLPAKHDBPE) == 0x18, "CCPMFNFNMNK.BHLPAKHDBPE offset mismatch");
static_assert(offsetof(CCPMFNFNMNK, FDKKMKCHMEE) == 0x20, "CCPMFNFNMNK.FDKKMKCHMEE offset mismatch");
UNITYSDK_DIAG_POP
