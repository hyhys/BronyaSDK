#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFEEHFMJOKD_CTOR_OFFSET UNITYSDK_OFFSET(0xC30FA30)
#define KFEEHFMJOKD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC30F3C0)
#define KFEEHFMJOKD_HJOOJADPMJO_OFFSET UNITYSDK_OFFSET(0xC30F4C0)
#define KFEEHFMJOKD_KJMJIKDLFGD_OFFSET UNITYSDK_OFFSET(0xC30F4D0)
#define KFEEHFMJOKD_CGDNPIJGNNK_OFFSET UNITYSDK_OFFSET(0xC30F4E0)
#define KFEEHFMJOKD_NMBPGKJJMDP_OFFSET UNITYSDK_OFFSET(0xC30F4F0)
#define KFEEHFMJOKD_JLEHJHFBCPC_OFFSET UNITYSDK_OFFSET(0xC30F500)
#define KFEEHFMJOKD_AMFGAOHDDKK_OFFSET UNITYSDK_OFFSET(0xC30F630)
#define KFEEHFMJOKD_EMGAINNCAFB_OFFSET UNITYSDK_OFFSET(0xC30F730)
#define KFEEHFMJOKD_BLCKBEDKCNE_OFFSET UNITYSDK_OFFSET(0xC30F740)
#define KFEEHFMJOKD_PLGPIOPKBMA_OFFSET UNITYSDK_OFFSET(0xC30F750)
#define KFEEHFMJOKD_EMLCAKJEFLC_OFFSET UNITYSDK_OFFSET(0xC30F890)

