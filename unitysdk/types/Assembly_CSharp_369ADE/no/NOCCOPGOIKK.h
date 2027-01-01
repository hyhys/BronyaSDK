#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PAOIIOIGCOJ.h"

#define NOCCOPGOIKK_CTOR_OFFSET UNITYSDK_OFFSET(0xCD8DCC0)
#define NOCCOPGOIKK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCD8DDD0)
#define NOCCOPGOIKK_JNFMLHDMEJO_OFFSET UNITYSDK_OFFSET(0xCD8DE40)
#define NOCCOPGOIKK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCD8DEC0)
#define NOCCOPGOIKK_LLFGOHPOOIK_OFFSET UNITYSDK_OFFSET(0xCD8DF40)

namespace offsets {
struct NOCCOPGOIKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77349u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PENKELGKKKF = 0x18u;
    static constexpr ::std::size_t kField_DAAFKMFHHJL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD8DCC0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCD8DDD0u;
    static constexpr ::std::uintptr_t kRva_JNFMLHDMEJO = 0xCD8DE40u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCD8DEC0u;
    static constexpr ::std::uintptr_t kRva_LLFGOHPOOIK = 0xCD8DF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOCCOPGOIKK_TypeDefinitionIndex = 77349u;
#pragma pack(push, 1)
class NOCCOPGOIKK : public ::PAOIIOIGCOJ {
public:
    ::OCEHGBFCHMC* PENKELGKKKF; // 0x18
    ::RPG::GameCore::StageVoxelDataIndex* DAAFKMFHHJL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD8DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJFHKAJPFNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCCOPGOIKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCCOPGOIKK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCD8DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCCOPGOIKK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCCOPGOIKK_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNFMLHDMEJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNFMLHDMEJO { static constexpr ::std::uintptr_t rva = 0xCD8DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNFMLHDMEJO"; using Fn = Fn_JNFMLHDMEJO; };
    ::System::Void JNFMLHDMEJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCCOPGOIKK_JNFMLHDMEJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCCOPGOIKK_JNFMLHDMEJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCD8DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCCOPGOIKK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCCOPGOIKK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLFGOHPOOIK = ::OCEHGBFCHMC* (*)(void*, const ::MethodInfo*);
    struct Hook_LLFGOHPOOIK { static constexpr ::std::uintptr_t rva = 0xCD8DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFGOHPOOIK"; using Fn = Fn_LLFGOHPOOIK; };
    ::OCEHGBFCHMC* LLFGOHPOOIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCCOPGOIKK_LLFGOHPOOIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCEHGBFCHMC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCCOPGOIKK_LLFGOHPOOIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOCCOPGOIKK) == 0x28, "NOCCOPGOIKK size mismatch");
static_assert(offsetof(NOCCOPGOIKK, PENKELGKKKF) == 0x18, "NOCCOPGOIKK.PENKELGKKKF offset mismatch");
static_assert(offsetof(NOCCOPGOIKK, DAAFKMFHHJL) == 0x20, "NOCCOPGOIKK.DAAFKMFHHJL offset mismatch");
UNITYSDK_DIAG_POP
