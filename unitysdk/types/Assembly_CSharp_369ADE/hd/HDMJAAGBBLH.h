#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDMJAAGBBLH_CTOR_OFFSET UNITYSDK_OFFSET(0x176EF770)
#define HDMJAAGBBLH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x176EEC40)
#define HDMJAAGBBLH_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x176EF160)
#define HDMJAAGBBLH_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x176EF280)
#define HDMJAAGBBLH_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x176EF350)
#define HDMJAAGBBLH_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x176EF400)
#define HDMJAAGBBLH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x176EF4B0)
#define HDMJAAGBBLH_IAINDOMHOFL_OFFSET UNITYSDK_OFFSET(0x176EF650)
#define HDMJAAGBBLH_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x176EF150)

namespace offsets {
struct HDMJAAGBBLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72378u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAGNALFNDLG = 0x10u;
    static constexpr ::std::size_t kField_AKBNIGAEBPH = 0x18u;
    static constexpr ::std::size_t kField_LGGPOKAPMNI = 0x20u;
    static constexpr ::std::size_t kField_JGDNNBGPBDH = 0x24u;
    static constexpr ::std::size_t kField_FOHHBGPJBGP = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176EF770u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x176EEC40u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x176EF160u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0x176EF280u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x176EF350u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x176EF400u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x176EF4B0u;
    static constexpr ::std::uintptr_t kRva_IAINDOMHOFL = 0x176EF650u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x176EF150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDMJAAGBBLH_TypeDefinitionIndex = 72378u;
#pragma pack(push, 1)
class HDMJAAGBBLH : public ::Il2CppObject {
public:
    ::CMPCKAGMFGF* CAGNALFNDLG; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::GameEntity*>* AKBNIGAEBPH; // 0x18
    ::System::Single LGGPOKAPMNI; // 0x20
    ::System::Boolean JGDNNBGPBDH; // 0x24
    ::System::Boolean FOHHBGPJBGP; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176EF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMJAAGBBLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMJAAGBBLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::LevelCrowdInfo*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x176EEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::LevelCrowdInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMJAAGBBLH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelCrowdInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMJAAGBBLH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x176EF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMJAAGBBLH_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMJAAGBBLH_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0x176EF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMJAAGBBLH_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMJAAGBBLH_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x176EF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMJAAGBBLH_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMJAAGBBLH_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x176EF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMJAAGBBLH_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMJAAGBBLH_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x176EF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMJAAGBBLH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMJAAGBBLH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAINDOMHOFL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAINDOMHOFL { static constexpr ::std::uintptr_t rva = 0x176EF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAINDOMHOFL"; using Fn = Fn_IAINDOMHOFL; };
    ::System::Void IAINDOMHOFL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMJAAGBBLH_IAINDOMHOFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMJAAGBBLH_IAINDOMHOFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x176EF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMJAAGBBLH_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMJAAGBBLH_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDMJAAGBBLH) == 0x28, "HDMJAAGBBLH size mismatch");
static_assert(offsetof(HDMJAAGBBLH, CAGNALFNDLG) == 0x10, "HDMJAAGBBLH.CAGNALFNDLG offset mismatch");
static_assert(offsetof(HDMJAAGBBLH, AKBNIGAEBPH) == 0x18, "HDMJAAGBBLH.AKBNIGAEBPH offset mismatch");
static_assert(offsetof(HDMJAAGBBLH, LGGPOKAPMNI) == 0x20, "HDMJAAGBBLH.LGGPOKAPMNI offset mismatch");
static_assert(offsetof(HDMJAAGBBLH, JGDNNBGPBDH) == 0x24, "HDMJAAGBBLH.JGDNNBGPBDH offset mismatch");
static_assert(offsetof(HDMJAAGBBLH, FOHHBGPJBGP) == 0x25, "HDMJAAGBBLH.FOHHBGPJBGP offset mismatch");
UNITYSDK_DIAG_POP
