#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ii/IIAPFKODINN__Track.h"

#define IIAPFKODINN_CTOR_OFFSET UNITYSDK_OFFSET(0xBDA4870)
#define IIAPFKODINN_CNLGKJKOLNI_OFFSET UNITYSDK_OFFSET(0xBDA3FC0)
#define IIAPFKODINN_PIEHAPFFBFN_OFFSET UNITYSDK_OFFSET(0xBDA4180)
#define IIAPFKODINN_EMLDOPGPPIP_OFFSET UNITYSDK_OFFSET(0xBDA41D0)
#define IIAPFKODINN_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xBDA4220)
#define IIAPFKODINN_EGNMELNENAC_OFFSET UNITYSDK_OFFSET(0xBDA4010)
#define IIAPFKODINN_LMDPDOGCPFN_OFFSET UNITYSDK_OFFSET(0xBDA4390)
#define IIAPFKODINN_OHCFANBGOGI_OFFSET UNITYSDK_OFFSET(0xBDA44D0)
#define IIAPFKODINN_FLMNGELBMND_OFFSET UNITYSDK_OFFSET(0xBDA4600)
#define IIAPFKODINN_HIMGJKBHNCO_OFFSET UNITYSDK_OFFSET(0xBDA42F0)

namespace offsets {
struct IIAPFKODINN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78264u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGIHMIBKIIE = 0x10u;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x18u;
    static constexpr ::std::size_t kField_HBDGFLPGFJE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDA4870u;
    static constexpr ::std::uintptr_t kRva_CNLGKJKOLNI = 0xBDA3FC0u;
    static constexpr ::std::uintptr_t kRva_PIEHAPFFBFN = 0xBDA4180u;
    static constexpr ::std::uintptr_t kRva_EMLDOPGPPIP = 0xBDA41D0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xBDA4220u;
    static constexpr ::std::uintptr_t kRva_EGNMELNENAC = 0xBDA4010u;
    static constexpr ::std::uintptr_t kRva_LMDPDOGCPFN = 0xBDA4390u;
    static constexpr ::std::uintptr_t kRva_OHCFANBGOGI = 0xBDA44D0u;
    static constexpr ::std::uintptr_t kRva_FLMNGELBMND = 0xBDA4600u;
    static constexpr ::std::uintptr_t kRva_HIMGJKBHNCO = 0xBDA42F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIAPFKODINN_TypeDefinitionIndex = 78264u;
#pragma pack(push, 1)
class IIAPFKODINN : public ::Il2CppObject {
public:
    using Track = ::IIAPFKODINN__Track;
    ::Il2CppDictionary<::IIAPFKODINN__Track, ::System::String*>* GGIHMIBKIIE; // 0x10
    ::System::Boolean HKOPHLNFBIO; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::IIAPFKODINN__Track HBDGFLPGFJE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDA4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAPFKODINN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAPFKODINN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNLGKJKOLNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNLGKJKOLNI { static constexpr ::std::uintptr_t rva = 0xBDA3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLGKJKOLNI"; using Fn = Fn_CNLGKJKOLNI; };
    ::System::Void CNLGKJKOLNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAPFKODINN_CNLGKJKOLNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAPFKODINN_CNLGKJKOLNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIEHAPFFBFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIEHAPFFBFN { static constexpr ::std::uintptr_t rva = 0xBDA4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIEHAPFFBFN"; using Fn = Fn_PIEHAPFFBFN; };
    ::System::Void PIEHAPFFBFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAPFKODINN_PIEHAPFFBFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAPFKODINN_PIEHAPFFBFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMLDOPGPPIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMLDOPGPPIP { static constexpr ::std::uintptr_t rva = 0xBDA41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMLDOPGPPIP"; using Fn = Fn_EMLDOPGPPIP; };
    ::System::Void EMLDOPGPPIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAPFKODINN_EMLDOPGPPIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAPFKODINN_EMLDOPGPPIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xBDA4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAPFKODINN_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAPFKODINN_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGNMELNENAC = ::System::Void (*)(void*, ::IIAPFKODINN__Track, const ::MethodInfo*);
    struct Hook_EGNMELNENAC { static constexpr ::std::uintptr_t rva = 0xBDA4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNMELNENAC"; using Fn = Fn_EGNMELNENAC; };
    ::System::Void EGNMELNENAC(::IIAPFKODINN__Track a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAPFKODINN_EGNMELNENAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIAPFKODINN__Track, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAPFKODINN_EGNMELNENAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMDPDOGCPFN = ::System::Boolean (*)(void*, ::IIAPFKODINN__Track, ::System::String**, const ::MethodInfo*);
    struct Hook_LMDPDOGCPFN { static constexpr ::std::uintptr_t rva = 0xBDA4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMDPDOGCPFN"; using Fn = Fn_LMDPDOGCPFN; };
    ::System::Boolean LMDPDOGCPFN(::IIAPFKODINN__Track a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAPFKODINN_LMDPDOGCPFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IIAPFKODINN__Track, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAPFKODINN_LMDPDOGCPFN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHCFANBGOGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHCFANBGOGI { static constexpr ::std::uintptr_t rva = 0xBDA44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCFANBGOGI"; using Fn = Fn_OHCFANBGOGI; };
    ::System::Void OHCFANBGOGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAPFKODINN_OHCFANBGOGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAPFKODINN_OHCFANBGOGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLMNGELBMND = ::System::Void (*)(void*, ::Il2CppObject*, ::IIAPFKODINN__Track, ::System::String*, const ::MethodInfo*);
    struct Hook_FLMNGELBMND { static constexpr ::std::uintptr_t rva = 0xBDA4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLMNGELBMND"; using Fn = Fn_FLMNGELBMND; };
    ::System::Void FLMNGELBMND(::Il2CppObject* a1, ::IIAPFKODINN__Track a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAPFKODINN_FLMNGELBMND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::IIAPFKODINN__Track, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAPFKODINN_FLMNGELBMND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HIMGJKBHNCO = ::RPG::Client::AdventureAudioManager* (*)(const ::MethodInfo*);
    struct Hook_HIMGJKBHNCO { static constexpr ::std::uintptr_t rva = 0xBDA42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIMGJKBHNCO"; using Fn = Fn_HIMGJKBHNCO; };
    static ::RPG::Client::AdventureAudioManager* HIMGJKBHNCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAPFKODINN_HIMGJKBHNCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdventureAudioManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAPFKODINN_HIMGJKBHNCO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIAPFKODINN) == 0x20, "IIAPFKODINN size mismatch");
static_assert(offsetof(IIAPFKODINN, GGIHMIBKIIE) == 0x10, "IIAPFKODINN.GGIHMIBKIIE offset mismatch");
static_assert(offsetof(IIAPFKODINN, HKOPHLNFBIO) == 0x18, "IIAPFKODINN.HKOPHLNFBIO offset mismatch");
static_assert(offsetof(IIAPFKODINN, HBDGFLPGFJE) == 0x1C, "IIAPFKODINN.HBDGFLPGFJE offset mismatch");
UNITYSDK_DIAG_POP
