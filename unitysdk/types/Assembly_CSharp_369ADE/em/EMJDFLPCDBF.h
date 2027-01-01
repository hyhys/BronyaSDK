#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMJDFLPCDBF_CTOR_OFFSET UNITYSDK_OFFSET(0x16F571C0)
#define EMJDFLPCDBF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16F56770)
#define EMJDFLPCDBF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x16F567C0)
#define EMJDFLPCDBF_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x16F56800)
#define EMJDFLPCDBF_BJPKEFPHNPJ_OFFSET UNITYSDK_OFFSET(0x16F56850)
#define EMJDFLPCDBF_NLKNOCEGJJL_OFFSET UNITYSDK_OFFSET(0x16F56960)
#define EMJDFLPCDBF_MGEMPEEENNG_OFFSET UNITYSDK_OFFSET(0x16F56CE0)
#define EMJDFLPCDBF_DFPPPONPIDD_OFFSET UNITYSDK_OFFSET(0x16F56D60)
#define EMJDFLPCDBF_MNIKJPJHCOA_OFFSET UNITYSDK_OFFSET(0x16F56DB0)
#define EMJDFLPCDBF_BLACNCBOOIP_OFFSET UNITYSDK_OFFSET(0x16F56EA0)
#define EMJDFLPCDBF_JMIBNIBHGBC_OFFSET UNITYSDK_OFFSET(0x16F57150)
#define EMJDFLPCDBF_EABDLIEOIDE_OFFSET UNITYSDK_OFFSET(0x16F56A20)
#define EMJDFLPCDBF_HGLKMOHCJIK_OFFSET UNITYSDK_OFFSET(0x16F56F10)
#define EMJDFLPCDBF_GOLMLGHOBPH_OFFSET UNITYSDK_OFFSET(0x16F56C20)

