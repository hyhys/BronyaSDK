#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POICJJPPMDA_CTOR_OFFSET UNITYSDK_OFFSET(0xD4C6E90)
#define POICJJPPMDA_IDOIFKMCEPM_OFFSET UNITYSDK_OFFSET(0xD4C6F80)
#define POICJJPPMDA_GBMDLLADMNG_OFFSET UNITYSDK_OFFSET(0xD4C71C0)
#define POICJJPPMDA_KAEOKJCPCPM_OFFSET UNITYSDK_OFFSET(0xD4C7290)
#define POICJJPPMDA_BAKIJBBMPDI_OFFSET UNITYSDK_OFFSET(0xD4C7310)
#define POICJJPPMDA_KCMBNIOAPAJ_OFFSET UNITYSDK_OFFSET(0xD4C73A0)
#define POICJJPPMDA_HLEMMIIJJHD_OFFSET UNITYSDK_OFFSET(0xD4C7100)

namespace offsets {
struct POICJJPPMDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65304u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEGLBLIJGCF = 0x10u;
    static constexpr ::std::size_t kField_KMDPIALJFHP = 0x18u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4C6E90u;
    static constexpr ::std::uintptr_t kRva_IDOIFKMCEPM = 0xD4C6F80u;
    static constexpr ::std::uintptr_t kRva_GBMDLLADMNG = 0xD4C71C0u;
    static constexpr ::std::uintptr_t kRva_KAEOKJCPCPM = 0xD4C7290u;
    static constexpr ::std::uintptr_t kRva_BAKIJBBMPDI = 0xD4C7310u;
    static constexpr ::std::uintptr_t kRva_KCMBNIOAPAJ = 0xD4C73A0u;
    static constexpr ::std::uintptr_t kRva_HLEMMIIJJHD = 0xD4C7100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POICJJPPMDA_TypeDefinitionIndex = 65304u;
#pragma pack(push, 1)
class POICJJPPMDA : public ::Il2CppObject {
public:
    ::HJCHNOIBJCA* MEGLBLIJGCF; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* KMDPIALJFHP; // 0x18
    ::KMFHBNCPDOE* CEFLLELKFOP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KMFHBNCPDOE*, ::HJCHNOIBJCA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4C6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KMFHBNCPDOE* a1, ::HJCHNOIBJCA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POICJJPPMDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KMFHBNCPDOE*, ::HJCHNOIBJCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POICJJPPMDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IDOIFKMCEPM = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IDOIFKMCEPM { static constexpr ::std::uintptr_t rva = 0xD4C6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDOIFKMCEPM"; using Fn = Fn_IDOIFKMCEPM; };
    ::RPG::AvatarSystem::IAvatar* IDOIFKMCEPM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POICJJPPMDA_IDOIFKMCEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POICJJPPMDA_IDOIFKMCEPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBMDLLADMNG = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GBMDLLADMNG { static constexpr ::std::uintptr_t rva = 0xD4C71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMDLLADMNG"; using Fn = Fn_GBMDLLADMNG; };
    ::RPG::AvatarSystem::IAvatar* GBMDLLADMNG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POICJJPPMDA_GBMDLLADMNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POICJJPPMDA_GBMDLLADMNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAEOKJCPCPM = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::LDLKEEFPGMB*, const ::MethodInfo*);
    struct Hook_KAEOKJCPCPM { static constexpr ::std::uintptr_t rva = 0xD4C7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAEOKJCPCPM"; using Fn = Fn_KAEOKJCPCPM; };
    ::RPG::AvatarSystem::IAvatar* KAEOKJCPCPM(::LDLKEEFPGMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POICJJPPMDA_KAEOKJCPCPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::LDLKEEFPGMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POICJJPPMDA_KAEOKJCPCPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAKIJBBMPDI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BAKIJBBMPDI { static constexpr ::std::uintptr_t rva = 0xD4C7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKIJBBMPDI"; using Fn = Fn_BAKIJBBMPDI; };
    ::System::Void BAKIJBBMPDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POICJJPPMDA_BAKIJBBMPDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POICJJPPMDA_BAKIJBBMPDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCMBNIOAPAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCMBNIOAPAJ { static constexpr ::std::uintptr_t rva = 0xD4C73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCMBNIOAPAJ"; using Fn = Fn_KCMBNIOAPAJ; };
    ::System::Void KCMBNIOAPAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POICJJPPMDA_KCMBNIOAPAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POICJJPPMDA_KCMBNIOAPAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLEMMIIJJHD = ::HHGEPOFOLMB* (*)(::LDLKEEFPGMB*, const ::MethodInfo*);
    struct Hook_HLEMMIIJJHD { static constexpr ::std::uintptr_t rva = 0xD4C7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLEMMIIJJHD"; using Fn = Fn_HLEMMIIJJHD; };
    static ::HHGEPOFOLMB* HLEMMIIJJHD(::LDLKEEFPGMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POICJJPPMDA_HLEMMIIJJHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHGEPOFOLMB* (*)(::LDLKEEFPGMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POICJJPPMDA_HLEMMIIJJHD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POICJJPPMDA) == 0x28, "POICJJPPMDA size mismatch");
static_assert(offsetof(POICJJPPMDA, MEGLBLIJGCF) == 0x10, "POICJJPPMDA.MEGLBLIJGCF offset mismatch");
static_assert(offsetof(POICJJPPMDA, KMDPIALJFHP) == 0x18, "POICJJPPMDA.KMDPIALJFHP offset mismatch");
static_assert(offsetof(POICJJPPMDA, CEFLLELKFOP) == 0x20, "POICJJPPMDA.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