namespace offsets {
struct KFEEHFMJOKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58379u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JABJNNPBNMM = 0x10u;
    static constexpr ::std::size_t kField_DLOBMJMELPF = 0x18u;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x20u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x28u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x30u;
    static constexpr ::std::size_t kField_FHNCOBDGIDJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC30FA30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC30F3C0u;
    static constexpr ::std::uintptr_t kRva_HJOOJADPMJO = 0xC30F4C0u;
    static constexpr ::std::uintptr_t kRva_KJMJIKDLFGD = 0xC30F4D0u;
    static constexpr ::std::uintptr_t kRva_CGDNPIJGNNK = 0xC30F4E0u;
    static constexpr ::std::uintptr_t kRva_NMBPGKJJMDP = 0xC30F4F0u;
    static constexpr ::std::uintptr_t kRva_JLEHJHFBCPC = 0xC30F500u;
    static constexpr ::std::uintptr_t kRva_AMFGAOHDDKK = 0xC30F630u;
    static constexpr ::std::uintptr_t kRva_EMGAINNCAFB = 0xC30F730u;
    static constexpr ::std::uintptr_t kRva_BLCKBEDKCNE = 0xC30F740u;
    static constexpr ::std::uintptr_t kRva_PLGPIOPKBMA = 0xC30F750u;
    static constexpr ::std::uintptr_t kRva_EMLCAKJEFLC = 0xC30F890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFEEHFMJOKD_TypeDefinitionIndex = 58379u;
#pragma pack(push, 1)
class KFEEHFMJOKD : public ::Il2CppObject {
public:
    ::RPG::GameCore::SpecialAvatarRow* JABJNNPBNMM; // 0x10
    ::RPG::GameCore::LineUpCharacter* DLOBMJMELPF; // 0x18
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x20
    ::RPG::GameCore::IAvatarCommonRowWrap* IBPBJBOKKMF; // 0x28
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x30
    ::System::Int32 FHNCOBDGIDJ; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC30FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEHFMJOKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEHFMJOKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::LineUpCharacter*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC30F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::LineUpCharacter* a1, ::System::Int32 a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEHFMJOKD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LineUpCharacter*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEHFMJOKD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HJOOJADPMJO = ::RPG::GameCore::LineUpCharacter* (*)(void*, const ::MethodInfo*);
    struct Hook_HJOOJADPMJO { static constexpr ::std::uintptr_t rva = 0xC30F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJOOJADPMJO"; using Fn = Fn_HJOOJADPMJO; };
    ::RPG::GameCore::LineUpCharacter* HJOOJADPMJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEHFMJOKD_HJOOJADPMJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LineUpCharacter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEHFMJOKD_HJOOJADPMJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJMJIKDLFGD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KJMJIKDLFGD { static constexpr ::std::uintptr_t rva = 0xC30F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMJIKDLFGD"; using Fn = Fn_KJMJIKDLFGD; };
    ::System::Int32 KJMJIKDLFGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEHFMJOKD_KJMJIKDLFGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEHFMJOKD_KJMJIKDLFGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGDNPIJGNNK = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_CGDNPIJGNNK { static constexpr ::std::uintptr_t rva = 0xC30F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGDNPIJGNNK"; using Fn = Fn_CGDNPIJGNNK; };
    ::RPG::GameCore::GameEntity* CGDNPIJGNNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEHFMJOKD_CGDNPIJGNNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEHFMJOKD_CGDNPIJGNNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMBPGKJJMDP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NMBPGKJJMDP { static constexpr ::std::uintptr_t rva = 0xC30F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMBPGKJJMDP"; using Fn = Fn_NMBPGKJJMDP; };
    ::System::Void NMBPGKJJMDP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEHFMJOKD_NMBPGKJJMDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEHFMJOKD_NMBPGKJJMDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLEHJHFBCPC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JLEHJHFBCPC { static constexpr ::std::uintptr_t rva = 0xC30F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLEHJHFBCPC"; using Fn = Fn_JLEHJHFBCPC; };
    ::System::UInt32 JLEHJHFBCPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEHFMJOKD_JLEHJHFBCPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEHFMJOKD_JLEHJHFBCPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMFGAOHDDKK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AMFGAOHDDKK { static constexpr ::std::uintptr_t rva = 0xC30F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMFGAOHDDKK"; using Fn = Fn_AMFGAOHDDKK; };
    ::System::UInt32 AMFGAOHDDKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEHFMJOKD_AMFGAOHDDKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEHFMJOKD_AMFGAOHDDKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMGAINNCAFB = ::RPG::GameCore::IAvatarCommonRowWrap* (*)(void*, const ::MethodInfo*);
    struct Hook_EMGAINNCAFB { static constexpr ::std::uintptr_t rva = 0xC30F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMGAINNCAFB"; using Fn = Fn_EMGAINNCAFB; };
    ::RPG::GameCore::IAvatarCommonRowWrap* EMGAINNCAFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEHFMJOKD_EMGAINNCAFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAvatarCommonRowWrap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEHFMJOKD_EMGAINNCAFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLCKBEDKCNE = ::RPG::GameCore::SpecialAvatarRow* (*)(void*, const ::MethodInfo*);
    struct Hook_BLCKBEDKCNE { static constexpr ::std::uintptr_t rva = 0xC30F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLCKBEDKCNE"; using Fn = Fn_BLCKBEDKCNE; };
    ::RPG::GameCore::SpecialAvatarRow* BLCKBEDKCNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEHFMJOKD_BLCKBEDKCNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialAvatarRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEHFMJOKD_BLCKBEDKCNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLGPIOPKBMA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PLGPIOPKBMA { static constexpr ::std::uintptr_t rva = 0xC30F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGPIOPKBMA"; using Fn = Fn_PLGPIOPKBMA; };
    ::System::String* PLGPIOPKBMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEHFMJOKD_PLGPIOPKBMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEHFMJOKD_PLGPIOPKBMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMLCAKJEFLC = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_EMLCAKJEFLC { static constexpr ::std::uintptr_t rva = 0xC30F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMLCAKJEFLC"; using Fn = Fn_EMLCAKJEFLC; };
    ::RPG::AvatarSystem::IAvatar* EMLCAKJEFLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEEHFMJOKD_EMLCAKJEFLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEEHFMJOKD_EMLCAKJEFLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFEEHFMJOKD) == 0x40, "KFEEHFMJOKD size mismatch");
static_assert(offsetof(KFEEHFMJOKD, JABJNNPBNMM) == 0x10, "KFEEHFMJOKD.JABJNNPBNMM offset mismatch");
static_assert(offsetof(KFEEHFMJOKD, DLOBMJMELPF) == 0x18, "KFEEHFMJOKD.DLOBMJMELPF offset mismatch");
static_assert(offsetof(KFEEHFMJOKD, BBBMGEAKHEB) == 0x20, "KFEEHFMJOKD.BBBMGEAKHEB offset mismatch");
static_assert(offsetof(KFEEHFMJOKD, IBPBJBOKKMF) == 0x28, "KFEEHFMJOKD.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(KFEEHFMJOKD, KAKEIDJDNHJ) == 0x30, "KFEEHFMJOKD.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(KFEEHFMJOKD, FHNCOBDGIDJ) == 0x38, "KFEEHFMJOKD.FHNCOBDGIDJ offset mismatch");
UNITYSDK_DIAG_POP