namespace offsets {
struct EMJDFLPCDBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77711u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIEFJLECKAM = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::size_t kField_DJIIBECJDBP = 0x20u;
    static constexpr ::std::size_t kField_LJFNAGIDAEH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F571C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16F56770u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x16F567C0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x16F56800u;
    static constexpr ::std::uintptr_t kRva_BJPKEFPHNPJ = 0x16F56850u;
    static constexpr ::std::uintptr_t kRva_NLKNOCEGJJL = 0x16F56960u;
    static constexpr ::std::uintptr_t kRva_MGEMPEEENNG = 0x16F56CE0u;
    static constexpr ::std::uintptr_t kRva_DFPPPONPIDD = 0x16F56D60u;
    static constexpr ::std::uintptr_t kRva_MNIKJPJHCOA = 0x16F56DB0u;
    static constexpr ::std::uintptr_t kRva_BLACNCBOOIP = 0x16F56EA0u;
    static constexpr ::std::uintptr_t kRva_JMIBNIBHGBC = 0x16F57150u;
    static constexpr ::std::uintptr_t kRva_EABDLIEOIDE = 0x16F56A20u;
    static constexpr ::std::uintptr_t kRva_HGLKMOHCJIK = 0x16F56F10u;
    static constexpr ::std::uintptr_t kRva_GOLMLGHOBPH = 0x16F56C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMJDFLPCDBF_TypeDefinitionIndex = 77711u;
#pragma pack(push, 1)
class EMJDFLPCDBF : public ::Il2CppObject {
public:
    ::System::Action* BIEFJLECKAM; // 0x10
    ::RPG::Client::TrainParty::TrainPartyGameInstance* CFKHNPGEAJA; // 0x18
    ::RPG::GameCore::GameEntity* DJIIBECJDBP; // 0x20
    ::AMEJEFBKPCH* LJFNAGIDAEH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F571C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16F56770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::TrainParty::TrainPartyGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x16F567C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x16F56800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJPKEFPHNPJ = ::System::Void (*)(void*, ::AMEJEFBKPCH*, const ::MethodInfo*);
    struct Hook_BJPKEFPHNPJ { static constexpr ::std::uintptr_t rva = 0x16F56850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPKEFPHNPJ"; using Fn = Fn_BJPKEFPHNPJ; };
    ::System::Void BJPKEFPHNPJ(::AMEJEFBKPCH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_BJPKEFPHNPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMEJEFBKPCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_BJPKEFPHNPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLKNOCEGJJL = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NLKNOCEGJJL { static constexpr ::std::uintptr_t rva = 0x16F56960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKNOCEGJJL"; using Fn = Fn_NLKNOCEGJJL; };
    ::System::Void NLKNOCEGJJL(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_NLKNOCEGJJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_NLKNOCEGJJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGEMPEEENNG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MGEMPEEENNG { static constexpr ::std::uintptr_t rva = 0x16F56CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGEMPEEENNG"; using Fn = Fn_MGEMPEEENNG; };
    ::System::Void MGEMPEEENNG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_MGEMPEEENNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_MGEMPEEENNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFPPPONPIDD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DFPPPONPIDD { static constexpr ::std::uintptr_t rva = 0x16F56D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFPPPONPIDD"; using Fn = Fn_DFPPPONPIDD; };
    ::System::Boolean DFPPPONPIDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_DFPPPONPIDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_DFPPPONPIDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNIKJPJHCOA = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MNIKJPJHCOA { static constexpr ::std::uintptr_t rva = 0x16F56DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNIKJPJHCOA"; using Fn = Fn_MNIKJPJHCOA; };
    ::System::Void MNIKJPJHCOA(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_MNIKJPJHCOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_MNIKJPJHCOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLACNCBOOIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLACNCBOOIP { static constexpr ::std::uintptr_t rva = 0x16F56EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLACNCBOOIP"; using Fn = Fn_BLACNCBOOIP; };
    ::System::Void BLACNCBOOIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_BLACNCBOOIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_BLACNCBOOIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMIBNIBHGBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMIBNIBHGBC { static constexpr ::std::uintptr_t rva = 0x16F57150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMIBNIBHGBC"; using Fn = Fn_JMIBNIBHGBC; };
    ::System::Void JMIBNIBHGBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_JMIBNIBHGBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_JMIBNIBHGBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EABDLIEOIDE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EABDLIEOIDE { static constexpr ::std::uintptr_t rva = 0x16F56A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EABDLIEOIDE"; using Fn = Fn_EABDLIEOIDE; };
    ::System::Void EABDLIEOIDE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_EABDLIEOIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_EABDLIEOIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGLKMOHCJIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGLKMOHCJIK { static constexpr ::std::uintptr_t rva = 0x16F56F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGLKMOHCJIK"; using Fn = Fn_HGLKMOHCJIK; };
    ::System::Void HGLKMOHCJIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_HGLKMOHCJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_HGLKMOHCJIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOLMLGHOBPH = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_GOLMLGHOBPH { static constexpr ::std::uintptr_t rva = 0x16F56C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLMLGHOBPH"; using Fn = Fn_GOLMLGHOBPH; };
    ::System::Void GOLMLGHOBPH(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJDFLPCDBF_GOLMLGHOBPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJDFLPCDBF_GOLMLGHOBPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMJDFLPCDBF) == 0x30, "EMJDFLPCDBF size mismatch");
static_assert(offsetof(EMJDFLPCDBF, BIEFJLECKAM) == 0x10, "EMJDFLPCDBF.BIEFJLECKAM offset mismatch");
static_assert(offsetof(EMJDFLPCDBF, CFKHNPGEAJA) == 0x18, "EMJDFLPCDBF.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(EMJDFLPCDBF, DJIIBECJDBP) == 0x20, "EMJDFLPCDBF.DJIIBECJDBP offset mismatch");
static_assert(offsetof(EMJDFLPCDBF, LJFNAGIDAEH) == 0x28, "EMJDFLPCDBF.LJFNAGIDAEH offset mismatch");
UNITYSDK_DIAG_POP
